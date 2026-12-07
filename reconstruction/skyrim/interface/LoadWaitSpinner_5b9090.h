// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UIMessageQueue, AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadWaitSpinner, Function5b9090, activeCount, InterfaceStrings, spinnerMenuSlot, g_uiMessageQueue5b9090, g_interfaceStrings5b9090, GetEventKind5b9090, UIMessageType, kShow, kHide, unk00, unk000, unk2C, GamerProfileEventLike: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InterfaceStrings {
    std::uint64_t unk000[0x39];
    std::uint64_t spinnerMenuSlot;
};
static_assert(offsetof(InterfaceStrings, spinnerMenuSlot) == 0x1C8, "string table slot for the spinner menu");

enum class UIMessageType : std::uint32_t {
    kShow = 1,
    kHide = 3,
};

class UIMessageQueue {
public:
    void AddMessage(const std::uint64_t* menuName, UIMessageType messageType, void* data);
};

extern UIMessageQueue* g_uiMessageQueue5b9090;
extern InterfaceStrings* g_interfaceStrings5b9090;

struct GamerProfileEventLike;

std::uint16_t GetEventKind5b9090(const GamerProfileEventLike* event);

class LoadWaitSpinner {
public:
    std::uint32_t Function5b9090(const GamerProfileEventLike* event);

    std::uint64_t unk00[5];
    long activeCount;
    std::uint32_t unk2C;
};
static_assert(offsetof(LoadWaitSpinner, activeCount) == 0x28, "counter offset");
