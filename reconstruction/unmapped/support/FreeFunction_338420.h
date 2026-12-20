// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsBeingRidden: CRASHLOGGER_PDB(59818@2026.10.24)
// Ref338420, Actor338420: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Ref338420::formType, Ref338420::extraList: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, ExtraLock, ExtraLockGuard: STANDIN GUESS(low)
// ExtraDataList::Function1573e0, ExtraLock::Function0xce3250, ExtraLock::Function0xce3510, Actor338420::flags204: GUESS(low)
// unk00, unk18, unk1B, unk89, unkA0, unk208: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct ExtraLock {
public:
    // Takes the lock for reading.
    void Function0xce3250();  // 0xce3250
    // Releases the lock.
    void Function0xce3510();  // 0xce3510
};

struct ExtraDataList {
public:
    // Tests whether an extra data entry of the given type is present.
    bool Function1573e0(std::uint32_t type);  // 0x1573e0
    std::uint8_t unk00[0x18];
    ExtraLock    lock;
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "lock sits at 0x18");

// Scoped read lock that releases only when it holds a lock.
struct ExtraLockGuard {
public:
    explicit ExtraLockGuard(ExtraLock* l)
        : held(l)
    {
        held->Function0xce3250();
    }
    ~ExtraLockGuard()
    {
        if (held) {
            held->Function0xce3510();
        }
    }

private:
    ExtraLock* held;
};

struct Ref338420 {
public:
    std::uint8_t  unk00[0x1A];
    std::uint8_t  formType;
    std::uint8_t  unk1B[0x55];
    ExtraDataList extraList;
};
static_assert(offsetof(Ref338420, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Ref338420, extraList) == 0x70, "extraList sits at 0x70");

struct Actor338420 : public Ref338420 {
public:
    std::uint8_t  unk89[0x17B];
    std::uint32_t flags204;
};
static_assert(offsetof(Actor338420, flags204) == 0x204, "flags204 sits at 0x204");

// Reports 1.0 when the actor is flagged and carries the rider extra data.
bool IsBeingRidden(Ref338420* ref, void* param1, void* param2, double* result);  // compared: 0x338420
