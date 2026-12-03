// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab7940 (unmapped/support/StreamWriterAb7940): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xab7910 Ownerab7910::Functionab7910
// CI hash: 0xab7910 ?Functionab7910@Ownerab7910@@QEAAXE@Z
#include "Ownerab7910.h"

// guess: same compiled code as matched 0xab7940 apart from relocated fields; its role here is not established.
void Ownerab7910::Functionab7910(std::uint8_t a_value)
{
    stream->Write(&a_value, 1);
}
