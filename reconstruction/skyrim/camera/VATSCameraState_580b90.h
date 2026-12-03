// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// VATSCameraState, MenuManager, MenuManager::IsMenuOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// IsNamedMenuClosed, MenuNameView, g_menuManager, g_menuStateObject, MenuStateObject, menuName, unk00..unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Two-word name value (pointer and length), a stand-in for a string view.
struct MenuNameView
{
    const char* data;  // 00
    std::size_t size;  // 08
};
static_assert(sizeof(MenuNameView) == 0x10, "MenuNameView size");

class MenuManager
{
public:
    bool IsMenuOpen(const MenuNameView& a_menuName);
};

// Layout known only from this function's accesses: unk00..unk88 are unknown fields named by their offsets.
struct MenuStateObject
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    MenuNameView menuName;  // 90
};
static_assert(offsetof(MenuStateObject, menuName) == 0x90, "MenuStateObject::menuName offset");

extern MenuManager* g_menuManager;
extern MenuStateObject* g_menuStateObject;

class VATSCameraState
{
public:
    static bool IsNamedMenuClosed();
};
