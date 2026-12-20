// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// StreamBuffer, StreamSource: STANDIN GUESS(low)
// SetStreamPosition, StreamBuffer::source, StreamBuffer::atEnd, StreamBuffer::cursor, StreamBuffer::filled, StreamBuffer::basePosition, StreamBuffer::dirty: GUESS(low)
// StreamSource::Slot00, StreamSource::Seek, unk00, unk28, unk2A: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class StreamSource {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    // Seeks to the position; negative on failure.
    virtual std::int32_t Seek(std::int32_t position, std::int32_t mode);
};

struct StreamBuffer {
    std::uint8_t  unk00[0x20];
    StreamSource* source;
    std::uint8_t  unk28;
    bool          atEnd;
    std::uint8_t  unk2A[0x22];
    std::int32_t  cursor;
    std::int32_t  filled;
    std::int32_t  basePosition;
    bool          dirty;
};
static_assert(offsetof(StreamBuffer, source) == 0x20, "source sits at 0x20");
static_assert(offsetof(StreamBuffer, atEnd) == 0x29, "atEnd sits at 0x29");
static_assert(offsetof(StreamBuffer, cursor) == 0x4C, "cursor sits at 0x4C");
static_assert(offsetof(StreamBuffer, filled) == 0x50, "filled sits at 0x50");
static_assert(offsetof(StreamBuffer, basePosition) == 0x54, "basePosition sits at 0x54");
static_assert(offsetof(StreamBuffer, dirty) == 0x58, "dirty sits at 0x58");

// Moves to the position, reusing buffered data when possible.
void SetStreamPosition(StreamBuffer* stream, std::int32_t position);  // compared: 0xd79cc0
