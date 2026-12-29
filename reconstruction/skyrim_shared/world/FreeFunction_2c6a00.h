// Source exposure: mixed (sibling source; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling body cited in the source file, with the layouts of the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_e_f4.cpp:259 resembles BSFile::operatornew (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: from skyrim_shared/forms/TESForm_180a90.h, labelled there; NiMatrix3: from gamebryo/nimain/NiMatrix3_eddc30.h, labelled there
// SceneReport::triangles, SceneReport::passes, SceneReport::lights, SceneReport::total, SceneReport::cell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFile::useAuxBuffer, BSFile::auxBuffer, BSFile::auxTrueFilePos, BSFile::auxBufferMinIndex, BSFile::auxBufferMaxIndex, BSFile::fileName, BSFile::result, BSFile::ioSize, BSFile::trueFilePos, BSFile::fileSize, BSFile::virtualAlloc, BSFile::unk179, BSFile::unk17A, NiFile::bufferAllocSize, NiFile::bufferReadSize, NiFile::pos, NiFile::buffer, NiFile::file, NiFile::mode, NiFile::isGood, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn, NiBinaryStream::_writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFile::total: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFile, good, seek, tell, get_info, set_endian_swap, size, Unk_08 to Unk_11: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bssystem/BSFile.h has neither the opening constructor nor the later virtual functions
// TESObjectCELL::cellFlags, TESObjectCELL::cellData, TESObjectCELL::worldSpace, EXTERIOR_DATA, cellX, cellY, TESForm::GetFormID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of TESObjectCELL, whose merged views lack the world space or name the slots otherwise
// SceneReport2c6a00, ReportCell2c6a00, Function2c6a00, WriteText, WriteLine, length, GetExteriorData, exterior, GetCellX, GetCellY, geometry, position, orientation, unk008, unk20, unk41, unk70, g_reportCell_31df200, g_seekSet1a41400, gText*, a_*, MakeDirectory_ec0d80, DeleteFile_ec0250, Function118990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiMatrix3_eddc30.h"
#include "skyrim_shared/forms/TESForm_180a90.h"

// Partial view of the buffered file, its base classes taken together.
class BSFile
{
public:
    static constexpr std::uint32_t kModeWrite = 1;
    static constexpr std::uint32_t kModeAppend = 2;
    static constexpr std::uint32_t kBufferSize = 0x2800;

    // Takes the memory from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSFile(const char* a_name, std::uint32_t a_mode, std::uint32_t a_bufferSize, bool a_flag);  // callee at 0xebe730

    virtual ~BSFile();                                                              // 00
    virtual bool          good() const;                                             // 01
    virtual void          seek(std::int32_t a_numBytes);                            // 02
    virtual std::uint32_t tell() const;                                             // 03
    virtual void          get_info(void* a_info);                                   // 04
    virtual void          set_endian_swap(bool a_doSwap);                           // 05
    virtual void          Seek(std::int32_t a_offset, std::int32_t a_origin);       // 06
    virtual std::uint32_t size() const;                                             // 07
    virtual bool          Unk_08(std::uint32_t a_arg1, std::uint32_t a_arg2);       // 08
    virtual void          Unk_09();                                                 // 09
    virtual void          Unk_0A();                                                 // 0A
    virtual void          Unk_0B();                                                 // 0B
    virtual void          Unk_0C();                                                 // 0C
    virtual void          Unk_0D();                                                 // 0D
    virtual void          Unk_0E();                                                 // 0E
    virtual void          Unk_0F();                                                 // 0F
    virtual void          Unk_10();                                                 // 10
    virtual void          Unk_11();                                                 // 11
    virtual std::uint32_t WriteText(const char* a_text, std::uint32_t a_length);    // 12

    // Writes the text without its end mark.
    void WriteLine(const char* a_text)
    {
        const std::uint32_t length = static_cast<std::uint32_t>(strlen(a_text));
        WriteText(a_text, length);
    }

    std::uint32_t _absoluteCurrentPos;  // 008
    void*         _readFn;              // 010
    void*         _writeFn;             // 018
    std::uint32_t bufferAllocSize;      // 020
    std::uint32_t bufferReadSize;       // 024
    std::uint32_t pos;                  // 028
    std::uint32_t total;                // 02C
    char*         buffer;               // 030
    void*         file;                 // 038
    std::uint32_t mode;                 // 040
    bool          isGood;               // 044
    alignas(8) bool useAuxBuffer;       // 048, the first member of BSFile itself after its base class
    char*         auxBuffer;            // 050
    std::int32_t  auxTrueFilePos;       // 058
    std::uint32_t auxBufferMinIndex;    // 05C
    std::uint32_t auxBufferMaxIndex;    // 060
    char          fileName[260];        // 064
    std::uint32_t result;               // 168
    std::uint32_t ioSize;               // 16C
    std::uint32_t trueFilePos;          // 170
    std::uint32_t fileSize;             // 174
    bool          virtualAlloc;         // 178
    std::uint8_t  unk179;               // 179
    std::uint16_t unk17A;               // 17A
};
static_assert(sizeof(BSFile) == 0x180, "BSFile size");

// The place of an exterior cell in its world space.
struct EXTERIOR_DATA
{
    std::int32_t cellX;  // 0
    std::int32_t cellY;  // 4
};

// Partial view of a cell: what a report line names it by.
class ReportCell2c6a00 : public TESForm
{
public:
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    FormID GetFormID() const { return formID; }

    // The exterior data, or null for an interior cell.
    const EXTERIOR_DATA* GetExteriorData() const { return IsInteriorCell() ? nullptr : cellData; }

    std::int32_t GetCellX() const
    {
        const EXTERIOR_DATA* const exterior = GetExteriorData();
        return exterior ? exterior->cellX : 0;
    }

    std::int32_t GetCellY() const
    {
        const EXTERIOR_DATA* const exterior = GetExteriorData();
        return exterior ? exterior->cellY : 0;
    }

    std::uint64_t  unk20;  // 020
    std::uint64_t  unk28;  // 028
    std::uint64_t  unk30;  // 030
    std::uint64_t  unk38;  // 038
    std::uint8_t   cellFlags;      // 040
    std::uint8_t   unk41;  // 041
    std::uint16_t  unk42;  // 042
    std::uint32_t  unk44;  // 044
    std::uint64_t  unk48;  // 048
    std::uint64_t  unk50;  // 050
    std::uint64_t  unk58;  // 058
    std::uint64_t  unk60;  // 060
    EXTERIOR_DATA* cellData;       // 068
    std::uint64_t  unk70;  // 070
    std::uint64_t  unk78;  // 078
    std::uint64_t  unk80;  // 080
    std::uint64_t  unk88;  // 088
    std::uint64_t  unk90;  // 090
    std::uint64_t  unk98;  // 098
    std::uint64_t  unkA0;  // 0A0
    std::uint64_t  unkA8;  // 0A8
    std::uint64_t  unkB0;  // 0B0
    std::uint64_t  unkB8;  // 0B8
    std::uint64_t  unkC0;  // 0C0
    std::uint64_t  unkC8;  // 0C8
    std::uint64_t  unkD0;  // 0D0
    std::uint64_t  unkD8;  // 0D8
    std::uint64_t  unkE0;  // 0E0
    std::uint64_t  unkE8;  // 0E8
    std::uint64_t  unkF0;  // 0F0
    std::uint64_t  unkF8;  // 0F8
    std::uint64_t  unk100;  // 100
    std::uint64_t  unk108;  // 108
    std::uint64_t  unk110;  // 110
    std::uint64_t  unk118;  // 118
    std::uint64_t  unk120;  // 120
    TESForm*       worldSpace;     // 128
};
static_assert(offsetof(ReportCell2c6a00, cellData) == 0x68, "ReportCell2c6a00::cellData offset");
static_assert(offsetof(ReportCell2c6a00, worldSpace) == 0x128, "ReportCell2c6a00::worldSpace offset");

// The counts of one drawn scene and the place of its camera.
struct SceneReport2c6a00
{
    std::uint32_t     geometry;     // 00
    std::uint32_t     triangles;    // 04
    std::uint32_t     passes;       // 08
    std::uint32_t     lights;       // 0C
    std::uint64_t     total;        // 10
    std::uint64_t     unk18;        // 18
    ReportCell2c6a00* cell;         // 20
    float             position[3];  // 28
    NiMatrix3         orientation;  // 34
};
static_assert(offsetof(SceneReport2c6a00, orientation) == 0x34, "SceneReport2c6a00::orientation offset");

extern ReportCell2c6a00*  g_reportCell_31df200;  // data at 0x31df200; the cell the open report belongs to
extern const std::int32_t g_seekSet1a41400;      // data at 0x1a41400

extern const char gTextFolderName1824694[];
extern const char gTextFolderPath1824698[];
extern const char gTextInteriorName18246a0[];
extern const char gTextExteriorName18246b0[];
extern const char gTextColumns18246d0[];
extern const char gTextLine1824728[];

void MakeDirectory_ec0d80(const char* a_path);                                       // callee at 0xec0d80
void DeleteFile_ec0250(const char* a_path);                                          // callee at 0xec0250
int  Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

void Function2c6a00(const SceneReport2c6a00* a_report);  // compared: 0x2c6a00
