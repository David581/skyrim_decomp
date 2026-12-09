// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner121b090TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function121b090: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x121b090 Owner121b090::Function121b090
// CI hash: 0x121b090 ?Function121b090@Owner121b090@@QEBAIXZ
#include "Owner121b090.h"

// The type cache is shared with 0x121b050 (Owner121b050TypeCRC): both functions key the same name and use one cache in the image.
// guess: a near twin of matched code; its role here is not established.
unsigned int Owner121b090::Function121b090() const {
    unsigned int result = Owner121b050TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner121b050TypeCRC, Owner121b090TypeName, 0);
        return Owner121b050TypeCRC;
    }
    return result;
}
