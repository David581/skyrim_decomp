// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner1217570TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function1217570: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x1217570 Owner1217570::Function1217570
// CI hash: 0x1217570 ?Function1217570@Owner1217570@@QEBAIXZ
#include "Owner1217570.h"

// The type cache is shared with 0x1217530 (Owner1217530TypeCRC): both functions key the same name and use one cache in the image.
// guess: a near twin of matched code; its role here is not established.
unsigned int Owner1217570::Function1217570() const {
    unsigned int result = Owner1217530TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner1217530TypeCRC, Owner1217570TypeName, 0);
        return Owner1217530TypeCRC;
    }
    return result;
}
