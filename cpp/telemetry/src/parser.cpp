#include "edgefleet/telemetry/parser.hpp"

namespace edgefleet::telemetry {

ParseResult parse_telemetry(std::string_view input) {
    if (input.empty()) {
        return ParseResult{
            .reading = std::nullopt,
            .error =
                ParseError{
                    .code = ParseErrorCode::EmptyInput,
                    .message = "input is empty",
                    .field = "",
                },
        };
    }

    return ParseResult{
        .reading = std::nullopt,
        .error =
            ParseError{
                .code = ParseErrorCode::MalformedField,
                .message = "parser is not implemented yet",
                .field = "",
            },
    };
}

}  // namespace edgefleet::telemetry
