// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMusicManager, BSTEventSink, BSMusicEvent, BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI
// BSIMusicType, BSMusicManager::musicQueue, BSMusicManager::current, BSMusicManager::unk30, BSMusicManager::ProcessEvent, BSEventNotifyControl, BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MusicTypeArray, MusicTypeArray::Release, MusicTypeArray::Clear, ArrayStorage, ArrayCount, entries, room, count, unk0C, unk04, liveInstance, unk34: GUESS(low)
// BSTSDMTraits::Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kContinue, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BSIMusicType;
struct BSMusicEvent;

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    virtual BSEventNotifyControl ProcessEvent(const Event* incoming, BSTEventSource<Event>* sender) = 0;
};

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc>
struct BSTSDMTraits
{
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase : Traits, Traits::Allocator
{
};

// The manager registers itself in a static pointer that its singleton base clears on destruction.
template <class T, template <class> class Alloc>
struct BSTSingletonSDM : BSTSingletonSDMBase<BSTSDMTraits<T, Alloc<T>>>
{
    ~BSTSingletonSDM() { liveInstance = nullptr; }

    static T* liveInstance;
};

// The allocator half of the queue; its routines are out of line in the image.
struct ArrayStorage
{
    ~ArrayStorage();  // callee at 0xce0f30
    void Release();   // callee at 0xce0ed0

    BSIMusicType** entries;
    std::uint32_t room;
    std::uint32_t unk0C;
};

struct ArrayCount
{
    ~ArrayCount();  // callee at 0xce0ca0

    std::uint32_t count;
    std::uint32_t unk04;
};

struct MusicTypeArray : ArrayStorage, ArrayCount
{
    ~MusicTypeArray() { Clear(); }

    void Clear()
    {
        if (entries) {
            Release();
            count = 0;
        }
    }
};
static_assert(0x18 == sizeof(MusicTypeArray), "pointer, room and count");

class BSMusicManager : public BSTSingletonSDM<BSMusicManager, BSTSingletonSDMOpStaticBuffer>, public BSTEventSink<BSMusicEvent>
{
public:
    ~BSMusicManager() override;
    BSEventNotifyControl ProcessEvent(const BSMusicEvent* incoming, BSTEventSource<BSMusicEvent>* sender) override;

    // 10
    MusicTypeArray musicQueue;
    // 28
    BSIMusicType* current;
    // 30
    std::uint32_t unk30;
    // 34
    std::uint32_t unk34;
};
static_assert(0x38 == sizeof(BSMusicManager), "manager footprint");
static_assert(0x10 == offsetof(BSMusicManager, musicQueue), "queue offset");
