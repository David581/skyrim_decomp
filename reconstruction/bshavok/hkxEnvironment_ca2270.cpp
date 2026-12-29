// Source exposure: mixed (the pinned image listing; the run-time type information and the member tables of the image; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names, names from the 2013 symbol map and locations in the FNV, FO3 and FO4 siblings).
// Code origin: original reconstruction from the pinned image listing; CopyWords and the removal of an element follow bshavok/ContainerArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xca2270 hkxEnvironment::SetVariable
// Adapted bodies: CopyWords and the removal of an element, from ContainerArray in bshavok/ContainerArray.h.
#include "hkxEnvironment_ca2270.h"

// Gives a variable a value, adding the variable when there is none of that name. Without a value the variable is removed; that
// fails when there is none.
std::int32_t hkxEnvironment::SetVariable(const char* a_name, const char* a_value)
{
    const std::int32_t index = Functionca28e0(a_name);
    if (!a_value) {
        if (index == kNotFound) {
            return kFailed;
        }
        variables[index].~Variable();
        --variables._size;
        if (variables._size != index) {
            // The last variable takes the free place, as RemoveAt of ContainerArray does it; the included hkArray has no removal.
            CopyWords(reinterpret_cast<std::uint64_t*>(&variables[index]),
                reinterpret_cast<const std::uint64_t*>(&variables[variables._size]), sizeof(Variable));
        }
        return kDone;
    } else if (index != kNotFound) {
        variables[index].value = a_value;
    } else {
        Variable variable;
        variable.name = a_name;
        variable.value = a_value;
        variables.pushBackCopy(variable);
    }
    return kDone;
}
