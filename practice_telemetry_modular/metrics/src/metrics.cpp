#include "metrics.hpp"
#include <iostream>
#include <mutex>
#include <thread>

namespace telemetry {

std::vector<Metric> collect_metrics_parallel(int count) {
    std::vector<Metric> result;
    if (count <= 0) {
        return result;
    }

    std::mutex mtx;
    std::vector<std::thread> workers;
    workers.reserve(static_cast<std::size_t>(count));

    for (int i = 0; i < count; ++i) {
        workers.emplace_back([i, &result, &mtx]() {
            Metric m{"metric_" + std::to_string(i), static_cast<double>(i) * 1.5};
            std::lock_guard<std::mutex> lock(mtx);
            result.push_back(std::move(m));
        });
    }

    for (auto& w : workers) {
        w.join();
    }

#ifdef METRICS_VERBOSE
    std::cout << "[METRICS] Collected " << result.size() << " metrics\n";
#endif
    return result;
}

} // namespace telemetry