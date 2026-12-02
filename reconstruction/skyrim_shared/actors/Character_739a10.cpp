// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x739a10 Character::Function739a10
// CI hash: 0x739a10 ?Function739a10@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_739a10.h"

// Resets two cached float fields at 0x270 and 0x274 to -1.0f and returns the base value for actor value 0x27.
float Character::Function739a10()
{
	cachedValue270 = -1.0f;
	cachedValue274 = -1.0f;
	return actorValues.GetBaseValue(0x27u);
}
