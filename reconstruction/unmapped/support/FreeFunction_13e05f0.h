// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// HttpResponse_GetData: CRASHLOGGER_PDB(59818@2026.10.24); bnet::HttpResponse::GetData
// ResponseInner13e05f0, HttpResponse13e05f0: STANDIN GUESS(low)
// unk00, data, inner: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ResponseInner13e05f0 {
    void Finalize();
    void* GetData()
    {
        Finalize();
        return &data;
    }
    std::uint8_t unk00[0x1790];
    std::uint8_t data;
};
static_assert(offsetof(ResponseInner13e05f0, data) == 0x1790, "data sits at 0x1790");

struct HttpResponse13e05f0 {
    std::uint8_t        unk00[0x648];
    ResponseInner13e05f0 inner;
};
static_assert(offsetof(HttpResponse13e05f0, inner) == 0x648, "inner sits at 0x648");

// Finalizes the inner response state and returns a pointer to its data buffer.
void* HttpResponse_GetData(HttpResponse13e05f0* response);  // compared: 0x13e05f0
