// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSHavokGeometryAttach, Function1f6c60: GUESS(low)
// BGSHavokGeometryAttach::DetachPolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// s_callback: GUESS(low)
#pragma once

class BGSHavokGeometryAttach
{
public:
    class DetachPolicy
    {
    public:
        virtual ~DetachPolicy() {}  // 00
    };

    static void (*s_callback)(DetachPolicy*);

    void Function1f6c60();
};
