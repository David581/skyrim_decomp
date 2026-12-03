// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xdf3c64 (thirdparty/scaleform/GFxLog_df3c64): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// GFxLogPrimaryBase: GUESS(low); stand-ins for the base at 0 and the base at 0x18
// Owner408880: GUESS(low) STANDIN
// GFxLogSecondaryBase: GUESS(low) STANDIN
#pragma once
#include "GFxLog_df3c64.h"

class Owner408880 : public GFxLogPrimaryBase, public GFxLogSecondaryBase
{
public:
    Owner408880();
    ~Owner408880() override;  // secondary-base entry at 0x18; body is Owner408880's destructor
};

