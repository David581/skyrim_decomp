// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); Fallout 4 symbol names).
// Code origin: adapted from the Fallout 4 decompilation; members and the inlined list constructor follow the pinned image listing.
// Adapted bodies: BSStream::SaveStream from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_0_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_0_f4.cpp:209
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSNodeReferences::operator new (operatornew in the origin check) from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_0_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_0_f4.cpp:105
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStream, NiStream, NiObject, NiRefObject, NiPointer, NiAVObject, NiTArray, NiTPrimitiveArray, NiBinaryStream, DeleteThis, SaveStream, LoadStream, Load1, Load2, Load3, Save1, Save2, Save3, Unk_07, RegisterFixedString, RegisterSaveObject, ChangeObject, GetLinkIDFromObject, SaveLinkID, LoadHeader, SaveHeader, _refCount, _data, _capacity, _freeIdx, _size, _growthSize, IncRefCount, DecRefCount, _ptr, unk630, objectRefMap, nodeReferences: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStream::SaveStream, BSNodeReferences: CRASHLOGGER_PDB(59818@2026.10.24)
// InsertObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMalloc: SYMBOLS(fo4-pdb)
// refNodes, unk0C: GUESS(low)
// BSStreamHeader, version, author, processScript, exportScript: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::header, NiStream::nifMaxVersion, NiStream::nifMaxUserDefinedVersion, NiStream::inputFilePath, NiStream::unk20C, NiStream::unk20E, NiStream::unk210, NiStream::objects, NiStream::objectSizes, NiStream::topObjects, NiStream::fixedStrings, NiStream::iStr, NiStream::oStr, NiStream::linkIndex, NiStream::linkBlockIndex, NiStream::niAVObjectFlags, NiStream::niTimeControllerFlags, NiStream::niPropertyFlags, NiStream::unk2D8, NiStream::unk2DC, NiStream::load, NiStream::link, NiStream::postLink, NiStream::unk2F0, NiStream::unk2F8, NiStream::unk300, NiStream::unk304, NiStream::unk308, NiStream::lastLoadedRTTI, NiStream::lastError, NiStream::lastErrorMessage, NiStream::filePath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StreamArray, StreamArray::unk00, StreamArray::data, StreamArray::unk10, StreamArray::unk18, BSStreamHeader::unkC4, NiStream::unk0D0 to NiStream::unk0F8, NiStream::unk2B0 to NiStream::unk2C8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

class BSFixedString;
class NiAVObject;
class NiBinaryStream;

void* NiMalloc(std::size_t a_size);

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Objects are shared between the loader threads.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // Objects are shared between the loader threads; the last user deletes.
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    NiObject();  // callee at 0xedcbc0
    ~NiObject() override;
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// Holds one counted reference.
template <class T>
class NiPointer
{
public:
    ~NiPointer();

    NiPointer& operator=(T* a_object)
    {
        T* previous = _ptr;
        if (previous != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            _ptr = a_object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    operator T*() const { return _ptr; }

    T* _ptr;  // 00
};
static_assert(sizeof(NiPointer<NiObject>) == 0x08, "NiPointer size");

template <class T>
class NiTArray
{
public:
    NiTArray(std::uint16_t a_maxSize = 0, std::uint16_t a_growBy = 1)
    {
        _capacity = a_maxSize;
        _freeIdx = 0;
        _size = 0;
        _growthSize = a_growBy;
        if (_capacity > 0) {
            _data = static_cast<T*>(NiMalloc(sizeof(T) * _capacity));
        } else {
            _data = nullptr;
        }
    }
    virtual ~NiTArray();

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTArray<void*>) == 0x18, "NiTArray size");

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    NiTPrimitiveArray(std::uint16_t a_maxSize = 0, std::uint16_t a_growBy = 1) :
        NiTArray<T>(a_maxSize, a_growBy)
    {
    }
    ~NiTPrimitiveArray() override;
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

// The information about its making that a file starts with.
struct BSStreamHeader
{
    std::uint32_t version;   // 00
    char author[64];         // 04
    char processScript[64];  // 44
    char exportScript[64];   // 84
    std::uint32_t unkC4;     // C4
};
static_assert(sizeof(BSStreamHeader) == 0xC8, "BSStreamHeader size");

// An array of the stream, as far as its size.
struct StreamArray
{
    std::uint64_t unk00;  // 00
    void* data;           // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(StreamArray) == 0x20, "StreamArray size");

// The slots up to the one compared here.
class NiStream
{
public:
    virtual ~NiStream();                                                        // 00
    virtual bool Load1(NiBinaryStream* a_stream);                               // 01
    virtual bool Load2(char* a_buffer, std::uint64_t a_length);                 // 02
    virtual bool Load3(const char* a_path);                                     // 03
    virtual bool Save1(NiBinaryStream* a_stream);                               // 04
    virtual bool Save2(char*& a_buffer, std::uint64_t& a_length);               // 05
    virtual bool Save3(const char* a_path);                                     // 06
    virtual void Unk_07();                                                      // 07
    virtual bool RegisterFixedString(const BSFixedString& a_string);            // 08
    virtual bool RegisterSaveObject(NiObject* a_object);                        // 09
    virtual void ChangeObject(NiObject* a_object);                              // 0A
    virtual std::uint32_t GetLinkIDFromObject(const NiObject* a_object) const;  // 0B
    virtual void SaveLinkID(const NiObject* a_object);                          // 0C
    virtual bool LoadHeader();                                                  // 0D
    virtual void SaveHeader();                                                  // 0E
    virtual bool LoadStream();                                                  // 0F
    virtual bool SaveStream();                                                  // 10

    BSStreamHeader header;                   // 008
    std::uint64_t unk0D0;                    // 0D0
    std::uint64_t unk0D8;                    // 0D8
    std::uint64_t unk0E0;                    // 0E0
    std::uint64_t unk0E8;                    // 0E8
    std::uint64_t unk0F0;                    // 0F0
    std::uint64_t unk0F8;                    // 0F8
    std::uint32_t nifMaxVersion;             // 100
    std::uint32_t nifMaxUserDefinedVersion;  // 104
    char inputFilePath[260];                 // 108
    std::uint16_t unk20C;                    // 20C
    std::uint16_t unk20E;                    // 20E
    std::uint64_t unk210;                    // 210
    StreamArray objects;                     // 218
    StreamArray objectSizes;                 // 238
    StreamArray topObjects;                  // 258
    StreamArray fixedStrings;                // 278
    NiBinaryStream* iStr;                    // 298
    NiBinaryStream* oStr;                    // 2A0
    std::uint32_t linkIndex;                 // 2A8
    std::uint32_t linkBlockIndex;            // 2AC
    std::uint64_t unk2B0;                    // 2B0
    std::uint64_t unk2B8;                    // 2B8
    std::uint64_t unk2C0;                    // 2C0
    std::uint64_t unk2C8;                    // 2C8
    std::uint16_t niAVObjectFlags;           // 2D0
    std::uint16_t niTimeControllerFlags;     // 2D2
    std::uint16_t niPropertyFlags;           // 2D4
    std::uint32_t unk2D8;                    // 2D8
    bool unk2DC;                             // 2DC
    std::uint32_t load;                      // 2E0
    std::uint32_t link;                      // 2E4
    std::uint32_t postLink;                  // 2E8
    std::uint64_t unk2F0;                    // 2F0
    std::uint64_t unk2F8;                    // 2F8
    std::uint32_t unk300;                    // 300
    std::uint32_t unk304;                    // 304
    std::int32_t unk308;                     // 308
    char lastLoadedRTTI[260];                // 30C
    std::uint32_t lastError;                 // 410
    char lastErrorMessage[260];              // 414
    char filePath[260];                      // 518
};
static_assert(sizeof(NiStream) == 0x620, "NiStream size");

// The list of nodes that other objects of a saved file refer to.
class BSNodeReferences : public NiObject
{
public:
    // Written inline: the save step builds the list in place.
    BSNodeReferences() {}
    ~BSNodeReferences() override;

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiTPrimitiveArray<NiAVObject*> refNodes;  // 10
};
static_assert(offsetof(BSNodeReferences, refNodes) == 0x10, "BSNodeReferences::refNodes offset");
static_assert(sizeof(BSNodeReferences) == 0x28, "BSNodeReferences size");

class BSStream : public NiStream
{
public:
    ~BSStream() override;
    bool SaveStream() override;  // 10, compared: 0xfd2300

    void InsertObject(NiObject* a_object);  // callee at 0xee3de0

    void*                       objectRefMap;    // 620
    NiPointer<BSNodeReferences> nodeReferences;  // 628
    std::uint64_t               unk630;          // 630
};
static_assert(offsetof(BSStream, objectRefMap) == 0x620, "BSStream::objectRefMap offset");
static_assert(offsetof(BSStream, nodeReferences) == 0x628, "BSStream::nodeReferences offset");
static_assert(sizeof(BSStream) == 0x638, "BSStream size");
