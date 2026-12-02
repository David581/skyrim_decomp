// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf10300 NiBSPNode::SaveBinary
// CI hash: 0xf10300 ?SaveBinary@NiBSPNode@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiBSPNode_f10300.h"

// Saves the NiNode base state to the stream, then saves the BSP plane member at offset 0x128.
void NiBSPNode::SaveBinary(NiStream& a_stream)
{
	NiNode::SaveBinary(a_stream);
	return plane.SaveBinary(a_stream);
}
