// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTSortedArrayInsert_01: GUESS(low); standin BSTSortedArray::Insert EH shard
// 0x3afb30 BSTSortedArrayInsert_01_ns::Sorted_3afb30::Insert
// CI hash: 0x3afb30 ?Insert@Sorted_3afb30@BSTSortedArrayInsert_01_ns@@QEAAXAEB_K@Z
// 0x3afc10 BSTSortedArrayInsert_01_ns::Sorted_3afc10::Insert
// CI hash: 0x3afc10 ?Insert@Sorted_3afc10@BSTSortedArrayInsert_01_ns@@QEAAXAEB_K@Z
// 0x903c10 BSTSortedArrayInsert_01_ns::Sorted_903c10::Insert
// CI hash: 0x903c10 ?Insert@Sorted_903c10@BSTSortedArrayInsert_01_ns@@QEAAXAEB_K@Z
// 0x903cf0 BSTSortedArrayInsert_01_ns::Sorted_903cf0::Insert
// CI hash: 0x903cf0 ?Insert@Sorted_903cf0@BSTSortedArrayInsert_01_ns@@QEAAXAEB_K@Z
// 0x951b40 BSTSortedArrayInsert_01_ns::Sorted_951b40::Insert
// CI hash: 0x951b40 ?Insert@Sorted_951b40@BSTSortedArrayInsert_01_ns@@QEAAXAEB_K@Z
// 0x951c20 BSTSortedArrayInsert_01_ns::Sorted_951c20::Insert
// CI hash: 0x951c20 ?Insert@Sorted_951c20@BSTSortedArrayInsert_01_ns@@QEAAXAEB_K@Z
// 0x4de4f0 BSTSortedArrayInsert_01_ns::Sorted_4de4f0::Insert
// CI hash: 0x4de4f0 ?Insert@Sorted_4de4f0@BSTSortedArrayInsert_01_ns@@QEAAXAEB_K@Z
// 0x4de5d0 BSTSortedArrayInsert_01_ns::Sorted_4de5d0::Insert
// CI hash: 0x4de5d0 ?Insert@Sorted_4de5d0@BSTSortedArrayInsert_01_ns@@QEAAXAEB_K@Z
// 0x85ff80 BSTSortedArrayInsert_01_ns::Sorted_85ff80::Insert
// CI hash: 0x85ff80 ?Insert@Sorted_85ff80@BSTSortedArrayInsert_01_ns@@QEAAXAEBI@Z
// 0x860060 BSTSortedArrayInsert_01_ns::Sorted_860060::Insert
// CI hash: 0x860060 ?Insert@Sorted_860060@BSTSortedArrayInsert_01_ns@@QEAAXAEBI@Z
// 0x90c590 BSTSortedArrayInsert_01_ns::Sorted_90c590::Insert
// CI hash: 0x90c590 ?Insert@Sorted_90c590@BSTSortedArrayInsert_01_ns@@QEAAXAEBI@Z
// 0x90c670 BSTSortedArrayInsert_01_ns::Sorted_90c670::Insert
// CI hash: 0x90c670 ?Insert@Sorted_90c670@BSTSortedArrayInsert_01_ns@@QEAAXAEBI@Z
// 0x987660 BSTSortedArrayInsert_01_ns::Sorted_987660::Insert
// CI hash: 0x987660 ?Insert@Sorted_987660@BSTSortedArrayInsert_01_ns@@QEAAXAEBH@Z
// 0x987740 BSTSortedArrayInsert_01_ns::Sorted_987740::Insert
// CI hash: 0x987740 ?Insert@Sorted_987740@BSTSortedArrayInsert_01_ns@@QEAAXAEBH@Z
// 0x918490 BSTSortedArrayInsert_01_ns::Sorted_918490::Insert
// CI hash: 0x918490 ?Insert@Sorted_918490@BSTSortedArrayInsert_01_ns@@QEAAXAEBI@Z
// 0x918570 BSTSortedArrayInsert_01_ns::Sorted_918570::Insert
// CI hash: 0x918570 ?Insert@Sorted_918570@BSTSortedArrayInsert_01_ns@@QEAAXAEBI@Z
// 0x48cce0 BSTSortedArrayInsert_01_ns::Sorted_48cce0::Insert
// CI hash: 0x48cce0 ?Insert@Sorted_48cce0@BSTSortedArrayInsert_01_ns@@QEAAXAEBUPair16@2@@Z
// 0x48cdb0 BSTSortedArrayInsert_01_ns::Sorted_48cdb0::Insert
// CI hash: 0x48cdb0 ?Insert@Sorted_48cdb0@BSTSortedArrayInsert_01_ns@@QEAAXAEBUPair16@2@@Z
// 0x8726a0 BSTSortedArrayInsert_01_ns::Sorted_8726a0::Insert
// CI hash: 0x8726a0 ?Insert@Sorted_8726a0@BSTSortedArrayInsert_01_ns@@QEAAXAEBUPair16Fields@2@@Z
// 0x71b440 BSTSortedArrayInsert_01_ns::Sorted_71b440::Insert
// CI hash: 0x71b440 ?Insert@Sorted_71b440@BSTSortedArrayInsert_01_ns@@QEAAXAEBUPair16SP@2@@Z

#include "BSTSortedArrayInsert_01.h"

namespace BSTSortedArrayInsert_01_ns {

void Sorted_3afb30::Insert(const std::uint64_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint64_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::uint64_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_3afc10::Insert(const std::uint64_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint64_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::uint64_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_903c10::Insert(const std::uint64_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint64_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::uint64_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_903cf0::Insert(const std::uint64_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint64_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::uint64_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_951b40::Insert(const std::uint64_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint64_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::uint64_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_951c20::Insert(const std::uint64_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint64_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::uint64_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_4de4f0::Insert(const std::uint64_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint64_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(ScrapFunctor(this), data, capacity, pos, sizeof(std::uint64_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_4de5d0::Insert(const std::uint64_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint64_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(ScrapFunctor(this), data, capacity, pos, sizeof(std::uint64_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_85ff80::Insert(const std::uint32_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint32_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::uint32_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_860060::Insert(const std::uint32_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint32_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::uint32_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_90c590::Insert(const std::uint32_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint32_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::uint32_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_90c670::Insert(const std::uint32_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint32_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::uint32_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_987660::Insert(const std::int32_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::int32_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::int32_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_987740::Insert(const std::int32_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::int32_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(std::int32_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_918490::Insert(const std::uint32_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint32_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(ScrapFunctor(this), data, capacity, pos, sizeof(std::uint32_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_918570::Insert(const std::uint32_t& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            std::uint32_t* arr = data;
            int c = (val > arr[mid]) ? 1 : ((val < arr[mid]) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(ScrapFunctor(this), data, capacity, pos, sizeof(std::uint32_t))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_48cce0::Insert(const Pair16& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            Pair16* elem = &data[mid];
            int c = (val.key > elem->key) ? 1 : ((val.key < elem->key) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(Pair16))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_48cdb0::Insert(const Pair16& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            Pair16* elem = &data[mid];
            int c = (val.key > elem->key) ? 1 : ((val.key < elem->key) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(Pair16))) {
            ConstructRange(data + pos, &val, 1u);
        }
    }
}

void Sorted_8726a0::Insert(const Pair16Fields& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            Pair16Fields* elem = &data[mid];
            int c = (val.key > elem->key) ? 1 : ((val.key < elem->key) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(Pair16Fields))) {
            Pair16Fields* slot = &data[pos];
            slot->key = val.key;
            slot->ptr = val.ptr;
        }
    }
}

void Sorted_71b440::Insert(const Pair16SP& val) {
    unsigned pos = ~0u;
    unsigned n = size;
    std::int32_t lo = 0;
    if (n == 0) {
        pos = 0;
    } else {
        std::int32_t hi = static_cast<std::int32_t>(n) - 1;
        while (lo <= hi && pos == ~0u) {
            unsigned mid = static_cast<unsigned>(lo + ((hi - lo) >> 1));
            Pair16SP* elem = &data[mid];
            int c = (val.key > elem->key) ? 1 : ((val.key < elem->key) ? -1 : 0);
            if (c < 0) hi = static_cast<std::int32_t>(mid) - 1;
            else if (c == 0) pos = mid;
            else lo = static_cast<std::int32_t>(mid) + 1;
        }
        if (pos == ~0u) pos = static_cast<unsigned>(lo);
    }
    if (pos != ~0u) {
        if (ReserveAt(HeapFunctor(this), data, capacity, pos, sizeof(Pair16SP))) {
            Pair16SP* slot = &data[pos];
            slot->key = val.key;
            slot->ptr = val.ptr;
            Ref8* p = val.ptr;
            if (p) _InterlockedIncrement(&p->refCount); // atomic refcount increment
            slot->ptr = p;
        }
    }
}

} // namespace BSTSortedArrayInsert_01_ns
