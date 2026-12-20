// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::SetViewAlignment: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::viewAlignment: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::viewport, unk08, unkB0: GUESS(low)
// GFxMovieRoot::Slot00, GFxMovieRoot::Slot01, GFxMovieRoot::Slot02, GFxMovieRoot::Slot03, GFxMovieRoot::Slot04, GFxMovieRoot::Slot05, GFxMovieRoot::Slot06, GFxMovieRoot::Slot07, GFxMovieRoot::Slot08, GFxMovieRoot::Slot09, GFxMovieRoot::Slot10, GFxMovieRoot::Slot11, GFxMovieRoot::Slot12, GFxMovieRoot::Slot13, GFxMovieRoot::Slot14, GFxMovieRoot::Slot15, GFxMovieRoot::Slot16, GFxMovieRoot::Slot17, GFxMovieRoot::Slot18, GFxMovieRoot::Slot19, GFxMovieRoot::Slot20, GFxMovieRoot::Slot21, GFxMovieRoot::Slot22, GFxMovieRoot::Slot23, GFxMovieRoot::Slot24, GFxMovieRoot::Slot25: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25(void* a_viewport);  // slot 25 takes the viewport pointer
    void SetViewAlignment(std::uint32_t a_alignment);  // compared: 0xd53240

    std::uint8_t unk08[0x70];
    std::uint8_t viewport[0x38];
    std::uint8_t unkB0[0x14];
    std::uint32_t viewAlignment;
};
static_assert(offsetof(GFxMovieRoot, viewport) == 0x78, "viewport sits at 0x78");
static_assert(offsetof(GFxMovieRoot, viewAlignment) == 0xC4, "viewAlignment sits at 0xC4");
