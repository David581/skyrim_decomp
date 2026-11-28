// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the declarations come from ShadowSceneNode_Pool.h
// ShadowSceneNode_R5Queue: GUESS(low); the unit name only, the classes live in ShadowSceneNode_Pool.h
// BSScrapArrayAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// ScrapArray: GUESS(low); an array on the scrap heap, standing in for the engine's template
#pragma once

class ShadowSceneNode_R5Queue
{
};

#include "ShadowSceneNode_Pool.h"

struct ScrapHeap;

class BSScrapArrayAllocator
{
public:
    void Deallocate();

    ScrapHeap* allocator;  // 00
    void* buffer;  // 08
    std::uint32_t capacity;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

template <class T, class A>
class ScrapArray : public A, public BSTArrayBase
{
public:
    ~ScrapArray()
    {
        if (A::buffer) {
            A::Deallocate();
            this->iSize = 0;
        }
    }
};

// ShadowSceneNode_SetShadowCasterLightArrayEntry: CRASHLOGGER_PDB(59818@2026.10.24)
void ShadowSceneNode_SetShadowCasterLightArrayEntry(ShadowSceneNode* a_node, BSShadowLight* a_light, std::uint32_t a_start, std::uint32_t a_count);

// ShadowSceneNode_AddLight_1: CRASHLOGGER_PDB(59818@2026.10.24); the name only, the body writes a text description of a light record
// LightDescView, LightDescSink, LightColorView, FormatText, AppendText, g_lightTypeNames, g_lightModeNames, g_lightFilterNames: GUESS(low)
struct LightDescSink;

struct LightColorView
{
    void ToText(char* a_out, std::uint32_t a_size, bool a_first, bool a_second);
};

struct LightDescView
{
    std::uint8_t pad00[0x50];
    std::uint32_t countA;  // 50
    std::uint32_t pad54;
    std::uint32_t countB;  // 58
    std::uint8_t pad5C[0x0C];
    std::int32_t type;  // 68
    std::int32_t mode;  // 6C
    LightColorView color;  // 70
    std::uint8_t pad71[0x0F];
    std::uint32_t count80;  // 80
    std::int32_t filter;  // 84
    std::uint8_t pad88[0x08];
    void* owner;  // 90
};
static_assert(offsetof(LightDescView, color) == 0x70, "LightDescView color");
static_assert(offsetof(LightDescView, owner) == 0x90, "LightDescView owner");

int FormatText(char* a_buffer, std::uint32_t a_size, const char* a_format, ...);
void AppendText(LightDescSink* a_out, const char* a_text, std::uint32_t a_flags);
extern const char* g_lightTypeNames[10];
extern const char* g_lightModeNames[4];
extern const char* g_lightFilterNames[4];

void ShadowSceneNode_AddLight_1(const LightDescView* a_light, LightDescSink* a_out);
