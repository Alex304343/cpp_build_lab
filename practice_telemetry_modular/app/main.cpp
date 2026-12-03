#include <iostream>
#include "config.hpp"
#include "serializer.hpp"

int main() {
#ifndef NDEBUG
    std::cout << "[DEBUG] Starting " << telemetry::APP_NAME << "\n";
#endif
    if (!telemetry::APP_NAME.starts_with("Telemetry")) {
        return 1;
    }

    auto metrics = telemetry::collect_metrics_parallel(5);
    std::string json = telemetry::serialize_to_json(metrics);
    auto compressed = telemetry::compress_text(json);

    std::cout << "JSON size: " << json.size() << " bytes\n";
    std::cout << "Compressed size: " << compressed.size() << " bytes\n";
    return 0;
}