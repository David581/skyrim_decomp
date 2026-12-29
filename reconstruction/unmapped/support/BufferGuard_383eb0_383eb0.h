// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// BufferGuard_383eb0, OutputGuard_383eb0, Buffer_383eb0, StreamState_383eb0, Stream_383eb0, Lock, Unlock, stream, ok: GUESS(low) STANDIN; names inferred from use
// rdbuf, _Osfx: OBSERVED; imported stream operations
#pragma once

struct Buffer_383eb0
{
    virtual ~Buffer_383eb0();  // 00
    virtual void Lock();       // 01
    virtual void Unlock();     // 02
};

struct __declspec(dllimport) StreamState_383eb0
{
    Buffer_383eb0* rdbuf() const;
};

struct __declspec(dllimport) Stream_383eb0 : virtual StreamState_383eb0
{
    void _Osfx();
};

struct BufferGuard_383eb0
{
    ~BufferGuard_383eb0();

    Stream_383eb0& stream;
};

struct OutputGuard_383eb0 : BufferGuard_383eb0
{
    ~OutputGuard_383eb0();

    bool ok;
};
