// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMesh, TESForm, TESObjectCELL: EXE_RTTI
// NavMesh::GetFormDetailedString, TESForm::GetFormDetailedString: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMesh::ParentCell, FormatBuffer118990, g_navMeshDetailFormat18d98b0, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, gap08, formIdentifier, gap18, gap20, unk60, cellText, outText, outSize, cell, gap10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Writes a formatted string into the buffer; callee at 0x118990, not compared here.
int FormatBuffer118990(char* outText, std::size_t outSize, const char* format, ...);

// the line layout for a navmesh's detailed description
extern const char g_navMeshDetailFormat18d98b0[];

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
    // 16
    virtual void GetFormDetailedString(char* outText, std::uint32_t outSize);

    std::uint64_t gap08;
    std::uint32_t gap10;
    // 14
    std::uint32_t formIdentifier;
    std::uint64_t gap18;
};

class TESObjectCELL : public TESForm
{
};

class NavMesh : public TESForm
{
public:
    void GetFormDetailedString(char* outText, std::uint32_t outSize) override;

    TESObjectCELL* ParentCell();

    std::uint8_t gap20[0x40];
    // 60
    std::uint32_t unk60;
};
static_assert(offsetof(NavMesh, unk60) == 0x60, "the counted value the description prints");
