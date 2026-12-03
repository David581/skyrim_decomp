// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xf1b2d0 (gamebryo/nimain/BSLODTriShape_f1b2d0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// 0x156fa80 Owner156fa80::Function156fa80
// CI hash: 0x156fa80 ?Function156fa80@Owner156fa80@@QEAAXPEAV1@PEAX@Z
#include "Owner156fa80.h"

// Guess: Copy the base shape and its level-of-detail values.
void Owner156fa80::Function156fa80(Owner156fa80* output, void* context)
{
    CopyBase(output, context);
    output->first = first;
    output->second = second;
    output->third = third;
    output->flag = flag;
}
