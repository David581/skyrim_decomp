// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2e6480 BSFadeNode::Function2e6480
// CI hash: 0x2e6480 ?Function2e6480@BSFadeNode@@QEAAXE@Z
// Adapted bodies: none
#include "BSFadeNode_2e6480.h"

// Forwards the address of a local copy of the byte parameter to a helper member function.
void BSFadeNode::Function2e6480(std::uint8_t a_value)
{
	std::uint8_t value = a_value;
	ForwardBytePointer(&value);
}
