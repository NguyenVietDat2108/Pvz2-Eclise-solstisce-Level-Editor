// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSapfling | VTable: 0x24647a8 (121 virtual slots) | type_info 0x2464b70
// C++ name: PlantSapfling
// Inheritance (RTTI primary bases): PlantSapfling -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSapfling : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xee4a9c (104 bytes, 26 instructions)
    // strings: ["PlantSapfling"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587170));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587170) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantSapfling", call_1_2, g_data_0xee4b04);
            sub_ee4b54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587170));
        }
        return x0;
        // 0xee4a9c..0xee4b04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xee4c1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xee4c1c..0xee4c24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c0b0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101c0b0..0x101c0d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xee5480 (1428 bytes, 357 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_64 = 0, local_8 = 0;
        this->vfunc_20(2, 0, /* sret_x8= */ &local_48) /* PlantFramework::vfunc_20 */;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_0_2 = sub_ee4e10(this);
        x19 = (int64_t)(this);
        x20 = 0;
        x21 = 0x200;
        x23 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x1c4));
        loc_ee54f4:
        auto call_2_1 = sub_ce4d8c();
        if (x20 < *(int32_t*)((char*)(call_2_1) + 0xd8)) {
            x24 = 0;
            loc_ee5510: // loop header
            auto call_5_1 = sub_ce4d8c();
            if (x24 >= *(int32_t*)((char*)(call_5_1) + 0xdc)) goto loc_ee54ec;
            auto call_6_1 = sub_ce4d8c();
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)(*(int32_t*)((char*)((call_6_1 + x21)) + (x24 << 2)));
            if (((int32_t)(*(int32_t*)((char*)((x0 + x21)) + (x24 << 2)))) == 0) goto loc_ee550c;
            if (((int32_t)x8) == 3) goto loc_ee550c;
            local_60 = (int64_t)(((int32_t)x20));
            local_64 = (int64_t)(((int32_t)x24));
            auto call_8_1 = sub_aa3074(x0, &local_60);
            if (((call_8_1) & 1) != 0) goto loc_ee550c;
            local_60 = (int64_t)(((int32_t)x20));
            local_64 = (int64_t)(((int32_t)x24));
            x8 = (int64_t)(local_38);
            if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                *(int32_t*)(x8) = ((int32_t)x20);
                *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x24);
                local_38 = (int64_t)((x8 + 0x8));
                x24 = (int64_t)((x24 + 1));
                goto loc_ee5510;
            }
            sub_9bcc84(&local_30, &local_60);
            goto loc_ee550c;
        }
        sub_7c7d94(local_48, local_50);
        if (((int32_t)x23) >= 1) {
            if (x20 != x8) {
                x24 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    sub_9b1718(*(float*)((char*)(x21) + 0x18), *(float*)((char*)(x21) + 0x1c), /* sret_x8= */ &local_20);
                    x8 = (int64_t)(local_38);
                    x9 = (int64_t)(local_30);
                    s8 = (float)(*(float*)((char*)(x21) + 0x18));
                    s9 = (float)(*(float*)((char*)(x21) + 0x1c));
                    s10 = (float)(*(float*)((char*)(x21) + 0x20));
                    if (x8 != x9) {
                        x10 = (int64_t)(x9);
                        x11 = (int64_t)(local_20);
                        x12 = (int64_t)(local_24);
                        do {
                            if (((int32_t)x11) == ((int32_t)(*(int32_t*)(x10)))) {
                                if (((int32_t)x12) == ((int32_t)(*(int32_t*)((char*)(x10) + 0x4)))) goto loc_ee565c;
                            }
                            x10 = (int64_t)((x10 + 8));
                        } while (x8 != x10);
                        goto loc_ee565c;
                    }
                    x10 = (int64_t)(x9);
                    loc_ee565c:
                    if (x8 != x10) {
                        x11 = (int64_t)(local_20);
                        x12 = (int64_t)(local_24);
                        if (((int32_t)((((int32_t)(x11)) & ((int32_t)(x12))))) != -1) {
                            x10 = (int64_t)(x9);
                            if (x8 != x10) {
                                do {
                                    if (((int32_t)x11) == ((int32_t)(*(int32_t*)(x10)))) {
                                        if (((int32_t)x12) == ((int32_t)(*(int32_t*)((char*)(x10) + 0x4)))) goto loc_ee56a4;
                                    }
                                    x10 = (int64_t)((x10 + 8));
                                } while (x8 != x10);
                                loc_ee56a4:
                                if (x8 != x10) {
                                    if ((x10 + 8) != x8) {
                                        x9 = (int64_t)((x10 + 16));
                                        loc_ee56c8:
                                        if (((int32_t)x11) == ((int32_t)(*(int32_t*)((char*)(x9) - 0x8)))) {
                                            if (((int32_t)(local_24)) == ((int32_t)(*(int32_t*)((char*)(x9) - 0x4)))) goto loc_ee56ec;
                                        }
                                        *(int64_t*)(x10) = *(int64_t*)((char*)(x9) - 0x8);
                                        x10 = (int64_t)((x10 + 0x8));
                                        loc_ee56ec:
                                        if (x8 != x9) goto loc_ee56c0;
                                        x8 = (int64_t)(local_38);
                                        x9 = (int64_t)(local_30);
                                    }
                                }
                            }
                            x21 = (int64_t)((x9 + (x10 - x9)));
                            x25 = (int64_t)(((int64_t)((x8 - ((x9 + (x10 - x9)) + 8))) >> 3));
                            if ((x8 - (x21 + 8)) != 0) {
                                memmove@plt(x21);
                            }
                            local_38 = (int64_t)((x21 + (x25 << 3)));
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                            if (x21 != 0) {
                                auto call_48_1 = sub_c36fe4();
                                auto vcall_48_2 = x21->vfunc_4(call_48_1);
                                if (((vcall_48_2) & 1) != 0) {
                                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_28);
                                    sub_ee52dc(x19, &local_18, d8, d9, d10);
                                    goto loc_ee57f0;
                                }
                            }
                            RtWeakPtr_InitNull_0x14d90dc(&local_10);
                            sub_ee52dc(x19, &local_10, d8, d9, d10);
                            loc_ee57f0:
                            RtWeakPtr_Reset_0x14d9154();
                            x24 = (int64_t)((((int32_t)x24) + 1));
                        }
                    }
                    if (((int32_t)x24) >= ((int32_t)x23)) goto loc_ee5820;
                    x20 = (int64_t)((x20 + 8));
                } while (x20 != local_50);
                goto loc_ee5820;
            }
        }
        x24 = 0;
        loc_ee5820:
        sub_b043cc(local_30, local_38);
        if (((int32_t)x24) < ((int32_t)x23)) {
            x20 = 76;
            loc_ee5834: // loop header
            x8 = (int64_t)(local_38);
            if (x8 != local_30) {
                local_38 = (int64_t)((x8 - 0x8));
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                float fv59_3 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)((x8 - 0x8)) + 0x4))) * ((int32_t)x20)))) + 222))))));
                sub_ee52dc(x19, &local_8, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((x8 - 0x8)))) << 6))) + 232)))))), fv59_3, 0.0f);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x24 = (int64_t)((((int32_t)x24) + 1));
                if (((int32_t)(x24)) < ((int32_t)x23)) goto loc_ee5834;
            }
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_61_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_61_1);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_48);
                goto loc_ee58e4;
            }
            x0 = (int64_t)(x20);
            loc_ee58e4:
            auto call_67_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_67_1);
        }
        return x0;
        loc_ee54ec: // loop header
        x20 = (int64_t)((x20 + 1));
        x21 = (int64_t)((x21 + 20));
        goto loc_ee54f4;
        loc_ee550c: // loop header
        x24 = (int64_t)((x24 + 1));
        goto loc_ee5510;
        loc_ee56c0: // loop header
        x9 = (int64_t)((x9 + 8));
        x11 = (int64_t)(local_20);
        goto loc_ee56c8;
        // 0xee5480..0xee5a14: 357 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 102 basic blocks (15 unwind)
    }

    // vtable[18] @ 0xee4f6c (688 bytes, 172 instructions)
    // strings: ["SapflingProjectile"]
    // floats: [600,-64,32]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantSapfling::vfunc_16 */;
            x19 = 0;
        } else {
            auto call_2_1 = sub_1276144(this->m_plant, arg1, ((int32_t)x19));
            auto vcall_2_2 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_20 = (int64_t)(vcall_2_2);
            this->vfunc_74(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_10, 0, &local_20, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
            local_10 = 0;
            local_18 = 0;
            auto call_2_5 = sub_5d8abc(&local_8);
            x19 = (int64_t)(call_2_1);
            if (((call_2_5) & 1) != 0) {
                auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &local_8, /* sret_x8= */ &local_20);
                auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_3_1);
                if (((call_3_3) & 1) != 0) goto loc_ee50ac;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_ee50ac;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_5_1);
                goto loc_ee50b0;
            }
            *(float*)(&local_10) = (*(float*)((char*)(this->m_plant) + 0x18) + 600.0f);
            local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c))));
            local_18 = 0;
            loc_ee5120:
            auto call_10_1 = sub_ee4e10(this);
            sub_ca2ae4(x19, &local_10, (call_10_1 + 504));
            if (x19 != 0) {
                x8 = (int64_t)rt_dynamic_cast<SapflingProjectile>((void*)(x19));
                goto loc_ee51a4;
            }
            x8 = 0;
            loc_ee51a4:
            *(int64_t*)((x8 + 372)) = local_10;
            *(int32_t*)((char*)(x8) + 0x17c) = ((int32_t)(local_18));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        return x19;
        loc_ee50ac:
        x21 = 0;
        loc_ee50b0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_8_2 = sub_ee4e10(this);
        auto vcall_8_3 = x21->vfunc_90(*(float*)((char*)(call_8_2) + 0x220));
        *(float*)(&local_10) = vcall_8_3;
        *(float*)(&local_14) = s1;
        *(float*)(&local_18) = s2;
        auto call_8_4 = sub_ee4e10(this);
        *(float*)(&local_10) = (*(float*)(&local_10) + (*(float*)((char*)(call_8_4) + 0x1c8) * -64.0f));
        nzcv = arm64_fcmp_nzcv((*(float*)(&local_10) + (*(float*)((char*)(call_8_4) + 0x1c8) * -64.0f)), *(float*)((char*)(this->m_plant) + 0x18)); // 0xee5108
        s0 = (float)(*(float*)((char*)(this->m_plant) + 0x18));
        if ((*(float*)(&local_10) + (*(float*)((char*)(call_8_4) + 0x1c8) * -64.0f)) < s0) {
            *(float*)(&local_10) = (s0 + 32.0f);
        }
        goto loc_ee5120;
        // 0xee4f6c..0xee521c: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[24] @ 0x101c0d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x101c0d4..0x101c0dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xee4dac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xee4dac..0xee4db4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xee4db4 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e430(arg1);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c4f7a0(arg1);
            if (((call_1_1) & 1) == 0) goto loc_ee4de8;
        }
        x0 = 0;
        loc_ee4e04:
        return x0;
        loc_ee4de8:
        auto call_3_1 = sub_ee4e10(this);
        auto call_3_2 = sub_1366e28((call_3_1 + 464), arg1);
        x0 = (int64_t)((((int32_t)((~((int32_t)(call_3_2))))) & 1));
        goto loc_ee4e04;
        // 0xee4db4..0xee4e10: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c7d94 (280 bytes, 70 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x7c7d94..0x7c7eac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa3074 (264 bytes, 66 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aa3114;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aa3110;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aa3110:
        ((auto(*)(...))(x8))(x0);
        loc_aa3114:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaa3074..0xaa317c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb043cc (220 bytes, 55 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b043cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xb043cc..0xb044a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc4f7a0 (116 bytes, 29 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4f7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), 0.0f); // 0xc4f7c0
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        if (*(float*)((char*)(x0) + 0x20) <= 0.0f) {
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x170))) & (1ULL << 6)) == 0) {
                *(float*)(&local_10) = s0;
                local_8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                auto call_2_1 = sub_10b0428(x0, &local_8);
                x0 = (int64_t)(call_2_1);
                goto loc_c4f7ec;
            }
        }
        x0 = 0;
        loc_c4f7ec:
        return (((int32_t)x0) & 1);
        // 0xc4f7a0..0xc4f814: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xca2ae4 (620 bytes, 155 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca2ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0, (*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = (fmaxf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f));
        float fv0_12 = (fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) + (fv0_11 * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f)));
        auto call_0_13 = sub_14ceebc(fv0_12, (*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        float fv0_14 = (fmaxf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f));
        auto v0_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_17 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624)) << 3));
        auto v0_18 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397) - (((uint64_t)(v0_16) >> 1) * 624)) << 3));
        auto v0_19 = ((v0_17 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_17)) & 1)))) & 0x9908b0df) ^ v0_18) ^ ((uint64_t)(v0_19) >> 1));
        *(int64_t*)((char*)(call_0_13) + 0x1380) = ((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624));
        auto v0_20 = (((uint64_t)(*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_21 = (0x9d2c5680 & ((v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) << 7));
        auto v0_22 = (0xefc60000 & ((v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))) << 15));
        double fv0_23 = simd_pack_f32x2((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)));
        auto v0_24 = (v0_22 ^ (v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)), ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))); // 0xca2cc8
        s1 = (float)(((((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) < ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))) ? ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) : ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20)))); // 0xca2cd0
        float fv0_25 = (fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) + (fv0_14 * (((float)((uint64_t)((v0_24 ^ ((uint64_t)(v0_24) >> 18))))) * 2.3283064e-10f)));
        float vl0_26_x = ((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float vl0_27_y = ((*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_28 = ((*(float*)((char*)(arg1) + 0x8) - *(float*)((char*)(arg0) + 0x20)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_29 = (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * (*(float*)((char*)(arg2) + 0x28) + fv0_25)) * -0.125f);
        *(float*)((char*)(arg0) + 0x90) = vl0_26_x;
        *(float*)((char*)(arg0) + 0x94) = vl0_27_y;
        float fv0_30 = ((*(float*)((char*)(arg2) + 0x28) + fv0_25) * ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29)));
        *(int32_t*)((char*)(arg0) + 0x9c) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(float*)((char*)(arg0) + 0x98) = (fv0_28 - (fv0_30 * 0.5f));
        *(float*)((char*)(arg0) + 0xa4) = ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29));
        return call_0_13;
        // 0xca2ae4..0xca2d50: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xee4b54 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee4b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSapfling";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xee4c24, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xee4b54..0xee4c1c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xee4e10 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ee4e10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<SapflingProps>((void*)(x19));
        }
        return x19;
        // 0xee4e10..0xee4f6c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xee52dc (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ee52dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        *(float*)(&local_0) = farg0;
        *(float*)(&local_4) = farg1;
        *(float*)(&local_8) = farg2;
        *(int32_t*)((char*)(this->m_plant) + 0x108) = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(this->m_plant);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_ee536c;
            }
        }
        x21 = 0;
        loc_ee536c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_2 = sub_1276144(x20, x21, 1);
        *(int64_t*)((char*)(call_4_2) + 0xf8) = (*(int64_t*)((char*)(call_4_2) + 0xf8) | 0x1000);
        auto call_4_3 = sub_ee4e10(this);
        auto call_4_4 = sub_ca2ae4(call_4_2, sp, (call_4_3 + 568));
        x0 = (int64_t)(call_4_4);
        x20 = (int64_t)(call_4_2);
        if (x20 != 0) {
            SapflingProjectile* cast_vcall_7_1 = rt_dynamic_cast<SapflingProjectile>((void*)(x20));
            x0 = (int64_t)((cast_vcall_7_1 != nullptr));
            x8 = (int64_t)cast_vcall_7_1;
            goto loc_ee5418;
        }
        x8 = 0;
        loc_ee5418:
        *(int64_t*)((x8 + 372)) = local_0;
        *(int32_t*)((char*)(x8) + 0x17c) = ((int32_t)(local_8));
        *(int32_t*)((char*)(this->m_plant) + 0x108) = -1;
        return x0;
        // 0xee52dc..0xee5480: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xee5bb0 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee5bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SapflingProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xee5e50, 632, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xee5bb0..0xee5c78: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xee678c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee678c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SapflingProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xee685c, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xee678c..0xee6854: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10b0428 (36 bytes, 9 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b0428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        return sub_aade34(call_0_1, arg1);
        // 0x10b0428..0x10b044c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24647a8) ---
    //   [0] 0xee4a9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xee4c1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101c0b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7c9b50  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xee5480  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xee4f6c  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x101c0d4  own implementation (rendered above); introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xee4dac  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [110] 0xee4db4  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
