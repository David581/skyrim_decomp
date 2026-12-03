// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xf10a10 (gamebryo/nimain/NiColorExtraData_f10a10): source copied, names replaced by placeholders.
// 0x855950 Owner855950::Function855950
// CI hash: 0x855950 ?Function855950@Owner855950@@QEAAXAEAVNiStream@@@Z
#include "Owner855950.h"

// Loads the NiExtraData base state from the stream, then loads the color member at offset 0x18.
void Owner855950::Function855950(NiStream& a_stream)
{
	NiExtraData::LoadBinary(a_stream);
	return value.LoadBinary(a_stream);
}
