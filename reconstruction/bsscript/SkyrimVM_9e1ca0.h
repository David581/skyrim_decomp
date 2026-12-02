// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM, logger, objectBindPolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// Logger, ObjectBindPolicy, Log, Function9e3fb0, Function9bc3f0, Function9e1ca0, kMessage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char kMessage[];

struct Logger {
    std::uint64_t unk00;

    void Log(const char* a_message, std::uint32_t a_severity);
};

struct ObjectBindPolicy {
    std::uint64_t unk00;

    void Function9bc3f0();
};

class SkyrimVM {
public:
    std::uint8_t unk00[0x288];
    Logger logger;
    std::uint8_t unk290[0x118];
    ObjectBindPolicy objectBindPolicy;

    void Function9e3fb0();
    void Function9e1ca0();
};

static_assert(offsetof(SkyrimVM, logger) == 0x288, "SkyrimVM::logger offset");
static_assert(offsetof(SkyrimVM, objectBindPolicy) == 0x3A8, "SkyrimVM::objectBindPolicy offset");
