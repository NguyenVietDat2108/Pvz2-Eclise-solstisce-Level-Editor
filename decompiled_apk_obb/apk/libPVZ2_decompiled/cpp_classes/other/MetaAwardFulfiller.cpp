// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MetaAwardFulfiller | VTable: 0x242dcf8 (3 virtual slots) | type_info 0x242dd10
// C++ name: MetaAwardFulfiller
// Inheritance (RTTI primary bases): MetaAwardFulfiller -> AwardFulfiller
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MetaAwardFulfiller : public AwardFulfiller {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0xd637d4 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_MetaAwardFulfiller;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_8);
        if (x0->ptr_8 != 0) {
            x22 = (int64_t)(this->ptr_10);
            if (x22 == x21) goto loc_d63874;
            loc_d6380c: // loop header
            bool cond_2 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
            x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
            x22 = (int64_t)((x22 - 16));
            if (!cond_2) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                    x9 = (int64_t)(excl_4_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_d6383c;
            }
            if (x22 != x21) goto loc_d6380c;
            loc_d6385c:
            x0 = (int64_t)(this->ptr_8);
            goto loc_d63878;
        }
        return x0;
        loc_d6383c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_d6380c;
        goto loc_d6385c;
        loc_d63874:
        x0 = (int64_t)(x21);
        loc_d63878:
        this->ptr_10 = x21;
        return operator_delete@plt(x0);
        // 0xd637d4..0xd6388c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd6388c (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_MetaAwardFulfiller;
        x21 = (int64_t)(this->ptr_8);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_10);
            if (x22 != x21) {
                loc_d638c4: // loop header
                bool cond_2 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_2) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                        x9 = (int64_t)(excl_4_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_d638f4;
                }
                if (x22 != x21) goto loc_d638c4;
                loc_d63914:
                x0 = (int64_t)(this->ptr_8);
                goto loc_d63920;
            }
            x0 = (int64_t)(x21);
            loc_d63920:
            this->ptr_10 = x21;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        loc_d638f4:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_d638c4;
        goto loc_d63914;
        // 0xd6388c..0xd6393c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd6393c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(this->ptr_10);
        if (x0->ptr_8 != x0->ptr_10) {
            do {
                auto call_1_1 = sub_d0ccc8(*(int64_t*)(x19));
                x0 = (int64_t)(call_1_1);
                x19 = (int64_t)((x19 + 0x10));
            } while (x20 != x19);
        }
        return x0;
        // 0xd6393c..0xd63970: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd0ccc8 (84 bytes, 21 instructions, role=helper_d1, classCallers=711)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0ccc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_2();
            x0 = (int64_t)(vcall_1_1);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x19) {
            do {
                auto vcall_3_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_2();
                x0 = (int64_t)(vcall_3_1);
                x20 = (int64_t)((x20 + 0x10));
            } while (x19 != x20);
        }
        return x0;
        // 0xd0ccc8..0xd0cd1c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x242dcf8) ---
    //   [0] 0xd637d4  own implementation (rendered above); introduced by MetaAwardFulfiller; deleting destructor (calls operator delete)
    //   [1] 0xd6388c  own implementation (rendered above); introduced by MetaAwardFulfiller; deleting destructor (calls operator delete)
    //   [2] 0xd6393c  own implementation (rendered above); introduced by MetaAwardFulfiller
};
