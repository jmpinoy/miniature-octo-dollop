#pragma once

#include <optional>
#include <string>
#include <string_view>

#include "edgefleet/telemetry/reading.hpp"

namespace edgefleet::telemetry {

enum class ParseErrorCode {
    MissingField,
    DuplicateField,
    UnknownField,
    InvalidNumber,
    OutOfRange,
    EmptyInput,
    MalformedField
};

struct ParseError {
    ParseErrorCode code;
    std::string message;
    std::string field;
};

struct ParseResult {
    std::optional<TelemetryReading> reading;
    std::optional<ParseError> error;
};

ParseResult parse_telemetry(std::string_view input);

}  // namespace edgefleet::telemetry
