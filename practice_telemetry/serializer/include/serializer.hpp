#pragma once
#include <string>
#include <vector>
#include "metrics.hpp"

namespace telemetry {
    std::string serialize_to_json(const std::vector<Metric>& data);
    std::vector<unsigned char> compress_text(const std::string& input);
}