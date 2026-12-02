// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxResourceWeakLib, CriticalSection, ResourceLock, Scope, resourceLock, lib, state: GUESS(low)
// ResourceSlot, IsResolved: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection {
    void*         debugInfo;
    std::int32_t  lockCount;
    std::int32_t  recursionCount;
    void*         owningThread;
    void*         lockSemaphore;
    std::uint64_t spinCount;
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);
}

class ResourceLock {
public:
    class Scope {
    public:
        explicit Scope(ResourceLock* target) : target_(target)
        {
            EnterCriticalSection(&target_->cs);
        }

        ~Scope()
        {
            LeaveCriticalSection(&target_->cs);
        }

    private:
        ResourceLock* target_;
    };

    CriticalSection cs;
};

class GFxResourceWeakLib {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    ResourceLock  resourceLock;
};

static_assert(offsetof(GFxResourceWeakLib, resourceLock) == 0x18, "GFxResourceWeakLib::resourceLock offset");

class ResourceSlot {
public:
    std::uint64_t         unk00;
    std::uint64_t         unk08;
    GFxResourceWeakLib*   lib;
    volatile std::int32_t state;

    bool IsResolved() const;
};

static_assert(offsetof(ResourceSlot, lib) == 0x10, "ResourceSlot::lib offset");
static_assert(offsetof(ResourceSlot, state) == 0x18, "ResourceSlot::state offset");
