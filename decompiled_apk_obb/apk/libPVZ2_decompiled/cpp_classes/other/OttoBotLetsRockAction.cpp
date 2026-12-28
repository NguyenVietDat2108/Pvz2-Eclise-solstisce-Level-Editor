// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotLetsRockAction | VTable: 0x24bbb00 (4 virtual slots) | type_info 0x24bbb20
// C++ name: OttoBotLetsRockAction
// Inheritance (RTTI primary bases): OttoBotLetsRockAction -> OttoBotAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotLetsRockAction : public OttoBotAction {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[1] @ 0x12c1e3c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // strings: ["0zc"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotAction;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x12c1e3c..0x12c1e7c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12c1e24 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c();
        sub_aa1d10();
        return sub_976a4c();
        // 0x12c1e24..0x12c1e3c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bf3c0 (116 bytes, 29 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) != 0) {
            return x0;
        }
        if (*(int64_t*)((arg0 + 0xb0)) != *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8)) {
            sub_956fec(*(int64_t*)(0x2593760));
        }
        arg0->vfunc_24();
        return arg0->vfunc_26(1);
        // 0x5bf3c0..0x5bf434: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5fe714 (4 bytes, 1 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe714..0x5fe718: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x642cb4 (76 bytes, 19 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_642cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x9) {
            do {
                x10 = (int64_t)(*(uint8_t*)(x8));
                if (((x10) & 1) == 0) {
                    if (((uint64_t)(x10) >> 1) == 0) goto loc_642cdc;
                    goto loc_642cf8;
                }
                if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                    loc_642cf8:
                    return 0;
                }
                loc_642cdc:
                x8 = (int64_t)((x8 + 24));
            } while (x9 != x8);
            return 1;
        }
        return 1;
        // 0x642cb4..0x642d00: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x822bfc (24 bytes, 6 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return (call_0_1 + 176);
        // 0x822bfc..0x822c14: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x947fec (164 bytes, 41 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 520);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_10dd91c(call_0_3, arg1);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 110);
        sub_10dda84(call_0_3, ((int32_t)(call_0_5)));
        sub_10dec14(call_0_3, 4);
        return call_0_3;
        // 0x947fec..0x948090: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x95c740 (520 bytes, 130 instructions, role=helper_d3, classCallers=29)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95c740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95c8b4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95c7ec;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95c7ec:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95c7f8: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_95c854;
            }
            x24 = (int64_t)(x23);
            loc_95c854:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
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
        loc_95c8b4:
        x19 = 0;
        goto loc_95c7f8;
        // 0x95c740..0x95c948: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x970d0c (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_970d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x970d0c..0x970d10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x970d14 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_970d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x970d14..0x970d18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x976a4c (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_976a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x238))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x23c)))) {
            sub_976aa0(arg0);
            sub_976c7c(arg0);
            sub_976d90(arg0);
            return sub_976e84(arg0);
        }
        return x0;
        // 0x976a4c..0x976aa0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x976aa0 (476 bytes, 119 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_976aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_98b314(arg0);
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(((int32_t)(call_2_2)));
        x20 = (int64_t)(vcall_2_1);
        if (((int32_t)(((int32_t)(x0)))) >= 1) {
            auto call_3_1 = sub_123e78c(x20, ((int32_t)x8));
            x0 = (int64_t)(call_3_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x238))) >= 1) {
            x22 = 0;
            x23 = 40;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x220) + x23));
                x0 = (int64_t)(call_10_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c1))) & (1ULL << 5)) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x220) + x23));
                    *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & 0xffffdfff)));
                    x0 = (int64_t)(call_15_1);
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x1d8))) != 0) {
                        *(int32_t*)((char*)(x20) + 0x1d8) = 0;
                        auto call_16_1 = sub_122500c(x20);
                        x0 = (int64_t)(call_16_1);
                    }
                }
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)((x23 + 64));
            } while (x22 < *(int32_t*)((char*)(arg0) + 0x238));
        }
        return x0;
        // 0x976aa0..0x976c7c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x976c7c (276 bytes, 69 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_976c7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_aa1ce8();
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x58))) != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x344));
            if (((int32_t)(x21)) >= 1) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x970d0c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x22 = (int64_t)(*(int64_t*)(vcall_2_1));
                x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (x22 != x23) {
                    do {
                        x22->vfunc_5(((int32_t)x21));
                        x22 = (int64_t)((x22 + 48));
                    } while (x23 != x22);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x20);
                }
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_9_1 = x0->vfunc_3();
            sub_123e78c(vcall_9_1, *(int32_t*)((char*)(arg0) + 0x344));
            *(int32_t*)((char*)(arg0) + 0x344) = 0;
            sub_ce4d8c();
            auto call_9_4 = sub_aa1ce8();
            *(uint8_t*)((char*)(call_9_4) + 0x68) = 1;
            x0 = (int64_t)(call_9_4);
        }
        return x0;
        // 0x976c7c..0x976d90: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x976d90 (244 bytes, 61 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_976d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x238))) >= 1) {
            x22 = 0;
            x23 = 40;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x220) + x23));
                auto call_6_2 = sub_1228b44(x20);
                x0 = (int64_t)(call_6_2);
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)((x23 + 64));
            } while (x22 < *(int32_t*)((char*)(arg0) + 0x238));
        }
        return x0;
        // 0x976d90..0x976e84: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x976e84 (972 bytes, 243 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_976e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        local_38 = 0;
        local_30 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x23c))) >= 1) {
            x22 = 0;
            x23 = 40;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x220) + x23));
                sub_1225590(x20, /* sret_x8= */ sp);
                if (x20 != x8) {
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    RtWeakPtr_CopyAssign_0x14d920c(x20, sp);
                    local_38 = (int64_t)((local_38 + 8));
                } else {
                    sub_95c740(&local_30, sp);
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)((x23 + 64));
            } while (x22 < *(int32_t*)((char*)(arg0) + 0x23c));
        }
        auto call_10_1 = sub_ce4d8c();
        sub_ab12a4(call_10_1, &local_30, /* sret_x8= */ &local_18);
        if (((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20) != 0) {
            auto call_11_1 = sub_ce49d4(&local_18);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 15);
            *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x988d84);
            local_78 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_10dd298(call_11_1, sp, &local_78, 3);
            x20 = (int64_t)(call_11_1);
            x22 = (int64_t)(&vtable_Sexy_Delegate0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 19);
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x988d88);
            local_48 = (int64_t)((x22 + 16));
            sub_10dd298(x20, sp, &local_48, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_15_1 = sub_78dc64(*(int64_t*)(0x25759e0));
            sub_153bc90(sp, 1);
            sub_10dccb0(x20, call_15_1, sp);
            auto call_15_4 = sub_10dda78(x20, 1);
            x0 = (int64_t)(call_15_4);
            x19 = (int64_t)(call_15_1);
            goto loc_9770ec;
        }
        auto call_16_1 = sub_981314(arg0);
        x0 = (int64_t)(call_16_1);
        loc_9770ec:
        if (((local_18) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_18_1);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_977130;
            }
            x0 = (int64_t)(x20);
            loc_977130:
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        // 0x976e84..0x977250: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 56 basic blocks (8 unwind)
    }

    // helper @ 0x97fdc4 (1184 bytes, 296 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97fdc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x22 = (int64_t)(call_4_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x90));
        if (x22 != x24) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto v12_2 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                auto v12_3 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
                x2 = (int64_t)(v12_2);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x22));
                x10 = (int64_t)((x21 + 0x8));
                x11 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
                if (x2 == v12_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x10 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_980100;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x22 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_97ffb8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_980100;
                    }
                    if (x2 == 0) goto loc_980100;
                    auto call_20_1 = memcmp@plt();
                    if (((int32_t)(call_20_1)) == 0) goto loc_980100;
                }
                loc_97ffb8:
                x22 = (int64_t)((x22 + 32));
            } while (x22 != x24);
        }
        auto call_22_1 = sub_5d8abc(&local_8);
        if (((call_22_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_ce4d8c();
            sub_aa317c();
            auto call_27_4 = sub_822bfc();
            auto call_27_5 = sub_c6d55c(x21, call_27_4);
            if (((call_27_5) & 1) == 0) goto loc_9801d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x118));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x118))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_980084;
            loc_980058: // loop header
            auto call_30_1 = sub_8bf6fc();
            auto call_30_2 = sub_1241534(call_30_1, (*(int64_t*)((char*)(arg0) + 0x310) + 280));
            if (((call_30_2) & 1) != 0) goto loc_980100;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x130))) != 0) goto loc_98008c;
            goto loc_9800f4;
        }
        if (*(int64_t*)((char*)(x8) + 0x120) != 0) goto loc_980058;
        loc_980084:
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x130))) != 0) {
            loc_98008c:
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_39_2 = sub_c6e6c4(x21);
            if (((call_39_2) & 1) != 0) goto loc_9801d0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
        }
        loc_9800f4:
        int64_t prev_x8_41 = x8;
        x8 = (int64_t)((*(int64_t*)((char*)(x8) + 0x108) - *(int64_t*)((char*)(x8) + 0x100)));
        x22 = (int64_t)(*(int64_t*)((char*)(prev_x8_41) + 0x100));
        if (x8 == 0) {
            loc_980100:
            x21 = 0;
        } else {
            local_0 = (int64_t)((arg1 + 1));
            auto v43_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x20 = (int64_t)(v43_1);
            x24 = 0;
            x25 = (int64_t)(*(uint8_t*)(arg1));
            x26 = 24;
            x27 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x28 = (int64_t)((-((uint64_t)(*(uint8_t*)(arg1)) >> 1)));
            do {
                auto v44_1 = (((((int32_t)(*(uint8_t*)((x22 + (x24 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + (x24 * x26)))) >> 1) : *(int64_t*)((char*)((x22 + (x24 * x26))) + 0x8));
                x8 = (int64_t)((x22 + (x24 * x26)));
                x9 = (int64_t)(*(uint8_t*)((x22 + (x24 * x26))));
                if (x20 == v44_1) {
                    x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)((x22 + (x24 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x25) & 1) == 0) {
                        if (x20 == 0) goto loc_9801d0;
                        x8 = (int64_t)(x28);
                        x9 = (int64_t)(local_0);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9801bc;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_9801d0;
                    }
                    if (x20 == 0) goto loc_9801d0;
                    auto call_52_1 = memcmp@plt(x19, x1, x20);
                    if (((int32_t)(call_52_1)) == 0) goto loc_9801d0;
                }
                loc_9801bc:
                x21 = 0;
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x27) > (uint64_t)(x24));
        }
        loc_9801d4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x21);
        loc_9801d0:
        x21 = 1;
        goto loc_9801d4;
        // 0x97fdc4..0x980264: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 69 basic blocks (6 unwind)
    }

    // helper @ 0x981314 (3940 bytes, 985 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_981314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x238))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x23c)))) {
            sub_982278(arg0);
            std::string sso_58 = "UIGemBank";
            auto call_1_2 = sub_5beb44(&sso_58);
            x20 = (int64_t)(call_1_2);
            if (x20 != 0) {
                sub_5bfbbc(x20, 0);
            }
            sub_ce4d8c();
            auto call_5_2 = sub_aa1be8();
            sub_12d1df4(call_5_2, *(int32_t*)((char*)(arg0) + 0x23c), 1);
            x20 = (int64_t)(call_5_2);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x21 == 0) {
                auto call_6_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((call_6_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
                x21 = (int64_t)(call_6_1);
            }
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            local_58 = 16;
            auto call_7_1 = sub_5badac((x21 + 8), &local_58);
            x22 = (int64_t)(call_7_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
            }
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            local_4c = 0;
            if (((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))) >= 1) {
                x28 = (int64_t)((&local_10 | 1));
                do {
                    sub_12d2374(x20, &local_4c, /* sret_x8= */ &local_40);
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    auto v14_3 = (*(int64_t*)((char*)(arg0) + 0x208) + (*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + (local_4c << 6))) + 0x20) << 6));
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, (v14_3 + 40));
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                    x22 = (int64_t)(call_18_2);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x220) + (local_4c << 6)));
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x34))) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 0x100)));
                        auto call_27_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_2, &local_40, /* sret_x8= */ &local_10);
                        auto call_27_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x22 = (int64_t)(call_27_2);
                        if (((call_27_4) & 1) != 0) goto loc_9816b0;
                        auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_28_1)));
                        x0 = (int64_t)(call_28_2);
                        if (x0 == 0) goto loc_9816b0;
                        auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x22 = (int64_t)(call_29_1);
                        goto loc_9816b4;
                    }
                    if ((((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) & (1ULL << 31)) == 0) {
                        auto call_31_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_31_1, &local_40, /* sret_x8= */ &local_10);
                        auto call_31_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        int64_t prev_x22_31 = x22;
                        x22 = (int64_t)(call_31_1);
                        x27 = (int64_t)(*(int32_t*)((char*)(prev_x22_31) + 0x1ec));
                        if (((call_31_3) & 1) == 0) {
                            auto call_32_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_32_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_32_1)));
                            x0 = (int64_t)(call_32_2);
                            if (x0 != 0) {
                                auto call_33_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x22 = (int64_t)(call_33_1);
                                goto loc_981820;
                            }
                        }
                        loc_98181c:
                        x22 = 0;
                        loc_981820:
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x178));
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_38);
                        sub_1225590(x23, /* sret_x8= */ &local_28);
                        ((auto(*)(...))(x24))(x22, &local_28);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        loc_9818a8:
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        sub_1225590(x22, /* sret_x8= */ &local_8);
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        local_20 = 0;
                        local_10 = 0;
                        x8 = (int64_t)((x23 + 0x8));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_10) = *(__int128*)(x8);
                        } else {
                            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_982020;
                            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                                x24 = (int64_t)(x28);
                                if (x22 != 0) goto loc_9819d8;
                                goto loc_9819e8;
                            }
                            auto call_70_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                            x24 = (int64_t)(call_70_1);
                            loc_9819d8:
                            memcpy@plt(x24, x23, x22);
                            loc_9819e8:
                            *(uint8_t*)((char*)(x24) + x22) = 0;
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        auto call_73_2 = sub_ce4d8c();
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_73_2 + 984));
                        x22 = (int64_t)RtWeakPtr_Resolve(sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        auto v77_3 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x2bc))) > 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x2bc))) - 1))) : ((int32_t)x21));
                        auto call_77_4 = sub_147d698();
                        auto call_77_5 = sub_148133c(call_77_4, &local_10);
                        auto v77_6 = ((((int32_t)(v77_3)) > 0) ? ((int32_t)(((((int32_t)(v77_3)) < ((int32_t)(call_77_5))) ? ((int32_t)(v77_3)) : ((int32_t)(call_77_5))))) : 0);
                        auto call_77_7 = sub_147d698();
                        auto call_77_8 = sub_14808d4(call_77_7, &local_10);
                        auto v77_9 = ((((int32_t)x27) > 0) ? ((int32_t)(((((int32_t)x27) < ((int32_t)(call_77_8))) ? ((int32_t)x27) : ((int32_t)(call_77_8))))) : 0);
                        x23 = (int64_t)(v77_6);
                        x24 = (int64_t)(call_77_10);
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        sub_1228688(x24, ((int32_t)x23));
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        sub_122891c(x23, ((int32_t)x22));
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_38);
                        *(uint8_t*)((char*)(x22) + 0x1f4) = ((int32_t)(*(uint8_t*)((char*)(x23) + 0x1f4)));
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
                        x23 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x220) + (local_4c << 6)) + 40));
                        auto v101_2 = (((((int32_t)(*(int32_t*)((char*)(x23) + 0x1c0))) & 0x100000) == 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) & 0xffefffff))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 0x100000))));
                        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)(v101_2));
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        *(uint8_t*)((char*)(x22) + 0x1f5) = 1;
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        x8 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x1c1));
                        if (((x8) & 1) != 0) {
                            sub_5afa28(&local_10, "imitater", 8);
                        }
                        if (x22 != x8) {
                            *(int64_t*)((char*)(x22) + 0x8) = 0;
                            *(int64_t*)((char*)(x22) + 0x10) = 0;
                            *(int64_t*)(x22) = 0;
                            if (((local_10) & 1) != 0) goto loc_981e24;
                            *(int64_t*)((char*)(x22) + 0x10) = local_20;
                            *(__int128*)(x22) = *(__int128*)(&local_10);
                            goto loc_981e80;
                        }
                        sub_5ac6ac(&local_58, &local_10);
                        loc_981e8c:
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    RtWeakPtr_Reset_0x14d9154(&local_40);
                    local_4c = (int64_t)(((int32_t)((((int32_t)(local_4c)) + 1))));
                } while (((int32_t)((((int32_t)(local_4c)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2e0));
            if (x0 != 0) {
                x0->vfunc_44(0);
            }
            sub_13f7d04(arg0);
            sub_5bfbbc(x20, 1);
            std::string sso_10 = "UIViewBoardOrZombies";
            auto call_128_3 = sub_5beb44(&sso_10);
            x19 = (int64_t)(call_128_3);
            if (x19 != 0) {
                sub_5bfbbc(x19, 0);
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_133_1 = operator_new@plt(232);
                sub_9ea554(call_133_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
            }
            auto vcall_134_1 = x0->vfunc_3();
            sub_1456568(vcall_134_1, &local_58);
            sub_96c79c(*(int64_t*)(0x2513070), g_data_0x970d14);
            if (x19 != 0) {
                x8 = (int64_t)(local_60);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_58);
                    goto loc_981fdc;
                }
                x0 = (int64_t)(x19);
                loc_981fdc:
                operator_delete@plt(x0);
            }
            auto call_143_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
            x0 = (int64_t)(call_143_1);
        }
        return x0;
        loc_9816b0:
        x22 = 0;
        loc_9816b4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x23 = (int64_t)(call_35_2);
        x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x220) + (local_4c << 6)) + 40));
        sub_1225590(x23, /* sret_x8= */ &local_30);
        ((auto(*)(...))(x21))(x22, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x22 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x220) + (local_4c << 6)) + 40));
        x21 = (int64_t)(*(int32_t*)((char*)(x22) + 0x1e8));
        x27 = (int64_t)(*(int32_t*)((char*)(x22) + 0x1ec));
        goto loc_9818a8;
        loc_981e24:
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_981e6c;
                goto loc_981e7c;
            }
            auto call_119_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_119_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_119_1);
            loc_981e6c:
            memcpy@plt(x22, x24, x23);
            loc_981e7c:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            loc_981e80:
            local_60 = (int64_t)((local_60 + 24));
            goto loc_981e8c;
        }
        throw_length_error_0x5ac64c(x22);
        loc_982020:
        throw_length_error_0x5ac64c(&local_10);
        // 0x981314..0x982278: 985 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 235 basic blocks (55 unwind)
    }

    // helper @ 0x982278 (600 bytes, 150 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_982278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        std::string sso_20 = "E-displayed";
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x358))) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x350) != 0) {
                auto call_2_1 = sub_642cb4();
                if (((call_2_1) & 1) == 0) goto loc_9823e8;
            }
        }
        sub_5afa28(&sso_20, "NE", 2);
        loc_9822f8: // loop header
        local_10 = 0;
        local_0 = 0;
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        if (((local_20) & 1) == 0) {
            local_10 = (int64_t)(local_30);
            *(__int128*)(&local_0) = *(__int128*)(&sso_20);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_982470;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_982378;
                goto loc_982388;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_10_1);
            loc_982378:
            memcpy@plt(x22, x21, x20);
            loc_982388:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_13_1 = sub_6aa9dc(x19, 0x5fe714, sp);
        x0 = (int64_t)(call_13_1);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_9823e8:
        auto call_19_1 = sub_98cc58(arg0);
        if (((call_19_1) & 1) != 0) goto loc_9822f8;
        auto call_20_1 = sub_108e6e0();
        if (((call_20_1) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d238));
            if (x8 == 0) {
                auto call_22_1 = operator_new@plt(152);
                sub_c5e920(call_22_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x238));
                x20 = (int64_t)(call_22_1);
            }
            auto vcall_23_1 = ((RtObject*)(((x8 == 0) ? 0 : (x8 - 8))))->vfunc_9();
            if (((vcall_23_1) & 1) != 0) goto loc_9822f8;
            sub_5afa28(&local_20, "E-Ad not available", 18);
            goto loc_9822f8;
        }
        sub_5afa28(&local_20, "E-not connected wifi", 20);
        goto loc_9822f8;
        loc_982470:
        throw_length_error_0x5ac64c(sp);
        // 0x982278..0x9824d0: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0x988d84 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_988d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ce49f0(arg0);
        // 0x988d84..0x988d88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x988d88 (36 bytes, 9 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_988d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce49f0(arg0);
        return sub_981314(arg0);
        // 0x988d88..0x988dac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x98b314 (276 bytes, 69 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98b314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x238))) >= 1) {
            x22 = 0;
            x23 = 0;
            x24 = 40;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x220) + x24));
                auto v6_2 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0)))) >> 13) & 0x1))) + ((int32_t)x22));
                x22 = (int64_t)(v6_2);
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 64));
            } while (x23 < *(int32_t*)((char*)(arg0) + 0x238));
            goto loc_98b3d8;
        }
        x22 = 0;
        loc_98b3d8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x340));
        return (((int32_t)x8) * ((int32_t)x22));
        // 0x98b314..0x98b428: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x98cc58 (228 bytes, 57 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98cc58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (x21 != x22) {
            do {
                x19 = (int64_t)RtWeakPtr_Resolve((x21 + 40));
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1c2))) & (1ULL << 4)) != 0) goto loc_98ccf8;
                x21 = (int64_t)((x21 + 64));
            } while (x22 != x21);
        }
        x0 = 0;
        loc_98ccfc:
        return x0;
        loc_98ccf8:
        x0 = 1;
        goto loc_98ccfc;
        // 0x98cc58..0x98cd3c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x98d224 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98d224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x98d224..0x98d240: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa1d10 (256 bytes, 64 instructions, role=helper_d1, classCallers=29)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = SeedBankModule_getRtClass_0x1133280(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((x19 + 32));
        }
        return x19;
        // 0xaa1d10..0xaa1e10: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xab1088 (540 bytes, 135 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab1088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        sub_ce4d8c();
        auto call_0_2 = sub_aa1d10();
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            auto call_1_1 = sub_8bf6fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            x20 = (int64_t)(call_1_1);
            x22 = -1;
            x24 = 1;
            x25 = 0;
            x26 = 0;
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            if (x0 == 0) {
                loc_ab1108:
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x27) + 0x18) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = x28;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = ((int32_t)x22);
                x0 = (int64_t)(call_4_1);
            }
            loc_ab1130:
            if (x26 >= ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) goto loc_ab1240;
            if (x0 == 0) {
                auto call_7_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                *(int64_t*)((call_7_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x27) + 0x18) = call_7_1;
                *(int64_t*)((char*)(call_7_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_7_1) + 0x38) = 0;
                *(int64_t*)(call_7_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
                *(int32_t*)((char*)(call_7_1) + 0x3c) = ((int32_t)x22);
                x0 = (int64_t)(call_7_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + x25));
            auto call_12_3 = sub_c6d86c(x21);
            if (((call_12_3) & 1) == 0) goto loc_ab10f8;
            auto call_13_1 = sub_12429e8(x20, (x21 + 8));
            x22 = (int64_t)((x21 + 8));
            if (((call_13_1) & 1) != 0) {
                auto call_14_1 = sub_c6e6c4(x21);
                if (((call_14_1) & 1) != 0) {
                    auto call_15_1 = sub_97fdc4(x19, x22);
                    x0 = (int64_t)(call_15_1);
                    if (((x0) & 1) == 0) goto loc_ab123c;
                    x24 = (int64_t)((((int32_t)x24) & ((int32_t)x0)));
                }
            }
            x22 = -1;
            goto loc_ab10f8;
        }
        loc_ab123c:
        x24 = 0;
        loc_ab1240:
        return (((int32_t)x24) & 1);
        loc_ab10f8: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
        x25 = (int64_t)((x25 + 8));
        x26 = (int64_t)((x26 + 1));
        if (x0 != 0) goto loc_ab1130;
        goto loc_ab1108;
        // 0xab1088..0xab12a4: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xab12a4 (3636 bytes, 909 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab12a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_ce7424(arg0);
        x22 = (int64_t)(arg0);
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            loc_ab12fc: // loop header
            auto call_2_1 = sub_5b5b84();
            x0 = (int64_t)(call_2_1);
            loc_ab1300: // loop header
            return x0;
        }
        x21 = (int64_t)((arg0 + 984));
        x24 = 0;
        x25 = 0;
        x28 = 0;
        loc_ab1354:
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x23) + 0xa8) - *(int64_t*)((char*)(x23) + 0xa0))) >> 3)) > (uint64_t)(x25)) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (*(int64_t*)((char*)(x23) + 0xa0) + x24));
            x23 = (int64_t)RtWeakPtr_Resolve(&local_60);
            if (x23 == 0) goto loc_ab1344;
            auto call_21_1 = LastStandMinigameProperties_getRtClass_0x96572c();
            auto vcall_21_2 = x23->vfunc_4(call_21_1);
            x28 = (int64_t)((((int32_t)x28) | ((int32_t)(vcall_21_2))));
            goto loc_ab1344;
        }
        x25 = (int64_t)(*(int64_t*)(x27));
        if (*(int64_t*)((char*)(x27) + 0x8) == x25) {
            local_18 = 0;
            x23 = 0;
            loc_ab14fc: // loop header
            auto call_24_1 = sub_ab1088();
            if ((((int32_t)((((int32_t)x28) | ((int32_t)((((int32_t)x23) | ((int32_t)(call_24_1)))))))) & 1) == 0) goto loc_ab1818;
            x24 = 0;
            x25 = 0;
            x28 = 0;
            goto loc_ab1688;
        }
        local_18 = 0;
        x20 = 0;
        x23 = 0;
        x27 = 0;
        do {
            x24 = (int64_t)RtWeakPtr_Resolve((x25 + x27));
            sub_c6e6c4(x24);
            x25 = (int64_t)(call_31_3);
            x24 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(local_28) + x27));
            auto v36_2 = (((((int32_t)(*(uint8_t*)((x25 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x8))) >> 1) : *(int64_t*)((char*)((x25 + 0x8)) + 0x8));
            x8 = (int64_t)((x25 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x25 + 0x8)));
            x23 = (int64_t)((((int32_t)x23) | ((int32_t)x24)));
            if (v36_2 == 7) {
                auto call_37_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x18) : (x8 + 1)), "lilypad", 7);
                local_18 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(call_37_1)) == 0))) | ((int32_t)(local_18))))));
            }
            x20 = (int64_t)((x20 + 1));
            x25 = (int64_t)(*(int64_t*)(local_28));
            x27 = (int64_t)((x27 + 8));
        } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(local_28) + 0x8) - x25)) >> 3)));
        goto loc_ab14fc;
        loc_ab1344: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_60);
        x24 = (int64_t)((x24 + 8));
        x25 = (int64_t)((x25 + 1));
        goto loc_ab1354;
        loc_ab1678: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_60);
        x25 = (int64_t)((x25 + 8));
        x28 = (int64_t)((x28 + 1));
        loc_ab1688:
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x23) + 0xa8) - *(int64_t*)((char*)(x23) + 0xa0))) >> 3)) > (uint64_t)(x28)) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (*(int64_t*)((char*)(x23) + 0xa0) + x25));
            x23 = (int64_t)RtWeakPtr_Resolve(&local_60);
            if (x23 == 0) goto loc_ab1678;
            auto call_55_1 = TideProperties_getRtClass_0x808f64();
            auto vcall_55_2 = x23->vfunc_4(call_55_1);
            x24 = (int64_t)((((int32_t)x24) | ((int32_t)(vcall_55_2))));
            goto loc_ab1678;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_59_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_59_1);
        if ((((int32_t)((((int32_t)(local_18)) | (~((int32_t)x24))))) & 1) == 0) {
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 14;
            auto call_60_1 = sub_12429e8(x0, &local_90);
            x23 = (int64_t)(((int32_t)(call_60_1)));
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if ((((int32_t)x23) & 1) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                goto loc_ab12fc;
            }
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        sub_5b5b84(&local_90, g_data_0x1c48058, 0);
        x24 = (int64_t)(*(int32_t*)((char*)(x22) + 0x304));
        if ((((int32_t)(x24)) & (1ULL << 31)) == 0) {
            x25 = 0;
            loc_ab1904:
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0xa8) - *(int64_t*)((char*)(x22) + 0xa0))) >> 3)) > (uint64_t)(x25)) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (*(int64_t*)((char*)(x22) + 0xa0) + (x25 << 3)));
                x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
                if (x22 == 0) goto loc_ab18f8;
                auto call_81_1 = ChallengeModuleProperties_getRtClass_0x7889a0();
                auto vcall_81_2 = x22->vfunc_4(call_81_1);
                if (((vcall_81_2) & 1) == 0) goto loc_ab18f8;
                x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
                local_10 = (int64_t)(((*(int64_t*)((char*)(x22) + 0x80) + (x24 * 24)) + 0x8));
                local_18 = (int64_t)((*(int64_t*)((char*)(x22) + 0x80) + (x24 * 24)));
                x8 = 0x2593760;
                x20 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(x22) + 0x80) + (x24 * 24))));
                if (*(int64_t*)(((*(int64_t*)((char*)(x22) + 0x80) + (x24 * 24)) + 0x8)) == x20) goto loc_ab18f8;
                x28 = 0;
                do {
                    x23 = (int64_t)(call_96_1);
                    x22 = (int64_t)RtWeakPtr_Resolve((x20 + (x28 << 3)));
                    auto vcall_100_2 = x23->vfunc_14();
                    auto call_100_3 = sub_a84a1c(x22, vcall_100_2);
                    x22 = (int64_t)(call_100_3);
                    if (x22 != 0) {
                        auto call_101_1 = StarChallengePlantsLost_getRtClass_0x133bd0c();
                        auto vcall_101_2 = x22->vfunc_4(call_101_1);
                        if (((vcall_101_2) & 1) != 0) {
                            x27 = (int64_t)(*(int64_t*)(local_28));
                            if (*(int64_t*)((char*)(local_28) + 0x8) != x27) goto loc_ab1b20;
                        }
                    }
                    loc_ab1c70:
                    x8 = 0x2593760;
                    x20 = (int64_t)(*(int64_t*)(local_18));
                    x28 = (int64_t)((x28 + 1));
                } while ((uint64_t)(((int64_t)((*(int64_t*)(local_10) - x20)) >> 3)) > (uint64_t)(x28));
                goto loc_ab18f8;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_105_1 = sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_105_1);
        if (((local_90) & 1) == 0) goto loc_ab1300;
        loc_ab1cc4: // loop header
        auto call_106_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_106_1);
        goto loc_ab1300;
        loc_ab1818:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_ab12fc;
        loc_ab18f8: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_80);
        x25 = (int64_t)((x25 + 1));
        goto loc_ab1904;
        loc_ab1b20: // loop header
        x20 = 0;
        x23 = 0;
        loc_ab1b28: // loop header
        x22 = (int64_t)RtWeakPtr_Resolve((x27 + x23));
        auto call_93_2 = sub_c6cd8c(x22, -1, -1, 0);
        if (((int32_t)(*(uint8_t*)((char*)(call_93_2) + 0x191))) == 0) {
            x20 = (int64_t)((x20 + 1));
            x23 = (int64_t)((x23 + 8));
            x27 = (int64_t)(*(int64_t*)(local_28));
            if ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(local_28) + 0x8) - x27)) >> 3))) goto loc_ab1b28;
            goto loc_ab1c70;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_60);
        if (((local_90) & 1) == 0) {
            local_94 = 0;
            local_90 = 0;
        } else {
            *(int32_t*)(local_a0) = 0;
            local_98 = 0;
        }
        sub_5b5f6c(&local_90, 0);
        local_a0 = (int64_t)(local_70);
        *(__int128*)(&local_90) = *(__int128*)(&local_60);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(local_28) + x23));
        sub_c6f2f8(x20, /* sret_x8= */ &local_30);
        local_58 = 0;
        local_48 = 0;
        auto call_114_3 = wcslen@plt(((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40));
        sub_5b5b84(&local_48, ((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40), call_114_3);
        sub_14a4c04(&local_90, "{", &local_48, /* sret_x8= */ &local_60);
        if (((local_90) & 1) == 0) {
            local_94 = 0;
            local_90 = 0;
        } else {
            *(int32_t*)(local_a0) = 0;
            local_98 = 0;
        }
        sub_5b5f6c(&local_90, 0);
        local_60 = 0;
        local_a0 = (int64_t)(local_70);
        *(__int128*)(&local_90) = *(__int128*)(&local_60);
        local_70 = 0;
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_90 = 0;
        local_98 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_a0;
        *(__int128*)(sret_x8) = *(__int128*)(&local_90);
        local_a0 = 0;
        auto call_121_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
        x0 = (int64_t)(call_121_1);
        if (((local_90) & 1) == 0) goto loc_ab1300;
        goto loc_ab1cc4;
        // 0xab12a4..0xab20d8: 909 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 197 basic blocks (37 unwind)
    }

    // helper @ 0xc6d55c (112 bytes, 28 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d55c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c6d5cc(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_c6cd8c(arg0, -1, -1, 0);
            if (*(int64_t*)((char*)(call_2_1) + 0x168) != *(int64_t*)((char*)(call_2_1) + 0x160)) goto loc_c6d5b0;
            x0 = 1;
        }
        return x0;
        loc_c6d5b0:
        return arg0->vfunc_17(arg1);
        // 0xc6d55c..0xc6d5cc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc6d86c (92 bytes, 23 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x98)));
            x19 = (int64_t)((x0 + 0x98));
            if (((x8) & 1) != 0) goto loc_c6d8b0;
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c6d8b8;
            loc_c6d894: // loop header
            auto call_3_1 = sub_14291c4();
            return sub_d94a3c(call_3_1, x19);
        }
        x0 = 0;
        loc_c6d8bc:
        return x0;
        loc_c6d8b0:
        if (*(int64_t*)((char*)(x0) + 0xa0) != 0) goto loc_c6d894;
        loc_c6d8b8:
        x0 = 1;
        goto loc_c6d8bc;
        // 0xc6d86c..0xc6d8c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc6e6c4 (416 bytes, 104 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x8))) >> 1) : *(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x8)));
        x10 = (int64_t)((v0_1 - 7));
        if ((uint64_t)(x10) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1be2f10) + (x10 << 2)) + g_data_0x1be2f10)))))) { // jump table @ 0x1be2f10
                case 0: goto loc_c6e70c;
                case 1: goto loc_c6e730;
                case 2: goto loc_c6e75c;
                case 3: case 5: goto loc_c6e7f8;
                case 4: goto loc_c6e7b4;
                case 6: goto loc_c6e7d8;
                default: goto loc_c6e7f8;
            }
            loc_c6e70c:
            auto call_2_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "sunbean", 7);
            if (((int32_t)(call_2_1)) == 0) {
                goto loc_c6e854;
            }
        }
        loc_c6e7f8:
        auto call_13_1 = sub_c6cd8c(arg0, -1, -1, 0);
        x0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(call_13_1) + 0x98));
        x10 = (int64_t)((*(int64_t*)((char*)(call_13_1) + 0xa0) - *(int64_t*)((char*)(call_13_1) + 0x98)));
        if ((*(int64_t*)((char*)(call_13_1) + 0xa0) - x8) != 0) {
            x9 = 0;
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xeeeeeeeeeeeeeeef));
            loc_c6e830: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != 2) {
                x8 = (int64_t)((x8 + 120));
                x9 = (int64_t)((x9 + 1));
                if ((uint64_t)(x9) < (uint64_t)(x10)) goto loc_c6e830;
                loc_c6e84c:
                x0 = 0;
                goto loc_c6e858;
            }
            loc_c6e854:
            x0 = 1;
        }
        loc_c6e858:
        return x0;
        loc_c6e730:
        if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1))) == 0x646c6f676972616d) {
            goto loc_c6e84c;
        }
        goto loc_c6e7f8;
        loc_c6e75c:
        auto call_6_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "powerlily", 9);
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)));
        if (((int32_t)(x0)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "toadstool", 9);
            if (((int32_t)(call_7_1)) != 0) {
                auto call_8_1 = memcmp@plt(x20, "solarsage", 9);
                if (((int32_t)(call_8_1)) == 0) {
                    goto loc_c6e854;
                }
                goto loc_c6e7f8;
            }
            goto loc_c6e854;
        }
        goto loc_c6e858;
        loc_c6e7b4:
        auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "solartomato", 11);
        if (((int32_t)(call_10_1)) == 0) {
            goto loc_c6e854;
        }
        goto loc_c6e7f8;
        loc_c6e7d8:
        auto call_12_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "enlightenmint", 13);
        if (((int32_t)(call_12_1)) == 0) goto loc_c6e854;
        goto loc_c6e7f8;
        // 0xc6e6c4..0xc6e864: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xce49d4 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce49d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_947fec(*(int64_t*)(0x2593760), arg0);
        // 0xce49d4..0xce49f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce49f0 (16 bytes, 4 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce49f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_940818(*(int64_t*)(0x2593760));
        // 0xce49f0..0xce4a00: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d4, classCallers=27)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dda84 (12 bytes, 3 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dda84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x16c) = ((float)((int32_t)(((int32_t)(arg1)))));
        return;
        // 0x10dda84..0x10dda90: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dec14 (8 bytes, 2 instructions, role=helper_d5, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x10dec14..0x10dec1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x122500c (144 bytes, 36 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122500c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x218) != 0) {
            std_to_wstring@plt(*(int32_t*)((char*)(arg0) + 0x1d8), /* sret_x8= */ sp);
            auto call_1_2 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x218), sp);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x122500c..0x122509c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1228688 (660 bytes, 165 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1228708;
            }
        }
        x21 = 0;
        loc_1228708:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                auto call_12_1 = sub_148133c();
                auto v12_2 = ((((int32_t)((((int32_t)(call_12_1)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(call_12_1)) - 1))));
            } else {
                sub_1480178();
            }
            return sub_9817b8();
        }
        loc_1228890:
        return x0;
        // 0x1228688..0x122891c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x122891c (540 bytes, 135 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122891c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 416));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_12289a0;
            }
        }
        x22 = 0;
        loc_12289a0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x22 != 0) {
            sub_147d698();
            x23 = (int64_t)(call_5_2);
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e8));
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_148133c(x22, (x23 + 8));
            if (((int32_t)x25) < ((int32_t)((((int32_t)(call_9_2)) - 1)))) {
                x0 = 0;
            } else {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                    auto call_18_1 = sub_14808d4();
                    auto v18_2 = ((((int32_t)x20) == 0) ? 0 : ((int32_t)(((((int32_t)(call_18_1)) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)(call_18_1))))));
                    x0 = (int64_t)(v18_2);
                } else {
                    auto call_19_1 = sub_1480704();
                    x0 = (int64_t)(call_19_1);
                }
            }
            *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)x0);
        }
        return x0;
        // 0x122891c..0x1228b38: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1228b44 (56 bytes, 14 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1e0) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x220) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x1228b44..0x1228b7c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12d1df4 (628 bytes, 157 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d1df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))) - ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 255))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 255));
        x25 = (int64_t)(v0_1);
        if (((int32_t)(x25)) >= 1) {
            x26 = 0;
            do {
                local_20 = (int64_t)(((int32_t)x24));
                sub_12d2374(arg0, &local_20, /* sret_x8= */ &local_18);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_5be124(arg0, x22);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_8aeb28(x22);
                auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_10_3);
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3));
        }
        *(uint8_t*)((char*)(arg0) + 0x1f8) = ((int32_t)x21);
        x25 = (int64_t)((((int32_t)x24) - ((int32_t)x8)));
        if (((int32_t)(x25)) >= 1) {
            x21 = (int64_t)("U");
            x26 = 0;
            do {
                auto call_14_1 = sub_14d8788();
                auto call_14_2 = sub_14d8934(call_14_1, x21);
                local_8 = (int64_t)(((int32_t)(call_14_2)));
                auto call_14_3 = sub_14d8788();
                sub_14d89c4(call_14_3, local_8);
                auto call_14_5 = sub_14d8788();
                auto call_14_6 = sub_14d896c(call_14_5, local_8);
                auto call_14_7 = sub_5beed8(&local_8, 1);
                auto call_14_8 = sub_14d8788();
                sub_14d89ec(call_14_8, local_8);
                sub_5be3c0(call_14_7, arg0);
                auto call_14_11 = sub_5bf3c0(call_14_7);
                x0 = (int64_t)(call_14_11);
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto vcall_16_1 = arg0->vfunc_58();
            x0 = (int64_t)(vcall_16_1);
        }
        return x0;
        // 0x12d1df4..0x12d2068: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x13f7d04 (412 bytes, 103 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a4));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) != 2) {
            if (((int32_t)x8) != 1) {
                loc_13f7e78:
                return x0;
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1d8));
            if (((x8) & 1) != 0) goto loc_13f7da4;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_13f7dac;
            goto loc_13f7e30;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
        float fv7_1 = (*(float*)((char*)(arg0) + 0x1a0) - (((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x19c)));
        *(float*)((char*)(arg0) + 0x19c) = (((TimeMgr*)(x20))->m_curTime - fv7_1);
        goto loc_13f7e78;
        loc_13f7da4:
        if (*(int64_t*)((char*)(arg0) + 0x1e0) != 0) {
            loc_13f7dac:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_10_1 = operator_new@plt(72);
                memset@plt(call_10_1, 0, 72);
                *(int64_t*)(call_10_1) = &vtable_AudioMgr;
                *(int64_t*)((call_10_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
                auto call_10_3 = operator_new@plt(16);
                *(int32_t*)(call_10_3) = 0;
                *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
                *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_11_1 = sub_a38b88(x8, (arg0 + 472), 0);
            x0 = (int64_t)(call_11_1);
        }
        loc_13f7e30:
        *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        goto loc_13f7e78;
        // 0x13f7d04..0x13f7ea0: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1456568 (576 bytes, 144 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1453a98();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x258));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x250));
        if (*(int64_t*)((char*)(x0) + 0x258) != *(int64_t*)((char*)(x0) + 0x250)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(x19) + 0x258) = x21;
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            x20 = (int64_t)((x19 + 592));
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1456774;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_14566d4;
                        goto loc_14566e4;
                    }
                    auto call_22_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_22_1);
                    loc_14566d4:
                    auto call_23_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_23_1);
                    loc_14566e4:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x258));
                if (x21 != *(int64_t*)((char*)(x19) + 0x260)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_0) & 1) != 0) goto loc_14565f0;
                    *(int64_t*)((char*)(x21) + 0x10) = local_10;
                    *(__int128*)(x21) = *(__int128*)(&local_0);
                    goto loc_145664c;
                }
                auto call_28_1 = sub_5ac6ac(x20, sp);
                x0 = (int64_t)(call_28_1);
                if (((local_0) & 1) != 0) {
                    loc_1456730:
                    auto call_29_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_29_1);
                }
                loc_1456738:
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        return x0;
        loc_14565f0: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1456638;
                goto loc_1456648;
            }
            auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_11_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_11_1);
            loc_1456638:
            auto call_12_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_12_1);
            loc_1456648:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_145664c: // loop header
            *(int64_t*)((char*)(x19) + 0x258) = (*(int64_t*)((char*)(x19) + 0x258) + 24);
            if (((local_0) & 1) == 0) {
                goto loc_1456738;
            }
            goto loc_1456730;
        }
        throw_length_error_0x5ac64c(x21);
        loc_1456774:
        throw_length_error_0x5ac64c(sp);
        // 0x1456568..0x14567a8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24bbb00) ---
    //   [0] 0x637a30  inherited, implemented by OttoBotAction; introduced by OttoBotAction
    //   [1] 0x12c1e3c  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
    //   [2] 0x12c1e24  own implementation (rendered above); introduced by OttoBotAction
    //   [3] 0x9f6888  inherited, implemented by OttoBotAction; introduced by OttoBotAction
};
