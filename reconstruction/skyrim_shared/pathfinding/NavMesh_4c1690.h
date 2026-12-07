// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, TESForm, PathingCell, BSPathingCell: EXE_RTTI
// NavMesh::SetAltered: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::SetAltered, formFlags, kTemporary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMesh::Function4b9050 (as in the merged unit NavMesh_4b9050), IsFlagBitSet, BSPathingCell::SetAltered, Slot00 to Slot23, unk08, unk14, unk20, kTemporaryBit: GUESS(low)
#pragma once

#include <cstdint>

// Tests one bit of a flag word, given the word by value and the bit index.
inline bool IsFlagBitSet(std::uint32_t word, std::uint32_t index)
{
    return ((word >> index) & 1) != 0;
}

class BSPathingCell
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
    // Marks the cell as changed since it was loaded.
    virtual void SetAltered(bool altered);
};

class PathingCell : public BSPathingCell
{
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void SetAltered(bool altered);

    // 08
    void* unk08;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint8_t unk14[0xC];
};

class NavMesh : public TESForm
{
public:
    // Bit index of the temporary-form flag (kTemporary) in formFlags.
    static constexpr std::uint32_t kTemporaryBit = 14;

    // Marks the navmesh changed and, for a persistent navmesh, its pathing cell too.
    void SetAltered(bool altered) override;  // compared: 0x4c1690

    PathingCell* Function4b9050();

    // 20
    std::uint8_t unk20[0x110];
};
