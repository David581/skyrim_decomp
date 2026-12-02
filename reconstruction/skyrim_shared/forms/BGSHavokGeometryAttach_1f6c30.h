// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSHavokGeometryAttach, Function1f6c30: GUESS(low)
// AttachPolicy, Unk00: GUESS(low)
// Function1f82e0Ptr: GUESS(low)
#pragma once

class BGSHavokGeometryAttach
{
public:
    class AttachPolicy
    {
    public:
        virtual void Unk00() {}  // 00
        ~AttachPolicy() {}
    };

    void Function1f6c30();
};

extern void (*Function1f82e0Ptr)(void* a_policy);
