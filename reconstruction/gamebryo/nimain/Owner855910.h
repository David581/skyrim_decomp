// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xf10a10 (gamebryo/nimain/NiColorExtraData_f10a10): source copied, names replaced by placeholders.
// NiStream, NiColorA: GUESS(low)
// Function855910, Owner855910: GUESS(low) STANDIN
// NiExtraData, value: GUESS(low) STANDIN
#pragma once
#include "NiColorExtraData_f10a10.h"

class Owner855910 : public NiExtraData
{
public:
	void Function855910(NiStream& a_stream);

	NiColorA value;  // 18
};
static_assert(offsetof(Owner855910, value) == 0x18, "Owner855910::value offset");
