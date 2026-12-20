// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// HideMenu: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::HideMenu
// BSFixedString378de0, UIMessageQueue378de0: STANDIN GUESS(low)
// AddMessage, ParseParameters378de0, g_uiMessageQueue378de0, data: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString378de0
{
    explicit BSFixedString378de0(const char* str);
    ~BSFixedString378de0();

    const char* data;
};
static_assert(sizeof(BSFixedString378de0) == 0x8, "BSFixedString378de0 has size 0x8");

struct UIMessageQueue378de0
{
    void AddMessage(const BSFixedString378de0& menuName, std::uint32_t msgType, void* msgData);
};

extern UIMessageQueue378de0* g_uiMessageQueue378de0;

bool ParseParameters378de0(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses a menu name and enqueues a close-menu UI message.
bool HideMenu(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x378de0
