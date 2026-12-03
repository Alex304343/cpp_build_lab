#include "serializer.hpp"
#include "config.hpp"

#include <nlohmann/json.hpp>
#include <stdexcept>
#include <zlib.h>

namespace telemetry {

std::string serialize_to_json(const std::vector<Metric>& data) {
    nlohmann::json arr = nlohmann::json::array();
    for (const auto& m : data) {
        arr.push_back({{"name", m.name}, {"value", m.value}});
    }
    return arr.dump(2);
}

std::vector<unsigned char> compress_text(const std::string& input) {
    uLongf dest_len = compressBound(static_cast<uLong>(input.size()));
    std::vector<unsigned char> out(dest_len);

    int status = compress2(
        out.data(),
        &dest_len,
        reinterpret_cast<const Bytef*>(input.data()),
        static_cast<uLong>(input.size()),
        DEFAULT_COMPRESSION_LEVEL
    );

    if (status != Z_OK) {
        throw std::runtime_error("zlib compression failed");
    }

    out.resize(dest_len);
    return out;
}

} // namespace telemetry