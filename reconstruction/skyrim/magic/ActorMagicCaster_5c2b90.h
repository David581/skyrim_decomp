// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorMagicCaster, ActorMagicCaster::Owner5c2b90, Owner5c2b90::Function5c2b90: STANDIN GUESS(low); the real owner is unknown, so the compared method sits on a placeholder class
// BlockPool5c2b90, gBlockPool5c2b90, gBlockPoolState5c2b90, InitBlockPool5c2b90, PooledBlock5c2b90, Free, block, unk00: GUESS(low)
// Guessed: the receiver's first member owns a pooled block and is not a vtable pointer, so the owner is not modelled as ActorMagicCaster.
#pragma once

#include <cstddef>
#include <cstdint>

class BlockPool5c2b90
{
public:
    void Free(void* block, std::uint32_t flags);
};

extern BlockPool5c2b90 gBlockPool5c2b90;
extern std::uint32_t   gBlockPoolState5c2b90;

void InitBlockPool5c2b90(BlockPool5c2b90* pool, std::uint32_t* state);

struct PooledBlock5c2b90
{
    static void operator delete(void* block)
    {
        if (gBlockPoolState5c2b90 != 2) {
            InitBlockPool5c2b90(&gBlockPool5c2b90, &gBlockPoolState5c2b90);
        }
        gBlockPool5c2b90.Free(block, 0);
    }

    std::uint8_t unk00[0x8];
};

// Holder named after the unit's file only; the compared method's real owner is unknown.
class ActorMagicCaster
{
public:
    // Placeholder for the unknown owner of the compared method.
    class Owner5c2b90
    {
    public:
        void Function5c2b90();

        PooledBlock5c2b90* block;
    };
};
