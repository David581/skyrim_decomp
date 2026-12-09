// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner32c1d0TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function32c1d0: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x32c1d0 Owner32c1d0::Function32c1d0
// CI hash: 0x32c1d0 ?Function32c1d0@Owner32c1d0@@QEBAIXZ
#include "Owner32c1d0.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner32c1d0::Function32c1d0() const {
    unsigned int result = Owner32c1d0TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner32c1d0TypeCRC, Owner32c1d0TypeName, 0);
        return Owner32c1d0TypeCRC;
    }
    return result;
}
