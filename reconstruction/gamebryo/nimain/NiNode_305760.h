// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// TESObjectREFRSync, REFRSyncController, Remove: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectNET, GetController, RemoveController: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiTimeController, NiNode: GUESS(low); forward/minimal stand-ins for Gamebryo types
// ms_RTTI: GUESS(low); static RTTI descriptor passed to GetController
#pragma once

class NiRTTI;
class NiTimeController;

class NiObjectNET
{
public:
    NiTimeController* GetController(const NiRTTI* a_rtti) const;
    void RemoveController(NiTimeController* a_controller);
};

class NiNode
{
};

namespace TESObjectREFRSync
{
    class REFRSyncController
    {
    public:
        static bool Remove(NiObjectNET* a_object);

        static const NiRTTI ms_RTTI;
    };
}
