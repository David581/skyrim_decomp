// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf102a0 NiBSPNode::LoadBinary
// CI hash: 0xf102a0 ?LoadBinary@NiBSPNode@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiBSPNode_f102a0.h"

// Loads the NiNode base state from the stream, then loads the BSP plane member at offset 0x128.
void NiBSPNode::LoadBinary(NiStream& a_stream)
{
	NiNode::LoadBinary(a_stream);
	return plane.LoadBinary(a_stream);
}
