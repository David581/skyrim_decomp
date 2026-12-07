// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// FieldAndSelfForward2: GUESS(low) STANDIN; stand-in helper definitions
// 0x8eb970 FieldAndSelfForward2::Op8eb970
// CI hash: 0x8eb970 ?Op8eb970@FieldAndSelfForward2@@SAXPEAUSelf_Faf2_50@@@Z
// 0x8ebcb0 FieldAndSelfForward2::Op8ebcb0
// CI hash: 0x8ebcb0 ?Op8ebcb0@FieldAndSelfForward2@@SAXPEAUSelf_Faf2_50@@@Z
// 0x8ebfd0 FieldAndSelfForward2::Op8ebfd0
// CI hash: 0x8ebfd0 ?Op8ebfd0@FieldAndSelfForward2@@SAXPEAUSelf_Faf2_58@@@Z
// 0x8ec300 FieldAndSelfForward2::Op8ec300
// CI hash: 0x8ec300 ?Op8ec300@FieldAndSelfForward2@@SAXPEAUSelf_Faf2_48@@@Z
#include "FieldAndSelfForward2.h"

// Stand-in reconstructed helper.
void FieldAndSelfForward2::Op8eb970(Self_Faf2_50* self)
{
    Target_8db850(&self->field_50, self);
}

// Stand-in reconstructed helper.
void FieldAndSelfForward2::Op8ebcb0(Self_Faf2_50* self)
{
    Target_8db850(&self->field_50, self);
}

// Stand-in reconstructed helper.
void FieldAndSelfForward2::Op8ebfd0(Self_Faf2_58* self)
{
    Target_8db820(&self->field_58, self);
}

// Stand-in reconstructed helper.
void FieldAndSelfForward2::Op8ec300(Self_Faf2_48* self)
{
    Target_8db820(&self->field_48, self);
}

