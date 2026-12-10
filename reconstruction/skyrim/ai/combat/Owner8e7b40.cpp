// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source).
// Code origin: Stamped as a twin of matched 0x89d8a0 (skyrim/ai/combat/CombatPathingGoalPolicyFlank): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner8e7b40TypeName.
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorFlankingMovement.cpp:321
// Function8e7b40: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x89d8a0, which carries this label; the function and class names are placeholders
// 0x8e7b40 Owner8e7b40::Function8e7b40
// CI hash: 0x8e7b40 ?Function8e7b40@Owner8e7b40@@SAIXZ
#include "Owner8e7b40.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner8e7b40::Function8e7b40()
{
    static unsigned int uiclassType = [] {
        unsigned int aiCRC = 0;
        BSCRC32::GenerateCRC(aiCRC, Owner8e7b40TypeName, 0);
        return aiCRC;
    }();
    return uiclassType;

}
