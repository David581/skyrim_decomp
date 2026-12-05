// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AnimationStreamLoadGame, IAnimationStreamRead, BSAnimationGraphManager: EXE_RTTI
// BSAnimationGraphManager::BSAnimationGraphManager, BSAnimationGraphManager::~BSAnimationGraphManager: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationStreamLoadGame::LoadGraphManager, IAnimationStreamRead::ReadFlag, IAnimationStreamRead::Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, BSAnimationGraphManager::Restore, BSAnimationGraphManager::gap00, BSTSmartPointer, BSTSmartPointer::held, manager, present, scratch: GUESS(low)
#pragma once

#include <cstdint>

class IAnimationStreamRead
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    // 07
    virtual void ReadFlag(bool* value);
};

class BSAnimationGraphManager
{
public:
    BSAnimationGraphManager();
    ~BSAnimationGraphManager();

    // Reads the manager's saved state from the stream (out of line in the image).
    void Restore(IAnimationStreamRead* stream);

    std::uint8_t gap00[0xB8];
};

template <class T>
class BSTSmartPointer
{
public:
    T* held;
};

class AnimationStreamLoadGame : public IAnimationStreamRead
{
public:
    // The CrashLogger name is an address placeholder (sub_...), so the method carries a descriptive guess.
    bool LoadGraphManager(BSTSmartPointer<BSAnimationGraphManager>& manager);
};
