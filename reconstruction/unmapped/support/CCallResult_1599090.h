// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// CCallResult: STANDIN EXE_RTTI; CCallResult<BSWin32SystemUtility, EncryptedAppTicketResponse_t>
// CCallResult::Unk_01: GUESS(low)
// unk00, unk10, basePtr, handlerFn, offset: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CCallResult {
    std::uint8_t  unk00[0x10];
    std::uint64_t unk10;
    std::uint8_t* basePtr;
    void (*handlerFn)(std::uint8_t* target, void* arg1, void* arg2);
    std::int32_t offset;

    void Unk_01(void* arg1);  // compared: 0x1599090
};
static_assert(offsetof(CCallResult, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(CCallResult, basePtr) == 0x18, "basePtr sits at 0x18");
static_assert(offsetof(CCallResult, handlerFn) == 0x20, "handlerFn sits at 0x20");
static_assert(offsetof(CCallResult, offset) == 0x28, "offset sits at 0x28");

// Clears unk10 and tail-calls handlerFn with basePtr + offset, arg1, and null.
