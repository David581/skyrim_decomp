// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiStream, AddLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBound, Functionfcd6b0: GUESS(low)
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

class BSMultiBound
{
public:
    static void Functionfcd6b0(Leafedc790* a_leaf, NiStream& a_stream);
};
