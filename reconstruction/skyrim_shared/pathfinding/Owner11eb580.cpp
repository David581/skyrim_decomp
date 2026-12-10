// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner11eb580TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function11eb580: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x11eb580 Owner11eb580::Function11eb580
// CI hash: 0x11eb580 ?Function11eb580@Owner11eb580@@QEBAIXZ
#include "Owner11eb580.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner11eb580::Function11eb580() const {
    unsigned int result = Owner11eb580TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner11eb580TypeCRC, Owner11eb580TypeName, 0);
        return Owner11eb580TypeCRC;
    }
    return result;
}
