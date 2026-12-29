// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementMessageActivateDoor, MovementMessageDoor, MovementMessage, IPathFollowerAction: EXE_RTTI; class names and base offsets as the type information gives them, BSIntrusiveRefCounted under MovementMessage left out
// Unk_01: GUESS(low); the compared function is slot 1 of the table at 18
// Follower12175d0, Path11d8c20, Door12175d0, Point12175d0, Point12175d0::Point12175d0, Function11d8c20, GetDelay, g_origin331c458, door, path, speed, x, y, z, waits, delay, origin, a_follower, a_time, a_limit, a_flag, a_point, a_scale: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D: GUESS(low)
// unk00, unk08, unk28: GUESS(low); offsets from the image, purposes unknown
// unk10, unk18, unk30, unk38, unk0C: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// refCount: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

struct Point12175d0
{
    Point12175d0(const Point12175d0& a_point) :
        x(a_point.x),
        y(a_point.y),
        z(a_point.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
extern const Point12175d0 g_origin331c458;

class Path11d8c20
{
public:
    bool Function11d8c20(float a_time, float a_delay, bool a_flag, float* a_limit, const Point12175d0* a_point, float a_scale);  // callee at 0x11d8c20
};

// The path follower the message acts on.
struct Follower12175d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Path11d8c20*  path;   // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    float         speed;  // 40
};
static_assert(offsetof(Follower12175d0, speed) == 0x40, "speed offset");

class Door12175d0
{
public:
    virtual ~Door12175d0();    // 00
    virtual void  Slot01();    // 01
    virtual void  Slot02();    // 02
    virtual void  Slot03();    // 03
    virtual void  Slot04();    // 04
    virtual void  Slot05();    // 05
    virtual void  Slot06();    // 06
    virtual void  Slot07();    // 07
    virtual void  Slot08();    // 08
    virtual void  Slot09();    // 09
    virtual void  Slot0A();    // 0A
    virtual void  Slot0B();    // 0B
    virtual void  Slot0C();    // 0C
    virtual void  Slot0D();    // 0D
    virtual float GetDelay();  // 0E
};

class MovementMessage
{
public:
    virtual ~MovementMessage();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class MovementMessageDoor : public MovementMessage
{
public:
    Door12175d0* door;  // 10
};

class IPathFollowerAction
{
public:
    virtual ~IPathFollowerAction();                                                         // 00
    virtual bool Unk_01(Follower12175d0* a_follower, float a_time, float* a_limit) = 0;  // 01
};

class MovementMessageActivateDoor : public MovementMessageDoor, public IPathFollowerAction
{
public:
    ~MovementMessageActivateDoor() override;

    bool Unk_01(Follower12175d0* a_follower, float a_time, float* a_limit) override;
};
static_assert(sizeof(MovementMessageActivateDoor) == 0x20, "MovementMessageActivateDoor size");
