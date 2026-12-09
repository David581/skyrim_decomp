// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Code origin: Stamped as a twin of matched 0x89d8a0 (skyrim/ai/combat/CombatPathingGoalPolicyFlank): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner8a7dd0TypeName.
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorFlankingMovement.cpp:321
// Function8a7dd0: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x89d8a0, which carries this label; the function and class names are placeholders
// 0x8a7dd0 Owner8a7dd0::Function8a7dd0
// CI hash: 0x8a7dd0 ?Function8a7dd0@Owner8a7dd0@@SAIXZ
#include "Owner8a7dd0.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner8a7dd0::Function8a7dd0()
{
    static unsigned int uiclassType = [] {
        unsigned int aiCRC = 0;
        BSCRC32::GenerateCRC(aiCRC, Owner8a7dd0TypeName, 0);
        return aiCRC;
    }();
    return uiclassType;

}
