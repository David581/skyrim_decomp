// Source exposure: mixed (names and declarations from community headers; executable RTTI class names; the virtual list of the in-tree reconstruction/gamebryo/nianimation/NiTimeController.h; pinned-image observations).
// Code origin: original; the bodies are written from the listing; the declarations follow the community headers and the in-tree NiTimeController.h virtual list
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMultiTargetTransformController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiInterpController: STANDIN EXE_RTTI
// NiMultiTargetTransformController::GetInterpolatorCount, NiMultiTargetTransformController::GetInterpolatorID, NiMultiTargetTransformController::~NiMultiTargetTransformController, NiMultiTargetTransformController::GuaranteeTimeRange, NiMultiTargetTransformController::GetInterpolatorIndex, NiMultiTargetTransformController::LoadBinary, NiMultiTargetTransformController::SaveBinary, NiMultiTargetTransformController::IsEqual, NiMultiTargetTransformController::ResetTimeExtrema, NiMultiTargetTransformController::ProcessClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsEqualEntry, ProcessCloneEntry, WriteRef, GetActiveTimeRange: GUESS(low); the entry and stream slots the listings call; the shared NiInterpolator header uses the first two names at slots 0x32 and 0x33
// Slot00..Slot1B, Slot1E..Slot31: GUESS(low); placeholders so the called slots land on their offsets
// Slot00..Slot0B: GUESS(low); placeholders so WriteRef lands on slot 12
// ControlledEntry, NiStreamBuffer, CloneNode, NiStreamTransferFn, NiStream::inBuffer, NiStream::outBuffer: GUESS(low)
// NiCloningProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMultiTargetTransformController::m_entries, NiMultiTargetTransformController::m_entryPtrs, NiMultiTargetTransformController::m_count: GUESS(low)
// AllocateEntries, LoadEntry, FinishTimeExtrema, HashPointer, NiTimeControllerLoadBinary, NiTimeControllerSaveBinary, NiTimeControllerIsEqual: GUESS(low); the callees the listings call
// ?__global_delete: GUESS(low); the global sized operator delete the deleting destructor calls
// g_missingInterpolatorIndex: GUESS(low); the default index the lookup returns on a miss, bound by the unit's bind-hints.json
// NiObject, NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local copies with the time controller's members named
#pragma once

#include <cstdint>
#include <cstddef>

class NiCloningProcess;
class NiObjectNET;

// NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual list of the folder's NiTimeController.h, unnamed slots kept only to place ProcessClone at slot 0x1D
// NiObject::~NiObject, NiObject::ProcessClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::unk01..NiObject::unk1C, NiObject::refCount: GUESS(low)
class NiObject {
public:
    virtual ~NiObject();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    virtual void unk0E();
    virtual void unk0F();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
    virtual void unk14();
    virtual void unk15();
    virtual void unk16();
    virtual void unk17();
    virtual void unk18();
    virtual void unk19();
    virtual void unk1A();
    virtual void unk1B();
    virtual void unk1C();
    // NiObject::ProcessClone::a_process: GUESS(low)
    virtual void ProcessClone(NiCloningProcess& a_process);  // 1D

    std::int32_t refCount;  // 0x08
};

// NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial copy, next is a raw pointer where the community header uses NiPointer
// NiTimeController::ProcessClone, ::IsStreamable, ::IsTransformController, ::IsVertexController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::Flag, kAnimType_AppTime, kAnimType_AppInit, kAnimType_Mask, kCycleType_Loop, kCycleType_Reverse, kCycleType_Clamp, kCycleType_Mask, kActive, kPlayBackwards, kManagerControlled, kComputeScaledTime, kForceUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::flags, ::frequency, ::phase, ::loKeyTime, ::hiKeyTime, ::startTime, ::lastTime, ::weightedLastTime, ::scaledTime, ::target, ::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community padding members are left unnamed
class NiTimeController : public NiObject {
public:
    enum class Flag : std::uint16_t {
        kAnimType_AppTime = 0 << 0,
        kAnimType_AppInit = 1 << 0,
        kAnimType_Mask = 1,

        kCycleType_Loop = 0 << 1,
        kCycleType_Reverse = 1 << 1,
        kCycleType_Clamp = 2 << 1,
        kCycleType_Mask = 6,

        kActive = 1 << 3,
        kPlayBackwards = 1 << 4,
        kManagerControlled = 1 << 5,
        kComputeScaledTime = 1 << 6,
        kForceUpdate = 1 << 7
    };

    // NiTimeController::ProcessClone::a_process: GUESS(low)
    void ProcessClone(NiCloningProcess& a_process) override;  // 1D
    virtual bool IsStreamable();
    virtual bool IsTransformController();
    virtual bool IsVertexController();

    std::uint16_t     flags;             // 10
    std::uint16_t     : 16;              // 12
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    std::uint32_t     : 32;              // 34
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController flags offset");
static_assert(offsetof(NiTimeController, loKeyTime) == 0x1C, "NiTimeController loKeyTime offset");
static_assert(offsetof(NiTimeController, hiKeyTime) == 0x20, "NiTimeController hiKeyTime offset");
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController next offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiStream;
class NiStreamBuffer;
class ControlledEntry;
class NiInterpController;

// CloneNode: GUESS(low); one node of a clone table chain
struct CloneNode
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
    CloneNode* next;      // 10
};
static_assert(sizeof(CloneNode) == 0x18, "CloneNode size");

// NiCloningProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial copy holding only the clone table the compared code reads, with guessed member names
class NiCloningProcess
{
public:
    std::uint8_t unknown00[0x0C];  // 00
    std::uint32_t bucketCount;     // 0c
    std::uint8_t unknown10[0x08];  // 10
    CloneNode* endNode;            // 18
    std::uint8_t unknown20[0x08];  // 20
    CloneNode* buckets;            // 28
};
static_assert(sizeof(NiCloningProcess) == 0x30, "NiCloningProcess size");

// ControlledEntry: GUESS(low); the 0x48-byte entries the controller drives
class ControlledEntry
{
public:
    // Slot00..Slot1B, Slot1E..Slot31: GUESS(low); placeholders so the called slots land on their offsets
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    // IsEqualEntry: GUESS(low); slot 28 (0xE0), called with the entry alone
    virtual bool IsEqualEntry();
    // ProcessCloneEntry: GUESS(low); slot 29 (0xE8)
    virtual void ProcessCloneEntry(NiCloningProcess& a_cloning);
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    // GetActiveTimeRange: GUESS(low); slot 50 (0x190)
    virtual void GetActiveTimeRange(float& a_begin, float& a_end) const;
    // GuaranteeTimeRange: GUESS(low); slot 51 (0x198)
    virtual void GuaranteeTimeRange(float a_start, float a_end);

    std::uint8_t unknown08[0x8];   // 08
    const char* name;              // 10
    std::uint8_t unknown18[0x30];  // 18
};
static_assert(sizeof(ControlledEntry) == 0x48, "ControlledEntry size");

// NiStreamBuffer: GUESS(low); a stream side whose transfers are plain function pointers, not virtuals
class NiStreamBuffer;
using NiStreamTransferFn = std::int32_t (*)(NiStreamBuffer* a_self, void* a_buf, std::uint32_t a_size, std::uint32_t* a_out, std::uint32_t a_count);
class NiStreamBuffer
{
public:
    std::uint8_t unknown00[0x8];   // 00
    std::int32_t transferred;      // 08
    // readFn, writeFn: GUESS(low); the transfer functions at +0x10 and +0x18
    NiStreamTransferFn readFn;     // 10
    NiStreamTransferFn writeFn;    // 18
};
static_assert(sizeof(NiStreamBuffer) == 0x20, "NiStreamBuffer size");

// NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the buffers and WriteRef are declared
class NiStream
{
public:
    // Slot00..Slot0B: GUESS(low); placeholders so WriteRef lands on slot 12
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    // WriteRef: GUESS(low); slot 12 (0x60), called with an entry
    virtual void WriteRef(ControlledEntry* a_entry);

    std::uint8_t unknown08[0x290];  // 08
    // inBuffer, outBuffer: GUESS(low); the read side at +0x298 and the write side at +0x2A0
    NiStreamBuffer* inBuffer;   // 298
    NiStreamBuffer* outBuffer;  // 2a0
};

// AllocateEntries, LoadEntry, FinishTimeExtrema, HashPointer, NiTimeControllerLoadBinary, NiTimeControllerSaveBinary, NiTimeControllerIsEqual: GUESS(low)
ControlledEntry* LoadEntry(NiStream* a_stream);
void HashPointer(std::uint32_t* a_out, const void* a_ptr);
void NiTimeControllerLoadBinary(NiStream& a_stream);
void NiTimeControllerSaveBinary(NiStream& a_stream);
bool NiTimeControllerIsEqual(NiObject* a_object);

// g_missingInterpolatorIndex: GUESS(low)
extern std::uint16_t g_missingInterpolatorIndex;

class NiInterpController : public NiTimeController
{
public:
};
static_assert(sizeof(NiInterpController) == 0x48, "NiInterpController size");

// kManagerControlledBit: GUESS(low); the bit index of NiTimeController::Flag::kManagerControlled (1 << 5)
constexpr std::uint32_t kManagerControlledBit = 5;

// IsTimeFlagSet, IsTimeFlagSet::a_self, IsTimeFlagSet::a_bit: GUESS(low)
// Returns whether the bit of the controller's flags chosen by index is set.
inline bool IsTimeFlagSet(const NiTimeController* a_self, std::uint32_t a_bit)
{
    return ((a_self->flags >> a_bit) & 1) != 0;
}

// FinishTimeExtrema: GUESS(low); the callee ResetTimeExtrema ends with when the extrema are unset
void FinishTimeExtrema(NiInterpController* a_self);

class NiMultiTargetTransformController : public NiInterpController
{
public:
    NiMultiTargetTransformController();
    virtual std::uint16_t GetInterpolatorCount() const;  // compared: 0xf5de10
    virtual const char* GetInterpolatorID(std::uint16_t a_index = 0);  // compared: 0xf5de20
    virtual ~NiMultiTargetTransformController();  // compared: 0xf5b520 (scalar deleting destructor)
    virtual void GuaranteeTimeRange(float a_startTime, float a_endTime);  // compared: 0xf5e280
    virtual std::uint16_t GetInterpolatorIndex(const char* a_id) const;  // compared: 0xf5de40
    virtual void LoadBinary(NiStream& a_stream);  // compared: 0xf5d7a0
    virtual void SaveBinary(NiStream& a_stream);  // compared: 0xf5d860
    virtual bool IsEqual(NiObject* a_object);  // compared: 0xf5d900
    virtual void ResetTimeExtrema();  // compared: 0xf5df30
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // compared: 0xf5e350

    // AllocateEntries: GUESS(low); the callee that sizes the entry arrays
    void AllocateEntries(std::uint16_t a_count);
    // BaseLoadBinary: GUESS(low); the base-class loader the compared LoadBinary calls first
    void BaseLoadBinary(NiStream& a_stream);

    // m_entries: GUESS(low); inline entries, stride 0x48
    ControlledEntry* m_entries;  // 48
    // m_entryPtrs: GUESS(low); one pointer per entry
    ControlledEntry** m_entryPtrs;  // 50
    // m_count: GUESS(low)
    std::uint16_t m_count;  // 58
    std::uint8_t unknown5A[0x6];  // 5a
};
static_assert(sizeof(NiMultiTargetTransformController) == 0x60, "NiMultiTargetTransformController size");
