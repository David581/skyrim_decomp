// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BSNullImplGameSound: EXE_RTTI
// Unk_08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags5C: GUESS(low); named by its offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd6aa0 BSNullImplGameSound::Unk_08
// Code origin: original; the listing and community declarations only
// 0xcd6bf0 BSNullImplGameSound::Functioncd6bf0
// 0xcd6bc0 BSNullImplGameSound::Functioncd6bc0
// CI hash: 0xcd6bc0 ?Functioncd6bc0@BSNullImplGameSound@@QEAAXXZ
#include "BSNullImplGameSound.h"

// Functioncd6bf0: GUESS(low)
void BSNullImplGameSound::Functioncd6bf0()
{
    flags5C &= ~std::uint32_t{0x60};
}

// Functioncd6bc0: GUESS(low)
// Set bit 5 of the state flags and clear bit 6.
void BSNullImplGameSound::Functioncd6bc0()
{
    flags5C |= std::uint32_t{0x20};
    flags5C &= ~std::uint32_t{0x40};
}

// Unk_08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint8_t BSNullImplGameSound::Unk_08() const
{
    return 0x1;
}
