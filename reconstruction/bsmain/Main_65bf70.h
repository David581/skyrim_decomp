// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Main: EXE_RTTI
// Function65bf70, System3211948, SystemB, SystemC, SystemD, Update, g_system3211948, g_systemB, g_systemC, g_systemD: GUESS(low)
#pragma once

class System3211948
{
public:
    void Update(float a_delta);
};

class SystemB
{
public:
    void Update(float a_delta);
};

class SystemC
{
public:
    void Update(float a_delta);
};

class SystemD
{
public:
    void Update(float a_delta);
};

extern System3211948* g_system3211948;
extern SystemB* g_systemB;
extern SystemC* g_systemC;
extern SystemD* g_systemD;

class Main
{
public:
    void Function65bf70(float a_delta);
};
