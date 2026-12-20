// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSPathfindingTemporary_PathingRequestClosePoint_, Base4de6f0, Member4de6f0: STANDIN GUESS(low)
// Slot00, refCount, unk0C, member100: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Member4de6f0 {
    // Destroys the member state.
    ~Member4de6f0();

    std::uint8_t unk00[0x10];
};

class Base4de6f0 {
public:
    // Destroys the base request state.
    ~Base4de6f0();

    virtual void Slot00();

    volatile long refCount;  // volatile: shared intrusive reference count updated atomically across threads
    std::uint8_t  unk0C[0xF4];
};
static_assert(offsetof(Base4de6f0, refCount) == 0x08, "refCount sits at 0x08");
static_assert(sizeof(Base4de6f0) == 0x100, "Base4de6f0 is 0x100 bytes");

class BSPathfindingTemporary_PathingRequestClosePoint_ : public Base4de6f0 {
public:
    // Destroys the request state.
    ~BSPathfindingTemporary_PathingRequestClosePoint_();  // compared: 0x4de6f0

    Member4de6f0 member100;
};
static_assert(offsetof(BSPathfindingTemporary_PathingRequestClosePoint_, member100) == 0x100, "member100 sits at 0x100");
