// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, EnableAI: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::boolBits, Actor::currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the members the body reads
// AIProcess, Function722110, Function38, Vec4, gScale, gDir, Vec3: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Vec4
{
    float x, y, z, w;
};

class MovementTarget
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Function38(Vec4* a_vec);
};

class AIProcess
{
public:
    MovementTarget* Function722110();
};

extern float gScale;
struct Vec3
{
    float x, y, z;
};
extern Vec3 gDir;

class Actor
{
public:
    void EnableAI(bool a_enable);  // compared: 0x688fb0

    std::uint8_t pad00[0xE8];
    std::uint32_t boolBits;
    std::uint8_t padEC[0xF8 - 0xEC];
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "boolBits");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess");
