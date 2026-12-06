// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// Community source: TESForm::GetFormID resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:288 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm: EXE_RTTI
// TESForm::GetFormEditorID, TESForm::GetFormID, TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::CheckAutoWater, AutoWaterObject, AutoWaterObject::Function526760, AutoWaterList, entries, capacity, count, unk0C, unk14, operator[], size, ReportProblem21fe70, g_autoWaterLeakFormat, Slot01 to Slot31, unk08, unk10, unk18, unk20, gapD0, index, format: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Guess: prints a formatted warning in development builds.
void ReportProblem21fe70(const char* format, ...);

// The warning text the image prints when a cell lists more than one automatic water object.
extern const char g_autoWaterLeakFormat[];

// Guess: an automatic water object of a cell.
class AutoWaterObject
{
public:
    static void Function526760(AutoWaterObject* object);
};

struct AutoWaterList
{
    std::uint32_t size() const { return count; }
    AutoWaterObject* operator[](std::uint32_t index) const { return entries[index]; }

    AutoWaterObject** entries;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t count;
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(AutoWaterList), "the list takes 0x18 bytes");

class TESForm
{
public:
    virtual ~TESForm();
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
    virtual const char* GetFormEditorID() const;

    std::uint32_t GetFormID() const { return formID; }

    std::uint64_t unk08;
    std::uint32_t unk10;
    // 14
    std::uint32_t formID;
    std::uint64_t unk18;
};

class TESObjectCELL : public TESForm
{
public:
    void CheckAutoWater();

    std::uint8_t unk20[0xB8];
    // D8
    AutoWaterList autoWaterObjects;
};
static_assert(offsetof(TESObjectCELL, autoWaterObjects) == 0xD8, "the automatic water list sits at 0xD8");
