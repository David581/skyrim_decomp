// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::HeapPT::HeapRoot: STANDIN GUESS(low)
// Scaleform::HeapPT::HeapRoot::GetSysAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapRoot::unk00, HeapRoot::lock, HeapRoot::sysAllocs, CriticalSection_117d590, LockGuard_117d590, LockGuard_117d590::held, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_117d590
{
    std::uint8_t unk00[0x28];
};

// The two system calls that take and release a critical section (imported).
extern "C" __declspec(dllimport)
void __stdcall EnterCriticalSection(CriticalSection_117d590* lpCriticalSection);
extern "C" __declspec(dllimport)
void __stdcall LeaveCriticalSection(CriticalSection_117d590* lpCriticalSection);

// Holds a critical section for the lifetime of the object.
struct LockGuard_117d590
{
    explicit LockGuard_117d590(CriticalSection_117d590* section) : held(section) { EnterCriticalSection(held); }
    ~LockGuard_117d590() { LeaveCriticalSection(held); }

    CriticalSection_117d590* held;
};

namespace Scaleform {
namespace HeapPT {

class HeapRoot
{
public:
    // Returns the one-based entry of the system allocator table under the lock; zero yields the root itself.
    void* GetSysAlloc(std::size_t index);  // compared: 0x117d590

    std::uint8_t            unk00[0x888];
    CriticalSection_117d590 lock;
    void**                  sysAllocs;
};
static_assert(offsetof(HeapRoot, lock) == 0x888, "lock sits at 0x888");
static_assert(offsetof(HeapRoot, sysAllocs) == 0x8B0, "sysAllocs sits at 0x8B0");

}  // namespace HeapPT
}  // namespace Scaleform
