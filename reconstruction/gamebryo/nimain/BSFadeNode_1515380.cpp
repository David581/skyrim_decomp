// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1515380 BSShaderUtil::EnableBloodDecalGeometry
// CI hash: 0x1515380 ?EnableBloodDecalGeometry@BSShaderUtil@@SAXPEAVNiAVObject@@_N@Z
// Adapted bodies: none
#include "BSFadeNode_1515380.h"

// Owned by BSShaderUtil rather than BSFadeNode per CrashLogger PDB;
// enables or disables the blood decal geometry shader flag (0x1A) on the target object.
void BSShaderUtil::EnableBloodDecalGeometry(NiAVObject* a_object, bool a_enable)
{
	ShaderFlagArgs args;
	args.enable = a_enable;
	args.flag = 0x1A;
	SetShaderFlag(a_object, &args);
}
