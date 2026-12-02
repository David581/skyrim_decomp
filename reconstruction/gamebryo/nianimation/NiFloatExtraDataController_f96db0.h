// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiFloatExtraDataController, NiSingleInterpController, NiCloningProcess, CopyMembers, extraDataName, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, data: GUESS(low)
// BSFixedString, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class NiCloningProcess;

class BSFixedString
{
public:
    void Copy(const BSFixedString& other);

    const char* data;
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class NiSingleInterpController
{
public:
    void CopyMembers(NiSingleInterpController* dest, NiCloningProcess& cloning);

protected:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
};
static_assert(sizeof(NiSingleInterpController) == 0x50, "NiSingleInterpController size");

class NiFloatExtraDataController : public NiSingleInterpController
{
public:
    void CopyMembers(NiFloatExtraDataController* dest, NiCloningProcess& cloning);

    BSFixedString extraDataName;
};
static_assert(offsetof(NiFloatExtraDataController, extraDataName) == 0x50, "extraDataName offset");
