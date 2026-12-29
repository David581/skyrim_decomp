// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CrashLogger PDB names; sibling bodies named by the origin check only, not opened; CommonLibSSE-NG declarations).
// Code origin: the ArchiveFile body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_e_o2.cpp:628
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2278 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:42 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403d0000_e_f4.cpp:64 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiFile, NiBinaryStream: EXE_RTTI
// BSFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bufferAllocSize, bufferReadSize, buffer, file, mode, isGood: CRASHLOGGER_PDB(59818@2026.10.24)
// ArchiveFile, Archive, BSArchive, NiRefObject, NiPointer, IncRefCount, DecRefCount, DeleteThis, archive, ReadFromArchive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReadFn, WriteFn, readFn, writeFn, ReadNative_eb97c0, WriteNative_ebf7f0, SetFunctions, Malloc_10ba30, AllocateBuffer, GetBuffer, data, HasNames, unk08, unk00, object, kWholeFile: GUESS(low)
// bufferPos: GUESS(low); CommonLibSSE-NG calls this NiFile member pos
// a_name, a_archive, a_offset, a_size, a_bufferSize, a_buffer, a_readFn, a_writeFn, a_stream, a_count, a_elemSizes, a_elemCount, a_object: GUESS(low)
// refCount, archiveFlags, archiveOffset: GUESS(low); not declared under this name and scope in the cited sources
// useAuxBuffer, auxBuffer, auxTrueFilePos, auxBufferMinIndex, auxBufferMaxIndex, result, ioSize, trueFilePos, fileSize, fileName, OpenMode, kReadOnly, kWriteOnly, kAppendOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class NiBinaryStream;

void* Malloc_10ba30(std::size_t a_size);  // callee at 0x10ba30

// The two calls that move the bytes of a stream, in the machine's own byte order.
using ReadFn = std::uint32_t(NiBinaryStream* a_stream, void* a_buffer, std::uint32_t a_count, std::uint32_t* a_elemSizes, std::uint32_t a_elemCount);
using WriteFn = std::uint32_t(NiBinaryStream* a_stream, const void* a_buffer, std::uint32_t a_count, std::uint32_t* a_elemSizes, std::uint32_t a_elemCount);

ReadFn  ReadNative_eb97c0;    // function at 0xeb97c0
WriteFn WriteNative_ebf7f0;   // function at 0xebf7f0

// The base stream: a position and the two calls that move the bytes.
class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

    void SetFunctions(ReadFn* a_readFn, WriteFn* a_writeFn)
    {
        readFn = a_readFn;
        writeFn = a_writeFn;
    }

    std::uint64_t unk08;    // 08
    ReadFn*       readFn;   // 10
    WriteFn*      writeFn;  // 18
};

// A buffered file.
class NiFile : public NiBinaryStream
{
public:
    enum OpenMode
    {
        kReadOnly = 0,
        kWriteOnly = 1,
        kAppendOnly = 2
    };

    NiFile();
    ~NiFile() override;

    // Forgets what was read and takes memory for a new buffer; a size of zero means none.
    char* AllocateBuffer()
    {
        bufferPos = 0;
        bufferReadSize = 0;
        buffer = nullptr;
        if (bufferAllocSize) {
            buffer = static_cast<char*>(Malloc_10ba30(bufferAllocSize));
        }
        return buffer;
    }

    // Returns the buffer; the first call makes it.
    char* GetBuffer()
    {
        char* data = buffer;
        if (!data) {
            data = AllocateBuffer();
            isGood = true;
        }
        return data;
    }

    std::uint32_t bufferAllocSize;  // 20
    std::uint32_t bufferReadSize;   // 24
    std::uint32_t bufferPos;        // 28
    char*         buffer;           // 30
    void*         file;             // 38
    std::int32_t  mode;             // 40
    bool          isGood;           // 44
};
static_assert(sizeof(NiFile) == 0x48, "NiFile size");

// A file on disk that can keep a second read buffer.
class BSFile : public NiFile
{
public:
    BSFile();  // callee at 0xebf980
    ~BSFile() override;

    bool          useAuxBuffer;       // 48
    void*         auxBuffer;          // 50
    std::int32_t  auxTrueFilePos;     // 58
    std::uint32_t auxBufferMinIndex;  // 5C
    std::uint32_t auxBufferMaxIndex;  // 60
    char          fileName[260];      // 64
    std::uint32_t result;             // 168
    std::uint32_t ioSize;             // 16C
    std::uint32_t trueFilePos;        // 170
    std::uint32_t fileSize;           // 174
    bool          unk178;             // 178
};
static_assert(offsetof(BSFile, fileName) == 0x64, "BSFile::fileName offset");
static_assert(sizeof(BSFile) == 0x180, "BSFile size");

extern "C" long __cdecl _InterlockedIncrement(volatile long* a_value);  // volatile: the interlocked intrinsics take a volatile long pointer
extern "C" long __cdecl _InterlockedDecrement(volatile long* a_value);  // volatile: the interlocked intrinsics take a volatile long pointer

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // atomic: other threads count too
    void DecRefCount()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // atomic: the last holder deletes
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics above
    volatile long refCount;  // 08
};

// What the head of an archive file on disk says.
class BSArchive
{
public:
    std::uint8_t  unk00[0xC];    // 00
    std::uint32_t archiveFlags;  // 0C
};

// An archive: itself a file, shared by the files inside it.
class Archive : public BSFile, public NiRefObject, public BSArchive
{
public:
    // Whether every file in the archive starts with its own name.
    bool HasNames() const { return (archiveFlags >> 8) & 1; }
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        object(nullptr)
    {}
    ~NiPointer()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_object)
    {
        T* previous = object;
        if (previous != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            object = a_object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }
    T* operator->() const { return object; }

    T* object;  // 00
};

// A file inside an archive.
class ArchiveFile : public BSFile
{
public:
    // The buffer size that asks for the whole file at once.
    static constexpr std::uint32_t kWholeFile = 0xFFFFFFFF;

    ArchiveFile(const char* a_name, Archive* a_archive, std::uint32_t a_offset, std::uint32_t a_size, std::uint32_t a_bufferSize);  // compared: 0xeb9840

    std::uint32_t ReadFromArchive(void* a_buffer, std::uint32_t a_count, std::int32_t a_offset);  // callee at 0xeb99d0

    NiPointer<Archive> archive;        // 180
    std::uint32_t      archiveOffset;  // 188
};
static_assert(offsetof(ArchiveFile, archive) == 0x180, "ArchiveFile::archive offset");
