// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiTimeController::LoadBinary_140C6CD50, NiStream::AddLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatController, NiTimeController, NiStream, Functionf98200: GUESS(low)
#pragma once

class NiStream
{
public:
    void AddLinkID();
};

class NiTimeController
{
public:
    void LoadBinary_140C6CD50(NiStream& a_stream);
};

class NiFloatController : public NiTimeController
{
public:
    void Functionf98200(NiStream& a_stream);
};
