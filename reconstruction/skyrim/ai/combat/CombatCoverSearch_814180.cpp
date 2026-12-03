// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x814180 CombatCoverSearch::dtor
// CI hash: 0x814180 ??1CombatCoverSearch@@UEAA@XZ
// Adapted bodies: none
#include "CombatCoverSearch_814180.h"

// Destructor of CombatCoverSearch, which derives from Owner854f30. It stores the derived
// vtable and calls a helper on the member at offset 0x10; the base destructor runs after the body.
CombatCoverSearch::~CombatCoverSearch()
{
    Function813af0(&unk10);
}
