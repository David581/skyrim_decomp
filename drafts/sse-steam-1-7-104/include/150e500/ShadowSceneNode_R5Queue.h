// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// Code origin: original; the declarations come from ShadowSceneNode_Pool.h
// ShadowSceneNode_R5Queue: GUESS(low); the unit name only, the classes live in ShadowSceneNode_Pool.h
// BSScrapArrayAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// ScrapArray: GUESS(low); an array on the scrap heap, standing in for the engine's template
#pragma once

class ShadowSceneNode_R5Queue
{
};

#include <cstddef>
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

// ScriptStack_Dump: CRASHLOGGER_PDB(59818@2026.10.24); the address map names the function ShadowSceneNode::AddLight_1, the body dumps a script stack
// ScriptStackView, ScriptVariableView, DumpSink, FormatText, AppendText, the name tables: GUESS(low)
struct DumpSink;

struct ScriptVariableView
{
    void ToText(char* a_out, std::uint32_t a_size, bool a_first, bool a_second) const;
};

struct ScriptStackView
{
    std::uint8_t pad00[0x50];
    std::uint32_t pageCount;  // 50
    std::uint32_t pad54;
    std::uint32_t frameCount;  // 58
    std::uint8_t pad5C[0x0C];
    std::int32_t state;  // 68
    std::int32_t freezeState;  // 6C
    ScriptVariableView returnRegister;  // 70
    std::uint8_t pad71[0x0F];
    std::uint32_t id;  // 80
    std::int32_t type;  // 84
    std::uint8_t pad88[0x08];
    void* callback;  // 90
};
static_assert(offsetof(ScriptStackView, returnRegister) == 0x70, "ScriptStackView returnRegister");
static_assert(offsetof(ScriptStackView, callback) == 0x90, "ScriptStackView callback");

int FormatText(char* a_buffer, std::uint32_t a_size, const char* a_format, ...);
void AppendText(DumpSink* a_out, const char* a_text, std::uint32_t a_flags);
extern const char* g_stackStateNames[10];
extern const char* g_freezeStateNames[4];
extern const char* g_stackTypeNames[4];

void ScriptStack_Dump(const ScriptStackView* a_stack, DumpSink* a_out);
