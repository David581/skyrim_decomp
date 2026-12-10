// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner11d5d30TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function11d5d30: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x11d5d30 Owner11d5d30::Function11d5d30
// CI hash: 0x11d5d30 ?Function11d5d30@Owner11d5d30@@QEBAIXZ
#include "Owner11d5d30.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner11d5d30::Function11d5d30() const {
    unsigned int result = Owner11d5d30TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner11d5d30TypeCRC, Owner11d5d30TypeName, 0);
        return Owner11d5d30TypeCRC;
    }
    return result;
}
