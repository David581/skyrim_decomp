// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// CopyDefaultScriptValue, ScriptValue, type, payload: GUESS(low)
// SkyrimVM (filename only): EXE_RTTI
#pragma once

#include <cstdint>

struct ScriptValue
{
    ScriptValue() noexcept { type = 0; payload = 0; }
    ~ScriptValue() noexcept;
    ScriptValue& operator=(const ScriptValue& a_other);

    std::uintptr_t type;     // 00
    std::uintptr_t payload;  // 08
};

void CopyDefaultScriptValue(const void*, const void*, const void*, ScriptValue* a_result);

// The batch filename names SkyrimVM. The function itself has a different owner.
class SkyrimVM
{
};
