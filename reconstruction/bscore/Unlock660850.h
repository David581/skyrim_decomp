// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x17bca0 (bscore/Unlock17bca0): source copied, names replaced by placeholders.
// Unlock660850: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

class Ref660850 {
public:
    virtual ~Ref660850();
    virtual void DeleteThis();
// volatile: lock and reference words are shared with other threads.
    volatile long refCount;
    void Release() {
        // Handle reference counts are shared across threads.
        long count = _InterlockedExchangeAdd(&refCount, -1) - 1;
        if (!(count & 0x3ff)) DeleteThis();
    }
};

struct Object660850 { std::uint64_t unk00, unk08, unk10, unk18; Ref660850 handle;
    void Release() { handle.Release(); }
};

class Unlock660850 {
public:
    Object660850* pointer;
    ~Unlock660850();
};
