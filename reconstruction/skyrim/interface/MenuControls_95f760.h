// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MenuControls, ScreenshotHandler, screenshotHandler, multiScreenshotQueued, ConsumeMultiScreenshotQueued: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScreenshotHandler {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint8_t unk10;
    bool multiScreenshotQueued;
};
static_assert(offsetof(ScreenshotHandler, multiScreenshotQueued) == 0x11, "ScreenshotHandler::multiScreenshotQueued offset");

class MenuControls {
public:
    bool ConsumeMultiScreenshotQueued();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    ScreenshotHandler* screenshotHandler;
};
static_assert(offsetof(MenuControls, screenshotHandler) == 0x78, "MenuControls::screenshotHandler offset");
