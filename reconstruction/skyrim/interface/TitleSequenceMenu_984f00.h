// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TitleSequenceMenu, TitleSequenceMenu::TitleSequenceMenu, IMenu, IMenu::IMenu, IMenu::~IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformManager, LoadMovie, uiMovie, depthPriority, g_scaleformManager, g_titleSequenceMenuPath: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMenu
{
public:
    IMenu();  // external
    virtual ~IMenu();  // external

    void* pad08;
    void* uiMovie;
    std::int8_t depthPriority;
};

static_assert(offsetof(IMenu, uiMovie) == 0x10, "IMenu::uiMovie offset");
static_assert(offsetof(IMenu, depthPriority) == 0x18, "IMenu::depthPriority offset");

class BSScaleformManager
{
public:
    bool LoadMovie(
        IMenu* a_menu,
        void*& a_viewOut,
        const char* a_fileName,
        std::uint32_t a_scaleMode,
        float a_backgroundAlpha);  // external
};

extern BSScaleformManager* g_scaleformManager;
extern const char g_titleSequenceMenuPath[];

class TitleSequenceMenu : public IMenu
{
public:
    TitleSequenceMenu();  // compared: 0x984f00
};
