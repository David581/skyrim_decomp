// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_: STANDIN GUESS(low)
// unk00, unk10, unk18, unk20, unk28, Func0_14133E320: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_ {
    using CallbackFn = void (*)(void*, void*, bool);

    // Invokes the registered callback if the ticket handle matches.
    void Func0_14133E320(void* param, bool ioFailure, std::uint64_t apiCall);  // compared: 0x15990b0

    std::uint8_t  unk00[0x10];
    std::uint64_t unk10;
    std::uint8_t* unk18;
    CallbackFn    unk20;
    std::int32_t  unk28;
};
static_assert(offsetof(CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_, unk18) == 0x18, "unk18 sits at 0x18");
static_assert(offsetof(CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_, unk20) == 0x20, "unk20 sits at 0x20");
static_assert(offsetof(CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_, unk28) == 0x28, "unk28 sits at 0x28");
