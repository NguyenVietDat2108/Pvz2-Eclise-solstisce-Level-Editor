// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantChardGuard | VTable: 0x2456e98 (121 virtual slots) | type_info 0x2457260
// C++ name: PlantChardGuard
// Inheritance (RTTI primary bases): PlantChardGuard -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantChardGuard : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c

    // vtable[0] @ 0xe74c84 (104 bytes, 26 instructions)
    // strings: ["PlantChardGuard"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586770));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586770) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantChardGuard", call_1_2, g_data_0xe74cec);
            sub_e74d3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586770));
        }
        return x0;
        // 0xe74c84..0xe74cec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe74e00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe74e00..0xe74e08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101673c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101673c..0x1016760: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe757b4 (216 bytes, 54 instructions)
    // strings: ["PlantAnimRig_ChardGuard"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0;
        this->i32_14 = 3;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_1);
        x22 = 3;
        PlantAnimRig_ChardGuard* cast_vcall_2_1 = rt_dynamic_cast<PlantAnimRig_ChardGuard>((void*)(x20));
        *(int32_t*)((char*)cast_vcall_2_1 + 0x424) = ((int32_t)x22);
        this->i32_18 = 0;
        auto call_2_2 = sub_e75930(this);
        this->i32_1c = ((int32_t)(*(int32_t*)((char*)(call_2_2) + 0x1c4)));
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 0;
        this->i32_10 = -1;
        return sub_e7515c(this, 10);
        // 0xe757b4..0xe7588c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[32] @ 0xe75e0c (220 bytes, 55 instructions)
    // strings: ["PlantAnimRig_ChardGuard"]
    // floats: [1.5e-323]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->f64_14 = 1.5e-323;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_1);
        PlantAnimRig_ChardGuard* cast_vcall_2_1 = rt_dynamic_cast<PlantAnimRig_ChardGuard>((void*)(x20));
        *(int32_t*)((char*)cast_vcall_2_1 + 0x424) = 3;
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 10) {
            PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
            return props_3_1->vfunc_33();
        }
        return x0;
        // 0xe75e0c..0xe75ee8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe75ac0 (436 bytes, 109 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0;
        x0 = (int64_t)(this->m_plant);
        x21 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        x22 = (int64_t)(g_data_0x1bf8308);
        do {
            x8 = (int64_t)((((int32_t)x21) - 10));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x22) + (x8 << 2)) + x22)))))) { // jump table @ 0x1bf8308
                    case 0: goto loc_e75b80;
                    case 1: goto loc_e75ba0;
                    case 2: goto loc_e75b28;
                    case 3: case 4: goto loc_e75b10;
                    default: goto loc_e75c0c;
                }
                loc_e75b80:
                auto call_8_1 = sub_e75c74(this);
                if (((call_8_1) & 1) != 0) {
                    if (((int32_t)(this->i32_14)) >= 1) {
                        loc_e75bb4:
                        sub_e7515c(this);
                    }
                }
            }
            loc_e75c0c:
            bool cond_21 = (((int32_t)x21) != ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))));
            x0 = (int64_t)(this->m_plant);
            x21 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))));
        } while (cond_21);
        return x0;
        loc_e75b10:
        PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
        auto call_3_2 = sub_9dcbe8(props_3_1, this->i32_10);
        if (((call_3_2) & 1) != 0) {
            goto loc_e75bb4;
        }
        goto loc_e75c0c;
        loc_e75b28:
        local_10 = 0;
        local_18 = 0;
        x0->vfunc_20(/* sret_x8= */ sp);
        sub_86f340(&local_10, 2, sp, -1, -1);
        if (x23 == x24) {
            auto call_6_1 = sub_e75c74(this);
            if (((call_6_1) & 1) != 0) goto loc_e75bfc;
            sub_e7515c(this, 10);
            goto loc_e75bfc;
        }
        if (x24 != x23) {
            loc_e75bc8: // loop header
            auto vcall_15_1 = this->vfunc_110(*(int64_t*)(x24)) /* PlantChardGuard::vfunc_110 */;
            if (((vcall_15_1) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x23 != x24) goto loc_e75bc8;
                goto loc_e75bfc;
            }
            sub_e7515c(this, 13);
        }
        loc_e75bfc:
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_e75c0c;
        loc_e75ba0:
        PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c();
        auto call_11_2 = sub_9dcbe8(props_11_1, this->i32_10);
        if (((call_11_2) & 1) != 0) {
            goto loc_e75bb4;
        }
        goto loc_e75c0c;
        // 0xe75ac0..0xe75c74: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xe75ee8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe75ee8..0xe75ef0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe75ef0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1274648(this->m_plant);
        sub_e7515c(this, 14);
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xe75ef0..0xe75f24: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe75f24 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_e7515c(this, 10);
        // 0xe75f24..0xe75f4c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xe75f4c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(arg1)) == 1) ? 0x400001000 : 0);
        // 0xe75f4c..0xe75f60: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0xe75a94 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_14)) >= 1) {
            return ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x9c))) != 12) ? 3 : (0 + 1));
        }
        return 2;
        // 0xe75a94..0xe75ac0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe75f60 (1220 bytes, 305 instructions)
    // strings: ["use_action","PlantAnimRig_ChardGuard","knock_em_dead"]
    // floats: [100]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_e76000;
        }
        do {
            x0 = 0;
            loc_e75fd0: // loop header
            return x0;
            loc_e76000:
            x21 = (int64_t)(this->m_plant);
            x22 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x9c))) == 13) {
                this->i32_18 = ((int32_t)((((int32_t)(this->i32_18)) + 1)));
                if (((int32_t)((((int32_t)(this->i32_18)) + 1))) < ((int32_t)(this->i32_1c))) {
                    x22 = 13;
                    goto loc_e760bc;
                }
                this->i32_14 = ((int32_t)((((int32_t)(this->i32_14)) - 1)));
                this->i32_18 = 0;
                PlantAnimRig* props_8_1 = Plant_GetAnimRig_0x783f8c(x21);
                x20 = (int64_t)(props_8_1);
                x22 = (int64_t)((((int32_t)(this->i32_14)) - 1));
                PlantAnimRig_ChardGuard* cast_vcall_10_1 = rt_dynamic_cast<PlantAnimRig_ChardGuard>((void*)(x20));
                *(int32_t*)((char*)cast_vcall_10_1 + 0x424) = ((int32_t)x22);
                x21 = (int64_t)(this->m_plant);
                x22 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            }
        } while ((uint64_t)(((int32_t)((((int32_t)x22) - 13)))) > (uint64_t)(1));
        loc_e760bc:
        x21 = (int64_t)(call_12_3);
        x20 = (int64_t)RtWeakPtr_Resolve((x21 + 312));
        auto v16_3 = (*(int64_t*)((char*)(x21) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x22) != 13)))) * (uint64_t)(uint32_t)(120)));
        s0 = (float)(simd_scvtf(*(float*)((char*)(v16_3) + 0x2c))); // 0xe76160
        local_48 = 0;
        *(float*)(&local_50) = s0;
        memset@plt(((char*)(&local_48) + 16), 0, 108);
        auto vcall_16_5 = this->vfunc_58(((int32_t)x20)) /* PlantChardGuard::vfunc_58 */;
        local_48 = (int64_t)(this->m_plant);
        this->vfunc_75(((int32_t)x20), /* sret_x8= */ &local_30) /* PlantFramework::vfunc_75 */;
        auto call_16_7 = sub_7c96b0(this, &local_48, 2, &local_30, 0);
        if (((int32_t)(call_16_7)) >= 6) {
            auto call_17_1 = sub_8a52f4();
            local_28 = 0;
            local_18 = 0;
            auto call_17_2 = strlen@plt(*(int64_t*)(0x2513300));
            x21 = (int64_t)(call_17_1);
            x22 = (int64_t)(*(int64_t*)(0x2513300));
            x23 = (int64_t)(call_17_2);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_e7632c;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_18 | 1));
                if (x23 != 0) goto loc_e76238;
                goto loc_e76248;
            }
            auto call_21_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_21_1);
            loc_e76238:
            memcpy@plt(x24, x22, x23);
            loc_e76248:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            sub_8a8538(x21, &local_18, 100.0f);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        this->vfunc_75(((int32_t)x20), /* sret_x8= */ &local_8) /* PlantFramework::vfunc_75 */;
        sub_7c96b0(this, &local_48, 4, &local_8, 0);
        if (this != 0) {
            x8 = (int64_t)(local_b0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_a8);
                goto loc_e762e8;
            }
            x0 = (int64_t)(this);
            loc_e762e8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_90);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = 1;
        goto loc_e75fd0;
        loc_e7632c:
        throw_length_error_0x5ac64c(&local_18);
        // 0xe75f60..0xe76424: 305 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 70 basic blocks (4 unwind)
    }

    // vtable[110] @ 0xe76424 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x10 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x24));
        if ((((int32_t)(x10)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x9) & 1) != 0) goto loc_e76454;
        }
        x8 = 0;
        if ((((int32_t)x10) & 1) != 0) {
            if ((((int32_t)x9) & (1ULL << 1)) != 0) {
                loc_e76454:
                auto call_4_1 = sub_c3e204(arg1);
                if (((call_4_1) & 1) == 0) {
                    auto call_5_1 = sub_c3e258(arg1);
                    if (((call_5_1) & 1) == 0) goto loc_e76480;
                }
                x8 = 0;
            }
        }
        loc_e76470: // loop header
        return (((int32_t)x8) & 1);
        loc_e76480:
        auto vcall_8_1 = arg1->vfunc_97(0);
        x8 = 0;
        if (((vcall_8_1) & 1) == 0) goto loc_e76470;
        auto call_9_1 = sub_c4d588(arg1);
        x8 = (int64_t)((((int32_t)(call_9_1)) ^ 1));
        goto loc_e76470;
        // 0xe76424..0xe764ac: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[120] @ 0xe76810 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                auto vcall_2_1 = this->vfunc_110(arg1) /* PlantChardGuard::vfunc_110 */;
                x0 = (int64_t)(vcall_2_1);
                if (((x0) & 1) != 0) {
                    return sub_e764ac(this, arg1);
                }
            }
        }
        return x0;
        // 0xe76810..0xe76888: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a0ba4 (292 bytes, 73 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a0ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x1c));
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x18));
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        nzcv = arm64_fcmp_nzcv((s10 + s9), ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))); // 0x6a0c58
        float prev_s9_4_2 = s9;
        s9 = (float)((((s10 + s9) > ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))) ? ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))) : (s10 + s9))); // 0x6a0c5c
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8, ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))));
        x0 = (int64_t)(call_4_3);
        return d9;
        // 0x6a0ba4..0x6a0cc8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x7c96b0 (376 bytes, 94 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c96b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_86f340(&local_20, ((int32_t)(arg2)), arg3, -1, -1);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)((x8 - x23));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 3));
            if (((uint64_t)(x26) >> 61) != 0) goto loc_7c97cc;
            auto call_2_1 = operator_new@plt(x22);
            local_18 = (int64_t)((call_2_1 + (x26 << 3)));
            x24 = (int64_t)(call_2_1);
            if (x22 >= 1) {
                memcpy@plt(x24, x23, x22);
                local_10 = (int64_t)((x24 + x22));
            }
        }
        auto call_4_1 = sub_7c9828(arg0, arg1, x2, &local_8, (((int32_t)x21) & 1));
        x0 = (int64_t)(local_8);
        x19 = (int64_t)(((int32_t)(call_4_1)));
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_7c97cc:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x7c96b0..0x7c9828: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x7c9828 (304 bytes, 76 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c9828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)(arg3));
        x21 = (int64_t)(((((arg4) & 1) != 0) ? 10243 : 10245));
        if (*(int64_t*)((char*)(arg3) + 0x8) == x8) {
            x23 = 0;
        } else {
            x23 = 0;
            x25 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x8) + (x25 << 3)));
                if (x24 != 0) {
                    auto call_4_1 = sub_c36fe4();
                    auto vcall_4_2 = x24->vfunc_4(call_4_1);
                    if (((vcall_4_2) & 1) != 0) {
                        auto call_5_1 = sub_c56b90(x24, ((int32_t)x21), *(int64_t*)((char*)(arg0) + 0x8));
                        if (((call_5_1) & 1) != 0) goto loc_7c9924;
                    }
                }
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg3)) + (x25 << 3)));
                if (x24 != 0) {
                    auto call_7_1 = sub_8051ec();
                    auto vcall_7_2 = x24->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) != 0) {
                        auto vcall_8_1 = x24->vfunc_52();
                        if (((vcall_8_1) & 1) == 0) goto loc_7c9924;
                    }
                }
                arg0->vfunc_120(*(int64_t*)((char*)(*(int64_t*)(arg3)) + (x25 << 3)));
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg3)) + (x25 << 3))))->vfunc_35(arg1);
                x23 = (int64_t)((((int32_t)x23) + 1));
                loc_7c9924:
                x8 = (int64_t)(*(int64_t*)(arg3));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg3) + 0x8) - x8)) >> 3)) > (uint64_t)(x25));
        }
        return ((int32_t)x23);
        // 0x7c9828..0x7c9958: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9dcbe8 (40 bytes, 10 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == ((int32_t)(arg1))) {
            return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0xb2))) == 0);
        }
        return 1;
        // 0x9dcbe8..0x9dcc10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe745f4 (196 bytes, 49 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e745f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChardGuardProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe746c0, 0x1f0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe745f4..0xe746b8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe74d3c (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e74d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantChardGuard";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe74e08, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe74d3c..0xe74e00: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe7515c (1624 bytes, 406 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e7515c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_78 = 0, local_8 = 0, local_a8 = 0;
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == ((int32_t)(x1))) {
            loc_e75198: // loop header
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
        x8 = (int64_t)((((int32_t)x1) - 10));
        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(4)) goto loc_e75198;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf82f4) + (x8 << 2)) + g_data_0x1bf82f4)))))) { // jump table @ 0x1bf82f4
            case 0: goto loc_e751e8;
            case 1: goto loc_e75418;
            case 2: goto loc_e7532c;
            case 3: goto loc_e754f4;
            case 4: goto loc_e75258;
            default: goto loc_e75198;
        }
        loc_e751e8:
        PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_5_1);
        if (x20 != 0) {
            x8 = (int64_t)rt_dynamic_cast<PlantAnimRig_ChardGuard>((void*)(x20));
            goto loc_e7568c;
        }
        x8 = 0;
        loc_e7568c:
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x24c))) != 1) {
            *(double*)((x8 + 588)) = 5e-324;
        }
        PlantAnimRig* props_47_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_47_1);
        PlantAnimRig_ChardGuard* cast_vcall_49_1 = rt_dynamic_cast<PlantAnimRig_ChardGuard>((void*)(x19));
        auto vcall_49_2 = ((RtObject*)cast_vcall_49_1)->vfunc_33();
        x0 = (int64_t)(vcall_49_2);
        goto loc_e75198;
        loc_e75258:
        PlantAnimRig* props_9_1 = Plant_GetAnimRig_0x783f8c();
        x0 = (int64_t)(props_9_1);
        x20 = (int64_t)(props_9_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_ChardGuard>((void*)(x20));
        }
        local_30 = 0;
        local_30 = 18;
        std::string sso_30 = "plantfood";
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_13_1 = sub_9dbce4(x0, &sso_30, 0, &local_48);
        this->i32_10 = ((int32_t)(call_13_1));
        x0 = (int64_t)(call_13_1);
        if (((local_30) & 1) == 0) goto loc_e75198;
        auto call_14_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_14_1);
        goto loc_e75198;
        loc_e7532c:
        PlantAnimRig* props_15_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_15_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_ChardGuard>((void*)(x20));
        }
        std_to_string@plt(this->i32_14, /* sret_x8= */ &local_18);
        auto call_19_2 = sub_757acc(&local_18, 0, "attack_idle_leaves", 18);
        *(__int128*)(&local_30) = *(__int128*)(call_19_2);
        *(int64_t*)((char*)(call_19_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_19_2) + 0x10) = 0;
        *(int64_t*)(call_19_2) = 0;
        local_0 = 0;
        local_8 = 0;
        x20->vfunc_13(&local_30, 1, 0, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_30) & 1) == 0) {
        } else {
            loc_e755d8:
            operator_delete@plt(local_40);
        }
        do {
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            PlantAnimRig* props_37_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x0 = (int64_t)(props_37_1);
            x19 = (int64_t)(props_37_1);
            if (x0 != 0) {
                PlantAnimRig_ChardGuard* cast_vcall_40_1 = rt_dynamic_cast<PlantAnimRig_ChardGuard>((void*)(x19));
                x0 = (int64_t)((cast_vcall_40_1 != nullptr));
                x8 = (int64_t)cast_vcall_40_1;
                goto loc_e75668;
            }
            x8 = 0;
            loc_e75668:
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x24c))) == 2) goto loc_e75198;
            *(double*)((x8 + 588)) = 1e-323;
            goto loc_e75198;
            loc_e75418:
            PlantAnimRig* props_23_1 = Plant_GetAnimRig_0x783f8c();
            x20 = (int64_t)(props_23_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_ChardGuard>((void*)(x20));
            }
            std_to_string@plt(this->i32_14, /* sret_x8= */ &local_18);
            auto call_27_2 = sub_757acc(&local_18, 0, "attack_leaves", 13);
            local_40 = (int64_t)(*(int64_t*)((char*)(call_27_2) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_27_2);
            *(int64_t*)((char*)(call_27_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_27_2) + 0x10) = 0;
            *(int64_t*)(call_27_2) = 0;
            local_a8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_27_3 = sub_9dbce4(x20, &local_30, 0, &local_a8);
            x0 = (int64_t)(call_27_3);
            loc_e755cc:
            this->i32_10 = ((int32_t)x0);
        } while (((local_30) & 1) == 0);
        goto loc_e755d8;
        loc_e754f4:
        PlantAnimRig* props_28_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_28_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_ChardGuard>((void*)(x20));
        }
        std_to_string@plt(this->i32_14, /* sret_x8= */ &local_18);
        auto call_32_2 = sub_757acc(&local_18, 0, "attack_flip_leaves", 18);
        local_40 = (int64_t)(*(int64_t*)((char*)(call_32_2) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_32_2);
        *(int64_t*)((char*)(call_32_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_32_2) + 0x10) = 0;
        *(int64_t*)(call_32_2) = 0;
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_32_3 = sub_9dbce4(x20, &local_30, 0, &local_78);
        x0 = (int64_t)(call_32_3);
        goto loc_e755cc;
        // 0xe7515c..0xe757b4: 406 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 67 basic blocks (4 unwind)
    }

    // helper @ 0xe75930 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e75930(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ChardGuardProps>((void*)(x19));
        }
        return x19;
        // 0xe75930..0xe75a8c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe75c74 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e75c74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0;
        auto call_0_1 = sub_e75930(this);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(call_0_1) + 0x1e0))); // 0xe75cb4
        double fv0_2 = simd_pack_f32x2((*(float*)((char*)(this->m_plant) + 0x18) + simd_lane_f32(d0, 0)), (*(float*)((char*)(this->m_plant) + 0x1c) + simd_lane_f32(d0, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv0_2)); // 0xe75cc8
        *(double*)(&local_18) = d0;
        sub_86f340(sp, 2, &local_18, ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))), ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))), d0, *(double*)((char*)(this->m_plant) + 0x18));
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8));
        if (x22 != *(int32_t*)((char*)(x19->m_plant) + 0xb8)) {
            if (x20 != x22) {
                do {
                    auto vcall_2_1 = this->vfunc_110(*(int64_t*)(x20)) /* PlantChardGuard::vfunc_110 */;
                    if (((vcall_2_1) & 1) != 0) goto loc_e75d6c;
                    x20 = (int64_t)((x20 + 8));
                } while (x22 != x20);
                x19 = 0;
                if (x20 != 0) goto loc_e75d38;
                goto loc_e75d44;
            }
        }
        x19 = 0;
        if (x20 != 0) {
            loc_e75d38: // loop header
            operator_delete@plt(x20);
        }
        loc_e75d44: // loop header
        return ((int32_t)x19);
        loc_e75d6c:
        x19 = 1;
        if (x20 != 0) goto loc_e75d38;
        goto loc_e75d44;
        // 0xe75c74..0xe75da0: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xe764ac (868 bytes, 217 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e764ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_4 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        local_10 = (int64_t)(this->m_plant);
        memset@plt(((char*)(&local_10) + 16), 0, 108);
        arg1->vfunc_35(&local_10);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x20->m_plant) + 0x9c))) == 14) {
            auto call_1_1 = sub_e75930(this);
            auto call_1_2 = sub_e75930(this);
            auto call_1_3 = sub_e75930(this);
            x8 = (int64_t)((call_1_3 + 472));
            s8 = (float)(*(float*)((char*)(call_1_1) + 0x1d4));
            s10 = (float)(*(float*)((char*)(call_1_2) + 0x1dc));
        } else {
            auto call_2_1 = sub_e75930(this);
            auto call_2_2 = sub_e75930(this);
            auto call_2_3 = sub_e75930(this);
            x8 = (int64_t)((call_2_3 + 460));
            s8 = (float)(*(float*)((char*)(call_2_1) + 0x1c8));
            s10 = (float)(*(float*)((char*)(call_2_2) + 0x1d0));
        }
        auto call_3_1 = sub_6a0ba4(arg1, d10);
        *(float*)(&local_0) = call_3_1;
        *(float*)(&local_4) = s1;
        *(float*)(&local_8) = s2;
        auto call_3_2 = sub_69e624();
        auto call_3_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_3_2);
        sub_14d90e4(&local_90, 0);
        local_a8 = 0;
        local_98 = 0;
        auto call_3_5 = sub_69f640(call_3_3, arg1, sp, &local_90, 0, this->m_plant, *(float*)(x8), d8);
        x19 = (int64_t)(((int32_t)(call_3_5)));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        if ((((int32_t)x19) & 1) != 0) {
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x20 = (int64_t)(*(int64_t*)(vcall_6_1));
            x21 = (int64_t)(*(int64_t*)((char*)(vcall_6_1) + 0x8));
            if (x20 != x21) {
                do {
                    x20->vfunc_5(0);
                    x20 = (int64_t)((x20 + 48));
                } while (x21 != x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x19);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_78);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_70);
                goto loc_e766d4;
            }
            x0 = (int64_t)(x19);
            loc_e766d4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xe764ac..0xe76810: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 51 basic blocks (4 unwind)
    }

    // helper @ 0xe769c4 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e769c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_ChardGuard") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_ChardGuard");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xe76aac, 1088, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe769c4..0xe76aa4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12b73b8 (76 bytes, 19 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b73b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_6aaefc(arg0);
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 8) != x0) {
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_12b73f4;
            x0 = (int64_t)((x8 + 1));
            goto loc_12b73f8;
        }
        x0 = 0;
        loc_12b73f8:
        return x0;
        loc_12b73f4:
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
        goto loc_12b73f8;
        // 0x12b73b8..0x12b7404: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x135ba3c (8 bytes, 2 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d8b0(arg1);
        // 0x135ba3c..0x135ba44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x166d8b0 (204 bytes, 51 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166d8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        auto vcall_0_2 = call_0_1->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x38), 0);
        x20 = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_2)) & 255))) != 1) {
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
        }
        sub_1668abc(arg0, /* sret_x8= */ sp);
        sub_166d97c(g_data_0x25a4ed0, x20, local_0, farg0);
        auto call_2_3 = sub_1668c30(sp);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x166d8b0..0x166d97c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2456e98) ---
    //   [0] 0xe74c84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe74e00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101673c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe757b4  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0xe75e0c  own implementation (rendered above); introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe75ac0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe75ee8  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe75ef0  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe75f24  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0xe75f4c  own implementation (rendered above); introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0xe75a94  own implementation (rendered above); introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe75f60  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0xe76424  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0xe76810  own implementation (rendered above); introduced by PlantFramework
};
