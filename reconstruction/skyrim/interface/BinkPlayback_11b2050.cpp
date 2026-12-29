// Source exposure: mixed (the pinned image listing; the sibling body of the inlined texture lock, by way of a merged unit; the included merged headers, labelled there: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the inlined texture lock is adapted from the merged unit unmapped/support/FreeFunction_11b32b0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// kWriteAccess, kCopyFlags, kState2, LockTile, UnlockTile, CopyFrame, access, index, columns, row, column, data, pitch, skipped, rect: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_6_o2.cpp:130 (LockTile, by way of the merged unit; CC0-1.0)
// Adapted bodies: LockTile
// 0x11b2050 BinkPlayback::Update
// CI hash: 0x11b2050 ?Update@BinkPlayback@@QEAA_N_N00@Z
#include "BinkPlayback_11b2050.h"

namespace
{
constexpr std::int32_t  kWriteAccess = 4;
constexpr std::uint32_t kCopyFlags = 0x80003;
constexpr std::uint32_t kState2 = 2;

// Maps the next texture and tells which part of the picture belongs there. Starts over after the last one.
inline bool LockTile(TileSet_11b32b0* a_set, void** a_data, std::uint32_t* a_pitch, std::uint32_t* a_x, std::uint32_t* a_y, std::uint32_t* a_width, std::uint32_t* a_height)
{
    if (a_set->current < a_set->count) {
        TextureAccess_11b32b0 access;
        if (Function100e410(&BSGraphics::g_renderer, a_set->textures[a_set->current], kWriteAccess, access)) {
            *a_data = access.data;
            *a_pitch = access.pitch;
            const std::uint32_t index = a_set->current;
            const std::uint32_t columns = (a_set->lastWidth != 0 ? 1 : 0) + a_set->fullColumns;
            const std::uint32_t row = index / columns;
            const std::uint32_t column = index - row * columns;
            *a_x = column * a_set->tileSize;
            *a_y = row * a_set->tileSize;
            *a_width = (column >= a_set->fullColumns) ? a_set->lastWidth : a_set->tileSize;
            if (row >= a_set->fullRows) {
                *a_height = a_set->lastHeight;
            } else {
                *a_height = a_set->tileSize;
            }
            ++a_set->current;
            return true;
        }
    }
    a_set->current = 0;
    return false;
}

// Ends the writing to the texture that was mapped last.
inline void UnlockTile(TileSet_11b32b0* a_set)
{
    Function100e460(&BSGraphics::g_renderer, a_set->textures[a_set->current - 1]);
}

// Decodes the frame and copies it to the textures; the result of the last copy, which is not zero for a frame that was left out.
inline std::int32_t CopyFrame(BINK* a_bink, TileSet_11b32b0* a_set)
{
    std::int32_t skipped = 1;
    BinkDoFrame(a_bink);
    void*         data;
    std::uint32_t pitch;
    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t width;
    std::uint32_t height;
    while (LockTile(a_set, &data, &pitch, &x, &y, &width, &height)) {
        skipped = BinkCopyToBufferRect(a_bink, data, pitch, a_bink->height, 0, 0, x, y, width, height, kCopyFlags);
        UnlockTile(a_set);
    }
    return skipped;
}
}

// Copies the next frame to the textures when it is due and draws them; false after the last frame or when the player has stopped.
bool BinkPlayback::Update(bool, bool a_repeat, bool a_letterBoxed)
{
    if (g_moviePlayer->Slot0D()) {
        if (!g_moviePlayer->unk31) {
            if (!BinkWait(bink)) {
                if (CopyFrame(bink, textures)) {
                    ++unk14;
                }
                BinkNextFrame(bink);
                ++frame;
            } else if (state != kState2) {
                Sleep(1);
                return true;
            }
        }
        if (!a_letterBoxed && g_clearMainTarget3336401) {
            const NiRect<float> rect = g_defaultPort20d6868;
            Function101cd00(&g_graphicsState, &rect);
        }
        g_renderTargetManager.SetRenderTarget(0, 0, 0, true);
        g_renderTargetManager.SetDepthStencilRenderTarget(Function1015790(&g_renderTargetManager), 0, 0, false);
        Function100a050(&BSGraphics::g_renderer, 0);
        if (!g_moviePlayer->Slot0B()) {
            Function1009d30(&BSGraphics::g_renderer, 0);
        }
        Function11b3400(textures);
        if (state != kState2) {
            Function1009f70(&BSGraphics::g_renderer);
        }
        if (frame < bink->frameCount || a_repeat) {
            return true;
        }
    }
    return false;
}
