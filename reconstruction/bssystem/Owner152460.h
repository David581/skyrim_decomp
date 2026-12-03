// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x19ba7c (bssystem/QueuedModel_19ba7c): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// QueuedModelPrimaryBase: GUESS(low); stand-ins for the base at 0 and the base at 0x38
// Owner152460: GUESS(low) STANDIN
// QueuedModelSecondaryBase: GUESS(low) STANDIN
#pragma once
#include "QueuedModel_19ba7c.h"

class Owner152460 : public QueuedModelPrimaryBase, public QueuedModelSecondaryBase
{
public:
    Owner152460();
    ~Owner152460() override;  // secondary-base entry at 0x38; body is Owner152460's destructor
};

