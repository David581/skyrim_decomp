// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BGSLoadGameBuffer: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function9919b0, Function935660, Function935710, Function987590, Function9a29c0, Function9a3de0, Function9ad150, Function931d60, g_listener3245338, Listener9919b0, a_buffer: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class BGSLoadGameBuffer;

class Listener9919b0
{
public:
    void Function931d60(BGSLoadGameBuffer* a_buffer);
};

extern Listener9919b0* g_listener3245338;

void Function935660();
void Function935710();

class BGSLoadGameBuffer
{
public:
    void Function987590();
    void Function9a29c0();
    void Function9a3de0();
    void Function9ad150();
    void Function9919b0();
};
