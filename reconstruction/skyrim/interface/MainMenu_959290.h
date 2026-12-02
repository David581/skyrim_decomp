// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// MainMenu, Function959290: GUESS(low) STANDIN; provisional owner and member name
// Main, Function65b480: GUESS(low) STANDIN; matches reconstruction/bsmain/Main_65b480.h
// Service959290, GetService959290, Target959290, mainSingleton959290, targetSingleton959290: GUESS(low) STANDIN; provisional stand-in declarations
#pragma once

class Service959290
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual bool CheckReady();
};

class Main
{
public:
    void Function65b480(bool load);
};

class Target959290
{
public:
    void Finish();
};

extern Main* mainSingleton959290;
extern Target959290* targetSingleton959290;
Service959290* GetService959290();

class MainMenu
{
public:
    void Function959290();
};
