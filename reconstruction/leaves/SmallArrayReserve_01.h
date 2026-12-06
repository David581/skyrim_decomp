// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// SmallArrayReserve_01: GUESS(low) STANDIN; stand-in small-array reserve EH shard
// SmallFunctor_1835d38_32c820, SmallFunctor_18c03e8_438df0, ArrayBase, SmallArr_32ca30, SmallArr_551b80, SmallArr_71d430, SmallArr_12454d0: GUESS(low) STANDIN; partial stand-in container helper layouts
#pragma once

#include <cstdint>

struct SmallArrayReserve_01 {};

namespace SmallArrayReserve_01_ns {

struct SmallFunctor_1835d38_32c820 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_1835d38_32c820() {}
    void* array;
    explicit SmallFunctor_1835d38_32c820(void* o) : array(o) {}
};

struct SmallFunctor_18c03e8_438df0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_18c03e8_438df0() {}
    void* array;
    explicit SmallFunctor_18c03e8_438df0(void* o) : array(o) {}
};

struct ArrayBase {
    unsigned size;
    unsigned Reserve(SmallFunctor_1835d38_32c820&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_18c03e8_438df0&&, unsigned, unsigned);
};

struct SmallArr_32ca30 {
    unsigned capAndFlag;
    std::uint8_t buf[0xc];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_551b80 {
    unsigned capAndFlag;
    std::uint8_t buf[0xc];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_71d430 {
    unsigned capAndFlag;
    std::uint8_t buf[0xc];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_12454d0 {
    unsigned capAndFlag;
    std::uint8_t buf[0xc];
    ArrayBase base;
    unsigned ReserveOne();
};

} // namespace SmallArrayReserve_01_ns
