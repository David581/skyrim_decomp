// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkStackTracer, hkStackTracer::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// g_hkStackTracerInstance, sub_140AB33C0: GUESS(low); global object and callee, named by their addresses
// ~hkStackTracer, unk08, unk10: GUESS(low); destructor slot and unknown fields named by their offsets
#pragma once

#include <cstdint>

extern std::uint64_t g_hkStackTracerInstance;
void sub_140AB33C0(void* a_obj);

class hkStackTracer
{
public:
    hkStackTracer();
    virtual ~hkStackTracer();

    std::uint32_t unk08;  // offset 0x08
    void*         unk10;  // offset 0x10
};
