// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Ref_count_obj_BNETRequester__ImageRequestResponse___dtor: CRASHLOGGER_PDB(59818@2026.10.24); std::_Ref_count_obj_BNETRequester__ImageRequestResponse___dtor
// Member5fdab0, Payload5fdab0, Referent5fdab0, RefCount5fdab0: STANDIN GUESS(low)
// unk00, unk08, unk18, member08, member28, ref, payload: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Referent5fdab0;

struct Member5fdab0 {
    // Destroys the member string state.
    ~Member5fdab0();

    std::uint8_t unk00[0x10];
};

struct Payload5fdab0 {
    std::uint8_t                    unk00[0x08];  // 0x00
    Member5fdab0                    member08;     // 0x08
    std::uint8_t                    unk18[0x10];  // 0x18
    Member5fdab0                    member28;     // 0x28
    std::shared_ptr<Referent5fdab0> ref;          // 0x38
};
static_assert(offsetof(Payload5fdab0, member08) == 0x08, "member08 sits at 0x08");
static_assert(offsetof(Payload5fdab0, member28) == 0x28, "member28 sits at 0x28");
static_assert(offsetof(Payload5fdab0, ref) == 0x38, "ref sits at 0x38");

// Shared control block that holds its payload in place after the reference counts.
struct RefCount5fdab0 : std::_Ref_count_base {
    Payload5fdab0 payload;  // 0x10
};

// Destroys the payload held in place by the shared control block.
void _Ref_count_obj_BNETRequester__ImageRequestResponse___dtor(RefCount5fdab0* self);  // compared: 0x5fdab0
