// Source exposure: binary-analysis
// Unlock17b620: GUESS(low) STANDIN; original owner is unknown
// Release: GUESS(low); a terminate state shows a noexcept boundary existed, not where it was or what it was called
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>
class Ref17b620 {
public:
    virtual ~Ref17b620();
    virtual void DeleteThis();
// volatile: lock and reference words are shared with other threads.
    volatile long refCount;
    // noexcept: the target's exception data has a terminate state covering this call
    void Release() noexcept {
        // Handle reference counts are shared across threads.
        long count = _InterlockedExchangeAdd(&refCount, -1) - 1;
        if (!(count & 0x3ff)) DeleteThis();
    }
};
struct Object17b620 { std::uint64_t unk00, unk08, unk10, unk18; Ref17b620 handle;
    void Release() { handle.Release(); }
};

class Unlock17b620 {
public:
    Object17b620* pointer;
    ~Unlock17b620();
};
