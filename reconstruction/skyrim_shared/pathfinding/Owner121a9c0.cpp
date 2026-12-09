// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner121a9c0TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function121a9c0: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x121a9c0 Owner121a9c0::Function121a9c0
// CI hash: 0x121a9c0 ?Function121a9c0@Owner121a9c0@@QEBAIXZ
#include "Owner121a9c0.h"

// The type cache is shared with 0x121a980 (Owner121a980TypeCRC): both functions key the same name and use one cache in the image.
// guess: a near twin of matched code; its role here is not established.
unsigned int Owner121a9c0::Function121a9c0() const {
    unsigned int result = Owner121a980TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner121a980TypeCRC, Owner121a9c0TypeName, 0);
        return Owner121a980TypeCRC;
    }
    return result;
}
