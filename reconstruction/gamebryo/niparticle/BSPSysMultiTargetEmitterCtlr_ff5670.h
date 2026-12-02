// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPSysMultiTargetEmitterCtlr, BSPSysMultiTargetEmitterCtlr::BSPSysMultiTargetEmitterCtlr: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysMultiTargetEmitterCtlrBase, unk08, unk90, unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSPSysMultiTargetEmitterCtlrBase {
public:
    BSPSysMultiTargetEmitterCtlrBase();
    virtual ~BSPSysMultiTargetEmitterCtlrBase();

    std::uint64_t unk08[17];
};

static_assert(sizeof(BSPSysMultiTargetEmitterCtlrBase) == 0x90,
              "BSPSysMultiTargetEmitterCtlrBase size");

class BSPSysMultiTargetEmitterCtlr : public BSPSysMultiTargetEmitterCtlrBase {
public:
    BSPSysMultiTargetEmitterCtlr();

    void* unk90;
    std::uint16_t unk98;
};

static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, unk90) == 0x90,
              "BSPSysMultiTargetEmitterCtlr::unk90 offset");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, unk98) == 0x98,
              "BSPSysMultiTargetEmitterCtlr::unk98 offset");
