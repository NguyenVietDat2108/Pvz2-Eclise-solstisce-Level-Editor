// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CoreLoopCurrencyRewardChooser | VTable: 0x23a3398 (3 virtual slots) | type_info 0x23a33b0
// C++ name: CoreLoopCurrencyRewardChooser
// Inheritance (RTTI primary bases): CoreLoopCurrencyRewardChooser
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CoreLoopCurrencyRewardChooser {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_28; // +0x28

    // vtable[0] @ 0x82cdf4 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CoreLoopCurrencyRewardChooser;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_82ce64;
            do {
                x21 = (int64_t)((x8 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_82ce68;
        }
        return x0;
        loc_82ce64:
        x0 = (int64_t)(x20);
        loc_82ce68:
        this->ptr_18 = x20;
        return operator_delete@plt(x0);
        // 0x82cdf4..0x82ce7c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x82ce7c (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CoreLoopCurrencyRewardChooser;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_82cee0;
            }
            x0 = (int64_t)(x20);
            loc_82cee0:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x82ce7c..0x82cefc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x82cb40 (380 bytes, 95 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        sub_82ccbc((this + 8), (this + 16), /* sret_x8= */ &local_20);
        local_8 = 0;
        local_18 = 0;
        local_48 = 0;
        auto call_0_2 = sub_14ceebc();
        auto call_0_3 = sub_5ccfd0(&local_48, call_0_2, &local_48);
        auto call_0_4 = GeneralAwardSet_vfunc_2_0x7f02c8(sret_x8, ((int32_t)(this->i32_28)), &local_8, (((int32_t)(call_0_3)) + ((int32_t)((local_20 & 0xffffffff)))), ((char*)(&local_20) + 16));
        x0 = (int64_t)(call_0_4);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x82cb40..0x82ccbc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x82ccbc (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82ccbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_82d094();
        auto call_0_2 = sub_14a4318(0, (((int32_t)(call_0_1)) - 1));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x11 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if ((*(int64_t*)((char*)(arg1) + 0x8) - x8) != 0) {
            x8 = (int64_t)((x8 + 24));
            x9 = 0;
            x10 = 0;
            x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
            do {
                x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x10))) + ((int32_t)x10)));
                if (((int32_t)x0) < ((int32_t)(x10))) goto loc_82cd50;
                x8 = (int64_t)((x8 + 48));
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x9) < (uint64_t)(x11));
        }
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(__int128*)(sret_x8) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        loc_82cd3c: // loop header
        return x0;
        loc_82cd50:
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x8) - 0x10)));
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(x8) - 0x18);
        *(int64_t*)((sret_x8 + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        x9 = (int64_t)((x8 - 0x8));
        x20 = (int64_t)((sret_x8 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x9);
            goto loc_82cd3c;
        }
        x21 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_82cdd4;
                goto loc_82cde4;
            }
            auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x18) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x20) = call_12_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_12_1);
            loc_82cdd4:
            auto call_13_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_13_1);
            loc_82cde4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            goto loc_82cd3c;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x82ccbc..0x82cdf4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x82d094 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82d094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            x19 = 0;
            x20 = (int64_t)(((char*)(&local_8) + 16));
            x28 = (int64_t)(((char*)(&local_8) + 17));
            do {
                local_8 = (int64_t)(*(int64_t*)(x26));
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                x8 = (int64_t)((x26 + 0x10));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_82d1d8;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_18 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_82d160;
                        goto loc_82d170;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_18 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_82d160:
                    memcpy@plt(x23, x22, x21);
                    loc_82d170:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x28))) + ((int32_t)x19)));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                x26 = (int64_t)((x26 + 48));
            } while (x27 != x26);
            goto loc_82d1a4;
        }
        x19 = 0;
        loc_82d1a4:
        return ((int32_t)x19);
        loc_82d1d8:
        throw_length_error_0x5ac64c(x20);
        // 0x82d094..0x82d1e4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x23a3398) ---
    //   [0] 0x82cdf4  own implementation (rendered above); introduced by CoreLoopCurrencyRewardChooser; deleting destructor (calls operator delete)
    //   [1] 0x82ce7c  own implementation (rendered above); introduced by CoreLoopCurrencyRewardChooser; deleting destructor (calls operator delete)
    //   [2] 0x82cb40  own implementation (rendered above); introduced by CoreLoopCurrencyRewardChooser; deleting destructor (calls operator delete)
};
