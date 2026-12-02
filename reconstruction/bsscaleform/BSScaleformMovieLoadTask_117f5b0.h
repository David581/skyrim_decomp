// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformMovieLoadTask, Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformManager, LoadMovie, IMenu, GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// menu, viewOut, fileName, scaleMode, backGroundAlpha, g_scaleformManager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMenu;
class GFxMovieView;

class BSScaleformManager {
public:
    bool LoadMovie(IMenu* menu, GFxMovieView** viewOut, const char* fileName, std::uint32_t scaleMode, float backGroundAlpha);
};

extern BSScaleformManager* g_scaleformManager;

class BSScaleformMovieLoadTask {
public:
    void Func2();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    IMenu* menu;
    GFxMovieView** viewOut;
    const char* fileName;
    std::uint32_t scaleMode;
    float backGroundAlpha;
};

static_assert(offsetof(BSScaleformMovieLoadTask, menu) == 0x18, "menu offset mismatch");
static_assert(offsetof(BSScaleformMovieLoadTask, viewOut) == 0x20, "viewOut offset mismatch");
static_assert(offsetof(BSScaleformMovieLoadTask, fileName) == 0x28, "fileName offset mismatch");
static_assert(offsetof(BSScaleformMovieLoadTask, scaleMode) == 0x30, "scaleMode offset mismatch");
static_assert(offsetof(BSScaleformMovieLoadTask, backGroundAlpha) == 0x34, "backGroundAlpha offset mismatch");
static_assert(sizeof(BSScaleformMovieLoadTask) == 0x38, "BSScaleformMovieLoadTask size mismatch");
