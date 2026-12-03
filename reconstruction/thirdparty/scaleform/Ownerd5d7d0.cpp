// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xd5dde0 (thirdparty/scaleform/GFxSprite_d5dde0): source copied, names replaced by placeholders.
// 0xd5d7d0 Ownerd5d7d0::Functiond5d7d0
// CI hash: 0xd5d7d0 ?Functiond5d7d0@Ownerd5d7d0@@QEAAXXZ
#include "Ownerd5d7d0.h"

// Guess: Update sprite state and release its auxiliary object.
void Ownerd5d7d0::Functiond5d7d0()
{
    SetState(true);
    state->Release();
}
