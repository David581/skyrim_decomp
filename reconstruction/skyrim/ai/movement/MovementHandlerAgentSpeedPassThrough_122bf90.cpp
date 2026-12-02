// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x122bf90 MovementHandlerAgentSpeedPassThrough::Function122bf90
// CI hash: 0x122bf90 ?Function122bf90@MovementHandlerAgentSpeedPassThrough@@SAXPEAXPEAUMovementSpeedPair@@@Z
// Adapted bodies: none
#include "MovementHandlerAgentSpeedPassThrough_122bf90.h"

// Copies the speed field of the source object named by the pair into the speed field of the destination object.
void MovementHandlerAgentSpeedPassThrough::Function122bf90(void*, MovementSpeedPair* a_pair)
{
    MovementSpeedSource* source = a_pair->source;
    MovementSpeedDest*   dest = a_pair->dest;
    dest->speed = source->speed;
}
