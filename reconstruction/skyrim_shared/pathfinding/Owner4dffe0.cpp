// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner4dffe0TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function4dffe0: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x4dffe0 Owner4dffe0::Function4dffe0
// CI hash: 0x4dffe0 ?Function4dffe0@Owner4dffe0@@QEBAIXZ
#include "Owner4dffe0.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner4dffe0::Function4dffe0() const {
    unsigned int result = Owner4dffe0TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner4dffe0TypeCRC, Owner4dffe0TypeName, 0);
        return Owner4dffe0TypeCRC;
    }
    return result;
}
