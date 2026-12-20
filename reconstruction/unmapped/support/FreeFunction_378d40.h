// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ShowMenu: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::ShowMenu
// BSFixedString, UIMessageQueue, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// ParseParameters378d40, g_uiMessageQueue378d40, data: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString378d40
{
    explicit BSFixedString378d40(const char* str);
    ~BSFixedString378d40();

    const char* data;
};
static_assert(sizeof(BSFixedString378d40) == 0x8, "BSFixedString378d40 has size 0x8");

struct UIMessageQueue378d40
{
    void AddMessage(const BSFixedString378d40& menuName, std::uint32_t msgType, void* msgData);
};

extern UIMessageQueue378d40* g_uiMessageQueue378d40;

bool ParseParameters378d40(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses a menu name and enqueues an open-menu UI message.
bool ShowMenu(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x378d40
