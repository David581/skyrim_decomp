// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Explosion, Explosion::GetObstacle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSOrderedNode, Explosion::Function1570750, Function15707f0: GUESS(low)
#pragma once

class BSOrderedNode
{
};

class Explosion
{
public:
    void GetObstacle();                    // 0xee2680
    void Function1570750();                // 0x1570750
};

// Function15707f0: GUESS(low); callee at 0x15707f0
void Function15707f0(Explosion* a_this);
