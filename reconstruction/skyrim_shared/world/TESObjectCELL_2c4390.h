// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL: EXE_RTTI
// TESObjectCELL::GetEditorIdText, TESObjectCELL::FormatDebugName, TESObjectCELL::EnsureLoaded, DebugText, DebugText::Assign, FormatText, g_cellNameFormat17fbf68, Slot01..Slot31, stateFlags, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DebugText
{
    void Assign(const char* text);
};

extern const char g_cellNameFormat17fbf68[];

int FormatText(char* buffer, std::uint32_t capacity, const char* format, ...);

class TESObjectCELL
{
public:
    virtual ~TESObjectCELL();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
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
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual const char* GetEditorIdText() const;

    // Stores the cell's editor id wrapped in the format text into the output.
    void FormatDebugName(DebugText* output);

    void EnsureLoaded();

    std::uint8_t unk08[0x38];
    std::uint8_t stateFlags;
};
static_assert(offsetof(TESObjectCELL, stateFlags) == 0x40, "flags offset");
