// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantLavaGuava | VTable: 0x2465618 (121 virtual slots) | type_info 0x24659e0
// C++ name: PlantLavaGuava
// Inheritance (RTTI primary bases): PlantLavaGuava -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantLavaGuava : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_10; // +0x10
    int32_t i32_20; // +0x20

    // vtable[0] @ 0xeeba64 (104 bytes, 26 instructions)
    // strings: ["PlantLavaGuava"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25871b8) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantLavaGuava", call_1_2, g_data_0xeebacc);
            sub_eebb54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871b8));
        }
        return x0;
        // 0xeeba64..0xeebacc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xeebc18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeebc18..0xeebc20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101c55c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantLavaGuava;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101c55c..0x101c5a0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c5a0 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantLavaGuava;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101c5a0..0x101c5ec: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xeec778 (536 bytes, 134 instructions)
    // strings: ["WarmingRadius"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        this->u8_10 = 0;
        this->i32_20 = 0xbf800000;
        auto call_0_1 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        std::string sso_0 = "WarmingRadius";
        auto call_0_6 = sub_e7231c(call_0_1, &local_20, sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_0_6 + 8));
        sub_14d90fc(&local_30, &local_28);
        sub_14d91c8((this + 40), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)((this + 40));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_6_2 = sub_eec990(this);
        auto call_6_3 = sub_77d090(x20, (call_6_2 + 464));
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xeec778..0xeec990: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (7 unwind)
    }

    // vtable[36] @ 0xeecaec (432 bytes, 108 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 2) {
            if (((int32_t)x8) != 4) goto loc_eecc40;
            auto vcall_2_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_8 = (int64_t)(vcall_2_1);
            this->vfunc_74(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_10, 0, &local_8, /* sret_x8= */ sp) /* PlantFramework::vfunc_21 */;
            auto call_2_4 = sub_5d8abc(sp);
            if (((call_2_4) & 1) != 0) {
                *(int32_t*)((char*)(this->m_plant) + 0x9c) = 2;
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                sub_14d90e4(&local_20, 0);
                local_28 = 0;
                local_38 = 0;
                props_3_1->vfunc_34(&local_20);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                PlantAnimRig* props_5_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x0 = (int64_t)(props_5_2);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
                    *(double*)((x0 + 588)) = 7e-323;
                }
            }
            auto call_7_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_1);
            goto loc_eecc40;
        }
        Plant_GetAnimRig_0x783f8c();
        auto call_8_2 = sub_9dc500();
        x0 = (int64_t)(call_8_2);
        if (((x0) & 1) == 0) {
            auto call_9_1 = sub_1273244(this->m_plant, 0x800000000, 0);
            x0 = (int64_t)(call_9_1);
        }
        loc_eecc40:
        return x0;
        // 0xeecaec..0xeecc9c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[38] @ 0xeedb48 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->f32_20, 0.0f); // 0xeedb64
        x0 = (int64_t)(this);
        s8 = (float)(this->f32_20);
        if (x0->f32_20 > 0.0f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0xeedba8
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                sub_eed5cc(this);
                return sub_eedc5c(this);
            }
        }
        return x0;
        // 0xeedb48..0xeedbe4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xeed950 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 4);
        // 0xeed950..0xeed964: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xeed964 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 40));
        x21 = (int64_t)((this + 40));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_eec990(this);
            sub_77d090(x20, (call_5_2 + 848));
        }
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 5;
        auto call_6_1 = PlantFramework_vfunc_41_0x7c8834(this);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xeed964..0xeeda54: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[42] @ 0xeeda54 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        this->i32_20 = 0xbf800000;
        auto call_0_2 = sub_5d8abc((this + 40));
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)((this + 40));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_eec990(this);
            auto call_5_3 = sub_77d090(x20, (call_5_2 + 464));
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0xeeda54..0xeedb48: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xeecebc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 15;
        // 0xeecebc..0xeecec4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xeee214 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c)))), (uint32_t)2U); // 0xeee21c
        nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c)))), (uint32_t)(5U)) : 0x4u; // 0xeee220
        if ((nzcv & 4u) != 0u) {
            return 0;
        }
        return 1;
        // 0xeee214..0xeee238: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x101c5ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101c5ec..0x101c5f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x101c5f4 (12 bytes, 3 instructions)
    // floats: [0.7]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101c5f4..0x101c600: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xeeceac (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->u8_10)) == 0);
        // 0xeeceac..0xeecebc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xeecc9c (420 bytes, 105 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) == 4) {
            if (arg1 != 0) {
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
                    sub_14d90fc(&local_8, sp);
                    sub_14d91c8((this + 24), &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    *(int32_t*)((char*)(this->m_plant) + 0x9c) = 2;
                    PlantAnimRig* props_3_7 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    sub_14d90e4(&local_10, 0);
                    local_18 = 0;
                    local_28 = 0;
                    props_3_7->vfunc_34(&local_10);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    PlantAnimRig* props_5_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x0 = (int64_t)(props_5_2);
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 14) goto loc_eecdd4;
                    *(double*)((x0 + 588)) = 7e-323;
                    goto loc_eecdd4;
                }
            }
            auto call_7_1 = PlantFramework_vfunc_81_0x7c8e18(this, arg1);
            x0 = (int64_t)(call_7_1);
        }
        loc_eecdd4:
        return x0;
        // 0xeecc9c..0xeece40: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[83] @ 0xeece40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeece40..0xeece48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[85] @ 0xeece48 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this);
        if (arg1 != 0) {
            x0 = 0;
            if (((int32_t)x2) >= 1) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x9c))) == 4) {
                    x8->vfunc_81();
                    x0 = 1;
                }
            }
            return x0;
        }
        return 0;
        // 0xeece48..0xeece98: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xeecf48 (1152 bytes, 288 instructions)
    // strings: ["use_special","spawn_lava","use_action"]
    // floats: [-30,64]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        x19 = (int64_t)(this);
        if (x9 != 10) {
            if (x9 != 11) goto loc_eed234;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_special", 11);
            if (((int32_t)(call_2_1)) != 0) goto loc_eed234;
            x8 = (int64_t)(this->m_plant);
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x9c))) != 2) goto loc_eed234;
            this->u8_10 = 1;
            auto call_4_1 = sub_eec990(this, *(float*)((char*)(x8) + 0x1c), -30.0f);
            nzcv = arm64_fcmp_nzcv(sqrtf(*(float*)((char*)(call_4_1) + 0x1c4)), sqrtf(*(float*)((char*)(call_4_1) + 0x1c4))); // 0xeecff4
            x20 = (int64_t)(call_4_1);
            x21 = (int64_t)(*(int32_t*)((char*)(x8) + 0x18));
            s0 = (float)(sqrtf(*(float*)((char*)(call_4_1) + 0x1c4)));
            s1 = (float)(*(float*)((char*)(call_4_1) + 0x1c4));
            s8 = (float)((*(float*)((char*)(x8) + 0x1c) + -30.0f));
            if __overflow(sqrtf(*(float*)((char*)(x20) + 0x1c4)), sqrtf(*(float*)((char*)(x20) + 0x1c4))) {
                auto call_5_1 = sqrtf@plt(d1);
                s0 = (float)(call_5_1);
            }
            auto v6_1 = ((((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x1c4))))) >= 0) ? ((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x1c4))))) : (((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x1c4))))) + 1));
            local_20 = 0;
            local_28 = 0;
            local_38 = (int64_t)(((int32_t)x21));
            auto v6_2 = (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))) - ((int32_t)(((int32_t)(((int32_t)(v6_1))) >> 1))));
            auto v6_3 = (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))) + ((int32_t)(((int32_t)(((int32_t)(v6_1))) >> 1))));
            *(float*)(&local_3c) = s8;
            sub_86fae0(&local_20, 6, &local_38, v6_2, v6_3, (s0 * 64.0f), 64.0f);
            local_8 = 0;
            local_10 = 0;
            sub_eed3c8(this, &local_20, &local_8);
            local_38 = (int64_t)(this->m_plant);
            local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x1c8))));
            local_48 = 2560;
            memset@plt(((char*)(&local_38) + 24), 0, 100);
            if (x20 == x21) goto loc_eed270;
            do {
                x19 = (int64_t)(*(int64_t*)(x20));
                if (x19 != 0) {
                    auto call_8_1 = sub_c36fe4();
                    auto vcall_8_2 = x19->vfunc_4(call_8_1);
                    if (((vcall_8_2) & 1) != 0) {
                        x19->vfunc_35(&local_38);
                        goto loc_eed0f4;
                    }
                }
                x19->vfunc_35(&local_38);
                loc_eed0f4:
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            if (x19 == 0) goto loc_eed270;
            x8 = (int64_t)(local_a0);
            if (x8 == x19) goto loc_eed264;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x0 = (int64_t)(local_98);
            goto loc_eed268;
        }
        auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "spawn_lava", 10);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
        if (((int32_t)(call_19_1)) == 0) {
            x8 = (int64_t)(this->m_plant);
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x9c))) == 2) {
                local_38 = 0;
                local_40 = 0;
                local_38 = 8;
                local_48 = 0;
                auto call_21_1 = sub_9b17d0(*(float*)((char*)(x8) + 0x18));
                auto call_21_2 = sub_9b17f8((*(float*)((char*)(x8) + 0x1c) - *(float*)((char*)(x8) + 0x20)));
                auto call_21_3 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, ((int32_t)(((int32_t)(call_21_1)))), ((int32_t)(call_21_2)));
                x20 = (int64_t)(call_21_3);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                *(int32_t*)((char*)(x20) + 0x24) = ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x24)));
                sub_eed540(this);
                goto loc_eed2c0;
            }
        }
        auto call_24_1 = memcmp@plt(x20, "use_action", 10);
        if (((int32_t)(call_24_1)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 5) {
                sub_eed5cc(this);
                sub_eed710(this);
                goto loc_eed2c0;
            }
        }
        loc_eed234:
        x0 = 0;
        loc_eed238: // loop header
        return x0;
        loc_eed264:
        x0 = (int64_t)(x19);
        loc_eed268:
        operator_delete@plt(x0);
        loc_eed270:
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_eed2c0:
        x0 = 1;
        goto loc_eed238;
        // 0xeecf48..0xeed3c8: 288 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 71 basic blocks (4 unwind)
    }

    // vtable[87] @ 0xeece98 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 2);
        // 0xeece98..0xeeceac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xeecec4 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg1->vfunc_76();
        if (((vcall_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e44c(arg1, 1);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e44c(arg1, 3);
                if (((call_2_1) & 1) == 0) {
                    auto vcall_3_1 = arg1->vfunc_70();
                    if (((vcall_3_1) & 1) == 0) goto loc_eecf2c;
                }
            }
        }
        x0 = 0;
        loc_eecf20: // loop header
        return x0;
        loc_eecf2c:
        auto vcall_6_1 = arg1->vfunc_78();
        x0 = (int64_t)((((int32_t)((~((int32_t)(vcall_6_1))))) & 1));
        goto loc_eecf20;
        // 0xeecec4..0xeecf48: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xeee238 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 40));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 40));
        if (((x0) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            if (((int32_t)(x8)) != 5) {
                if (((int32_t)x8) != 2) goto loc_eee2e8;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_eec990(this);
            loc_eee348:
            auto call_13_1 = sub_77d090(x20);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_eee2e8:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_eec990(this);
        goto loc_eee348;
        // 0xeee238..0xeee398: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x77b9d0 (104 bytes, 26 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77b9d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256fed0) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentWarmingRadius", call_1_2, g_data_0x77baa0);
            sub_77bae0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        }
        return x0;
        // 0x77b9d0..0x77ba38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x77bae0 (328 bytes, 82 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77bae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ComponentWarmingRadiusProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentWarmingRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                x19->vfunc_5(sp, g_data_0x77bc30, 0x180, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentWarmingRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x77bee4, 760, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x77bae0..0x77bc28: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x77d090 (44 bytes, 11 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77d090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_77d0bc((arg0 + 376), arg1);
        // 0x77d090..0x77d0bc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x77d0bc (364 bytes, 91 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77d0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), (arg1 + 200));
        if (arg0 != arg1) {
            sub_763274((arg0 + 208), *(int64_t*)((char*)(arg1) + 0xd0), *(int64_t*)((char*)(arg1) + 0xd8));
            *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xe8)));
            sub_7635c0((arg0 + 240), *(int64_t*)((char*)(arg1) + 0xf0), *(int64_t*)((char*)(arg1) + 0xf8));
            sub_763774((arg0 + 264), *(int64_t*)((char*)(arg1) + 0x108), *(int64_t*)((char*)(arg1) + 0x110));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296), (arg1 + 296));
            sub_763274((arg0 + 304), *(int64_t*)((char*)(arg1) + 0x130), *(int64_t*)((char*)(arg1) + 0x138));
            *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x148)));
            sub_7635c0((arg0 + 336), *(int64_t*)((char*)(arg1) + 0x150), *(int64_t*)((char*)(arg1) + 0x158));
            sub_763774((arg0 + 360), *(int64_t*)((char*)(arg1) + 0x168), *(int64_t*)((char*)(arg1) + 0x170));
        } else {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296), (arg1 + 296));
        }
        return arg0;
        // 0x77d0bc..0x77d228: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x80cf74 (248 bytes, 62 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80cf74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = sub_dedb94();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_80cffc;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_80cffc:
            if (x19 != 0) goto loc_80d010;
            goto loc_80d01c;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_80d010:
            operator_delete@plt(x19);
        }
        loc_80d01c:
        return x20;
        // 0x80cf74..0x80d06c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x9b151c (40 bytes, 10 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b151c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(arg2)) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(arg3)) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(arg0)) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(arg1)) * 76))) + 160)));
        return;
        // 0x9b151c..0x9b1544: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd31d90 (496 bytes, 124 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d31efc;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d31e3c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d31e3c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d31e48: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d31e9c;
            }
            x24 = (int64_t)(x23);
            loc_d31e9c:
            *(int64_t*)(arg0) = x21;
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
        loc_d31efc:
        x19 = 0;
        goto loc_d31e48;
        // 0xd31d90..0xd31f80: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xdedb94 (104 bytes, 26 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dedb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585fb8) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemLilyPad", call_1_2, g_data_0xdedc64);
            sub_dedcd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        }
        return x0;
        // 0xdedb94..0xdedbfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe7231c (188 bytes, 47 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e7231c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_77b9d0(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe7231c..0xe723d8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xee6db0 (336 bytes, 84 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee6db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemSap");
            x22 = (int64_t)(g_data_0xee7748);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x198) == 0) {
                        auto call_4_1 = sub_163a068();
                        *(int64_t*)((char*)(x26) + 0x198) = call_4_1;
                        auto call_4_2 = sub_76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        sub_ee77ac();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_ee6e88;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_ee6e88:
            if (x19 != 0) goto loc_ee6e9c;
            goto loc_ee6ea8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee6e9c:
            operator_delete@plt(x19);
        }
        loc_ee6ea8:
        return x20;
        // 0xee6db0..0xee6f00: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xee7050 (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee7050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemOil");
            x22 = (int64_t)(g_data_0xfb961c);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0xdf8) == 0) {
                        auto call_4_1 = sub_163a068();
                        *(int64_t*)((char*)(x26) + 0xdf8) = call_4_1;
                        auto call_4_2 = sub_76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        sub_fb9688();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_ee7128;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_ee7128:
            if (x19 != 0) goto loc_ee713c;
            goto loc_ee7148;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee713c:
            operator_delete@plt(x19);
        }
        loc_ee7148:
        return x20;
        // 0xee7050..0xee71a0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xee77ac (200 bytes, 50 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee77ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemSap";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xee787c, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xee77ac..0xee7874: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeebb54 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eebb54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantLavaGuava";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xeebc20, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeebb54..0xeebc18: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeec238 (196 bytes, 49 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eec238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LavaGuavaProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xeec304, 1232, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeec238..0xeec2fc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeec990 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_eec990(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<LavaGuavaProps>((void*)(x19));
        }
        return x19;
        // 0xeec990..0xeecaec: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xeed3c8 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_eed3c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(this);
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x23 != x24) {
            do {
                x21 = (int64_t)(*(int64_t*)(x23));
                if (x21 != 0) {
                    auto call_2_1 = sub_c36fe4();
                    auto vcall_2_2 = x21->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) {
                        auto call_3_1 = sub_c56b90(x21, 8205, this->m_plant);
                        x0 = (int64_t)(call_3_1);
                        if (((x0) & 1) == 0) goto loc_eed45c;
                        goto loc_eed48c;
                    }
                }
                auto vcall_6_1 = x21->vfunc_52();
                x0 = (int64_t)(vcall_6_1);
                if (((x0) & 1) != 0) {
                    loc_eed45c:
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        *(int64_t*)(x8) = local_0;
                        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                    } else {
                        auto call_9_1 = sub_87262c(arg2, sp);
                        x0 = (int64_t)(call_9_1);
                    }
                }
                loc_eed48c:
                x23 = (int64_t)((x23 + 8));
            } while (x24 != x23);
        }
        return x0;
        // 0xeed3c8..0xeed4c8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xeed540 (140 bytes, 35 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_eed540(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ee6db0(*(int32_t*)((char*)(this->m_plant) + 0xbc), *(int32_t*)((char*)(this->m_plant) + 0xb8));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0->vfunc_57();
        }
        auto call_2_1 = sub_eed800(*(int32_t*)((char*)(this->m_plant) + 0xbc), *(int32_t*)((char*)(this->m_plant) + 0xb8));
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x0->vfunc_57();
        }
        auto call_4_1 = sub_ee7050(*(int32_t*)((char*)(this->m_plant) + 0xbc), *(int32_t*)((char*)(this->m_plant) + 0xb8));
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            x0->vfunc_57();
        }
        auto call_6_1 = sub_80cf74(*(int32_t*)((char*)(this->m_plant) + 0xbc), *(int32_t*)((char*)(this->m_plant) + 0xb8));
        x0 = (int64_t)(call_6_1);
        if (x0 != 0) {
            return sub_8aeb28();
        }
        return x0;
        // 0xeed540..0xeed5cc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xeed5cc (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_eed5cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = (int64_t)(*(int64_t*)((char*)(prev_x20_4) + 0x98));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            auto call_5_2 = memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_5_2);
            x20 = (int64_t)(call_5_1);
        }
        this->f32_20 = (*(float*)((char*)(x20) + 0x24) + *(float*)((char*)(x22) + 0xa0));
        return x0;
        // 0xeed5cc..0xeed710: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xeed710 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_eed710(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_1);
        x22 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc));
        x23 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8));
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_LavaGuava>((void*)(x20));
        }
        auto call_4_1 = sub_eec990(this);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x434))) == 0) {
            *(int64_t*)((x20 + 1068)) = (((uint64_t)(uint32_t)(((int32_t)(x22)))) | (((uint64_t)(uint32_t)(((int32_t)x23))) << 32));
            auto v5_1 = ((((int32_t)((9 - ((int32_t)x22)))) < ((int32_t)(((int32_t)(*(float*)((char*)(x0) + 0x1cc)))))) ? ((int32_t)((9 - ((int32_t)x22)))) : ((int32_t)(((int32_t)(*(float*)((char*)(x0) + 0x1cc))))));
            *(int32_t*)((char*)(x20) + 0x428) = ((int32_t)(v5_1));
            sub_ef0b8c(x20, *(float*)((char*)(x0) + 0x1cc));
        }
        return sub_ef0ea4(x20);
        // 0xeed710..0xeed800: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xeed800 (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eed800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemButter");
            x22 = (int64_t)(g_data_0x10079fc);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x298) == 0) {
                        auto call_4_1 = sub_163a068();
                        *(int64_t*)((char*)(x26) + 0x298) = call_4_1;
                        auto call_4_2 = sub_76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        sub_1007a78();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_eed8d8;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_eed8d8:
            if (x19 != 0) goto loc_eed8ec;
            goto loc_eed8f8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_eed8ec:
            operator_delete@plt(x19);
        }
        loc_eed8f8:
        return x20;
        // 0xeed800..0xeed950: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xeedc5c (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_eedc5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        auto call_0_1 = sub_eec990(this);
        sub_9b151c(*(int32_t*)((char*)(this->m_plant) + 0xbc), *(int32_t*)((char*)(this->m_plant) + 0xb8), 1, 1, /* sret_x8= */ sp);
        s0 = (float)(simd_scvtf(*(float*)(&local_0))); // 0xeedcc8
        local_0 = (int64_t)(((int32_t)(((int32_t)((s0 + 32.0f))))));
        float fv0_3 = ((float)((int32_t)(((int32_t)((9 - ((int32_t)(((int32_t)floorf(((*(float*)((char*)(this->m_plant) + 0x18) + -200.0f) * 0.015625f)))))))))));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_0_1) + 0x1cc), fv0_3); // 0xeedcf8
        s1 = (float)(((*(float*)((char*)(call_0_1) + 0x1cc) <= fv0_3) ? *(float*)((char*)(call_0_1) + 0x1cc) : fv0_3)); // 0xeedcfc
        float prev_s1_0_4 = s1;
        s1 = (float)(simd_scvtf(*(float*)(&local_8))); // 0xeedd14
        auto v0_5 = ((int32_t)(((((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(prev_s1_0_4)))) << 6)))))) + -32.0f) + s1)));
        local_8 = (int64_t)(((int32_t)(v0_5)));
        sub_86f340(&local_10, 6, sp, *(int32_t*)((char*)(this->m_plant) + 0xb8), ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))), ((((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(prev_s1_0_4)))) << 6)))))) + -32.0f) + s1), s1, *(float*)(&local_8), 0.015625f);
        sub_eedebc(this, &local_10);
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xeedc5c..0xeedda8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xeedebc (856 bytes, 214 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eedebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        sub_1272260(*(int64_t*)((char*)(arg0) + 0x8), (*(int64_t*)((char*)(x21) + 0x98) + 120), /* sret_x8= */ &local_18);
        auto vcall_4_4 = arg0->vfunc_58(1);
        local_28 = (int64_t)(((vcall_4_4 | local_28) | 6656));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 272));
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        x0 = (int64_t)(((char*)(&local_18) + 96));
        if (x0 != (x21 + 120)) {
            sub_644574(x0, *(int64_t*)((char*)(x21) + 0x78), *(int64_t*)((char*)(x21) + 0x80));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != x20) {
            do {
                x0 = (int64_t)(*(int64_t*)(x21));
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_eee05c;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_eee05c:
                        x0->vfunc_35(&local_18);
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x20 != x21);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_78);
                goto loc_eee0b8;
            }
            x0 = (int64_t)(arg0);
            loc_eee0b8:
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
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0xeedebc..0xeee214: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 62 basic blocks (5 unwind)
    }

    // helper @ 0xef06d0 (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef06d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_LavaGuava";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xef0798, 1104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xef06d0..0xef0790: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xef0b8c (792 bytes, 198 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef0b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xf) = *(__int128*)((char*)("POPANIM_EFFECTS_LAVAGUAVA_CRACK") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_LAVAGUAVA_CRACK");
        *(uint8_t*)((char*)(call_0_1) + 0x1f) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_30);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x428))) > 0) {
            local_0 = (int64_t)(&vtable_TimeMgr);
            x20 = (int64_t)((arg0 + 1080));
            x27 = 0;
            x28 = 0x2593760;
            do {
                auto call_4_1 = sub_1230edc();
                auto call_4_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8), call_4_1);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_4_2 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x440));
                x23 = (int64_t)(call_4_2);
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x448))) {
                    sub_14d90ec(x0, &local_10);
                    *(int64_t*)((char*)(arg0) + 0x440) = (*(int64_t*)((char*)(arg0) + 0x440) + 8);
                } else {
                    sub_d31d90(x20, &local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x24 = (int64_t)RtWeakPtr_Resolve(&local_30);
                if (*(int64_t*)((char*)(x21) + 0x1e8) == 0) {
                    auto call_12_1 = sub_163a068();
                    *(int64_t*)((char*)(x21) + 0x1e8) = call_12_1;
                    auto call_12_2 = sub_9d8dac();
                    call_12_1->vfunc_8("EffectAnimRig_LavaGuavaCrackSquare", call_12_2, g_data_0xef1bb0);
                    sub_ef1c94();
                }
                sub_123251c(x23, x24);
                auto call_13_2 = sub_5ec398(x23);
                sub_ef1270(call_13_2, x23);
                auto call_13_4 = sub_5ec398(x23);
                x23 = (int64_t)(call_13_4);
                x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(*(float*)((char*)(arg0) + 0x424));
                if (x24 == 0) {
                    auto call_14_1 = operator_new@plt(104);
                    memset@plt(call_14_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_14_1;
                    *(int64_t*)(call_14_1) = local_0;
                    x24 = (int64_t)(call_14_1);
                }
                *(uint8_t*)((char*)(x23) + 0x25c) = 0;
                *(float*)((char*)(x23) + 0x258) = ((s8 * ((float)((int32_t)x27))) + *(float*)((char*)(x24) + 0x24));
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while (((int32_t)(x27)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x428))));
        }
        *(uint8_t*)((char*)(arg0) + 0x434) = 1;
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xef0b8c..0xef0ea4: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xef0ea4 (868 bytes, 217 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef0ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_24 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25871e0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ef0ee4: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x440));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x438));
            if (x8 == x9) {
                loc_ef0ef4: // loop header
                return x0;
            }
            *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
            x20 = 0;
            x25 = 0;
            do {
                if (x20 != 0) {
                    x21 = (int64_t)(((x20 != (((int64_t)((x8 - x9)) >> 3) - 1)) ? 2 : (2 + 1)));
                } else {
                    x21 = 1;
                }
                sub_ef16a4(arg0, ((int32_t)x20), ((int32_t)x21));
                x23 = (int64_t)(call_8_2);
                x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x438) + x25));
                auto call_12_2 = sub_5ec398(x23);
                *(int32_t*)((char*)(call_12_2) + 0x260) = ((int32_t)x22);
                x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x438) + x25));
                auto call_16_2 = sub_5ec398(x22);
                *(int32_t*)((char*)(call_16_2) + 0x264) = ((int32_t)x21);
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x438) + x25));
                auto call_20_2 = sub_5ec398(x21);
                *(__int128*)(&local_20) = *(__int128*)(&local_0);
                auto call_20_3 = sub_14ceebc();
                auto call_20_4 = sub_5ccfd0(&local_20, call_20_3, &local_20);
                *(int32_t*)((char*)(call_20_2) + 0x268) = ((int32_t)(call_20_4));
                auto v20_5 = (((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x42c)))))) << 6))) + 232);
                float fv20_6 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x430))) * 76))) + 222))))));
                *(float*)(&local_20) = (*(float*)((char*)(x27) + 0xe74) + ((float)((int32_t)(((int32_t)(v20_5))))));
                *(float*)(&local_24) = (*(float*)((char*)(x28) + 0xe78) + fv20_6);
                auto call_20_7 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)((char*)(x27) + 0xe74) + ((float)((int32_t)(((int32_t)(v20_5)))))), (*(float*)((char*)(x28) + 0xe78) + fv20_6), ((float)((int32_t)(((int32_t)(v20_5))))));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_7, (*(int64_t*)((char*)(arg0) + 0x438) + x25), /* sret_x8= */ &local_18);
                auto call_20_9 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x21 = (int64_t)(call_20_7);
                if (((call_20_9) & 1) == 0) {
                    auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                    auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_21_1)));
                    x0 = (int64_t)(call_21_2);
                    if (x0 != 0) {
                        auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                        x21 = (int64_t)(call_22_1);
                        goto loc_ef1154;
                    }
                }
                x21 = 0;
                loc_ef1154:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_24_2 = sub_ac46dc(x21, &local_20, 400007);
                x0 = (int64_t)(call_24_2);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x440));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x438));
                x20 = (int64_t)((x20 + 1));
                x25 = (int64_t)((x25 + 8));
            } while ((uint64_t)(((int64_t)((x8 - x9)) >> 3)) > (uint64_t)(x20));
            goto loc_ef0ef4;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x25871e0);
        x0 = (int64_t)(call_26_1);
        if (((int32_t)(x0)) == 0) goto loc_ef0ee4;
        *(int32_t*)(&g_data_0x2588e74) = 0xc2c40000;
        *(int32_t*)(&g_data_0x2588e78) = 0xc2f00000;
        auto call_27_1 = __cxa_guard_release@plt(g_data_0x25871e0);
        x0 = (int64_t)(call_27_1);
        goto loc_ef0ee4;
        // 0xef0ea4..0xef1208: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0xef1270 (184 bytes, 46 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef1270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((arg0 + 592), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_6);
        }
        return x0;
        // 0xef1270..0xef1328: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xef16a4 (368 bytes, 92 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef16a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        x24 = 0x2593760;
        if (x22 != 0) {
            auto call_1_1 = sub_12b36bc();
            auto vcall_1_2 = x22->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                local_0 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x42c))) + ((int32_t)x20)))));
                local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x430))));
                auto call_2_1 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), sp);
                if (((call_2_1) & 1) == 0) goto loc_ef17c4;
                x0 = 3;
                goto loc_ef1798;
            }
            auto call_4_1 = sub_11db640();
            auto vcall_4_2 = x22->vfunc_4(call_4_1);
            if (((vcall_4_2) & 1) != 0) {
                auto v5_1 = (*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8) + ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x42c))) + ((int32_t)x20))))) * (int64_t)(int32_t)(20)));
                x8 = (int64_t)(*(int32_t*)((char*)((v5_1 + (*(int32_t*)((char*)(arg0) + 0x430) << 2))) + 0x200));
                if (((int32_t)(x8)) == 3) {
                    x0 = (int64_t)(((((int32_t)x19) != 3) ? ((int32_t)x8) : (((int32_t)x8) + 1)));
                    goto loc_ef1798;
                }
            }
        }
        x0 = 1;
        loc_ef1798:
            loc_ef1810:
        loc_ef17a8: // loop header
        return x0;
        loc_ef17c4:
        local_0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x42c)))))) + 1))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x430))));
        auto call_10_1 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), sp);
        x0 = (int64_t)((((((int32_t)((((int32_t)((((int32_t)x19) == 3))) | ((int32_t)(call_10_1))))) & 1) == 0) ? 1 : (1 + 1)));
        goto loc_ef1810;
        // 0xef16a4..0xef1814: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xef1c94 (224 bytes, 56 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef1c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25970;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_LavaGuavaCrackSquare");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectAnimRig_LavaGuavaCrackSquare") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xef1d7c, 624, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xef1c94..0xef1d74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfb9688 (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb9688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemOil";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfb9758, 368, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfb9688..0xfb9750: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1007a78 (196 bytes, 49 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1007a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemButter";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1007b44, 352, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1007a78..0x1007b3c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2465618) ---
    //   [0] 0xeeba64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xeebc18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101c55c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101c5a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xeec778  own implementation (rendered above); introduced by PlantFramework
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
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xeecaec  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0xeedb48  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xeed950  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xeed964  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xeeda54  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xeecebc  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0xeee214  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x101c5ec  own implementation (rendered above); introduced by PlantFramework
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
    //   [73] 0x101c5f4  own implementation (rendered above); introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0xeeceac  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xeecc9c  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0xeece40  own implementation (rendered above); introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0xeece48  own implementation (rendered above); introduced by PlantFramework
    //   [86] 0xeecf48  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0xeece98  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xeecec4  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0xeee238  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
