#include <gtest/gtest.h>
#include <string>
#include "serializer.hpp"

TEST(MetricsTest, CollectsRequestedCount) {
    auto metrics = telemetry::collect_metrics_parallel(4);
    EXPECT_EQ(metrics.size(), 4U);
}

TEST(SerializerTest, ProducesJsonWithMetricNames) {
    std::vector<telemetry::Metric> data{{"cpu", 42.5}};
    std::string json = telemetry::serialize_to_json(data);
    EXPECT_NE(json.find("\"cpu\""), std::string::npos);
    EXPECT_NE(json.find("42.5"), std::string::npos);
}

TEST(SerializerTest, CompressesRepetitiveData) {
    std::string raw(500, 'A');
    auto compressed = telemetry::compress_text(raw);
    EXPECT_FALSE(compressed.empty());
    EXPECT_LT(compressed.size(), raw.size());
}