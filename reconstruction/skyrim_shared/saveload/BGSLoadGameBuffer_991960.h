// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BGSLoadGameBuffer: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function991960, Function987430, Function9a2980, Function9a3b70, Function9ad110, Function931ab0, g_Listener991960, Listener991960, a_buffer: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class BGSLoadGameBuffer;

class Listener991960
{
public:
    void Function931ab0(BGSLoadGameBuffer* a_buffer);
};

extern Listener991960* g_Listener991960;

void Function987430();

class BGSLoadGameBuffer
{
public:
    void Function9a2980();
    void Function9a3b70();
    void Function9ad110();
    void Function991960();
};
