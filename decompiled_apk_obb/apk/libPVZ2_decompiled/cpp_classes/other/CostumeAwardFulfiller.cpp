// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CostumeAwardFulfiller | VTable: 0x24c1958 (3 virtual slots) | type_info 0x24c1970
// C++ name: CostumeAwardFulfiller
// Inheritance (RTTI primary bases): CostumeAwardFulfiller -> BaseAwardFulfiller -> AwardFulfiller
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CostumeAwardFulfiller : public BaseAwardFulfiller {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[1] @ 0x130a294 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BaseAwardFulfiller;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x130a294..0x130a2e4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x130a078 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_4 = 0;
        local_4 = -1;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x18));
        x19 = (int64_t)(this->ptr_8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x18)))) & 1) == 0) {
            x0 = (int64_t)((x8 + 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        }
        sub_14d0ec8(x0, &local_4);
        auto call_3_2 = sub_14a0a44(x19, local_4);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0x130a078..0x130a0f0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8b7300 (588 bytes, 147 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b7300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 2)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) + arg1));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x26 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x8) >> 62) != 0) goto loc_8b7530;
            x9 = (int64_t)((x9 - x22));
            if ((uint64_t)(((int64_t)(x9) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_8b7438;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
            if (x25 == 0) goto loc_8b7528;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_8b743c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x9 = (int64_t)(x8);
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(8)) {
            if ((uint64_t)((arg2 + 1)) > (uint64_t)(x8)) {
                x9 = (int64_t)(x8);
                x10 = (int64_t)(arg1);
                if ((uint64_t)((x9 + (x10 << 2))) > (uint64_t)(arg2)) goto loc_8b741c;
            }
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffff8) << 2)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)((x8 + 16));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
            do {
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)(x12) = d0;
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_8b742c;
        }
        loc_8b741c: // loop header
        *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(arg2)));
        x9 = (int64_t)((x9 + 0x4));
        x10 = (int64_t)((x10 - 1));
        if (x10 != 0) goto loc_8b741c;
        loc_8b742c:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 2));
        loc_8b7510:
        return x0;
        loc_8b7438:
        x25 = 0x3fffffffffffffff;
        loc_8b743c:
        auto call_15_1 = operator_new@plt((x25 << 2));
        x0 = (int64_t)(call_15_1);
        x24 = (int64_t)(call_15_1);
        loc_8b7448: // loop header
        x8 = (int64_t)((x24 + (x26 << 2)));
        if ((uint64_t)(arg1) < (uint64_t)(8)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            if ((uint64_t)((arg2 + 1)) > (uint64_t)(x8)) {
                x9 = (int64_t)(x8);
                x10 = (int64_t)(arg1);
                if ((uint64_t)((x24 + ((x26 + x10) << 2))) > (uint64_t)(arg2)) goto loc_8b74b8;
            }
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffff8) << 2)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)(((x24 + (x26 << 2)) + 16));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
            do {
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)(x12) = d0;
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_8b74c8;
        }
        loc_8b74b8: // loop header
        *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(arg2)));
        x9 = (int64_t)((x9 + 0x4));
        x10 = (int64_t)((x10 - 1));
        if (x10 != 0) goto loc_8b74b8;
        loc_8b74c8:
        x20 = (int64_t)((x8 + (arg1 << 2)));
        x21 = (int64_t)((x24 + (x25 << 2)));
        if (x23 >= 1) {
            auto call_25_1 = memcpy@plt(x24, x22, x23);
            x0 = (int64_t)(call_25_1);
        }
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x21;
        if (x22 != 0) {
            return operator_delete@plt(x22);
        }
        goto loc_8b7510;
        loc_8b7528:
        x24 = 0;
        goto loc_8b7448;
        loc_8b7530:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8b7300..0x8b754c: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x1243fb4 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x278) != *(int64_t*)((char*)(x0) + 0x270)) {
            x9 = (int64_t)(x10);
            loc_1243ff0: // loop header
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) {
                x9 = (int64_t)((x9 + 4));
                if (x8 != x9) goto loc_1243ff0;
            }
        }
        if (x8 == x9) {
            if (x8 != *(int64_t*)((char*)(x0) + 0x280)) {
                *(int32_t*)(x8) = ((int32_t)x1);
                *(int64_t*)((char*)(x0) + 0x278) = (x8 + 0x4);
            } else {
                sub_5ff174((x0 + 624), &local_4);
            }
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_10_1 = sub_9ebcec();
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x1243fb4..0x1244094: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14561f4 (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14561f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        *(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)) = ((int32_t)x19);
        auto call_2_1 = sub_1453978();
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x14561f4..0x14562a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a0754 (280 bytes, 70 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x14a0754..0x14a086c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x14a0a44 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        sub_1243fb4(arg0);
        auto call_0_2 = sub_14a0588();
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            loc_14a0a6c: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != ((int32_t)x19)) {
                x8 = (int64_t)((x8 + 144));
                if (x9 != x8) goto loc_14a0a6c;
                goto loc_14a0aa4;
            }
            if (x8 != 0) {
                return sub_14561f4(arg0, (x8 + 40), ((int32_t)x19));
            }
        }
        loc_14a0aa4:
        return x0;
        // 0x14a0a44..0x14a0ab0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c1958) ---
    //   [0] 0x7eb304  inherited, implemented by BaseAwardFulfiller; introduced by BaseAwardFulfiller
    //   [1] 0x130a294  own implementation (rendered above); introduced by BaseAwardFulfiller; deleting destructor (calls operator delete)
    //   [2] 0x130a078  own implementation (rendered above); introduced by BaseAwardFulfiller
};
