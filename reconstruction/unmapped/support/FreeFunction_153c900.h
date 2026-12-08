// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original, from the pinned image listing.
// GetImageSpaceRenderTarget_TAAMASK_SSRMASK_SWAP: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceRoot, ImageSpaceSettings, settings, flag10, g_imageSpaceRoot, g_imageSpaceFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// unk00: GUESS(low); unknown bytes before the flag, named by offset
// flag10: GUESS(low); nonzero enables the inverted-bit result
struct ImageSpaceSettings
{
    std::uint8_t unk00[0x10];
    std::uint8_t flag10;  // 10
};
static_assert(offsetof(ImageSpaceSettings, flag10) == 0x10, "ImageSpaceSettings::flag10 offset");

// unk00: GUESS(low); unknown bytes before the settings pointer, named by offset
// settings: GUESS(low); pointer at offset 0x1C0
struct ImageSpaceRoot
{
    std::uint8_t        unk00[0x1C0];
    ImageSpaceSettings* settings;  // 1C0
};
static_assert(offsetof(ImageSpaceRoot, settings) == 0x1C0, "ImageSpaceRoot::settings offset");

// g_imageSpaceRoot: GUESS(low); global root pointer
extern ImageSpaceRoot* g_imageSpaceRoot;
// g_imageSpaceFlags: GUESS(low); global flag word
extern std::uint32_t g_imageSpaceFlags;

std::uint32_t GetImageSpaceRenderTarget_TAAMASK_SSRMASK_SWAP();
