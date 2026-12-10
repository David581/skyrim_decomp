// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 PDB layout; CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original, from the pinned image listing; the class name is from the CrashLogger PDB; the base class and member layout are from the FO4 PDB.
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenDB::BaseData::BaseData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenDB::BaseData::Name: SYMBOLS(fo4-pdb)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::BSIntrusiveRefCounted, uiRefCount: STANDIN SYMBOLS(fo4-pdb)
// BSResourceFaceGenBinaryFile: STANDIN SYMBOLS(fo4-pdb)
// BSResourceFaceGenBinaryFile::unk00, BSResourceFaceGenBinaryFile::path, a_file: GUESS(low)
#pragma once

#include <cstdint>
#include <string>

#include "../../bscore/BSFixedString.h"

// Reduced to the intrusive reference count; the other members are not declared.
struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() : uiRefCount(0) {}

    std::uint32_t uiRefCount;
};

// Reduced to the file name. In the FO4 PDB this class derives from the polymorphic FutBinaryFileC:
// unk00 stands for its vftable pointer and path for its file name.
class BSResourceFaceGenBinaryFile
{
public:
    std::uint64_t unk00;
    std::string path;
};

namespace BSFaceGenDB
{
    class BaseData : public BSIntrusiveRefCounted
    {
    protected:
        BaseData(BSResourceFaceGenBinaryFile& a_file);  // compared: 0x4279d0

    public:
        BSFixedString Name;
    };
    static_assert(sizeof(BaseData) == 0x10, "BSFaceGenDB::BaseData size");
}
