// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x2e6480 (gamebryo/nimain/BSFadeNode_2e6480): source copied, names replaced by placeholders.
// 0x1516c20 Owner1516c20::Function1516c20
// CI hash: 0x1516c20 ?Function1516c20@Owner1516c20@@QEAAXE@Z
#include "Owner1516c20.h"

// Forwards the address of a local copy of the byte parameter to a helper member function.
void Owner1516c20::Function1516c20(std::uint8_t a_value)
{
	std::uint8_t value = a_value;
	ForwardBytePointer(&value);
}
