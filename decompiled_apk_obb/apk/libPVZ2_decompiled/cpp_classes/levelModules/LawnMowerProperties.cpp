// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LawnMowerProperties | VTable: 0x24ce728 (18 virtual slots) | type_info 0x24ce7c0
// C++ name: LawnMowerProperties
// Inheritance (RTTI primary bases): LawnMowerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class LawnMowerProperties : public LevelModuleProperties {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0x13b6f80 (104 bytes, 26 instructions)
    // strings: ["LawnMowerProperties"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937a0) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("LawnMowerProperties", call_1_2, g_data_0x13b6fe8);
            sub_13b705c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a0));
        }
        return x0;
        // 0x13b6f80..0x13b6fe8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13b7124 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13b7124..0x13b712c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13b98b8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LawnMowerProperties;
        x0 = (int64_t)(this->ptr_b0);
        if (x0 != 0) {
            this->ptr_b8 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_98) & 1) != 0) {
            operator_delete@plt(this->ptr_a8);
        }
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x13b98b8..0x13b9918: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13b9918 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LawnMowerProperties;
        x0 = (int64_t)(this->ptr_b0);
        if (x0 != 0) {
            this->ptr_b8 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_98) & 1) != 0) {
            operator_delete@plt(this->ptr_a8);
        }
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x13b9918..0x13b9980: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x13b75ec (744 bytes, 186 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) != 0) {
            auto call_5_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
            x0 = (int64_t)(call_5_1);
            x21 = (int64_t)((this + 0x28));
            x22 = (int64_t)(*(int64_t*)((this + 0x28)));
            if (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8)) goto loc_13b7824;
            x8 = (int64_t)(this->ptr_28);
            if (this->ptr_30 == x8) goto loc_13b7854;
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_13b76fc;
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
            goto loc_13b7760;
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_9_1);
        loc_13b7824:
        return x0;
        loc_13b76fc:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_13b774c;
                goto loc_13b775c;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_14_1);
            loc_13b774c:
            memcpy@plt(x22, x21, x20);
            loc_13b775c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_13b7760:
            sub_1330f5c();
            auto call_17_2 = sub_1330ff8();
            local_0 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_17_2);
            if (((local_20) & 1) == 0) {
                local_10 = (int64_t)(local_30);
                *(__int128*)(&local_0) = *(__int128*)(&local_20);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13b7864;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_13b77e0;
                    goto loc_13b77f0;
                }
                auto call_23_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_23_1);
                loc_13b77e0:
                memcpy@plt(x23, x22, x21);
                loc_13b77f0:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_26_1 = sub_11c2d88(x20, arg1, sp);
            x0 = (int64_t)(call_26_1);
            if (((local_0) & 1) != 0) {
                auto call_27_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_27_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_29_1);
            }
            goto loc_13b7824;
        }
        loc_13b785c:
        throw_length_error_0x5ac64c(&local_20);
        loc_13b7854:
        sub_88e8a8(x21);
        goto loc_13b785c;
        loc_13b7864:
        throw_length_error_0x5ac64c(sp);
        // 0x13b75ec..0x13b78d4: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // vtable[14] @ 0x13b9980 (104 bytes, 26 instructions)
    // strings: ["LawnMowerModule"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, g_data_0x13b79a4);
            sub_13b79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        return x0;
        // 0x13b9980..0x13b99e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x75770c (272 bytes, 68 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_757794;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_757794:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_757800;
                        goto loc_757804;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_757804:
                    return x20;
                }
            }
        }
        loc_757800:
        x20 = (int64_t)(arg0);
        goto loc_757804;
        // 0x75770c..0x75781c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x88e8a8 (96 bytes, 24 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88e8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_0_1, "vector");
        *(int64_t*)(call_0_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_0_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        // 0x88e8a8..0x88e908: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd9274 (148 bytes, 37 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(&g_data_0x2575d38) = arg0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDaySystem;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return x0;
        // 0xdd9274..0xdd9308: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xddb8bc (756 bytes, 189 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddb8bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(sret_x8);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            if (vcall_5_1 != 0) {
                auto call_6_1 = sub_1245190();
                auto call_6_2 = sub_ddbdf4(call_6_1, ((int32_t)(call_6_1)));
                local_4 = 0;
                x20 = (int64_t)(call_6_2);
                if (x20 == 0) goto loc_ddb9a0;
                if (*(int64_t*)((char*)(x20) + 0x48) == *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddb9a0;
                auto call_8_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
                auto call_8_2 = sub_ddc200(call_8_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_8_1)), &local_4);
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_ddb9a0;
                x8 = (int64_t)(*(uint8_t*)((x20 + 0x58)));
                x21 = (int64_t)((x20 + 0x58));
                if (((x8) & 1) != 0) goto loc_ddbaa0;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_ddbaa8;
                goto loc_ddb9a0;
            }
            local_4 = 0;
            loc_ddb9a0: // loop header
            auto call_13_1 = sub_dd7e84();
            x0 = (int64_t)(call_13_1);
            x21 = (int64_t)(call_13_1);
            if (x0 != 0) {
                auto v14_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
                x20 = (int64_t)((x21 + 0x28));
                if (v14_1 == 11) {
                    auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x20 + 1)), "futuretease", 11);
                    x0 = (int64_t)(call_15_1);
                    if (((int32_t)(x0)) == 0) goto loc_ddba10;
                }
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_ddba40;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                d0 = (double)(*(__int128*)(x20));
                loc_ddba08: // loop header
                *(__int128*)(sret_x8) = d0;
                goto loc_ddba18;
            }
        }
        loc_ddba10:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_ddba18: // loop header
        return x0;
        loc_ddba40:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_ddba88;
                goto loc_ddba98;
            }
            auto call_26_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_26_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_26_1);
            loc_ddba88:
            auto call_27_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_27_1);
            loc_ddba98:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_ddba18;
        }
        loc_ddbb90:
        throw_length_error_0x5ac64c(sret_x8);
        loc_ddbaa0:
        if (*(int64_t*)((char*)(x20) + 0x60) == 0) goto loc_ddb9a0;
        loc_ddbaa8:
        x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x20) + 0x60)));
        if (x9 != 11) {
            if (x9 != 4) goto loc_ddbb0c;
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x21 + 1))))) != 0x656e6f6e) goto loc_ddbb0c;
            goto loc_ddb9a0;
        }
        auto call_34_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x21 + 1)), "futuretease", 11);
        x0 = (int64_t)(call_34_1);
        if (((int32_t)(x0)) == 0) goto loc_ddb9a0;
        loc_ddbb0c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            d0 = (double)(*(__int128*)(x21));
            goto loc_ddba08;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_ddbb74;
                goto loc_ddbb84;
            }
            auto call_41_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_41_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_41_1);
            loc_ddbb74:
            auto call_42_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_42_1);
            loc_ddbb84:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_ddba18;
        }
        goto loc_ddbb90;
        // 0xddb8bc..0xddbbb0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0xddc48c (240 bytes, 60 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddc48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_dd7e84();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if (x19 != x22) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x20 = (int64_t)(v2_1);
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x23 = (int64_t)(*(uint8_t*)(arg1));
                x24 = (int64_t)((arg1 + 1));
                x25 = (int64_t)((-((uint64_t)(*(uint8_t*)(arg1)) >> 1)));
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x19 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x20))) >> 1) : *(int64_t*)((char*)((x19 + 0x20)) + 0x8));
                    x8 = (int64_t)((x19 + 0x20));
                    x9 = (int64_t)(*(uint8_t*)((x19 + 0x20)));
                    if (x20 == v3_1) {
                        x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x30) : (x8 + 1)));
                        if ((((int32_t)x23) & 1) == 0) {
                            if (x20 == 0) {
                                loc_ddc560:
                                return x19;
                            }
                            x8 = (int64_t)(x25);
                            x9 = (int64_t)(x24);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_ddc550;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_ddc560;
                        }
                        if (x20 == 0) goto loc_ddc560;
                        auto call_11_1 = memcmp@plt(x21, x1, x20);
                        if (((int32_t)(call_11_1)) == 0) goto loc_ddc560;
                    }
                    loc_ddc550:
                    x19 = (int64_t)((x19 + 1040));
                } while (x19 != x22);
            }
        }
        x19 = 0;
        goto loc_ddc560;
        // 0xddc48c..0xddc57c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x11c2d88 (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c2d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x120));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_11c2f1c;
                loc_11c2dc8: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x138));
                if (((x8) & 1) != 0) goto loc_11c2de8;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c2df0;
                goto loc_11c2f1c;
            }
            if (*(int64_t*)((char*)(x0) + 0x128) != 0) goto loc_11c2dc8;
        }
        loc_11c2f1c:
        return x0;
        loc_11c2de8:
        if (*(int64_t*)((char*)(x0) + 0x140) != 0) {
            loc_11c2df0:
            auto call_9_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), (x0 + 288));
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = sub_11c26fc();
                auto call_10_2 = sub_75770c(arg1, arg2);
                x0 = (int64_t)(call_10_2);
                x20 = (int64_t)(call_10_1);
                x21 = (int64_t)(call_10_2);
                if ((arg1 + 8) != x0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_11c2e78;
                    }
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x9 = (int64_t)((x21 + 0x10));
                    if (*(int64_t*)(x8) != x21) {
                        do {
                            bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_15);
                    }
                    loc_11c2e78:
                    if (*(int64_t*)(arg1) == x21) {
                        *(int64_t*)(arg1) = x8;
                    }
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
                    sub_6ab0c0(*(int64_t*)((char*)(arg1) + 0x8), x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    operator_delete@plt(x21);
                    auto call_20_2 = sub_5cc9b8(arg1, &local_8, (x20 + 288));
                    x0 = (int64_t)(call_20_2);
                    int64_t prev_x20_20 = x20;
                    x20 = (int64_t)(call_20_2);
                    x21 = (int64_t)((prev_x20_20 + 288));
                    if (*(int64_t*)(x0) == 0) {
                        sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                        *(int64_t*)(local_10) = 0;
                        *(int64_t*)((char*)(local_10) + 0x8) = 0;
                        *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                        *(int64_t*)(x20) = local_10;
                        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                        if (x8 != 0) {
                            *(int64_t*)(arg1) = x8;
                        }
                        auto call_23_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        goto loc_11c2f1c;
        // 0x11c2d88..0x11c2f44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x13b705c (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b705c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMowerProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13b712c, 208, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13b705c..0x13b7124: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b79e4 (196 bytes, 49 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b79e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMowerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13b7ab0, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13b79e4..0x13b7aa8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24ce728) ---
    //   [0] 0x13b6f80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13b7124  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13b98b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13b9918  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x13b75ec  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x13b9980  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
