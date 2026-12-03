// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkTrackerTypeTreeNode, dumpType: CRASHLOGGER_PDB(59818@2026.10.24)
// hkOstream, operator<<: CRASHLOGGER_PDB(59818@2026.10.24)
// dumpNode (callee at 0xabb660): GUESS(low)
// kUnknownTypeText (placeholder for the text the target writes on a null node; not copied): GUESS(low)
#pragma once

class hkOstream
{
public:
    hkOstream& operator<<(const char* a_text);
};

extern const char kUnknownTypeText[];

class hkTrackerTypeTreeNode
{
public:
    hkOstream& dumpNode(hkOstream& a_stream);

    static hkOstream& dumpType(hkTrackerTypeTreeNode* a_node, hkOstream& a_stream);
};
