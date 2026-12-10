// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner7ac310TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function7ac310: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x7ac310 Owner7ac310::Function7ac310
// CI hash: 0x7ac310 ?Function7ac310@Owner7ac310@@QEBAIXZ
#include "Owner7ac310.h"

// The type cache is shared with 0x7ac2d0 (Owner7ac2d0TypeCRC): both functions key the same name and use one cache in the image.
// guess: a near twin of matched code; its role here is not established.
unsigned int Owner7ac310::Function7ac310() const {
    unsigned int result = Owner7ac2d0TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner7ac2d0TypeCRC, Owner7ac310TypeName, 0);
        return Owner7ac2d0TypeCRC;
    }
    return result;
}
