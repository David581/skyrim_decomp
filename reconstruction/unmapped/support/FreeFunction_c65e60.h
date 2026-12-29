// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionc65e60, Callee_c65ec0, BuiltinTypes_c65e60, g_builtinTypes_c65e60, Slot00, Slot01, Slot02, GetFirst, GetSecond, a_object, a_first, a_second: GUESS(low) STANDIN; the names of the class and of what it hands out are unknown
#pragma once

// The merged TypeRegistryProvider in bshavok/hkPackfileWriter_c59040.h, for the object at the same address, gives slots 3
// and 4 no result.
class BuiltinTypes_c65e60
{
public:
    virtual void  Slot00();     // 00
    virtual void  Slot01();     // 01
    virtual void  Slot02();     // 02
    virtual void* GetFirst();   // 03
    virtual void* GetSecond();  // 04
};

extern BuiltinTypes_c65e60* g_builtinTypes_c65e60;  // external: 0x3260f70

void* Callee_c65ec0(void* a_object, void* a_second, void* a_first);  // callee at 0xc65ec0, declared only

void* Functionc65e60(void* a_object);  // compared: 0xc65e60
