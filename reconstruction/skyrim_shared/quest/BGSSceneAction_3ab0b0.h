// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSSceneAction, Function3ab0b0: GUESS(low)
// BGSSceneAction::Vfunc00 through Vfunc18 (virtual slots 00-18), unk08, flags14: GUESS(low)
#pragma once

#include <cstdint>

class BGSSceneAction
{
public:
    virtual void Vfunc00();  // slot 00
    virtual void Vfunc01();  // slot 01
    virtual void Vfunc02();  // slot 02
    virtual void Vfunc03();  // slot 03
    virtual void Vfunc04();  // slot 04
    virtual void Vfunc05();  // slot 05
    virtual void Vfunc06();  // slot 06
    virtual void Vfunc07();  // slot 07
    virtual void Vfunc08();  // slot 08
    virtual void Vfunc09();  // slot 09
    virtual void Vfunc10();  // slot 0A
    virtual void Vfunc11();  // slot 0B
    virtual void Vfunc12();  // slot 0C
    virtual void Vfunc13();  // slot 0D
    virtual void Vfunc14();  // slot 0E
    virtual void Vfunc15();  // slot 0F
    virtual void Vfunc16();  // slot 10
    virtual void Vfunc17();  // slot 11
    virtual void Vfunc18();  // slot 12 (offset 0x90)

    void Function3ab0b0();

    std::uint8_t unk08[0x0C];  // 08
    std::uint8_t flags14;      // 14
};
