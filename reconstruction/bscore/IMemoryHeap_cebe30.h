// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// IMemoryHeap, Functioncebe30: GUESS(low)
// Vfunc00, Vfunc01, Vfunc02, Vfunc03, Vfunc04, Vfunc05, Vfunc06, Vfunc07, Vfunc08: GUESS(low)
#pragma once

#include <cstdint>

class IMemoryHeap
{
public:
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 08
    virtual void Vfunc02();  // 10
    virtual void Vfunc03();  // 18
    virtual void Vfunc04();  // 20
    virtual void Vfunc05();  // 28
    virtual void Vfunc06();  // 30
    virtual void Vfunc07();  // 38
    virtual void Vfunc08(void* a_arg, std::int32_t a_flags);  // 40

    void Functioncebe30(void* a_arg);
};
