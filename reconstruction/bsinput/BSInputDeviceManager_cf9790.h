// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSInputDeviceManager, Functioncf9790, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68: GUESS(low)
// BSInputDevice, Vfunc00, Vfunc01, Vfunc02, Vfunc03, Vfunc04, Vfunc05, Vfunc06, Vfunc07, Vfunc08, Vfunc09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSInputDevice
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
    virtual void Vfunc08();  // 40
    virtual void Vfunc09();  // 48
};

class BSInputDeviceManager
{
public:
    void Functioncf9790();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    BSInputDevice* unk68;  // 68
};
static_assert(offsetof(BSInputDeviceManager, unk68) == 0x68, "BSInputDeviceManager::unk68 offset");
