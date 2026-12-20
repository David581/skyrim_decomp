// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BuildDenuvoSearchUrl: CRASHLOGGER_PDB(59818@2026.10.24); bnet::Entitlements::EntitlementsUtil::BuildDenuvoSearchUrl
// UrlBuilder143beb0: STANDIN GUESS(low)
// unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct UrlBuilder143beb0 {
    UrlBuilder143beb0(const void* base, char separator);
    UrlBuilder143beb0(UrlBuilder143beb0&&) = default;
    ~UrlBuilder143beb0();
    void AppendFirst(const void* first);
    void AppendArg(const void* arg);
    std::uint8_t unk00[0x10];
};

// Constructs a URL builder with '&' separator and appends first and arg.
UrlBuilder143beb0 BuildDenuvoSearchUrl(const void* base, const void* first, const void* arg);  // compared: 0x143beb0
