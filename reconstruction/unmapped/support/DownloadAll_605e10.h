// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included header, named there).
// Code origin: original reconstruction from the pinned image listing, in the form of the merged ShowModsNotMounted_95dd00 (reconstruction/unmapped/support/FreeFunction_95da80.cpp).
// SPDX-License-Identifier: CC0-1.0
// DownloadAll, DownloadAll::uiCallback: EXE_RTTI
// DownloadAll::ShowMessageBox, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, messageBox, Slot01, Listener_605e10: GUESS(low); the callback's function at 0x607170 clears the box of the same object and tells the object at 40
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_95da80.h"

struct Listener_605e10;

// The download of all add-ons, with the message box that reports on it. Partial view.
class DownloadAll
{
public:
    // Hears of the message box.
    struct uiCallback : public MessageCallback_5b5470
    {
        ~uiCallback() override;            // 00, callee at 0x6072c0
        virtual void Slot01(std::uint8_t);  // 01, callee at 0x607170
    };

    // Puts up a message box without text or buttons, unless one is up.
    void ShowMessageBox();  // compared: 0x605e10

    std::uint64_t          unk00;       // 00
    std::uint64_t          unk08;       // 08
    std::uint64_t          unk10;       // 10
    std::uint64_t          unk18;       // 18
    std::uint64_t          unk20;       // 20
    std::uint64_t          unk28;       // 28
    std::uint64_t          unk30;       // 30
    std::uint64_t          unk38;       // 38
    Listener_605e10*       unk40;       // 40
    std::uint64_t          unk48;       // 48
    std::uint64_t          unk50;       // 50
    std::uint64_t          unk58;       // 58
    std::uint64_t          unk60;       // 60
    std::uint64_t          unk68;       // 68
    std::uint64_t          unk70;       // 70
    std::uint64_t          unk78;       // 78
    std::uint64_t          unk80;       // 80
    MessageBoxData_5b5470* messageBox;  // 88
};
static_assert(offsetof(DownloadAll, unk40) == 0x40, "DownloadAll::unk40 offset");
static_assert(offsetof(DownloadAll, messageBox) == 0x88, "DownloadAll::messageBox offset");
