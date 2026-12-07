// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d5420 CopyDefaultScriptValue
// Adapted bodies: none
#include "SkyrimVM_9d5420.h"

void CopyDefaultScriptValue(const void*, const void*, const void*, ScriptValue* a_result)
{
    static const ScriptValue emptyValue = [] { return ScriptValue(); }();
    *a_result = emptyValue;
}
