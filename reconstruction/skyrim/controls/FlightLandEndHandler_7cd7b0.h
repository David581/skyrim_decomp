// Source exposure: mixed (pinned image listing; CrashLogger PDB names; through Actor_6cc950.h, CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// FlightLandEndHandler, FlightLandEndHandler::executeHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, Actor::EndDeferredKill: GUESS(low); callee names from the pack's reference table, declared by the Actor_6cc950 unit
#pragma once

#include "../../skyrim_shared/actors/Actor_6cc950.h"

class FlightLandEndHandler
{
public:
    bool executeHandler(Actor* a_actor);
};
