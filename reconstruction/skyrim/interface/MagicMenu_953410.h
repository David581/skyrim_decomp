// Source exposure: mixed (pinned image listing; CrashLogger PDB names; PlayerCamera unit declarations; private decompiler hint for signatures).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the PlayerCamera unit.
// MagicMenu, MagicMenu::Function953410: GUESS(low)
// PlayerCamera, PlayerCamera::Function8f99e0: GUESS(low)
// UIMessageQueue, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// playerCameraInstance, uiMessageQueueInstance, uiRecordInstance, UIRecord, unk00, unkF0, AddMessage parameters a_data, a_type, a_flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCamera {
public:
    void Function8f99e0();
};

class UIMessageQueue {
public:
    void AddMessage(void* a_data, std::uint32_t a_type, std::uint32_t a_flags);
};

struct UIRecord {
    std::uint8_t unk00[0xF0];
    std::uint64_t unkF0;
};
static_assert(offsetof(UIRecord, unkF0) == 0xF0, "UI record field offset");

extern PlayerCamera* playerCameraInstance;
extern UIMessageQueue* uiMessageQueueInstance;
extern UIRecord* uiRecordInstance;

class MagicMenu {
public:
    static void Function953410();
};
