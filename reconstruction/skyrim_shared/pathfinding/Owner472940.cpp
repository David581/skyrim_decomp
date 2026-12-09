// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner472940TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function472940: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x472940 Owner472940::Function472940
// CI hash: 0x472940 ?Function472940@Owner472940@@QEBAIXZ
#include "Owner472940.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner472940::Function472940() const {
    unsigned int result = Owner472940TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner472940TypeCRC, Owner472940TypeName, 0);
        return Owner472940TypeCRC;
    }
    return result;
}
