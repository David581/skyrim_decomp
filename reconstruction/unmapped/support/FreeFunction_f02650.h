// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream, good, seek, tell, get_info, set_endian_swap, ReadFn, WriteFn, _absoluteCurrentPos, _readFn, _writeFn, NiRTTI, NiRTTI::name, NiObject::GetRTTI, NiAVObject::parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiDumpWriterf02650, DumpNodef02650, WriteNode, WriteText, EndLine, WriteBytes, stream, depth, Slot01, unk08, unk18, unk20, unk28, a_node, a_text, a_source, a_size, a_object: GUESS(low)
// Functioneaf3c0, g_dumpFileFormat1a4ae20, g_addressFormat1a4ae38, g_textTab19b6958, g_textOpen1b5a650, g_textClose1a4ae34, g_textUnnamedChild1a4ae48, g_textUnnamed1a4ae60, g_textLineEnd1b580c4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_eace20.h"
#include "FreeFunction_eebce0.h"

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();                      // 00
    virtual bool good() const = 0;                  // 01
    virtual void seek(std::int32_t a_numBytes) = 0;  // 02

    // Writes bytes through the stream's own function and moves the position on.
    void WriteBytes(const void* a_source, std::uint32_t a_size)
    {
        std::uint32_t componentSize = 1;
        _absoluteCurrentPos += _writeFn(this, a_source, a_size, &componentSize, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

NiBinaryStream* Functioneaf3c0(const char* a_path, std::uint32_t a_mode, std::uint32_t a_bufferSize);  // callee at 0xeaf3c0; opens a file

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct NiRTTI
{
    const char* name;  // 00
};

// A node of the scene, with the members used here.
class DumpNodef02650
{
public:
    virtual ~DumpNodef02650();                 // 00
    virtual void          Slot01();            // 01
    virtual const NiRTTI* GetRTTI() const;     // 02

    std::uint64_t   unk08;   // 08
    const char*     name;    // 10
    std::uint64_t   unk18;   // 18
    std::uint64_t   unk20;   // 20
    std::uint64_t   unk28;   // 28
    DumpNodef02650* parent;  // 30
};
static_assert(offsetof(DumpNodef02650, parent) == 0x30, "DumpNodef02650::parent offset");

extern const char g_dumpFileFormat1a4ae20[];     // external: 0x1a4ae20
extern const char g_addressFormat1a4ae38[];      // external: 0x1a4ae38
extern const char g_textTab19b6958[2];           // external: 0x19b6958
extern const char g_textOpen1b5a650[2];          // external: 0x1b5a650
extern const char g_textClose1a4ae34[3];         // external: 0x1a4ae34
extern const char g_textUnnamedChild1a4ae48[23];  // external: 0x1a4ae48
extern const char g_textUnnamed1a4ae60[13];      // external: 0x1a4ae60
extern const char g_textLineEnd1b580c4[2];       // external: 0x1b580c4

// Writes the nodes of a scene to a text file, one line for each node.
struct NiDumpWriterf02650
{
    void WriteNode(const DumpNodef02650* a_node);  // compared: 0xf02650

    void WriteText(const char* a_text) { stream->WriteBytes(a_text, static_cast<std::uint32_t>(std::strlen(a_text))); }

    void EndLine() { stream->WriteBytes(g_textLineEnd1b580c4, sizeof(g_textLineEnd1b580c4) - 1); }

    NiBinaryStream* stream;  // 00
    std::int32_t    depth;   // 08
};
