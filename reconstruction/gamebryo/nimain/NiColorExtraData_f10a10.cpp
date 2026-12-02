// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf10a10 NiColorExtraData::LoadBinary
// CI hash: 0xf10a10 ?LoadBinary@NiColorExtraData@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiColorExtraData_f10a10.h"

// Loads the NiExtraData base state from the stream, then loads the color member at offset 0x18.
void NiColorExtraData::LoadBinary(NiStream& a_stream)
{
	NiExtraData::LoadBinary(a_stream);
	return value.LoadBinary(a_stream);
}
