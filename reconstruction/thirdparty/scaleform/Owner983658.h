// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xdf3c64 (thirdparty/scaleform/GFxLog_df3c64): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// GFxLogPrimaryBase: GUESS(low); stand-ins for the base at 0 and the base at 0x18
// Owner983658: GUESS(low) STANDIN
// GFxLogSecondaryBase: GUESS(low) STANDIN
// GFxLog_df3c64: the same target the matched twin at 0xdf3c64 uses, named after that twin, not after its own address.
// Class names and folder are inherited from the matched twin at 0xdf3c64 only; they are not established for this address.
#pragma once
#include "GFxLog_df3c64.h"

class Owner983658 : public GFxLogPrimaryBase, public GFxLogSecondaryBase
{
public:
    Owner983658();
    ~Owner983658() override;  // secondary-base entry at 0x18; body is Owner983658's destructor
};
