// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc652d0 hkDataObjectNative::sub_140B89230
// CI hash: 0xc652d0 ?sub_140B89230@hkDataObjectNative@@QEAAX_K@Z
// Adapted bodies: none
#include "hkDataObjectNative_c652d0.h"

// Builds a scope object from the field at offset 0x10 of this object and a_value,
// then calls the Unkab01f0 sub-object of that scope.
void hkDataObjectNative::sub_140B89230(std::uint64_t a_value)
{
    hkDataObjectNativeScope scope(&unk10, a_value);
    scope.unk00Obj.Functionab01f0();
}
