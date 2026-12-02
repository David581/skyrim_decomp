// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LoadWaitSpinner, unk60: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue, AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// Function5b9170, InterfaceStrings, loadWaitSpinner, g_uiMessageQueue, g_interfaceStrings: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InterfaceStrings {
    std::uint64_t unk000[57];
    std::uint64_t loadWaitSpinner;
};
static_assert(offsetof(InterfaceStrings, loadWaitSpinner) == 0x1C8, "loadWaitSpinner offset");

class UIMessageQueue {
public:
    void AddMessage(const std::uint64_t* menuName, std::uint32_t messageType, void* data);
};

extern UIMessageQueue* g_uiMessageQueue;
extern InterfaceStrings* g_interfaceStrings;

class LoadWaitSpinner {
public:
    void Function5b9170();

    std::uint64_t unk00[12];
    long unk60;
    std::uint32_t unk64;
};
static_assert(offsetof(LoadWaitSpinner, unk60) == 0x60, "unk60 offset");
static_assert(sizeof(LoadWaitSpinner) == 0x68, "LoadWaitSpinner size");
