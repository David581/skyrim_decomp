// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner1237880TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function1237880: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x1237880 Owner1237880::Function1237880
// CI hash: 0x1237880 ?Function1237880@Owner1237880@@QEBAIXZ
#include "Owner1237880.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner1237880::Function1237880() const {
    unsigned int result = Owner1237880TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner1237880TypeCRC, Owner1237880TypeName, 0);
        return Owner1237880TypeCRC;
    }
    return result;
}
