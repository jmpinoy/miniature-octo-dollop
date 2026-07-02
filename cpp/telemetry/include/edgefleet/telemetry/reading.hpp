#pragma once

#include <cstdint>
#include <string>

namespace edgefleet::telemetry {

struct TelemetryReading {
    std::string device_id;
    std::uint64_t sequence;
    double temperature_c;
    double humidity_pct;
    double distance_cm;
};

}  // namespace edgefleet::telemetry
