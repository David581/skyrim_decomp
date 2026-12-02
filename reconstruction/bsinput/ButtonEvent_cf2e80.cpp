// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xcf2e80 ButtonEvent::IsDown
// CI hash: 0xcf2e80 ?IsDown@ButtonEvent@@QEBA_NXZ
// Adapted bodies: none
#include "ButtonEvent_cf2e80.h"

// ButtonEvent::IsDown: CRASHLOGGER_PDB(59818@2026.10.24); returns true when fValue is nonzero
// and fHeldDownSecs is zero.
bool ButtonEvent::IsDown() const
{
    return fValue != 0.0f && fHeldDownSecs == 0.0f;
}
