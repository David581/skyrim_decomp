// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1301110 bnet::_impl::JsonBuilder::Push
// Adapted bodies: none
#include "FreeFunction_1301110.h"

// Prepares the builder and appends the string value's C-string payload.
void bnet::_impl::JsonBuilder::Push(const String& value)
{
    PrepareJsonValue1301110(this);
    const char* text = (value.inlineMarker == value.data) ? value.inlineBuf : value.data;
    AppendJsonString1301110(this, text);
}
