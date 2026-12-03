// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x814180 (skyrim/ai/combat/CombatCoverSearch_814180): source copied, names replaced by placeholders.
// 0x1218020 Owner1218020::~Owner1218020
// CI hash: 0x1218020 ??1Owner1218020@@UEAA@XZ
#include "Owner1218020.h"

// Destructor of Owner1218020, which derives from Owner854f30. It stores the derived
// vtable and calls a helper on the member at offset 0x10; the base destructor runs after the body.
Owner1218020::~Owner1218020()
{
    Function813af0(&unk10);
}
