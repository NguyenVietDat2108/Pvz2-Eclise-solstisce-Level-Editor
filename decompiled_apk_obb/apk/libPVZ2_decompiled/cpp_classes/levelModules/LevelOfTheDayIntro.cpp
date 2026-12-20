// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDayIntro | VTable: 0x24a8268 (30 virtual slots) | type_info 0x24a8360
// C++ name: LevelOfTheDayIntro
// Inheritance (RTTI primary bases): LevelOfTheDayIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDayIntro : public StandardLevelIntro {
public:
    // vtable[0] @ 0x120034c (104 bytes, 26 instructions)
    // strings: ["LevelOfTheDayIntro"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dce8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258dce8) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("LevelOfTheDayIntro", call_1_2, g_data_0x12003b4);
            sub_1200448();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dce8));
        }
        return x0;
        // 0x120034c..0x12003b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1200510 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1200510..0x1200518: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1200a20 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1200a20..0x1200a74: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x12006a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x12006a4..0x12006ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x12006ac (492 bytes, 123 instructions)
    // strings: ["LoDNarratives","nar_lod_intro"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0;
        StandardLevelIntro_vfunc_29_0x9e5acc(this);
        auto call_0_2 = sub_75c2b8();
        std::string sso_0 = "LoDNarratives";
        auto call_0_3 = sub_75c7c0(call_0_2, sp);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if ((((int32_t)x20) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            sso_0 = "nar_lod_intro";
            auto call_5_2 = sub_1246048(vcall_5_1, sp);
            x20 = (int64_t)(((int32_t)(call_5_2)));
            auto call_7_1 = sub_dd7a64();
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(uint8_t*)((char*)(call_7_1) + 0x40));
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x40))) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            }
            if ((((int32_t)((((int32_t)x20) | ((int32_t)((x8 == 0)))))) & 1) == 0) goto loc_12007d0;
        }
        auto call_11_1 = sub_9e5ba4(this, 0);
        x0 = (int64_t)(call_11_1);
        loc_1200828:
        return x0;
        loc_12007d0:
        auto call_12_1 = sub_ce4db4();
        auto call_12_2 = sub_dd7a64();
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1200898);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_12_3 = sub_11fb838(call_12_1, (call_12_2 + 64), &local_18);
        x0 = (int64_t)(call_12_3);
        goto loc_1200828;
        // 0x12006ac..0x1200898: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5f4f0c (228 bytes, 57 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f4f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5f4fd4;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                x22 = (int64_t)((x21 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x60));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)(x22));
                        goto loc_5f4fa4;
                    }
                    x0 = (int64_t)(x23);
                    loc_5f4fa4:
                    *(int64_t*)((char*)(x21) - 0x60) = x23;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5f4fd8;
        }
        return x0;
        loc_5f4fd4:
        x0 = (int64_t)(x20);
        loc_5f4fd8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5f4f0c..0x5f4ff0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x6cc7cc (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6cc7cc..0x6cc7d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6ee24c (180 bytes, 45 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ee24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        if (arg0 != arg1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != 0) {
                if ((uint64_t)(x8) > (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) << 6))) {
                    x0 = (int64_t)(*(int64_t*)(arg0));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                        *(int64_t*)((char*)(arg0) + 0x8) = 0;
                        *(int64_t*)((char*)(arg0) + 0x10) = 0;
                        *(int64_t*)(arg0) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    }
                    if ((x8 & (1ULL << 63)) != 0) goto loc_6ee2f8;
                    auto call_6_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
                    *(int64_t*)(arg0) = call_6_1;
                    *(int64_t*)((char*)(arg0) + 0x8) = 0;
                    *(int64_t*)((char*)(arg0) + 0x10) = (((uint64_t)((x8 - 1)) >> 6) + 1);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    goto loc_6ee2c4;
                }
                x0 = (int64_t)(*(int64_t*)(arg0));
                loc_6ee2c4:
                memmove@plt(x0, *(int64_t*)(arg1), ((((uint64_t)((x8 - 1)) >> 3) & 0x1ffffffffffffff8) + 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
        }
        return arg0;
        loc_6ee2f8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6ee24c..0x6ee300: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x8c4650 (976 bytes, 244 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c4650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            auto call_1_1 = sub_ce4d8c();
            sub_8c41dc((call_1_1 + 232), arg0);
            auto call_1_3 = sub_ce4d8c();
            auto call_1_4 = sub_8c39a0((call_1_3 + 232), arg1);
            x0 = (int64_t)(call_1_4);
            if (*(int64_t*)(arg1) == *(int64_t*)((char*)(arg1) + 0x8)) {
                if (*(int64_t*)(arg0) == *(int64_t*)((char*)(arg0) + 0x8)) goto loc_8c4780;
            }
            loc_8c46c4: // loop header
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != x24) {
                x19 = 0x5fe6d8;
                x25 = 0x2513070;
                do {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_3(x19);
                    *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50))) + 1)));
                    x0 = (int64_t)(vcall_5_1);
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50))) + 1));
                    x21 = (int64_t)(*(int64_t*)(x25));
                    x22 = (int64_t)(*(int64_t*)(vcall_5_1));
                    x26 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
                    if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                        do {
                            auto vcall_6_1 = x22->vfunc_5(x20);
                            x0 = (int64_t)(vcall_6_1);
                            x22 = (int64_t)((x22 + 48));
                        } while (x26 != x22);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
                    }
                    *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        auto call_9_1 = sub_96c98c(x21);
                        x0 = (int64_t)(call_9_1);
                    }
                    x20 = (int64_t)((x20 + 104));
                } while (x20 != x24);
            }
        }
        return x0;
        loc_8c4780:
        x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x708));
        if (((int32_t)(x0)) == -1) goto loc_8c46c4;
        sub_13fdfbc(/* sret_x8= */ &local_10);
        auto call_14_2 = sub_8c450c(arg0, (((int64_t)((local_18 - local_10)) >> 3) * 0xaaaaaaaaaaaaaaab));
        x0 = (int64_t)(call_14_2);
        if (x2 != arg1) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x21 = 0;
            x22 = 0;
            x24 = 1;
            x25 = (int64_t)(&local_10);
            x26 = 0x3ffffffffffffffe;
            x27 = 0x7f7fffff;
            x28 = 0xaaaaaaaaaaaaaaab;
            do {
                *(uint8_t*)((char*)((x8 + x21)) + 0x61) = ((int32_t)x24);
                x0 = (int64_t)((x8 + x21));
                if ((x25 - x8) != x21) {
                    auto call_17_1 = sub_8ca0c4(x0, x20);
                    x0 = (int64_t)(call_17_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                x9 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x20));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x28));
                x20 = (int64_t)((x8 + x21));
                if (x9 == (x10 << 6)) {
                    if (x9 < 0) goto loc_8c499c;
                    if ((uint64_t)(x9) <= (uint64_t)(x26)) {
                        auto v21_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                    } else {
                    }
                    auto call_23_1 = sub_5b25a8();
                    x0 = (int64_t)(call_23_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                }
                *(int64_t*)((char*)(x20) + 0x20) = (x9 + 1);
                auto v24_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) & (~(x24 << ((x9 & 63) & 63))));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) = v24_1;
                x9 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x50));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x58));
                x20 = (int64_t)((x8 + x21));
                if (x9 == (x10 << 6)) {
                    if (x9 < 0) goto loc_8c49a8;
                    if ((uint64_t)(x9) <= (uint64_t)(x26)) {
                        auto v27_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                    } else {
                    }
                    auto call_29_1 = sub_5b25a8();
                    x0 = (int64_t)(call_29_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
                }
                *(int64_t*)((char*)(x20) + 0x50) = (x9 + 1);
                auto v30_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) & (~(x24 << ((x9 & 63) & 63))));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) = v30_1;
                local_c = (int64_t)(((int32_t)x27));
                x9 = (int64_t)((x8 + x21));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x38));
                if ((uint64_t)(*(int64_t*)((char*)(x9) + 0x38)) < (uint64_t)(*(int64_t*)((char*)(x9) + 0x40))) {
                    *(int32_t*)(x10) = ((int32_t)x27);
                    *(int64_t*)((char*)(x9) + 0x38) = (x10 + 0x4);
                } else {
                    auto call_32_1 = sub_64bcf8((x9 + 48), &local_c);
                    x0 = (int64_t)(call_32_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                *(uint8_t*)((char*)((x8 + x21)) + 0x62) = 0;
                x21 = (int64_t)((x21 + 104));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x2 - x20)) >> 3) * x28)) > (uint64_t)(x22));
        }
        if (x20 == 0) goto loc_8c46c4;
        if (x2 != x20) {
            x21 = (int64_t)(x2);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x2) - 0x8));
                }
                x2 = (int64_t)(x21);
            } while (x20 != x2);
            x0 = (int64_t)(local_10);
            goto loc_8c498c;
        }
        x0 = (int64_t)(x20);
        loc_8c498c:
        auto call_42_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_42_1);
        goto loc_8c46c4;
        loc_8c499c:
        throw_length_error_0x5ac8b8(((x8 + x21) + 24));
        loc_8c49a8:
        throw_length_error_0x5ac8b8(((x8 + x21) + 72));
        // 0x8c4650..0x8c4a20: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 61 basic blocks (5 unwind)
    }

    // helper @ 0x8ca0c4 (604 bytes, 151 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ca0c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_8ca258;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_8ca240;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8ca244;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v8_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5ba964(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 4) : *(int64_t*)((char*)(x21) + 0x10)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_8ca300:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x24);
                } else {
                    sub_5b5b84(x0, *(int64_t*)((char*)(x24) + 0x10), *(int64_t*)((char*)(x24) + 0x8));
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x24 = (int64_t)((x24 + 24));
            } while (arg2 != x24);
            goto loc_8ca300;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_23_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_8ca300;
        loc_8ca240:
        x0 = (int64_t)(x22);
        loc_8ca244:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_8ca258:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_31_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_31_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_31_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x21);
                    } else {
                        sub_5b5b84(x0, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x8));
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_8ca300;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x8ca0c4..0x8ca320: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x9e5ba4 (172 bytes, 43 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e5ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_ab53dc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_9e5c1c;
            loc_9e5bf8: // loop header
            auto vcall_2_1 = arg0->vfunc_27(((int32_t)x19));
            x0 = (int64_t)(vcall_2_1);
            goto loc_9e5c28;
        }
        operator_delete@plt(x0);
        if (x22 != 0) goto loc_9e5bf8;
        loc_9e5c1c:
        auto call_4_1 = sub_9e5c54(arg0, ((int32_t)x19));
        x0 = (int64_t)(call_4_1);
        loc_9e5c28:
        return x0;
        // 0x9e5ba4..0x9e5c50: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x9e5c54 (960 bytes, 240 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e5c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_ce7424(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x24 = 0x2593760;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x304));
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_6cc7cc();
            if (((call_1_1) & 1) == 0) goto loc_9e5d78;
        }
        sub_14047d0();
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)x20);
        loc_9e5cb0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x708))) != -1) {
            loc_9e5cc4: // loop header
            sub_13e4ac8(*(int64_t*)((char*)(x8) + 0x3b8));
            local_18 = 0;
            sub_8c4650(&local_18, sp);
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x3b8));
            if (x21 == x8) goto loc_9e5dc4;
            memset@plt(&local_30, 0, 100);
            x24 = (int64_t)(&local_30);
            if (x22 == x8) goto loc_9e5e20;
            if (x24 == x22) goto loc_9e5df4;
            sub_8ca0c4(&local_30, *(int64_t*)(x22), *(int64_t*)((char*)(x22) + 0x8));
            sub_6ee24c(((char*)(&local_30) + 24), (x22 + 24));
            sub_9e8130(((char*)(&local_30) + 48), *(int64_t*)((char*)(x22) + 0x30), *(int64_t*)((char*)(x22) + 0x38), /* sret_x8= */ &local_30);
            x21 = (int64_t)(&local_30);
            goto loc_9e5e04;
        }
        if (*(int64_t*)((char*)(x8) + 0x3b8) != 0) {
            sub_13e4b24();
        }
        auto call_10_1 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_10_1) + 0x98))) != 0) {
            auto call_11_1 = sub_9e6014(arg0);
            x0 = (int64_t)(call_11_1);
        } else {
            auto vcall_16_1 = arg0->vfunc_28(*(int32_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(vcall_16_1);
        }
        loc_9e5f44:
        return x0;
        loc_9e5d78:
        auto call_12_1 = sub_aa960c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        auto call_12_2 = sub_14047d0();
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)x20);
        x21 = (int64_t)(((int32_t)(call_12_2)));
        x22 = (int64_t)(((int32_t)(call_12_1)));
        if (((x22) & 1) != 0) goto loc_9e5cb0;
        auto call_13_1 = sub_ab20d8(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        if ((((int32_t)((((int32_t)x21) | ((int32_t)((((int32_t)((((int32_t)x25) >= 0))) & ((int32_t)(call_13_1)))))))) & 1) == 0) goto loc_9e5cb0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        goto loc_9e5cc4;
        loc_9e5dc4:
        auto call_15_1 = sub_13ea904(x20, local_18, 0);
        x21 = (int64_t)(call_15_1);
        loc_9e5ea8:
        sub_5afa28((x21 + 104), "Play_UI_StarObjective_Challenge", 31);
        auto call_34_2 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_34_2) + 0x98))) == 0) {
            sub_13e46b4(x20, 1);
            sub_13e507c(x20, 1);
        }
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x9e622c);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_13eab38(x20, &local_98);
        sub_13eb96c(x20);
        sub_5f4f0c(sp);
        auto call_36_4 = sub_5f4f0c(&local_18);
        x0 = (int64_t)(call_36_4);
        goto loc_9e5f44;
        loc_9e5df4:
        sub_6ee24c(((char*)(&local_30) + 24), ((char*)(&local_30) + 24), /* sret_x8= */ &local_30);
        loc_9e5e04:
        sub_6ee24c(((char*)(&local_30) + 72), (x22 + 72), /* sret_x8= */ &local_30);
        loc_9e5e20:
        auto call_19_1 = sub_13ea604(x20, &local_30, x21, 0);
        x0 = (int64_t)(local_78);
        x21 = (int64_t)(call_19_1);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_30);
                goto loc_9e5ea0;
            }
            x0 = (int64_t)(x22);
            loc_9e5ea0:
            operator_delete@plt(x0);
        }
        goto loc_9e5ea8;
        // 0x9e5c54..0x9e6014: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // helper @ 0x9e6014 (464 bytes, 116 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e6014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 1) {
            auto call_1_1 = operator_new@plt(400);
            sub_128ed1c();
            auto v1_3 = &vtable_std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_void;
            local_30 = (int64_t)((v1_3 + 16));
            sub_128f42c(call_1_1, &local_30);
            x0 = (int64_t)(local_50);
            x19 = (int64_t)(call_1_1);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_9e60a0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_9e609c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_9e609c:
            ((auto(*)(...))(x8))(x0);
            loc_9e60a0:
            auto v6_1 = &vtable_std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_1_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_1_void;
            sub_128f4fc(x19, sp);
            x0 = (int64_t)(local_20);
            if (sp != x0) {
                if (x0 == 0) goto loc_9e60ec;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_9e60e8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_9e60e8:
            ((auto(*)(...))(x8))(x0);
            loc_9e60ec:
            sub_81c4fc(x19);
            auto vcall_11_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x9ac9a8);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_11_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_11_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_11_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_12_1 = x21->vfunc_5(x19);
                    x0 = (int64_t)(vcall_12_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_15_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0x9e6014..0x9e61e4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x9e8130 (344 bytes, 86 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_9e8230;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9e8234;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_9e8234;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9e8270:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9e826c;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_9e826c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9e8270;
        loc_9e8230:
        x25 = 0x3fffffffffffffff;
        loc_9e8234:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9e826c;
        }
        goto loc_9e8270;
        // 0x9e8130..0x9e8288: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xaa960c (56 bytes, 14 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa960c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_a62efc();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return (call_0_3 != 0);
        // 0xaa960c..0xaa9644: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab20d8 (16 bytes, 4 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab20d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x304)))) >> 31))) ^ 1);
        // 0xab20d8..0xab20e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab53dc (672 bytes, 168 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab53dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa04))) >= 1) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x308))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 984));
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)((x20 + 336));
                x24 = 0;
                x25 = 1;
                goto loc_ab552c;
            }
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((x20 + 312));
            x24 = 1;
            x25 = 0;
            loc_ab552c:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_ab5590;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            if (((int32_t)x25) != 0) {
                loc_ab5550: // loop header
                auto call_15_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_15_1);
            }
            loc_ab5558: // loop header
            if (((int32_t)x24) != 0) {
                auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_17_1);
            }
        }
        return x0;
        loc_ab5590:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_ab55e0;
                *(uint8_t*)((char*)(x19) + x20) = 0;
                if (((int32_t)x25) != 0) goto loc_ab5550;
                goto loc_ab5558;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_ab55e0:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            *(uint8_t*)((char*)(x19) + x20) = 0;
            x0 = (int64_t)(call_26_1);
            if (((int32_t)x25) != 0) goto loc_ab5550;
            goto loc_ab5558;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xab53dc..0xab567c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xce4db4 (20 bytes, 5 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0);
        // 0xce4db4..0xce4dc8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd7a64 (528 bytes, 132 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd7a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "L");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        local_10 = (int64_t)(call_2_6);
        sub_11bedc4(x19, 98, &local_8, /* sret_x8= */ &local_18);
        auto call_2_8 = sub_14d8788();
        sub_14d89ec(call_2_8, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return x19;
        // 0xdd7a64..0xdd7c74: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0x1117070 (124 bytes, 31 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1117070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x78));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) | 1))) == 9) {
            x8 = (int64_t)(*(int64_t*)(arg0));
        } else {
            if (((int32_t)x8) != 9) {
                if (((int32_t)x8) != 6) goto loc_11170c0;
            }
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        auto vcall_5_1 = arg0->vfunc_13();
        x0 = (int64_t)(vcall_5_1);
        loc_11170c0:
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x14) = 0;
            *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
        }
        return x0;
        // 0x1117070..0x11170ec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1176220 (13572 bytes, 3393 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1176220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)(arg0) = &vtable_NarrationEventNameMapper;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        local_60 = 0;
        local_68 = 0;
        local_50 = 0;
        local_58 = (int64_t)(((char*)(&local_58) + 8));
        local_40 = 0;
        local_48 = 0;
        auto call_0_1 = operator_new@plt(32, /* sret_x8= */ &local_58);
        local_50 = (int64_t)(call_0_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("nar_pirate_worldmap_intro") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("nar_pirate_worldmap_intro");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x20 = (int64_t)(((char*)(&local_58) + 8));
        x21 = (int64_t)(*(int64_t*)(call_0_2));
        x22 = (int64_t)(call_0_2);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 1;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_7_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_7_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x10) = *(int64_t*)((char*)("nar_egypt_worldmap_intro") + 0x10);
        *(__int128*)(call_7_1) = *(__int128*)("nar_egypt_worldmap_intro");
        *(uint8_t*)((char*)(call_7_1) + 0x18) = 0;
        auto call_7_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_7_2));
        x22 = (int64_t)(call_7_2);
        if (x21 == 0) {
            auto call_8_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 2;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "nar_almanac_intro";
        auto call_14_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_14_1));
        x22 = (int64_t)(call_14_1);
        if (x21 == 0) {
            auto call_15_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 3;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_21_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_21_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_21_1) + 0xa) = *(__int128*)((char*)("nar_challenge_branch_intro") + 0xa);
        *(__int128*)(call_21_1) = *(__int128*)("nar_challenge_branch_intro");
        *(uint8_t*)((char*)(call_21_1) + 0x1a) = 0;
        auto call_21_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_21_2));
        x22 = (int64_t)(call_21_2);
        if (x21 == 0) {
            auto call_22_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 4;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_store_intro";
        auto call_28_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_28_1));
        x22 = (int64_t)(call_28_1);
        if (x21 == 0) {
            auto call_29_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 5;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_35_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_35_1);
        *(__int128*)((char*)(call_35_1) + 0x9) = *(__int128*)((char*)("nar_cowboy_worldmap_intro") + 0x9);
        *(__int128*)(call_35_1) = *(__int128*)("nar_cowboy_worldmap_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_35_1) + 0x19) = 0;
        auto call_35_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_35_2));
        x22 = (int64_t)(call_35_2);
        if (x21 == 0) {
            auto call_36_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_36_1) + 0x38) = 0;
            *(int64_t*)(call_36_1) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_36_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_36_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_36_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_36_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 6;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_yeti_intro";
        auto call_42_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_42_1));
        x22 = (int64_t)(call_42_1);
        if (x21 == 0) {
            auto call_43_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_43_1) + 0x38) = 0;
            *(int64_t*)(call_43_1) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_43_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_43_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_43_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_43_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 7;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_stargate_intro";
        auto call_49_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_49_1));
        x22 = (int64_t)(call_49_1);
        if (x21 == 0) {
            auto call_50_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_50_1) + 0x38) = 0;
            *(int64_t*)(call_50_1) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_50_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_50_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_50_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_50_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 8;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_egypt";
        auto call_56_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_56_1));
        x22 = (int64_t)(call_56_1);
        if (x21 == 0) {
            auto call_57_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_57_1) + 0x38) = 0;
            *(int64_t*)(call_57_1) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_57_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_57_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_57_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_57_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 9;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_cowboy";
        auto call_63_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_63_1));
        x22 = (int64_t)(call_63_1);
        if (x21 == 0) {
            auto call_64_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_64_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_64_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_64_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 10;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_pirate";
        auto call_70_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_70_1));
        x22 = (int64_t)(call_70_1);
        if (x21 == 0) {
            auto call_71_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_71_1) + 0x38) = 0;
            *(int64_t*)(call_71_1) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_71_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_71_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_71_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_71_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 11;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_egypt_star_intro";
        auto call_77_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_77_1));
        x22 = (int64_t)(call_77_1);
        if (x21 == 0) {
            auto call_78_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_78_1) + 0x38) = 0;
            *(int64_t*)(call_78_1) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_78_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_78_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_78_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_78_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 12;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_powerups";
        auto call_84_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_84_1));
        x22 = (int64_t)(call_84_1);
        if (x21 == 0) {
            auto call_85_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_85_1) + 0x38) = 0;
            *(int64_t*)(call_85_1) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_85_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_85_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_85_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_85_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 13;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_91_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_91_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_91_1) + 0xe) = *(__int128*)((char*)("nar_cowboy_outro_zomboss_intro") + 0xe);
        *(__int128*)(call_91_1) = *(__int128*)("nar_cowboy_outro_zomboss_intro");
        *(uint8_t*)((char*)(call_91_1) + 0x1e) = 0;
        auto call_91_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_91_2));
        x22 = (int64_t)(call_91_2);
        if (x21 == 0) {
            auto call_92_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_92_1) + 0x38) = 0;
            *(int64_t*)(call_92_1) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_92_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_92_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_92_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_92_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 14;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_98_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_98_1);
        *(__int128*)((char*)(call_98_1) + 0x9) = *(__int128*)((char*)("nar_future_worldmap_intro") + 0x9);
        *(__int128*)(call_98_1) = *(__int128*)("nar_future_worldmap_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_98_1) + 0x19) = 0;
        auto call_98_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_98_2));
        x22 = (int64_t)(call_98_2);
        if (x21 == 0) {
            auto call_99_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_99_1) + 0x38) = 0;
            *(int64_t*)(call_99_1) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_99_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_99_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_99_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_99_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 15;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_future";
        auto call_105_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_105_1));
        x22 = (int64_t)(call_105_1);
        if (x21 == 0) {
            auto call_106_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_106_1) + 0x38) = 0;
            *(int64_t*)(call_106_1) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_106_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_106_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_106_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_106_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 16;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_112_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_112_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_112_1) + 0xb) = *(__int128*)((char*)("nar_universe_intro_tutorial") + 0xb);
        *(__int128*)(call_112_1) = *(__int128*)("nar_universe_intro_tutorial");
        *(uint8_t*)((char*)(call_112_1) + 0x1b) = 0;
        auto call_112_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_112_2));
        x22 = (int64_t)(call_112_2);
        if (x21 == 0) {
            auto call_113_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_113_1) + 0x38) = 0;
            *(int64_t*)(call_113_1) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_113_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_113_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_113_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_113_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 17;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_intro";
        auto call_119_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_119_1));
        x22 = (int64_t)(call_119_1);
        if (x21 == 0) {
            auto call_120_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_120_1) + 0x38) = 0;
            *(int64_t*)(call_120_1) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_120_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_120_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_120_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_120_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 18;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_map_intro";
        auto call_126_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_126_1));
        x22 = (int64_t)(call_126_1);
        if (x21 == 0) {
            auto call_127_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_127_1) + 0x38) = 0;
            *(int64_t*)(call_127_1) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_127_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_127_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_127_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_127_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 19;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_133_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_133_1);
        *(int64_t*)((char*)(call_133_1) + 0x10) = *(int64_t*)((char*)("nar_lod_big_reward_intro") + 0x10);
        *(__int128*)(call_133_1) = *(__int128*)("nar_lod_big_reward_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_133_1) + 0x18) = 0;
        auto call_133_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_133_2));
        x22 = (int64_t)(call_133_2);
        if (x21 == 0) {
            auto call_134_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_134_1) + 0x38) = 0;
            *(int64_t*)(call_134_1) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_134_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_134_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_134_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_134_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 20;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_map_outro";
        auto call_140_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_140_1));
        x22 = (int64_t)(call_140_1);
        if (x21 == 0) {
            auto call_141_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_141_1) + 0x38) = 0;
            *(int64_t*)(call_141_1) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_141_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_141_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_141_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_141_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 21;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_reward_intro";
        auto call_147_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_147_1));
        x22 = (int64_t)(call_147_1);
        if (x21 == 0) {
            auto call_148_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_148_1) + 0x38) = 0;
            *(int64_t*)(call_148_1) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_148_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_148_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_148_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_148_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 22;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_reset_intro";
        auto call_154_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_154_1));
        x22 = (int64_t)(call_154_1);
        if (x21 == 0) {
            auto call_155_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_155_1) + 0x38) = 0;
            *(int64_t*)(call_155_1) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_155_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_155_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_155_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_155_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 23;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_fast_forward_fue";
        auto call_161_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_161_1));
        x22 = (int64_t)(call_161_1);
        if (x21 == 0) {
            auto call_162_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_162_1) + 0x38) = 0;
            *(int64_t*)(call_162_1) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_162_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_162_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_162_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_162_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 24;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_more_levels_event";
        auto call_168_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_168_1));
        x22 = (int64_t)(call_168_1);
        if (x21 == 0) {
            auto call_169_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_169_1) + 0x38) = 0;
            *(int64_t*)(call_169_1) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_169_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_169_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_169_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_169_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 25;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_175_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_175_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_175_1) + 0x20) = *(int64_t*)((char*)("nar_zen_garden_marigold_tutorial_started") + 0x20);
        *(__int128*)(call_175_1) = *(__int128*)("nar_zen_garden_marigold_tutorial_started");
        *(__int128*)((char*)(call_175_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_marigold_tutorial_started") + 0x10);
        *(uint8_t*)((char*)(call_175_1) + 0x28) = 0;
        auto call_175_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_175_2));
        x22 = (int64_t)(call_175_2);
        if (x21 == 0) {
            auto call_176_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_176_1) + 0x38) = 0;
            *(int64_t*)(call_176_1) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_176_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_176_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_176_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_176_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 26;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_182_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_182_1);
        *(__int128*)((char*)(call_182_1) + 0xb) = *(__int128*)((char*)("nar_mower_purchase_tutorial") + 0xb);
        *(__int128*)(call_182_1) = *(__int128*)("nar_mower_purchase_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_182_1) + 0x1b) = 0;
        auto call_182_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_182_2));
        x22 = (int64_t)(call_182_2);
        if (x21 == 0) {
            auto call_183_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_183_1) + 0x38) = 0;
            *(int64_t*)(call_183_1) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_183_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_183_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_183_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_183_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 27;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_sprout_tutorial";
        auto call_189_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_189_1));
        x22 = (int64_t)(call_189_1);
        if (x21 == 0) {
            auto call_190_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_190_1) + 0x38) = 0;
            *(int64_t*)(call_190_1) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_190_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_190_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_190_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_190_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 28;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_196_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_196_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_196_1) + 0xd) = *(__int128*)((char*)("nar_sprout_world_map_tutorial") + 0xd);
        *(__int128*)(call_196_1) = *(__int128*)("nar_sprout_world_map_tutorial");
        *(uint8_t*)((char*)(call_196_1) + 0x1d) = 0;
        auto call_196_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_196_2));
        x22 = (int64_t)(call_196_2);
        if (x21 == 0) {
            auto call_197_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_197_1) + 0x38) = 0;
            *(int64_t*)(call_197_1) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_197_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_197_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_197_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_197_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 29;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_203_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_203_1);
        *(uint8_t*)((char*)(call_203_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_203_1) = *(__int128*)("nar_zen_garden_marigold_tutorial");
        *(__int128*)((char*)(call_203_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_marigold_tutorial") + 0x10);
        auto call_203_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_203_2));
        x22 = (int64_t)(call_203_2);
        if (x21 == 0) {
            auto call_204_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_204_1) + 0x38) = 0;
            *(int64_t*)(call_204_1) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_204_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_204_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_204_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_204_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 30;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_210_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_210_1);
        *(__int128*)((char*)(call_210_1) + 0xb) = *(__int128*)((char*)("nar_zen_garden_bee_tutorial") + 0xb);
        *(__int128*)(call_210_1) = *(__int128*)("nar_zen_garden_bee_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_210_1) + 0x1b) = 0;
        auto call_210_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_210_2));
        x22 = (int64_t)(call_210_2);
        if (x21 == 0) {
            auto call_211_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_211_1) + 0x38) = 0;
            *(int64_t*)(call_211_1) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_211_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_211_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_211_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_211_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 31;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_217_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_217_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_217_1) + 0x1e) = *(int64_t*)((char*)("nar_mower_first_level_restore_tutorial") + 0x1e);
        *(__int128*)(call_217_1) = *(__int128*)("nar_mower_first_level_restore_tutorial");
        *(__int128*)((char*)(call_217_1) + 0x10) = *(__int128*)((char*)("nar_mower_first_level_restore_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_217_1) + 0x26) = 0;
        auto call_217_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_217_2));
        x22 = (int64_t)(call_217_2);
        if (x21 == 0) {
            auto call_218_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_218_1) + 0x38) = 0;
            *(int64_t*)(call_218_1) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_218_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_218_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_218_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_218_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 32;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_224_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_224_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_224_1) + 0x1f) = *(int64_t*)((char*)("nar_zen_garden_world_map_outro_tutorial") + 0x1f);
        *(__int128*)(call_224_1) = *(__int128*)("nar_zen_garden_world_map_outro_tutorial");
        *(__int128*)((char*)(call_224_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_224_1) + 0x27) = 0;
        auto call_224_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_224_2));
        x22 = (int64_t)(call_224_2);
        if (x21 == 0) {
            auto call_225_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_225_1) + 0x38) = 0;
            *(int64_t*)(call_225_1) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_225_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_225_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_225_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_225_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 33;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_sunbomb_tutorial";
        auto call_231_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_231_1));
        x22 = (int64_t)(call_231_1);
        if (x21 == 0) {
            auto call_232_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_232_1) + 0x38) = 0;
            *(int64_t*)(call_232_1) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_232_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_232_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_232_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_232_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 34;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_238_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_238_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_238_1) + 0x1d) = *(int64_t*)((char*)("nar_zen_garden_boost_tutorial_started") + 0x1d);
        *(__int128*)(call_238_1) = *(__int128*)("nar_zen_garden_boost_tutorial_started");
        *(__int128*)((char*)(call_238_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_boost_tutorial_started") + 0x10);
        *(uint8_t*)((char*)(call_238_1) + 0x25) = 0;
        auto call_238_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_238_2));
        x22 = (int64_t)(call_238_2);
        if (x21 == 0) {
            auto call_239_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_239_1) + 0x38) = 0;
            *(int64_t*)(call_239_1) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_239_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_239_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_239_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_239_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 35;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_245_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_245_1);
        *(__int128*)((char*)(call_245_1) + 0xd) = *(__int128*)((char*)("nar_zen_garden_boost_tutorial") + 0xd);
        *(__int128*)(call_245_1) = *(__int128*)("nar_zen_garden_boost_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_245_1) + 0x1d) = 0;
        auto call_245_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_245_2));
        x22 = (int64_t)(call_245_2);
        if (x21 == 0) {
            auto call_246_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_246_1) + 0x38) = 0;
            *(int64_t*)(call_246_1) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_246_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_246_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_246_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_246_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 36;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_252_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_252_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_252_1) + 0x1d) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_boost_tutorial") + 0x1d);
        *(__int128*)(call_252_1) = *(__int128*)("nar_zen_garden_world_map_outro_boost_tutorial");
        *(__int128*)((char*)(call_252_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_boost_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_252_1) + 0x2d) = 0;
        auto call_252_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_252_2));
        x22 = (int64_t)(call_252_2);
        if (x21 == 0) {
            auto call_253_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_253_1) + 0x38) = 0;
            *(int64_t*)(call_253_1) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_253_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_253_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_253_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_253_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 37;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_259_1 = operator_new@plt(64);
        local_50 = (int64_t)(call_259_1);
        *(__int128*)(&local_40) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
        *(__int128*)(call_259_1) = *(__int128*)("nar_zen_garden_first_viable_seedchooser_tutorial");
        *(__int128*)((char*)(call_259_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_first_viable_seedchooser_tutorial") + 0x10);
        *(__int128*)((char*)(call_259_1) + 0x20) = *(__int128*)((char*)("nar_zen_garden_first_viable_seedchooser_tutorial") + 0x20);
        *(uint8_t*)((char*)(call_259_1) + 0x30) = 0;
        auto call_259_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_259_2));
        x22 = (int64_t)(call_259_2);
        if (x21 == 0) {
            auto call_260_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_260_1) + 0x38) = 0;
            *(int64_t*)(call_260_1) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_260_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_260_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_260_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_260_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 38;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_dark";
        auto call_266_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_266_1));
        x22 = (int64_t)(call_266_1);
        if (x21 == 0) {
            auto call_267_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_267_1) + 0x38) = 0;
            *(int64_t*)(call_267_1) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_267_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_267_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_267_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_267_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 39;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_beach";
        auto call_273_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_273_1));
        x22 = (int64_t)(call_273_1);
        if (x21 == 0) {
            auto call_274_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_274_1) + 0x38) = 0;
            *(int64_t*)(call_274_1) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_274_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_274_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_274_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_274_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 40;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_minigame_intro";
        auto call_280_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_280_1));
        x22 = (int64_t)(call_280_1);
        if (x21 == 0) {
            auto call_281_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_281_1) + 0x38) = 0;
            *(int64_t*)(call_281_1) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_281_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_281_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_281_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_281_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 41;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_287_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_287_1);
        *(int64_t*)((char*)(call_287_1) + 0x1f) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_reveal") + 0x1f);
        *(__int128*)(call_287_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_reveal");
        *(__int128*)((char*)(call_287_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_reveal") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_287_1) + 0x27) = 0;
        auto call_287_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_287_2));
        x22 = (int64_t)(call_287_2);
        if (x21 == 0) {
            auto call_288_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_288_1) + 0x38) = 0;
            *(int64_t*)(call_288_1) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_288_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_288_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_288_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_288_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 42;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_294_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_294_1);
        *(int64_t*)((char*)(call_294_1) + 0x1e) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_color") + 0x1e);
        *(__int128*)(call_294_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_color");
        *(__int128*)((char*)(call_294_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_color") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_294_1) + 0x26) = 0;
        auto call_294_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_294_2));
        x22 = (int64_t)(call_294_2);
        if (x21 == 0) {
            auto call_295_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_295_1) + 0x38) = 0;
            *(int64_t*)(call_295_1) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_295_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_295_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_295_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_295_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 43;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_301_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_301_1);
        *(int64_t*)((char*)(call_301_1) + 0x1d) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_move") + 0x1d);
        *(__int128*)(call_301_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_move");
        *(__int128*)((char*)(call_301_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_move") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_301_1) + 0x25) = 0;
        auto call_301_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_301_2));
        x22 = (int64_t)(call_301_2);
        if (x21 == 0) {
            auto call_302_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_302_1) + 0x38) = 0;
            *(int64_t*)(call_302_1) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_302_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_302_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_302_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_302_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 44;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_308_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_308_1);
        *(int64_t*)((char*)(call_308_1) + 0x1f) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_butter") + 0x1f);
        *(__int128*)(call_308_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_butter");
        *(__int128*)((char*)(call_308_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_butter") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_308_1) + 0x27) = 0;
        auto call_308_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_308_2));
        x22 = (int64_t)(call_308_2);
        if (x21 == 0) {
            auto call_309_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_309_1) + 0x38) = 0;
            *(int64_t*)(call_309_1) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_309_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_309_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_309_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_309_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 45;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_315_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_315_1);
        *(uint8_t*)((char*)(call_315_1) + 0x22) = 108;
        *(uint16_t*)((char*)(call_315_1) + 0x20) = 24937;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_315_1) = *(__int128*)("nar_vasebreaker_first_time_tutorial");
        *(__int128*)((char*)(call_315_1) + 0x10) = *(__int128*)((char*)("nar_vasebreaker_first_time_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_315_1) + 0x23) = 0;
        auto call_315_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_315_2));
        x22 = (int64_t)(call_315_2);
        if (x21 == 0) {
            auto call_316_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_316_1) + 0x38) = 0;
            *(int64_t*)(call_316_1) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_316_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_316_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_316_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_316_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 46;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_iceage";
        auto call_322_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_322_1));
        x22 = (int64_t)(call_322_1);
        if (x21 == 0) {
            auto call_323_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_323_1) + 0x38) = 0;
            *(int64_t*)(call_323_1) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_323_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_323_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_323_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_323_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 47;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_quest_intro";
        auto call_329_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_329_1));
        x22 = (int64_t)(call_329_1);
        if (x21 == 0) {
            auto call_330_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_330_1) + 0x38) = 0;
            *(int64_t*)(call_330_1) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_330_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_330_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_330_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_330_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 48;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_lostcity";
        auto call_336_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_336_1));
        x22 = (int64_t)(call_336_1);
        if (x21 == 0) {
            auto call_337_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_337_1) + 0x38) = 0;
            *(int64_t*)(call_337_1) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_337_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_337_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_337_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_337_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 49;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_eighties";
        auto call_343_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_343_1));
        x22 = (int64_t)(call_343_1);
        if (x21 == 0) {
            auto call_344_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_344_1) + 0x38) = 0;
            *(int64_t*)(call_344_1) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_344_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_344_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_344_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_344_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 50;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_dino";
        auto call_350_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_350_1));
        x22 = (int64_t)(call_350_1);
        if (x21 == 0) {
            auto call_351_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_351_1) + 0x38) = 0;
            *(int64_t*)(call_351_1) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_351_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_351_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_351_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_351_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 51;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_modern";
        auto call_357_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_357_1));
        x22 = (int64_t)(call_357_1);
        if (x21 == 0) {
            auto call_358_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_358_1) + 0x38) = 0;
            *(int64_t*)(call_358_1) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_358_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_358_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_358_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_358_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 52;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_suggest_plant";
        auto call_364_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_364_1));
        x22 = (int64_t)(call_364_1);
        if (x21 == 0) {
            auto call_365_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_365_1) + 0x38) = 0;
            *(int64_t*)(call_365_1) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_365_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_365_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_365_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_365_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 53;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_quest_intro";
        auto call_371_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_371_1));
        x22 = (int64_t)(call_371_1);
        if (x21 == 0) {
            auto call_372_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_372_1) + 0x38) = 0;
            *(int64_t*)(call_372_1) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_372_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_372_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_372_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_372_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 54;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_378_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_378_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_378_1) + 0xf) = *(int64_t*)((char*)("nar_elder_almanac_intro") + 0xf);
        *(__int128*)(call_378_1) = *(__int128*)("nar_elder_almanac_intro");
        *(uint8_t*)((char*)(call_378_1) + 0x17) = 0;
        auto call_378_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_378_2));
        x22 = (int64_t)(call_378_2);
        if (x21 == 0) {
            auto call_379_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_379_1) + 0x38) = 0;
            *(int64_t*)(call_379_1) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_379_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_379_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_379_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_379_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 55;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_385_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_385_1);
        *(int64_t*)((char*)(call_385_1) + 0xf) = *(int64_t*)((char*)("nar_elder_almanac_outro") + 0xf);
        *(__int128*)(call_385_1) = *(__int128*)("nar_elder_almanac_outro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_385_1) + 0x17) = 0;
        auto call_385_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_385_2));
        x22 = (int64_t)(call_385_2);
        if (x21 == 0) {
            auto call_386_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_386_1) + 0x38) = 0;
            *(int64_t*)(call_386_1) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_386_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_386_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_386_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_386_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 56;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_store_intro";
        auto call_392_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_392_1));
        x22 = (int64_t)(call_392_1);
        if (x21 == 0) {
            auto call_393_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_393_1) + 0x38) = 0;
            *(int64_t*)(call_393_1) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_393_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_393_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_393_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_393_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 57;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_store_outro";
        auto call_399_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_399_1));
        x22 = (int64_t)(call_399_1);
        if (x21 == 0) {
            auto call_400_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_400_1) + 0x38) = 0;
            *(int64_t*)(call_400_1) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_400_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_400_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_400_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_400_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 58;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_joust_unlock";
        auto call_406_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_406_1));
        x22 = (int64_t)(call_406_1);
        if (x21 == 0) {
            auto call_407_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_407_1) + 0x38) = 0;
            *(int64_t*)(call_407_1) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_407_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_407_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_407_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_407_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 59;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_joust_unlock_anim";
        auto call_413_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_413_1));
        x22 = (int64_t)(call_413_1);
        if (x21 == 0) {
            auto call_414_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_414_1) + 0x38) = 0;
            *(int64_t*)(call_414_1) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_414_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_414_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_414_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_414_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 60;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_rift_unlock";
        auto call_420_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_420_1));
        x22 = (int64_t)(call_420_1);
        if (x21 == 0) {
            auto call_421_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_421_1) + 0x38) = 0;
            *(int64_t*)(call_421_1) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_421_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_421_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_421_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_421_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 61;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_rift_unlock_anim";
        auto call_427_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_427_1));
        x22 = (int64_t)(call_427_1);
        if (x21 == 0) {
            auto call_428_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_428_1) + 0x38) = 0;
            *(int64_t*)(call_428_1) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_428_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_428_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_428_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_428_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 62;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "calendar_unlock";
        auto call_434_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_434_1));
        x22 = (int64_t)(call_434_1);
        if (x21 == 0) {
            auto call_435_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_435_1) + 0x38) = 0;
            *(int64_t*)(call_435_1) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_435_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_435_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_435_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_435_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 63;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x0 = (int64_t)((arg0 + 8));
        if (x0 != &local_58) {
            sub_9f221c(x0, local_58, x20);
        }
        auto call_443_1 = sub_5ac5a0(&local_58, local_60);
        x0 = (int64_t)(call_443_1);
        return x0;
        // 0x1176220..0x1179724: 3393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 539 basic blocks (86 unwind)
    }

    // helper @ 0x11fbcd0 (456 bytes, 114 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x1);
        } else {
            auto call_2_1 = sub_5b5b84(sret_x8, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_2_1);
        }
        auto v3_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(v3_1);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0));
        if (((int32_t)(x8)) >= 1) {
            x22 = (int64_t)((sret_x8 + 4));
            loc_11fbd4c: // loop header
            x2 = -1;
            x3 = 0;
            x8 = (int64_t)(((int32_t)(x8)));
            x9 = (int64_t)((((((int32_t)x9) & 1) != 0) ? x22 : *(int64_t*)((char*)(sret_x8) + 0x10)));
            x10 = 0;
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x9) + (x3 << 2)));
                if ((((int32_t)x10) & 1) != 0) {
                    if (((int32_t)x11) == 125) goto loc_11fbd9c;
                    x10 = 1;
                    goto loc_11fbd8c;
                }
                x2 = (int64_t)(((((int32_t)x11) == 123) ? ((int32_t)x3) : ((int32_t)x2)));
                x10 = (int64_t)((((int32_t)x11) == 123));
                loc_11fbd8c:
                x3 = (int64_t)((x3 + 1));
            } while (x3 < x8);
        }
        loc_11fbe2c:
        return x0;
        loc_11fbd9c:
        local_20 = 0;
        local_30 = 0;
        sub_11fb344(x0, sret_x8, x2, x3, &local_20, /* sret_x8= */ &local_8);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
        auto call_15_2 = sub_11fbe98(arg0, &local_20);
        x0 = (int64_t)(call_15_2);
        if (((local_20) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_16_1);
        }
        auto v17_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(v17_1);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0));
        if (((int32_t)(x8)) > 0) goto loc_11fbd4c;
        goto loc_11fbe2c;
        // 0x11fbcd0..0x11fbe98: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x11fc8a8 (784 bytes, 196 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fc8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_11fb17c(arg0, (arg0 + 232), ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sret_x8);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "i", 7);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x20 = (int64_t)(vcall_2_1);
        if (x20 != 0) {
            sub_123e544(x20, /* sret_x8= */ &local_38);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(int32_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5b5f6c(&local_50, 0);
            local_60 = (int64_t)(local_48);
            *(__int128*)(&local_50) = *(__int128*)(&local_38);
            auto call_6_2 = sub_123e72c(x20);
            x20 = (int64_t)(((int32_t)(call_6_2)));
        }
        sub_14a4c04(sret_x8, "{", &local_50, /* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_48;
        *(__int128*)(sret_x8) = *(__int128*)(&local_38);
        sub_957fa8(*(int64_t*)(0x2593760), ((int32_t)x20), /* sret_x8= */ &local_8);
        local_30 = 0;
        local_20 = 0;
        auto call_10_3 = wcslen@plt(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18));
        sub_5b5b84(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), call_10_3);
        sub_14a4c04(sret_x8, "{", &local_20, /* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_13_1 = sub_5b5f6c(sret_x8, 0);
        local_38 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_48;
        *(__int128*)(sret_x8) = *(__int128*)(&local_38);
        local_48 = 0;
        x0 = (int64_t)(call_13_1);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_11fcadc;
            loc_11fca98: // loop header
            if (((local_50) & 1) != 0) {
                loc_11fcaa0: // loop header
                auto call_16_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_16_1);
            }
            loc_11fcaa8: // loop header
            return x0;
        }
        auto call_19_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_19_1);
        if (((local_8) & 1) == 0) goto loc_11fca98;
        loc_11fcadc:
        auto call_20_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_20_1);
        if (((local_50) & 1) != 0) goto loc_11fcaa0;
        goto loc_11fcaa8;
        // 0x11fc8a8..0x11fcbb8: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 42 basic blocks (7 unwind)
    }

    // helper @ 0x11fcc00 (284 bytes, 71 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11fcc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) != x8) {
            x20 = 0;
            do {
                sub_1117070(*(int64_t*)((char*)(x8) + (x20 << 3)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) - x8)) >> 3)));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (x0 != 0) {
            auto call_4_1 = sub_1116530();
            x0 = (int64_t)(call_4_1);
            if (((x0) & 1) != 0) {
                auto call_5_1 = sub_1118e34(*(int64_t*)((char*)(arg0) + 0x138));
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
                if (((int32_t)(x0)) != 3) {
                    auto call_6_1 = sub_1118e34(x20);
                    x0 = (int64_t)(call_6_1);
                    if (((int32_t)(x0)) != 4) {
                        auto call_7_1 = sub_1118e34(x20);
                        x0 = (int64_t)(call_7_1);
                        if (((int32_t)(x0)) != 7) {
                            auto call_8_1 = sub_1118e34(x20);
                            x0 = (int64_t)(call_8_1);
                            if (((int32_t)(x0)) != 10) {
                                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x108));
                                if (((x8) & 1) == 0) {
                                    if (((uint64_t)(x8) >> 1) != 0) goto loc_11fccb0;
                                    goto loc_11fcd0c;
                                }
                                if (*(int64_t*)((char*)(arg0) + 0x110) != 0) {
                                    loc_11fccb0:
                                    *(uint8_t*)((char*)(arg0) + 0x1d8) = 0;
                                    auto call_13_1 = sub_11168a8(*(int64_t*)((char*)(arg0) + 0x138), (arg0 + 264));
                                    x0 = (int64_t)(call_13_1);
                                    x20 = (int64_t)TimeMgr::GetInstance();
                                    *(float*)((char*)(arg0) + 0x1a0) = (((TimeMgr*)(x20))->m_curTime + 0.05f);
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_11fcd0c:
        return x0;
        // 0x11fcc00..0x11fcd1c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1200448 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1200448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelOfTheDayIntro";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1200518, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1200448..0x1200510: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13e46b4 (280 bytes, 70 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e46b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x148))) == 2) {
            std::string sso_0 = "Grass_Transition";
            auto call_1_1 = sub_94d55c(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)x20);
        if (((int32_t)x20) == 2) {
            sso_0 = "Grass_Transition";
            auto call_4_1 = sub_949798(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x13e46b4..0x13e47cc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x13e4ac8 (92 bytes, 23 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(arg0);
        sub_9402d4(*(int64_t*)(0x2593760));
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(arg0);
        // 0x13e4ac8..0x13e4b24: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b24 (72 bytes, 18 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        return sub_13e4b6c(arg0, 0);
        // 0x13e4b24..0x13e4b6c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e507c (12 bytes, 3 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e507c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x13e507c..0x13e5088: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ea604 (768 bytes, 192 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_198 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_13e51b0(&local_50);
        local_50 = 6;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int32_t)((((int32_t)(x22)) - 1)))) <= (uint64_t)(1)) {
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea708;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea714;
        }
        if (((int32_t)x22) == 0) {
            sub_ab9dcc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ &local_38);
            if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) == 0) goto loc_13ea830;
            local_8 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 43);
            sub_14a4c04(&local_8, "{", &local_38, /* sret_x8= */ &local_20);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea84c;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea858;
        }
        loc_13ea730: // loop header
        sub_5ba964(((char*)(&local_50) + 56), g_data_0x1c48058, 0);
        sub_5ba964(((char*)(&local_50) + 80), g_data_0x1c48058, 0);
        if (*(int64_t*)(arg1) != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = (int64_t)(&local_50);
            if (((char*)(x22) + 216) != arg1) {
                sub_8ca0c4();
            }
            sub_6ee24c((x22 + 240), (arg1 + 24));
        }
        if (*(int64_t*)(arg2) != *(int64_t*)((char*)(arg2) + 0x8)) {
            x21 = (int64_t)(&local_50);
            if (((char*)(x21) + 264) != arg2) {
                sub_8ca0c4();
            }
            sub_6ee24c((x21 + 288), (arg2 + 24));
        }
        *(double*)(&local_198) = 7.63918485034e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_50);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) + 456));
        } else {
            sub_13ed5cc((arg0 + 336), &local_50);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        }
        sub_13e549c(&local_50);
        return (x20 - 456);
        loc_13ea708:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea714:
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_48;
        *(__int128*)(x22) = *(__int128*)(&local_38);
        goto loc_13ea730;
        loc_13ea830:
        sub_5ba964(((char*)(&local_50) + 32), g_data_0x1c48058, 0, /* sret_x8= */ &local_50);
        loc_13ea88c:
        if (((local_38) & 1) == 0) goto loc_13ea730;
        operator_delete@plt(local_48);
        goto loc_13ea730;
        loc_13ea84c:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea858:
        sub_5b5f6c(x22, 0);
        local_20 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_30;
        *(__int128*)(x22) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_13ea88c;
        // 0x13ea604..0x13ea904: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x13ea904 (368 bytes, 92 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto call_0_2 = sub_13ea604(arg0, arg1, sp, ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(local_48);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_0);
                goto loc_13ea9c0;
            }
            x0 = (int64_t)(arg1);
            loc_13ea9c0:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x13ea904..0x13eaa74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x13eab38 (32 bytes, 8 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 260)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x13eab38..0x13eab58: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eb96c (104 bytes, 26 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb96c..0x13eb9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14047d0 (460 bytes, 115 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14047d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6d8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            do {
                x20->vfunc_5(sp);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_14048e0;
            }
            x0 = (int64_t)(x22);
            loc_14048e0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0x14047d0..0x140499c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x24a8268) ---
    //   [0] 0x120034c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1200510  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9e8090  inherited, implemented by StandardLevelIntro; introduced by Sexy::RtObject
    //   [3] 0x1200a20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x9e55e0  inherited, implemented by StandardLevelIntro; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x9e5170  inherited, implemented by StandardLevelIntro; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0x12006a4  own implementation (rendered above); introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x9e7cc4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0x12006ac  own implementation (rendered above); introduced by StandardLevelIntro
};
