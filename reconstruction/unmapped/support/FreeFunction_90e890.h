// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_d_f4_mbstarrayheap-bstarray.cpp:157
// ReadConsoleFile, ConsoleMacro, ConsoleHotkey, FindMacro, FindHotkey, BSFile, BSFile::OpenMode, BSFile::Open, BSFile::GetLine, BSStringUtilities, BSStringUtilities::Rstrip: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFile::operator bool as slot 01, BSFile::unk008, BSString::Set, BSString::data, BSString::size, BSString::capacity, ConsoleMacro::name, ConsoleMacro::command, ConsoleMacro::unk20, ConsoleMacro::unk24, ConsoleMacro::isDefault, ConsoleHotkey::name, ConsoleHotkey::command, ConsoleHotkey::unk20, ConsoleHotkey::unk24, ConsoleHotkey::unk28, ConsoleHotkey::isDefault, ConsoleArray, ConsoleArray::Add, ConsoleArray::Sort, SortByName, kNotFound, kLineLength, g_consoleMacros3256038, g_consoleHotkeys3256050, g_allowConsoleFile20ba958: GUESS(low)
// kText1970b30: GUESS(low); the text at the address in its name
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_e_o2.cpp:175
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00660000_o2.cpp:22045
// Resembles the last 3 sibling sources above, for BSString::c_str, BSString::operator= (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them)
// BSFile::bufferAllocSize, BSFile::bufferReadSize, BSFile::pos, BSFile::buffer, BSFile::file, BSFile::mode, BSFile::isGood, BSFile::useAuxBuffer, BSFile::auxBuffer, BSFile::auxTrueFilePos, BSFile::auxBufferMinIndex, BSFile::auxBufferMaxIndex, BSFile::fileName, BSFile::result, BSFile::ioSize, BSFile::trueFilePos, BSFile::fileSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFile::readFn, BSFile::writeFn, BSFile::unk045, BSFile::unk046, BSFile::unk178: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char kText1970b30[];  // the heading of the key part of the file

class BSFile
{
public:
    enum OpenMode
    {
        kReadOnly = 0
    };

    BSFile(const char* a_name, OpenMode a_mode, std::uint32_t a_bufferSize, bool a_useAuxBuffer);  // callee at 0xebe730, declared only
    virtual ~BSFile();                                                                             // 00, callee at 0xebeb50, declared only
    virtual operator bool() const;                                                                 // 01

    bool          Open(bool a_create, bool a_textMode);                                       // callee at 0xebece0, declared only
    std::uint32_t GetLine(char* a_buffer, std::uint32_t a_length, std::uint32_t a_delimiter);  // callee at 0xebf590, declared only

    std::uint64_t unk008;             // 008
    void* readFn;                     // 010
    void* writeFn;                    // 018
    std::uint32_t bufferAllocSize;    // 020
    std::uint32_t bufferReadSize;     // 024
    std::uint32_t pos;                // 028
    char* buffer;                     // 030
    void* file;                       // 038
    std::int32_t mode;                // 040
    bool isGood;                      // 044
    std::uint8_t unk045;              // 045
    std::uint16_t unk046;             // 046
    bool useAuxBuffer;                // 048
    void* auxBuffer;                  // 050
    std::int32_t auxTrueFilePos;      // 058
    std::uint32_t auxBufferMinIndex;  // 05C
    std::uint32_t auxBufferMaxIndex;  // 060
    char fileName[260];               // 064
    std::uint32_t result;             // 168
    std::uint32_t ioSize;             // 16C
    std::uint32_t trueFilePos;        // 170
    std::uint32_t fileSize;           // 174
    bool unk178;                      // 178
};
static_assert(sizeof(BSFile) == 0x180, "BSFile size");

namespace BSStringUtilities
{
    char* Rstrip(char* a_text);  // callee at 0xce7730, declared only
}

class BSString
{
public:
    ~BSString();                                             // callee at 0x10d6a0, declared only
    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710, declared only

    const char* c_str() const { return data ? data : ""; }

    BSString& operator=(const BSString& a_rhs)
    {
        Set(a_rhs.c_str(), 0);
        return *this;
    }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// A name that stands for a console command.
class ConsoleMacro
{
public:
    ConsoleMacro(const char* a_name, const char* a_command, bool a_default);  // callee at 0x90cc00, declared only
    ConsoleMacro& operator=(const ConsoleMacro& a_rhs);                       // callee at 0x90ce50, declared only

    BSString      name;       // 00
    BSString      command;    // 10
    std::uint32_t unk20;      // 20
    std::uint32_t unk24;      // 24
    bool          isDefault;  // 28
    bool          unk29;      // 29
};
static_assert(sizeof(ConsoleMacro) == 0x30, "ConsoleMacro size");

// A key that runs a console command.
class ConsoleHotkey
{
public:
    ConsoleHotkey(const char* a_name, const char* a_command, bool a_default);  // callee at 0x90cac0, declared only
    ConsoleHotkey& operator=(const ConsoleHotkey& a_rhs)
    {
        name = a_rhs.name;
        command = a_rhs.command;
        unk20 = a_rhs.unk20;
        unk24 = a_rhs.unk24;
        unk28 = a_rhs.unk28;
        isDefault = a_rhs.isDefault;
        return *this;
    }

    BSString      name;       // 00
    BSString      command;    // 10
    std::uint32_t unk20;      // 20
    std::uint32_t unk24;      // 24
    std::uint32_t unk28;      // 28
    bool          isDefault;  // 2C
};
static_assert(sizeof(ConsoleHotkey) == 0x30, "ConsoleHotkey size");

struct SortByName
{
};

template <class T>
class ConsoleArray
{
public:
    std::uint32_t Add();                                                                         // callees at 0x90d1a0 and 0x90d120, declared only
    void          SortRange(const SortByName& a_compare, std::uint32_t a_low, std::uint32_t a_high);  // callees at 0x90c150 and 0x90bc40, declared only

    T& operator[](std::uint32_t a_index) { return data[a_index]; }

    void Sort()
    {
        SortByName compare = {};
        if (size > 1) {
            SortRange(compare, 0, size - 1);
        }
    }

    T*            data;      // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ConsoleArray<ConsoleMacro>) == 0x18, "ConsoleArray size");

constexpr std::uint32_t kNotFound = 0xFFFFFFFF;
constexpr std::uint32_t kLineLength = 0x400;

std::uint32_t FindMacro(const char* a_name);   // callee at 0x90d500, declared only
std::uint32_t FindHotkey(const char* a_name);  // callee at 0x90d470, declared only

extern ConsoleArray<ConsoleMacro>  g_consoleMacros3256038;
extern ConsoleArray<ConsoleHotkey> g_consoleHotkeys3256050;
extern bool                        g_allowConsoleFile20ba958;

std::uint32_t ReadConsoleFile(const char* a_fileName, bool a_default);  // compared: 0x90e890
