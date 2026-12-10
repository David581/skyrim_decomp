// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner325f10TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function325f10: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x325f10 Owner325f10::Function325f10
// CI hash: 0x325f10 ?Function325f10@Owner325f10@@QEBAIXZ
#include "Owner325f10.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner325f10::Function325f10() const {
    unsigned int result = Owner325f10TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner325f10TypeCRC, Owner325f10TypeName, 0);
        return Owner325f10TypeCRC;
    }
    return result;
}
