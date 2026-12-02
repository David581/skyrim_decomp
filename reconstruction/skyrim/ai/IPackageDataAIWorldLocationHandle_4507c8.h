// Source exposure: mixed (pinned image listing; CrashLogger PDB name hint; callee unit name).
// Code origin: original, from the pinned image listing; names as labelled below.
// VATSFaceEmotionManager, VATSFaceEmotionManager::dtor, VATSEventSinkA, VATSEventSinkB: GUESS(low)
// IPackageDataAIWorldLocationHandle: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

// File-name class, kept only so the lint finds it; the thunk at this RVA belongs to VATSFaceEmotionManager.
class IPackageDataAIWorldLocationHandle
{
};

class VATSEventSinkA
{
public:
    virtual ~VATSEventSinkA();  // 00
};
static_assert(sizeof(VATSEventSinkA) == 0x8, "VATSEventSinkA size");

class VATSEventSinkB
{
public:
    virtual ~VATSEventSinkB();  // 00
};
static_assert(sizeof(VATSEventSinkB) == 0x8, "VATSEventSinkB size");

class VATSFaceEmotionManager : public VATSEventSinkA, public VATSEventSinkB
{
public:
    VATSFaceEmotionManager();
    virtual ~VATSFaceEmotionManager();
};
static_assert(sizeof(VATSFaceEmotionManager) == 0x10, "VATSFaceEmotionManager size");
