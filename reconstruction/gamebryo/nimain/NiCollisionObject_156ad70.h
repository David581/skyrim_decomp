// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiStream, AddLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCollisionObject, Function156ad70: GUESS(low)
// Leafedc790, Invoke: GUESS(low) STANDIN
#pragma once

class Leafedc790
{
public:
    void Invoke();
};

class NiStream
{
public:
    void AddLinkID();
};

class NiCollisionObject
{
public:
    static void Function156ad70(Leafedc790* a_leaf, NiStream& a_stream);
};
