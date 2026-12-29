// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the Fallout 4 sibling; sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioManager, BSAudioManager::KillAll, BSAudioManager::SetListenerPosition, BSAudioManager::SetListenerOrientation, BSAudioManager::ComposeMessage, frontQueue, messageQueues, activeSounds, flags, BSSoundMessage, message, id, iData, pData, spData, next, prev, SoundMessageList, SoundMessageList::AddTail: CRASHLOGGER_PDB(59818@2026.10.24)
// SOUND_MSG, SOUND_MSG::Init, SOUND_MSG::Shutdown, SOUND_MSG::Play, SOUND_MSG::PlayAfter, SOUND_MSG::FadeIn, SOUND_MSG::SetVolume, SOUND_MSG::SetFrequency, SOUND_MSG::VolumeChanged, SOUND_MSG::SetPosition, SOUND_MSG::SetStaticAttenuation, SOUND_MSG::LoadForPlayback, SOUND_MSG::KillAll, SOUND_MSG::ReleaseSound, SOUND_MSG::RegisterMovingSound, SOUND_MSG::StopMovingSoundOnTarget, SOUND_MSG::SetListenerPosition, SOUND_MSG::SetListenerFrontOrientation, SOUND_MSG::SetListenerTopOrientation, SOUND_MSG::SetOutputModel: CRASHLOGGER_PDB(59818@2026.10.24)
// SOUND_MSG::Unk22, SOUND_MSG::Unk23, SOUND_MSG::Unk32, SOUND_MSG::Unk44, SOUND_MSG::Unk45, SOUND_MSG::Unk46, SOUND_MSG::Unk47, SOUND_MSG::Unk49: GUESS(low); values the PDB's enum does not name
// BSAudioManager::PlayAfter, BSAudioManager::FadeInPlay, BSAudioManager::Functionccbcd0, BSAudioManager::SetOutputModel, BSAudioManager::SetVolume, BSAudioManager::SetFrequency, BSAudioManager::SetStaticAttenuation, BSAudioManager::Functionccc2e0, BSAudioManager::Functionccc330, BSAudioManager::Functionccc710, BSAudioManager::SetObjectToFollow, BSAudioManager::Functionccc880, BSAudioManager::Functionccc900, BSAudioManager::Functionccca00, BSAudioManager::Functioncccaa0, BSAudioManager::StopMovingSoundOnTarget, BSAudioManager::Functionccd150, BSAudioManager::NotifyVolumeChanged, BSAudioManager::FadeSoundccb9a0: GUESS(low); named after the message they send or after the BSSoundHandle method that calls them
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its base class and its world position matter here
// BSAudioManager::BuildSoundDataFromFile, BSGameSound, resourceID, priority, soundType, stateMap: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, soundID, assumeSuccess, state, kInvalidID, a_soundHandle, a_file, a_flags, a_priority: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGameSound::Unk_00, BSGameSound::~BSGameSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResourceID, ResourceID::file, ResourceID::ext, ResourceID::dir, BSGameSound::soundID, GameSoundFactory, GameSoundFactory::Create, GameSoundFactory::Unk_00, GameSoundFactory::Unk_01, GameSoundFactory::Unk_02, RegisterSoundStatecd4400, kAudioMemoryContext, g_soundCounter3273924, g_soundFactory3273938, g_soundStateLock3273950, g_audioManager3273930: GUESS(low)
// worldTranslate: GUESS(low); the translation of the community member world
// curveValue: CRASHLOGGER_PDB(59818@2026.10.24); the PDB gives twelve raw bytes, the three floats are from the listing
// ActiveSoundTable, capacity, freeCount, CountUsed: GUESS(low) STANDIN; a partial view of the table of active sounds, with only its two counters declared
// NewMessage, kFlagRunning, kStartFailedBit, kNoAudioBit, kMaxDelay, kMaxAttenuation, kThousandths, g_audioLock3273958: GUESS(low)
// a_block, a_position, a_front, a_top, a_timeout, a_type, a_target, a_number, a_payload, a_object, a_vector, a_source, a_soundID, a_delay, a_fadeTimeMS, a_mode, a_fadeFlags, a_outputModel, a_volume, a_frequency, a_attenuation, a_value, a_first, a_second, a_callback, a_node, a_extra: GUESS(low)
// SOUND_MSG::Unk5, SOUND_MSG::Unk6, SOUND_MSG::Unk7, SOUND_MSG::Unk26, SOUND_MSG::Unk30, SOUND_MSG::Unk48, BSAudioManager::Functionccb7e0, BSAudioManager::Functionccb8b0, BSAudioManager::Functionccb900, BSAudioManager::Functionccb950, BSAudioManager::Functionccc670, BSAudioManager::Functionccc830, BSAudioManager::Functionccca50: GUESS(low)
// BSAudioManager::StopAudioThread, SOUND_MSG::Unk39, unk100: GUESS(low)
// BSAudioManager::Initialize, BSAudioManager::StartAudioThread, BSAudioManager::AcquireMessage, BSAudioInit, BSAudioCallbacks, uiAudioCacheSize, uiMaxAudioCacheSize, uiMaxSizeForCachedSound, uiAudioHWThread, fMasterVolume, bUseNullImpl, bCacheSounds, SystemName, Callbacks, InitSettings, AudioCallbacks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// freeMessages, processedMessages, SoundMessageStack, size, bottomless, top: CRASHLOGGER_PDB(59818@2026.10.24)
// audioThreadID, SoundMessageStack::Push, SetCaching, GetFlag, kAudioInitContext, kMessagePoolSize, kThreadStackSize, kThreadPriority, unk00, unk08, unk10, unk24, unk30, unk38, unk174, a_init, a_bit, a_enabled, a_message, a_size, a_milliseconds: GUESS(low)
// Adapted bodies: BSSoundMessage::BSSoundMessage and AcquireMessage from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:103 and :225 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:103
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:100 resembles BSSoundMessage::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// SOUND_MSG::Unk15, SOUND_MSG::Unk43, BSAudioManager::Functionccbf80, BSAudioManager::Functionccc6c0: GUESS(low); the two messages are named by number, the two functions by address; the value of message 15 is presumably a flag
// BSAudioManager::ownerThread, BSAudioManagerThread: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "bscore/BSSpinLockGuard_ccc3d0.h"
#include "gamebryo/nimain/NiPointer.h"
#include "gamebryo/nimain/NiQuatTransform.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x90];  // 10
    NiPoint3 worldTranslate;   // A0
};
static_assert(offsetof(NiAVObject, worldTranslate) == 0xA0, "NiAVObject::worldTranslate");

// The messages this unit uses.
enum class SOUND_MSG
{
    Init = 1,
    Shutdown = 2,
    Play = 4,
    Unk5 = 5,
    Unk6 = 6,
    Unk7 = 7,
    PlayAfter = 8,
    FadeIn = 10,
    SetVolume = 13,
    SetFrequency = 14,
    Unk15 = 15,
    VolumeChanged = 16,
    SetPosition = 19,
    SetStaticAttenuation = 21,
    Unk22 = 22,
    Unk23 = 23,
    LoadForPlayback = 25,
    Unk26 = 26,
    KillAll = 27,
    ReleaseSound = 28,
    RegisterMovingSound = 29,
    Unk30 = 30,
    StopMovingSoundOnTarget = 31,
    Unk32 = 32,
    Unk39 = 39,
    SetListenerPosition = 40,
    SetListenerFrontOrientation = 41,
    SetListenerTopOrientation = 42,
    Unk43 = 43,
    Unk44 = 44,
    Unk45 = 45,
    Unk46 = 46,
    Unk47 = 47,
    Unk48 = 48,
    Unk49 = 49,
    SetOutputModel = 50
};

// One entry of the audio thread's message queues.
class BSSoundMessage
{
public:
    // Starts with every field cleared.
    BSSoundMessage() :
        message(), id(0), iData(0), pData(nullptr), next(nullptr), prev(nullptr)
    {
        curveValue.x = 0.0f;
        curveValue.y = 0.0f;
        curveValue.z = 0.0f;
    }

    BSSoundMessage(SOUND_MSG a_type, std::uint32_t a_target, std::int32_t a_number, void* a_payload,
        const NiPointer<NiAVObject>& a_object, const NiPoint3& a_vector) :
        message(a_type), id(a_target), iData(a_number), pData(a_payload), spData(a_object), next(nullptr), prev(nullptr)
    {
        curveValue.x = a_vector.x;
        curveValue.y = a_vector.y;
        curveValue.z = a_vector.z;
    }

    // Takes the storage from the game's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    SOUND_MSG             message;     // 00
    std::uint32_t         id;          // 04
    std::int32_t          iData;       // 08
    void*                 pData;       // 10
    NiPointer<NiAVObject> spData;      // 18
    NiPoint3              curveValue;     // 20
    BSSoundMessage*       next;        // 30
    BSSoundMessage*       prev;        // 38
};
static_assert(sizeof(BSSoundMessage) == 0x40, "BSSoundMessage size");

// unmapped/support/SoundMessageList_cd4e30.h has the compared AddTail, but its message is a stand-in without these members.
class SoundMessageList
{
public:
    void AddTail(BSSoundMessage* a_message);  // callee at 0xcd4e30
};

// The pool of messages.
class SoundMessageStack
{
public:
    void Push(BSSoundMessage*& a_message);  // callee at 0xcd50a0

    std::uint32_t   size;        // 00
    bool            bottomless;  // 04
    BSSoundMessage* top;         // 08
};

// The three functions the game hands to the audio system.
struct BSAudioCallbacks
{
    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};

// The settings the audio manager starts from.
struct BSAudioInit
{
    BSFixedString    SystemName;               // 00
    void*            unk08;                    // 08; handed to the audio system when it starts
    bool             bUseNullImpl;             // 10
    bool             bCacheSounds;             // 11
    std::uint32_t    uiAudioCacheSize;         // 14
    std::uint32_t    uiMaxAudioCacheSize;      // 18
    std::uint32_t    uiMaxSizeForCachedSound;  // 1C
    std::uint32_t    uiAudioHWThread;          // 20
    std::uint32_t    unk24;                    // 24
    float            fMasterVolume;            // 28
    void*            unk30;                    // 30
    BSFixedString    unk38;                    // 38
    BSAudioCallbacks Callbacks;                // 40
};
static_assert(sizeof(BSAudioInit) == 0x58, "BSAudioInit size");

// The table of active sounds.
struct ActiveSoundTable
{
    // Tells how many entries of the table are taken.
    std::uint32_t CountUsed() const { return capacity - freeCount; }

    std::uint8_t unk00[0xC];  // 00
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint8_t unk14[0x1C]; // 14
};
static_assert(sizeof(ActiveSoundTable) == 0x30, "ActiveSoundTable size");

struct BSSoundHandle
{
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    std::uint32_t soundID;  // 00
    bool assumeSuccess;     // 04
    std::uint32_t state;    // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

struct ResourceID
{
    std::uint32_t file;  // 00
    std::uint32_t ext;   // 04
    std::uint32_t dir;   // 08
};

// A sound that is loaded or playing.
class BSGameSound
{
public:
    virtual void Unk_00();   // 00
    virtual ~BSGameSound();  // 01; the later entries are not declared

    std::uint8_t unk08[0x38];  // 08
    ResourceID resourceID;     // 40
    std::uint32_t soundID;     // 4C
    std::uint32_t soundType;   // 50
    std::uint8_t unk54[0x54];  // 54
    std::uint32_t priority;    // A8
};
static_assert(offsetof(BSGameSound, resourceID) == 0x40, "BSGameSound::resourceID");
static_assert(offsetof(BSGameSound, priority) == 0xA8, "BSGameSound::priority");

class GameSoundFactory
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual BSGameSound* Create(const ResourceID& a_file);  // 03
};

// The memory context the audio code allocates under.
constexpr std::uint32_t kAudioMemoryContext = 0x2C;

extern SpinLock6437f0 g_audioLock3273958;
extern long g_soundCounter3273924;
extern GameSoundFactory* g_soundFactory3273938;
extern std::uint32_t g_soundStateLock3273950;

void RegisterSoundStatecd4400(std::uint32_t a_soundID, std::uint32_t a_flags, std::uint32_t* a_lock, void* a_stateMap);  // callee at 0xcd4400

class BSAudioManagerThread;

class BSAudioManager
{
public:
    // Creates the audio system, the message pool and the audio thread.
    void Initialize(BSAudioInit& a_init);  // compared: 0xcca900

    // Stops every sound, and can wait until none is active or a_timeout milliseconds have passed.
    void KillAll(bool a_block, std::uint32_t a_timeout);  // compared: 0xccb540

    // Creates the sound of a file, hands back its handle and asks the audio thread to load it.
    void BuildSoundDataFromFile(BSSoundHandle& a_soundHandle, const ResourceID& a_file, std::uint32_t a_flags, std::uint32_t a_priority);  // compared: 0xccb170

    // Tells the audio thread where the listener is.
    void SetListenerPosition(const NiPoint3& a_position);  // compared: 0xccce50

    // Tells the audio thread which way the listener faces and which way is up.
    void SetListenerOrientation(const NiPoint3& a_front, const NiPoint3& a_top);  // compared: 0xcccea0

    // Each sends one message about a sound, without a number or a payload.
    void Functionccb7e0(std::uint32_t a_soundID);  // compared: 0xccb7e0
    void Functionccb8b0(std::uint32_t a_soundID);  // compared: 0xccb8b0
    void Functionccb900(std::uint32_t a_soundID);  // compared: 0xccb900
    void Functionccb950(std::uint32_t a_soundID);  // compared: 0xccb950
    void Functionccc670(std::uint32_t a_soundID);  // compared: 0xccc670
    void Functionccc830(std::uint32_t a_soundID);  // compared: 0xccc830
    void Functionccca50(std::uint32_t a_soundID);  // compared: 0xccca50

    // Plays a sound after a_delay milliseconds, at most ten seconds.
    void PlayAfter(std::uint32_t a_soundID, std::uint32_t a_delay);  // compared: 0xccb830

    // Starts a sound silent and fades it in.
    void FadeInPlay(std::uint32_t a_soundID, std::uint16_t a_fadeTimeMS);  // compared: 0xccbab0

    // Sends message 49 when there is an object to send with it.
    void Functionccbcd0(std::uint32_t a_soundID, void* a_payload, std::uint16_t a_mode);  // compared: 0xccbcd0

    // Changes the output model of a sound.
    void SetOutputModel(std::uint32_t a_soundID, void* a_outputModel);  // compared: 0xccbda0

    // Changes the volume of a sound. The message carries it in thousandths.
    void SetVolume(std::uint32_t a_soundID, float a_volume);  // compared: 0xccbe00

    // Changes the playback rate of a sound. The message carries it in thousandths.
    void SetFrequency(std::uint32_t a_soundID, float a_frequency);  // compared: 0xccbf20

    // Sets the fixed attenuation of a sound, at most ten thousand.
    void SetStaticAttenuation(std::uint32_t a_soundID, std::uint16_t a_attenuation);  // compared: 0xccc280

    // Sends message 22.
    void Functionccc2e0(std::uint32_t a_soundID, std::uint16_t a_value);  // compared: 0xccc2e0

    // Sends message 23 with two values in thousandths. The second has to be positive and differ from the first.
    void Functionccc330(std::uint32_t a_soundID, float a_first, float a_second);  // compared: 0xccc330

    // Sends message 15 with a value of one byte, presumably a flag.
    void Functionccbf80(std::uint32_t a_soundID, bool a_value);  // compared: 0xccbf80

    // Sends message 43 with a callback and its value.
    void Functionccc6c0(std::uint32_t a_soundID, void* a_callback, std::int32_t a_value);  // compared: 0xccc6c0

    // Sends message 44 with a callback and its value.
    void Functionccc710(std::uint32_t a_soundID, void* a_callback, std::int32_t a_value);  // compared: 0xccc710

    // Moves a sound to a node and keeps it there while the node moves.
    void SetObjectToFollow(std::uint32_t a_soundID, NiAVObject* a_node);  // compared: 0xccc760

    // Sends message 32 for a node.
    void Functionccc880(void* a_payload, NiAVObject* a_node);  // compared: 0xccc880

    // Sends message 45.
    void Functionccc900(std::uint32_t a_soundID, std::int32_t a_value);  // compared: 0xccc900

    // Sends message 46.
    void Functionccca00(std::uint32_t a_soundID, bool a_value);  // compared: 0xccca00

    // Sends message 47.
    void Functioncccaa0(std::uint32_t a_soundID, std::int32_t a_value);  // compared: 0xcccaa0

    // Stops the sound that follows a node. The meaning of the two numbers is open.
    void StopMovingSoundOnTarget(NiAVObject* a_node, float a_value, std::uint32_t a_extra);  // compared: 0xcccaf0

    // Queues a message that has neither a node nor a point.
    void Functionccd150(SOUND_MSG a_type, std::uint32_t a_target, std::int32_t a_number, void* a_payload);  // compared: 0xccd150

    // Tells the audio thread that a volume setting changed.
    void NotifyVolumeChanged();  // compared: 0xcd0db0

    void FadeSoundccb9a0(std::uint32_t a_soundID, std::uint16_t a_mode, std::uint16_t a_fadeTimeMS, std::uint32_t a_fadeFlags);  // callee at 0xccb9a0

    // Takes a message from the pool and makes it anew in its place.
    BSSoundMessage* AcquireMessage(SOUND_MSG a_type, std::uint32_t a_target, std::int32_t a_number, void* a_payload,
                                   const NiPointer<NiAVObject>& a_object, const NiPoint3& a_vector)
    {
        BSSoundMessage* const entry = NewMessage(nullptr);
        ::new (entry) BSSoundMessage(a_type, a_target, a_number, a_payload, a_object, a_vector);
        return entry;
    }

    // Queues a message for the audio thread. Before the manager runs, only Init and Shutdown are accepted.
    // This body is not compared. It is here because its callers drop the destructor of the empty pointer they
    // pass, and the compiler can do that only when it sees that ComposeMessage leaves the pointer alone.
    // noinline: out-of-line calls to 0xccd1a0 in the pinned image
    __declspec(noinline) void ComposeMessage(SOUND_MSG a_type, std::uint32_t a_target, std::int32_t a_number, void* a_payload,
                                             const NiPointer<NiAVObject>& a_object, const NiPoint3& a_vector)
    {
        if ((flags & kFlagRunning) != 0 || a_type == SOUND_MSG::Init || a_type == SOUND_MSG::Shutdown) {
            BSSpinLockGuard guard(g_audioLock3273958);
            messageQueues[frontQueue]->AddTail(AcquireMessage(a_type, a_target, a_number, a_payload, a_object, a_vector));
        }
    }

    inline void StartAudioThread();  // its body is in the unit that calls it
    void StopAudioThread();  // compared: 0xccafe0

    BSSoundMessage* NewMessage(const BSSoundMessage* a_source);  // callee at 0xccfe00

    void SetCaching(bool a_enabled);  // callee at 0xcccfc0

    // Reads one bit of the flags.
    bool GetFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    static constexpr std::uint32_t kFlagRunning = 1;
    static constexpr std::uint32_t kStartFailedBit = 2;  // guess: the platform did not start
    static constexpr std::uint32_t kNoAudioBit = 5;      // set when the system that plays nothing was chosen at the start
    static constexpr std::uint32_t kAudioInitContext = 0x2B;
    static constexpr std::int32_t kMessagePoolSize = 256;
    static constexpr std::int32_t kThreadStackSize = 0x8000;
    static constexpr std::int32_t kThreadPriority = 2;
    static constexpr std::uint32_t kMaxDelay = 10000;
    static constexpr std::uint16_t kMaxAttenuation = 10000;
    static constexpr float kThousandths = 1000.0f;

    std::int32_t frontQueue;             // 000
    std::uint32_t unk004;                // 004
    SoundMessageList* messageQueues[2];  // 008
    SoundMessageStack* freeMessages;     // 018
    SoundMessageStack* processedMessages;  // 020
    ActiveSoundTable activeSounds;       // 028
    std::uint8_t stateMap[0x30];         // 058
    std::uint8_t unk088[0x6C];           // 088
    std::uint32_t audioThreadID;         // 0F4
    BSAudioManagerThread* ownerThread;   // 0F8
    std::uint32_t unk100;                // 100
    std::uint32_t uiAudioHWThread;       // 104
    BSAudioInit InitSettings;            // 108
    std::uint32_t uiAudioCacheSize;         // 160
    std::uint32_t uiMaxAudioCacheSize;      // 164
    std::uint32_t uiMaxSizeForCachedSound;  // 168
    std::uint32_t flags;                 // 16C
    float fMasterVolume;                 // 170
    std::uint32_t unk174;                // 174
    BSAudioCallbacks AudioCallbacks;     // 178
};
static_assert(offsetof(BSAudioManager, activeSounds) == 0x28, "BSAudioManager::activeSounds");
static_assert(offsetof(BSAudioManager, flags) == 0x16C, "BSAudioManager::flags");
static_assert(sizeof(BSAudioManager) == 0x190, "BSAudioManager size");

extern BSAudioManager* g_audioManager3273930;
