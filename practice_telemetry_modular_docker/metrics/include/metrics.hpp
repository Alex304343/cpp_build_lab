#pragma once
#include <string>
#include <vector>

namespace telemetry {
    struct Metric {
        std::string name;
        double value;
    };

    std::vector<Metric> collect_metrics_parallel(int count);
}