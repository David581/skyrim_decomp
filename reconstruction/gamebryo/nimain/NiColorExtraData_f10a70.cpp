// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf10a70 NiColorExtraData::SaveBinary
// CI hash: 0xf10a70 ?SaveBinary@NiColorExtraData@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiColorExtraData_f10a70.h"

// Saves the NiExtraData base state to the stream, then saves the color member at offset 0x18.
void NiColorExtraData::SaveBinary(NiStream& a_stream)
{
	NiExtraData::SaveBinary(a_stream);
	return color.SaveBinary(a_stream);
}
