// Source exposure: mixed (community declarations; run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NullCallbackFunctor, IAnimationSetCallbackFunctor, IAnimationStreamWrite: EXE_RTTI
// AnimationFileManagerSingleton, AnimationFileInfo, crc32Filename, extension, crc32Path: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in gamebryo/nianimation/AnimationFileManagerSingleton_be7170.h
// AnimationSet_be7f20: GUESS(low) STANDIN; the object that unmapped/support/Ownerbe99d0_be99d0.h builds out of line
// BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor, BSTArray: from bscore/BSTArray_ce0980.h, labelled there
// Functionbe7f20, Functionbc5160, Slot01 to Slot0A, Write, GetFileInfo, ArrayCount_be7f20, InitialReserve, ScrapArray_be7f20, ScrapStorage_be7f20, FileInfoArray_be7f20, LoadedArray_be7f20, LoadedAnimation_be7f20, Free, Clear, Add, fileInfo, files, loaded, kind, callback, unk00, unk48, unk50, unk58, isActive, flag: GUESS(low)
// a_infos, a_stream, a_flag, a_files, a_callback, a_kind, a_other, a_count, a_allocator, a_itemSize, a_value, index, total, animation, none, i, functor, T: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0980.h"

// Tells which file an animation comes from; the two sums are of its name and of its folder.
struct AnimationFileInfo
{
    // Starts as a copy of another file's three numbers.
    AnimationFileInfo(const AnimationFileInfo& a_other) :
        crc32Filename(a_other.crc32Filename),
        extension(a_other.extension),
        crc32Path(a_other.crc32Path)
    {}

    std::uint32_t crc32Filename;  // 00
    std::uint32_t extension;      // 04
    std::uint32_t crc32Path;      // 08
};
static_assert(sizeof(AnimationFileInfo) == 0xC, "AnimationFileInfo size");

const AnimationFileInfo& Functionbc5160();  // callee at 0xbc5160; guess: the file of no animation

// Writes animation files to a stream.
class IAnimationStreamWrite
{
public:
    virtual ~IAnimationStreamWrite();                       // 00
    virtual void Slot01();                                  // 01
    virtual void Slot02();                                  // 02
    virtual void Slot03();                                  // 03
    virtual void Slot04(const AnimationFileInfo& a_value);  // 04
    virtual void Slot05();                                  // 05
    virtual void Slot06(const bool& a_value);               // 06
    virtual void Slot07();                                  // 07
    virtual void Slot08();                                  // 08
    virtual void Slot09();                                  // 09
    virtual void Slot0A(const std::uint32_t& a_value);      // 0A
};

// Is told about the animations of a set.
class IAnimationSetCallbackFunctor
{
public:
    // Nothing to release.
    virtual ~IAnimationSetCallbackFunctor() {}  // 00
    virtual void Slot01();                      // 01
};

// Ignores what it is told. In the executable the class is in an unnamed namespace.
class NullCallbackFunctor : public IAnimationSetCallbackFunctor
{
public:
    void Slot01() override;  // 01; at 0xbeb630
};

// The element count of an engine array; the included BSTArrayBase lacks this growth step.
class ArrayCount_be7f20 : public BSTArrayBase
{
public:
    ArrayCount_be7f20();  // callee at 0xce0970

    bool InitialReserve(const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0
};

// The storage of a scratch array; the included BSScrapArrayAllocator cannot give it back.
class ScrapStorage_be7f20 : public BSScrapArrayAllocator
{
public:
    void Free();  // callee at 0xce11f0
};

// A scratch array.
template <class T>
class ScrapArray_be7f20 : public ScrapStorage_be7f20, public ArrayCount_be7f20
{
public:
    // Makes room for a_count elements.
    explicit ScrapArray_be7f20(std::uint32_t a_count) { InitialReserve(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), a_count, sizeof(T)); }
    ~ScrapArray_be7f20() { Clear(); }

    // Gives the storage back and forgets the elements, which need no destructor.
    void Clear()
    {
        if (_data) {
            Free();
            _size = 0;
        }
    }

    // Appends a copy; an array that cannot grow stays as it is.
    void Add(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            new (static_cast<T*>(_data) + index) T(a_value);
        }
    }
};
static_assert(sizeof(ScrapArray_be7f20<void*>) == 0x20, "ScrapArray_be7f20 size");

// The files of a set.
class FileInfoArray_be7f20 : public BSTArrayHeapAllocator, public ArrayCount_be7f20
{
public:
    explicit FileInfoArray_be7f20(const ScrapArray_be7f20<AnimationFileInfo>& a_other);  // callee at 0xbea660
    ~FileInfoArray_be7f20() { Clear(); }

    // Gives the storage back and forgets the elements, which need no destructor.
    void Clear()
    {
        if (_data) {
            Free();
            _size = 0;
        }
    }
};
static_assert(sizeof(FileInfoArray_be7f20) == 0x18, "FileInfoArray_be7f20 size");

// An animation in memory; only its first member is known here.
struct LoadedAnimation_be7f20
{
    AnimationFileInfo fileInfo;  // 00
};

// References to the animations of a set that are in memory.
class LoadedArray_be7f20 : public BSTArrayHeapAllocator, public ArrayCount_be7f20
{
public:
    explicit LoadedArray_be7f20(std::uint32_t a_count);  // callee at 0xbead90
    ~LoadedArray_be7f20();                               // callee at 0x71bff0
};
static_assert(sizeof(LoadedArray_be7f20) == 0x18, "LoadedArray_be7f20 size");

// Animations that are asked for together.
class AnimationSet_be7f20
{
public:
    AnimationSet_be7f20(std::uint32_t a_kind, const ScrapArray_be7f20<AnimationFileInfo>& a_files, const IAnimationSetCallbackFunctor* a_callback, bool a_flag) :
        unk00(0),
        files(a_files),
        loaded(a_files.size()),
        kind(a_kind),
        callback(a_callback),
        unk48(nullptr),
        unk50(nullptr),
        unk58(nullptr),
        isActive(true),
        flag(a_flag)
    {}

    // Writes the flag, the number of files and each file.
    void Write(IAnimationStreamWrite& a_stream) const
    {
        a_stream.Slot06(flag);
        const std::uint32_t total = files.size() + loaded.size();
        a_stream.Slot0A(total);
        for (std::uint32_t i = 0; i < files.size(); ++i) {
            a_stream.Slot04(static_cast<const AnimationFileInfo*>(files._data)[i]);
        }
        for (std::uint32_t i = 0; i < loaded.size(); ++i) {
            const LoadedAnimation_be7f20* const animation = static_cast<const LoadedAnimation_be7f20* const*>(loaded._data)[i];
            if (animation) {
                a_stream.Slot04(animation->fileInfo);
            } else {
                const AnimationFileInfo& none = Functionbc5160();
                a_stream.Slot04(none);
            }
        }
    }

    std::uint32_t                       unk00;     // 00
    FileInfoArray_be7f20                files;     // 08
    LoadedArray_be7f20                  loaded;    // 20
    std::uint32_t                       kind;      // 38
    const IAnimationSetCallbackFunctor* callback;  // 40
    void*                               unk48;     // 48
    void*                               unk50;     // 50
    void*                               unk58;     // 58
    bool                                isActive;  // 60
    bool                                flag;      // 61
};
static_assert(offsetof(AnimationSet_be7f20, loaded) == 0x20, "AnimationSet_be7f20::loaded offset");
static_assert(offsetof(AnimationSet_be7f20, flag) == 0x61, "AnimationSet_be7f20::flag offset");

// Finds, loads and keeps the animation files that behaviour graphs ask for.
class AnimationFileManagerSingleton
{
public:
    bool Functionbe7f20(const BSTArray<const AnimationFileInfo*>& a_infos, IAnimationStreamWrite& a_stream, bool a_flag);  // compared: 0xbe7f20
};
