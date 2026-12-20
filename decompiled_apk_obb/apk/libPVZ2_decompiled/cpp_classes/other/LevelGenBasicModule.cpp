// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelGenBasicModule | VTable: 0x249ff50 (3 virtual slots) | type_info 0x249ff70
// C++ name: LevelGenBasicModule
// Inheritance (RTTI primary bases): LevelGenBasicModule -> LevelGenModule
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelGenBasicModule : public LevelGenModule {
public:
    // vtable[1] @ 0x116b6f0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x116b6f0..0x116b6f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x116b574 (380 bytes, 95 instructions) - deleting destructor (calls operator delete)
    // strings: ["L","L","L"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_602f08(arg3, arg2);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x60));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x68));
        if (*(int64_t*)((char*)(x20) + 0x60) != *(int64_t*)((char*)(x20) + 0x68)) {
            x22 = (int64_t)("L");
            x25 = (int64_t)((sp | 4));
            do {
                sub_14cf60c(x21, /* sret_x8= */ sp);
                sub_6b19b4(arg1, ((((local_0) & 1) == 0) ? x25 : local_10), x22);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x24 != x21);
        }
        sub_14cf60c((x20 + 72), /* sret_x8= */ sp);
        sub_6b1b20(arg1, ((((local_0) & 1) == 0) ? (sp | 4) : local_10), "L");
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14cf60c((x20 + 48), /* sret_x8= */ sp);
        sub_6b1c9c(arg1, ((((local_0) & 1) == 0) ? (sp | 4) : local_10), "L");
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return 1;
        // 0x116b574..0x116b6f0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x602f08 (52 bytes, 13 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_602f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_608214((arg0 + 64));
        return (((arg0 + 72) == call_0_1) ? 0 : (call_0_1 + 56));
        // 0x602f08..0x602f3c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x608214 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_60829c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_60829c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_608308;
                        goto loc_60830c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_60830c:
                    return x20;
                }
            }
        }
        loc_608308:
        x20 = (int64_t)(arg0);
        goto loc_60830c;
        // 0x608214..0x608324: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x60da28 (460 bytes, 115 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60da28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_60db88;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_60dad4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_60dad4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x20 = (int64_t)(call_6_1);
            loc_60dae0: // loop header
            auto call_7_1 = sub_14d90ec((x20 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x20 + (x21 << 3)));
            x22 = (int64_t)(((x20 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    auto call_8_1 = sub_14d90fc((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_1);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_60db28;
            }
            x24 = (int64_t)(x23);
            loc_60db28:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x25 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_60db88:
        x20 = 0;
        goto loc_60dae0;
        // 0x60da28..0x60dbf4: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x6b19b4 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b19b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, arg1);
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, arg2);
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_8)))));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, ((int32_t)(((int32_t)(call_0_8)))));
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, ((int32_t)(((int32_t)(call_0_8)))));
        sub_14d913c(&local_20, &local_10, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xa8));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x22) + 0xb0))) {
            sub_14d90ec(x0, &local_20);
            *(int64_t*)((char*)(x22) + 0xa8) = (*(int64_t*)((char*)(x22) + 0xa8) + 8);
        } else {
            sub_60da28((x22 + 160), &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_3_2 = sub_14d8788();
        sub_14d89ec(call_3_2, local_0);
        auto call_3_4 = sub_14d8788();
        auto call_3_5 = sub_14d89ec(call_3_4, local_10);
        x0 = (int64_t)(call_3_5);
        return x0;
        // 0x6b19b4..0x6b1b20: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x6b1b20 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b1b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, arg1);
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, arg2);
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_8)))));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, ((int32_t)(((int32_t)(call_0_8)))));
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, ((int32_t)(((int32_t)(call_0_8)))));
        sub_14d913c(&local_28, &local_18, &local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        sub_14d91c8((*(int64_t*)(arg0) + 184), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_0_19 = sub_14d8788();
        sub_14d89ec(call_0_19, local_8);
        auto call_0_21 = sub_14d8788();
        auto call_0_22 = sub_14d89ec(call_0_21, local_18);
        x0 = (int64_t)(call_0_22);
        return x0;
        // 0x6b1b20..0x6b1c9c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (4 unwind)
    }

    // helper @ 0x6b1c9c (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b1c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, arg1);
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, arg2);
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_8)))));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, ((int32_t)(((int32_t)(call_0_8)))));
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, ((int32_t)(((int32_t)(call_0_8)))));
        sub_14d913c(&local_20, &local_10, sp);
        RtWeakPtr_CopyAssign_0x14d920c((*(int64_t*)(arg0) + 128), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_0_16 = sub_14d8788();
        sub_14d89ec(call_0_16, local_0);
        auto call_0_18 = sub_14d8788();
        auto call_0_19 = sub_14d89ec(call_0_18, local_10);
        x0 = (int64_t)(call_0_19);
        return x0;
        // 0x6b1c9c..0x6b1de8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x249ff50) ---
    //   [0] 0xa62474  inherited, implemented by LevelGenModule; introduced by LevelGenModule
    //   [1] 0x116b6f0  own implementation (rendered above); introduced by LevelGenModule; deleting destructor (calls operator delete)
    //   [2] 0x116b574  own implementation (rendered above); introduced by LevelGenModule; deleting destructor (calls operator delete)
};
