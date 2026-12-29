// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function215c20, Shape_215c20, ShapeContainer_215c20 and their members: GUESS(low)
#pragma once

#include <cstdint>

struct ShapeContainer_215c20;

struct Shape_215c20
{
    virtual void Virtual00();
    virtual void Virtual08();
    virtual void Virtual10();
    virtual void Virtual18();
    virtual ShapeContainer_215c20* GetContainer();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::int32_t  type;
};

struct ShapeContainer_215c20
{
    virtual void          Virtual00();
    virtual void          Virtual08();
    virtual std::uint32_t GetFirstKey();
    virtual std::uint32_t GetNextKey(std::uint32_t a_key);
    virtual void          Virtual20();
    virtual Shape_215c20* GetChildShape(std::uint32_t a_key, char* a_buffer);
};

std::int32_t Function215c20(Shape_215c20* a_shape);  // compared: 0x215c20
