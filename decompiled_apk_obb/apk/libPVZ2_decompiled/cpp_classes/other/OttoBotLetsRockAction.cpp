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
    // helper @ 0x95c740 (520 bytes, 130 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x98b314 (276 bytes, 69 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xaa1ce8 (40 bytes, 10 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1133280(arg0);
        return sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        // 0xaa1ce8..0xaa1d10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa1d10 (256 bytes, 64 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1133280(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((x19 + 32));
        }
        return x19;
        // 0xaa1d10..0xaa1e10: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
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
            auto call_21_1 = sub_96572c();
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
            auto call_55_1 = sub_808f64();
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
                auto call_81_1 = sub_7889a0();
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
                        auto call_101_1 = sub_133bd0c();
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

    // helper @ 0xce49d4 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce49d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_947fec(*(int64_t*)(0x2593760), arg0);
        // 0xce49d4..0xce49f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dccb0 (16 bytes, 4 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dccb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x210) = arg1;
        *(__int128*)((char*)(arg0) + 0xc4) = *(__int128*)(arg2);
        return;
        // 0x10dccb0..0x10dccc0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x123e78c (220 bytes, 55 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e78c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x124) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cc0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            x21 = (int64_t)((-((int32_t)x21)));
            do {
                x20->vfunc_5(((int32_t)x21));
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e78c..0x123e868: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24bbb00) ---
    //   [0] 0x637a30  inherited, implemented by OttoBotAction; introduced by OttoBotAction
    //   [1] 0x12c1e3c  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
    //   [2] 0x12c1e24  own implementation (rendered above); introduced by OttoBotAction
    //   [3] 0x9f6888  inherited, implemented by OttoBotAction; introduced by OttoBotAction
};
