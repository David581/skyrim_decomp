// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xdf3c64 (thirdparty/scaleform/GFxLog_df3c64): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// GFxLogPrimaryBase: GUESS(low); stand-ins for the base at 0 and the base at 0x18
// Owner11724dc: GUESS(low) STANDIN
// GFxLogSecondaryBase: GUESS(low) STANDIN
#pragma once
#include "GFxLog_df3c64.h"

class Owner11724dc : public GFxLogPrimaryBase, public GFxLogSecondaryBase
{
public:
    Owner11724dc();
    ~Owner11724dc() override;  // secondary-base entry at 0x18; body is Owner11724dc's destructor
};
