// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1620b70 UI_tag::Function1620b70
// CI hash: 0x1620b70 ?Function1620b70@UI_tag@@QEAAXXZ
// Adapted bodies: none
#include "UI_tag_1620b70.h"

// Owner kept as UI_tag (the file's class): the listing stores no vtable and the callee
// classes are not known, so no other owner can be shown from the evidence.
// Calls the first subobject's slot 2, then tail-calls the second subobject's slot 2.
void UI_tag::Function1620b70()
{
    subobject58->Slot10();
    subobject60->Slot10();
}
