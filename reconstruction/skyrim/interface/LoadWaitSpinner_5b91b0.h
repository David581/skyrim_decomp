// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LoadWaitSpinner, Function5b91b0, activeCount, BSFixedString, MenuNameTable, loadWaitSpinner, UIMessageType, IUIMessageData, g_menuNameTable, g_uiMessageQueue: GUESS(low)
// UIMessageQueue, AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString {
    const char* data;
};

struct IUIMessageData;

enum class UIMessageType : std::uint32_t {
    kHide = 3
};

struct MenuNameTable {
    std::uint64_t unk00[57];
    BSFixedString loadWaitSpinner;
};
static_assert(offsetof(MenuNameTable, loadWaitSpinner) == 0x1C8, "loadWaitSpinner offset");

class UIMessageQueue {
public:
    void AddMessage(const BSFixedString& a_menuName, UIMessageType a_type, IUIMessageData* a_data);
};

extern MenuNameTable* g_menuNameTable;
extern UIMessageQueue* g_uiMessageQueue;

class LoadWaitSpinner {
public:
    void Function5b91b0();

    std::uint64_t unk00[12];
    long activeCount;
};
static_assert(offsetof(LoadWaitSpinner, activeCount) == 0x60, "activeCount offset");
