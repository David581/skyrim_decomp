// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner4f96b0TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function4f96b0: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x4f96b0 Owner4f96b0::Function4f96b0
// CI hash: 0x4f96b0 ?Function4f96b0@Owner4f96b0@@QEBAIXZ
#include "Owner4f96b0.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner4f96b0::Function4f96b0() const {
    unsigned int result = Owner4f96b0TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner4f96b0TypeCRC, Owner4f96b0TypeName, 0);
        return Owner4f96b0TypeCRC;
    }
    return result;
}
