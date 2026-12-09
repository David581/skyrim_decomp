// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner11d78f0TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function11d78f0: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x11d78f0 Owner11d78f0::Function11d78f0
// CI hash: 0x11d78f0 ?Function11d78f0@Owner11d78f0@@QEBAIXZ
#include "Owner11d78f0.h"

// The type cache is shared with 0x11d78b0 (Owner11d78b0TypeCRC): both functions key the same name and use one cache in the image.
// guess: a near twin of matched code; its role here is not established.
unsigned int Owner11d78f0::Function11d78f0() const {
    unsigned int result = Owner11d78b0TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner11d78b0TypeCRC, Owner11d78f0TypeName, 0);
        return Owner11d78b0TypeCRC;
    }
    return result;
}
