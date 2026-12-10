// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 PDB layout; CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original, from the pinned image listing; the class name is from the CrashLogger PDB and the member layout from the FO4 PDB.
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenDB::BaseData::BaseData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenDB::BaseData::Name, BSResourceFaceGenBinaryFile: SYMBOLS(fo4-pdb)
// BSFaceGenDB::BaseData::unk00, BSResourceFaceGenBinaryFile::unk00, BSResourceFaceGenBinaryFile::path, a_file: GUESS(low)
#pragma once

#include <cstdint>
#include <string>

#include "../../bscore/BSFixedString.h"

class BSResourceFaceGenBinaryFile
{
public:
    std::uint64_t unk00;
    std::string path;
};

namespace BSFaceGenDB
{
    class BaseData
    {
    protected:
        BaseData(BSResourceFaceGenBinaryFile& a_file);  // compared: 0x4279d0

    public:
        std::uint32_t unk00;
        BSFixedString Name;
    };
    static_assert(sizeof(BaseData) == 0x10, "BSFaceGenDB::BaseData size");
}
