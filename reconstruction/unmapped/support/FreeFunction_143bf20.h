// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BuildDenuvoSearchUrl: CRASHLOGGER_PDB(59818@2026.10.24); bnet::Entitlements::EntitlementsUtil::BuildDenuvoSearchUrl
// UrlBuilder143bf20: STANDIN GUESS(low)
// unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct UrlBuilder143bf20 {
    UrlBuilder143bf20(const void* base, char separator);
    UrlBuilder143bf20(UrlBuilder143bf20&&) = default;
    ~UrlBuilder143bf20();
    void AppendArg(const void* arg);
    std::uint8_t unk00[0x10];
};

// Constructs a URL builder with '&' separator and appends arg.
UrlBuilder143bf20 BuildDenuvoSearchUrl(const void* base, const void* arg);  // compared: 0x143bf20
