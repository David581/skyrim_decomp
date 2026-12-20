// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSPathfindingTemporary_PathingRequestSafeStraightLine_, Base4de720, Member4de720: STANDIN GUESS(low)
// Slot00, refCount, unk0C, member100, ctor: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Member4de720 {
    // Destroys the member state.
    ~Member4de720();

    std::uint8_t unk00[0x10];
};

class Base4de720 {
public:
    // Destroys the base request state.
    ~Base4de720();

    virtual void Slot00();

    volatile long refCount;  // volatile: shared intrusive reference count updated atomically across threads
    std::uint8_t  unk0C[0xF4];
};
static_assert(offsetof(Base4de720, refCount) == 0x08, "refCount sits at 0x08");
static_assert(sizeof(Base4de720) == 0x100, "Base4de720 is 0x100 bytes");

class BSPathfindingTemporary_PathingRequestSafeStraightLine_ : public Base4de720 {
public:
    // Destroys the request state.
    ~BSPathfindingTemporary_PathingRequestSafeStraightLine_();  // compared: 0x4de720

    Member4de720 member100;
};
static_assert(offsetof(BSPathfindingTemporary_PathingRequestSafeStraightLine_, member100) == 0x100, "member100 sits at 0x100");
