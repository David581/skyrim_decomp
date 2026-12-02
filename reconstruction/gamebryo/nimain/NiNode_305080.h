// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiObjectNET, GetController, RemoveController: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, NiRTTI, NiTimeController, Function305080, g_controllerRTTI: GUESS(low)
#pragma once

#include <cstdint>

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
public:
    static std::uint32_t Function305080(NiObjectNET* a_object);
};

extern const NiRTTI g_controllerRTTI;
