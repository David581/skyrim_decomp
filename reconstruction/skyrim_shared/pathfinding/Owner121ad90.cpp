// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner121ad90TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function121ad90: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x121ad90 Owner121ad90::Function121ad90
// CI hash: 0x121ad90 ?Function121ad90@Owner121ad90@@QEBAIXZ
#include "Owner121ad90.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner121ad90::Function121ad90() const {
    unsigned int result = Owner121ad90TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner121ad90TypeCRC, Owner121ad90TypeName, 0);
        return Owner121ad90TypeCRC;
    }
    return result;
}
