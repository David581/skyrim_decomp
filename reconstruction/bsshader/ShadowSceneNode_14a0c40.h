// Source exposure: mixed (the pinned image listing; the string literals of the image).
// Code origin: original; the layout and the text come from the listing and the literals it references
// ScriptStack_Dump, ScriptStackView, ScriptVariableView, FormatText, AppendText, DumpSink, the name tables: GUESS(low); the function is the half of a script stack dump the CrashLogger map calls ShadowSceneNode::AddLight_1 and AddLight_2
#pragma once

#include <cstddef>
#include <cstdint>

class ShadowSceneNode_14a0c40
{
};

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
