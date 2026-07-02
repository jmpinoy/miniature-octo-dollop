#include <gtest/gtest.h>

#include "edgefleet/telemetry/parser.hpp"

namespace edgefleet::telemetry {
namespace {

TEST(ParseTelemetry, RejectsEmptyInput) {
    const ParseResult result = parse_telemetry("");

    ASSERT_FALSE(result.reading.has_value());
    ASSERT_TRUE(result.error.has_value());
    EXPECT_EQ(result.error->code, ParseErrorCode::EmptyInput);
}

}  // namespace
}  // namespace edgefleet::telemetry
