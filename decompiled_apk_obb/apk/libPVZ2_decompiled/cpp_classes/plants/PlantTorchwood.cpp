// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTorchwood | VTable: 0x2461e28 (121 virtual slots) | type_info 0x24621f0
// C++ name: PlantTorchwood
// Inheritance (RTTI primary bases): PlantTorchwood -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTorchwood : public PlantFramework {
public:
    // Member Fields (11 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int32_t i32_38; // +0x38
    uint8_t u8_3c; // +0x3c
    int64_t ptr_40; // +0x40
    int32_t i32_44; // +0x44
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0xed0cf4 (104 bytes, 26 instructions)
    // strings: ["PlantTorchwood"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587080));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587080) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantTorchwood", call_1_2, g_data_0xed0d5c);
            sub_ed0e2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587080));
        }
        return x0;
        // 0xed0cf4..0xed0d5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xed0ef0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xed0ef0..0xed0ef8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101ad28 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantTorchwood;
        x21 = (int64_t)(this->ptr_48);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_50);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_48);
                goto loc_101ad80;
            }
            x0 = (int64_t)(x21);
            loc_101ad80:
            this->ptr_50 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 48));
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_101adc4;
            }
            x0 = (int64_t)(x21);
            loc_101adc4:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101ad28..0x101ade0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101ade0 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantTorchwood;
        x21 = (int64_t)(this->ptr_48);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_50);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_48);
                goto loc_101ae38;
            }
            x0 = (int64_t)(x21);
            loc_101ae38:
            this->ptr_50 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 48));
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_101ae7c;
            }
            x0 = (int64_t)(x21);
            loc_101ae7c:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101ade0..0x101aea0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xed20e0 (816 bytes, 204 instructions)
    // strings: ["WarmingRadius"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        std::string sso_10 = "WarmingRadius";
        auto call_0_6 = sub_e7231c(call_0_1, &local_30, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_0_6 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8((this + 48), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x20 = (int64_t)((this + 48));
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_6_2 = sub_ed17b0(this);
        sub_77d090(x20, (call_6_2 + 480));
        auto call_6_4 = sub_147d6e4();
        x0 = (int64_t)(call_6_4);
        if (((x0) & 1) != 0) {
            auto call_7_1 = sub_ed17b0(this);
            x0 = (int64_t)(call_7_1);
            if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x12c))) >= ((int32_t)(*(int32_t*)((char*)(x0) + 0x4e0)))) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
                if (x20 == 0) {
                    operator_new@plt(72);
                    sub_10cc164();
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
                }
                auto call_10_1 = sub_1182b6c();
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->m_plant + 272));
                auto call_10_4 = sub_1182bfc(call_10_1, &local_8);
                sub_10cc2bc(x20, ((int32_t)(call_10_4)), 4);
                auto call_10_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_10_6);
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->u8_10 = 0;
        this->u8_3c = 0;
        this->i32_38 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->ptr_40 = 0x7f7fffff;
        x20 = (int64_t)(this->ptr_50);
        x21 = (int64_t)(this->ptr_48);
        if (x20 != x21) {
            do {
                auto call_14_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_14_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->ptr_50 = x21;
        return x0;
        // 0xed20e0..0xed2410: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // vtable[17] @ 0x101aea0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101aea0..0x101aea4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xed37f4 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_40); // 0xed3848
        if (((TimeMgr*)(x20))->m_curTime < this->f32_40) {
            sub_ed0f80(this);
            sub_ed2f08(this);
            return sub_ed3888(this);
        }
        return sub_ed297c(this);
        // 0xed37f4..0xed3888: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xed4678 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) == 5) {
            return 0;
        }
        auto vcall_2_1 = x0->vfunc_87();
        return (((int32_t)((~((int32_t)(vcall_2_1))))) & 1);
        // 0xed4678..0xed46b4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xed46b4 (340 bytes, 85 instructions)
    // strings: ["Play_Torchwood_PF"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 5;
        auto call_0_1 = sub_5d8abc((this + 48));
        x21 = (int64_t)((this + 48));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_ed17b0(this);
            sub_77d090(x20, (call_5_2 + 864));
        }
        PlantFramework_vfunc_41_0x7c8834(this);
        std::string sso_0 = "Play_Torchwood_PF";
        auto call_6_2 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xed46b4..0xed4808: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[46] @ 0xed3c78 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->u8_10)) == 0);
        // 0xed3c78..0xed3c88: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xed3c54 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_87() /* PlantTorchwood::vfunc_87 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xed3c54..0xed3c78: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xed3c88 (552 bytes, 138 instructions)
    // strings: ["PlantAnimRig_Torchwood","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->m_plant) + 0xa4), 0.0f); // 0xed3cc8
        s0 = (float)(*(float*)((char*)(this->m_plant) + 0xa4));
        if (s0 >= 0.0f) {
            nzcv = arm64_fcmp_nzcv((s0 - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xed3cd8
            if ((s0 - *(float*)((char*)(arg1) + 0x8)) <= 0.0f) goto loc_ed3cf0;
        }
        auto call_2_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_2_1);
        loc_ed3e1c:
        return x0;
        loc_ed3cf0:
        PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
        x22 = (int64_t)(props_3_1);
        if (x22 != 0) {
            x22 = (int64_t)rt_dynamic_cast<PlantAnimRig_Torchwood>((void*)(x22));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ed3eb0(x22, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        this->u8_10 = 1;
        auto call_11_3 = sub_7ca164(sret_x8, arg1);
        *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)(sret_x8) = this->m_plant;
        x0 = (int64_t)(call_11_3);
        goto loc_ed3e1c;
        // 0xed3c88..0xed3eb0: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[81] @ 0xed4098 (480 bytes, 120 instructions)
    // strings: ["PlantAnimRig_Torchwood","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1271eac(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Torchwood>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_ed3eb0(x20, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            this->u8_10 = 1;
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        // 0xed4098..0xed4278: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[86] @ 0xed2410 (108 bytes, 27 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_ed2464;
        }
        x0 = 0;
        loc_ed2470:
        return x0;
        loc_ed2464:
        sub_ed247c(this);
        x0 = 1;
        goto loc_ed2470;
        // 0xed2410..0xed247c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x101aea4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_10;
        // 0x101aea4..0x101aeac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xed4278 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(this->m_plant))->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(this->m_plant) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x28))) | 4)));
        return vcall_0_1;
        // 0xed4278..0xed42bc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xed4808 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_5d8abc((this + 48));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 48));
        if (((x0) & 1) != 0) {
            x23 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_ed17b0(this);
            x0 = (int64_t)(call_5_2);
            if (((int32_t)x23) == 5) {
            } else {
            }
            auto call_8_1 = sub_77d090(x20);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xed4808..0xed4904: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[120] @ 0xed42bc (96 bytes, 24 instructions)
    // floats: [-40,-10,0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg1 != 0) {
            auto call_1_1 = sub_c36fe4();
            arg1->vfunc_4(call_1_1);
        }
        return sub_ed431c(this, -10.0f, -40.0f, 0.0f);
        // 0xed42bc..0xed431c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x7c96b0 (376 bytes, 94 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x7c9828 (304 bytes, 76 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x7d8838 (584 bytes, 146 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d8838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_EntityConditionTracker_Plant_PlantConditions;
        *(int64_t*)((arg0 + 0x8)) = 0;
        x20 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
        if (x23 != 0) {
            if ((x23 & (1ULL << 63)) != 0) goto loc_7d89cc;
            auto call_2_1 = operator_new@plt(x23);
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_2_1 + x23);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            if ((*(int64_t*)((char*)(arg1) + 0x10) - x1) >= 1) {
                memcpy@plt(x21, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x10) = (x21 + x23);
            }
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
        x21 = (int64_t)((arg0 + 0x20));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x24) >> 60) != 0) goto loc_7d89d4;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_6_1 + (x24 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
            if ((*(int64_t*)((char*)(arg1) + 0x28) - x1) >= 1) {
                memcpy@plt(x23, x1, x24);
                *(int64_t*)((char*)(arg0) + 0x28) = (x23 + x24);
            }
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x50)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(__int128*)((char*)((arg0 + 0x50)) - 0x18) = *(__int128*)((char*)(arg1) + 0x38);
        x23 = (int64_t)((arg0 + 0x50));
        x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
        if (x25 != 0) {
            if ((x25 & (1ULL << 63)) != 0) goto loc_7d89dc;
            auto call_10_1 = operator_new@plt(x25);
            *(int64_t*)((char*)(arg0) + 0x50) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x58) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (call_10_1 + x25);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            x24 = (int64_t)(call_10_1);
            x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
            if ((*(int64_t*)((char*)(arg1) + 0x58) - x1) >= 1) {
                memcpy@plt(x24, x1, x25);
                *(int64_t*)((char*)(arg0) + 0x58) = (x24 + x25);
            }
        }
        sub_153bb9c((arg0 + 104), (arg1 + 104));
        sub_153bb9c((arg0 + 120), (arg1 + 120));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        auto call_12_4 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        return call_12_4;
        loc_7d89cc:
        throw_length_error_0x5ac8b8(arg0);
        loc_7d89d4:
        throw_length_error_0x5ac8b8(x21);
        loc_7d89dc:
        throw_length_error_0x5ac8b8(x23);
        // 0x7d8838..0x7d8a80: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0x93f990 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93f990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xbe8);
        // 0x93f990..0x93f998: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f221c (772 bytes, 193 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f221c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(v1_1);
            if (x25 == 0) {
            } else {
                loc_9f2284: // loop header
                x22 = (int64_t)(x25);
                if (x21 != arg2) {
                    if (x22 != x21) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : ((x21 + 32) + 1));
                        auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                        sub_5afa28((x22 + 32), v6_1, v6_2);
                    }
                    *(int32_t*)((char*)(x22) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)));
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x25 != 0) {
                        x8 = (int64_t)(*(int64_t*)(x25));
                        if (x8 != x22) {
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                            if (x8 == 0) goto loc_9f2318;
                            loc_9f22e0: // loop header
                            int64_t prev_x8_10 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_10);
                            if (x25 != 0) goto loc_9f22e0;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f22e0;
                            goto loc_9f2318;
                        }
                        *(int64_t*)(x25) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) {
                            loc_9f2304: // loop header
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_14);
                            if (x25 != 0) goto loc_9f2304;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f2304;
                        }
                    }
                    loc_9f2318:
                    x26 = (int64_t)(*(int64_t*)(x24));
                    if (x26 != 0) {
                        auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                        auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : ((x22 + 32) + 1));
                        x23 = (int64_t)(v17_2);
                        x27 = (int64_t)(v17_1);
                        loc_9f2344:
                        auto v19_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
                        x8 = (int64_t)((x26 + 0x20));
                        x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
                        x28 = (int64_t)(v19_1);
                        if ((((uint64_t)(x28) < (uint64_t)(x27)) ? x28 : x27) != 0) {
                            auto call_20_1 = memcmp@plt(x23, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                            x0 = (int64_t)(call_20_1);
                            if (((int32_t)(x0)) != 0) {
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9f239c;
                                loc_9f2384: // loop header
                                x8 = (int64_t)((x26 + 0x8));
                                x9 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                                if (*(int64_t*)(x8) != 0) goto loc_9f2340;
                                goto loc_9f23b4;
                            }
                        }
                        if ((uint64_t)(x27) >= (uint64_t)(x28)) goto loc_9f2384;
                        loc_9f239c:
                        x9 = (int64_t)(*(int64_t*)(x26));
                        if (x9 != 0) goto loc_9f2340;
                        x8 = (int64_t)(x26);
                        goto loc_9f23b4;
                    }
                    x8 = (int64_t)(x24);
                    x26 = (int64_t)(x24);
                    loc_9f23b4:
                    *(int64_t*)(x22) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = x26;
                    *(int64_t*)(x8) = x22;
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                    if (x9 != 0) {
                        *(int64_t*)(arg0) = x9;
                        x22 = (int64_t)(*(int64_t*)(x8));
                    }
                    auto call_30_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_31 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x21 = (int64_t)(prev_x8_31);
                        } while (x21 != 0);
                        goto loc_9f2430;
                    }
                    x8 = (int64_t)((x21 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f227c;
                    do {
                        bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                    } while (cond_34);
                    loc_9f2430:
                    if (x25 != 0) goto loc_9f2284;
                    goto loc_9f246c;
                }
                loc_9f243c:
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x8 != 0) goto loc_9f2438;
                return sub_5ac5a0(arg0, x22);
            }
        }
        loc_9f246c: // loop header
        if (x21 != arg2) {
            auto call_42_1 = sub_9f2520(arg0, (x21 + 32));
            x0 = (int64_t)(call_42_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_43 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_43);
                } while (x21 != 0);
                goto loc_9f246c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f2468;
            do {
                bool cond_46 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_46 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_46) + 0x10)));
            } while (cond_46);
            goto loc_9f246c;
        }
        return x0;
        loc_9f227c: // loop header
        x21 = (int64_t)(x9);
        if (x25 == 0) goto loc_9f246c;
        goto loc_9f2284;
        loc_9f2340: // loop header
        x26 = (int64_t)(x9);
        goto loc_9f2344;
        loc_9f2438: // loop header
        x22 = (int64_t)(x8);
        goto loc_9f243c;
        loc_9f2468: // loop header
        x21 = (int64_t)(x9);
        goto loc_9f246c;
        // 0x9f221c..0x9f2520: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xac3670 (280 bytes, 70 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xac3670..0xac3788: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xc9d514 (1508 bytes, 377 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9d514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 96));
        x21 = (int64_t)((arg0 + 96));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
        }
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(x20) + 0x50);
        *(int32_t*)((char*)(arg0) + 0xec) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x40)));
        x0 = (int64_t)((arg0 + 256));
        if (x0 != (x20 + 560)) {
            sub_7635c0(x0, *(int64_t*)((char*)(x20) + 0x230), *(int64_t*)((char*)(x20) + 0x238));
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(x20) + 0x58);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x148));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c9d6a0;
            loc_c9d648: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x22 != 0) goto loc_c9d6cc;
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_1, x21, /* sret_x8= */ &local_20);
            auto call_15_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_15_1);
            if (((call_15_3) & 1) != 0) goto loc_c9d6bc;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c9d6bc;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_17_1);
            goto loc_c9d6c0;
        }
        if (*(int64_t*)((char*)(x20) + 0x150) != 0) goto loc_c9d648;
        loc_c9d6a0:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), &local_8);
        loc_c9d704:
        RtWeakPtr_Reset_0x14d9154();
        auto call_23_2 = sub_14ceebc();
        auto v23_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_5 = *(int64_t*)((char*)(call_23_2) + (((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * 624)) << 3));
        auto v23_6 = *(int64_t*)((char*)(call_23_2) + (((*(int64_t*)((char*)(call_23_2) + 0x1380) + 397) - (((uint64_t)(v23_4) >> 1) * 624)) << 3));
        auto v23_7 = ((v23_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v23_5)) & 1)))) & 0x9908b0df) ^ v23_6) ^ ((uint64_t)(v23_7) >> 1));
        *(int64_t*)((char*)(call_23_2) + 0x1380) = ((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * 624));
        auto v23_8 = (((uint64_t)(*(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_9 = (0x9d2c5680 & ((v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3))) << 7));
        auto v23_10 = (0xefc60000 & ((v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)))) << 15));
        auto v23_11 = (v23_10 ^ (v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)))));
        float fv23_12 = ((*(float*)((char*)(x20) + 0xdc) - *(float*)((char*)(x20) + 0xd8)) * ((((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd4) = (*(float*)((char*)(x20) + 0xd8) + fv23_12);
        auto call_23_13 = sub_14ceebc((*(float*)((char*)(x20) + 0xd8) + fv23_12), fv23_12, ((((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v23_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_16 = *(int64_t*)((char*)(call_23_13) + (((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1) - (((uint64_t)(v23_14) >> 1) * 624)) << 3));
        auto v23_17 = *(int64_t*)((char*)(call_23_13) + (((*(int64_t*)((char*)(call_23_13) + 0x1380) + 397) - (((uint64_t)(v23_15) >> 1) * 624)) << 3));
        auto v23_18 = (*(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v23_19 = ((((-((int32_t)((((int32_t)(v23_16)) & 1)))) & 0x9908b0df) ^ v23_17) ^ ((uint64_t)(((v23_16 & 0x7ffffffe) | v23_18)) >> 1));
        *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3)) = v23_19;
        *(int64_t*)((char*)(call_23_13) + 0x1380) = ((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1) - (((uint64_t)(v23_14) >> 1) * 624));
        auto v23_20 = (((uint64_t)(*(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_21 = (0x9d2c5680 & ((v23_20 ^ *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))) << 7));
        auto v23_22 = (v23_21 ^ (v23_20 ^ *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))));
        auto v23_23 = (((0xefc60000 & (v23_22 << 15)) ^ v23_22) ^ ((uint64_t)(((0xefc60000 & (v23_22 << 15)) ^ v23_22)) >> 18));
        float fv23_24 = ((*(float*)((char*)(x20) + 0xd4) - *(float*)((char*)(x20) + 0xd0)) * ((((float)((uint64_t)(v23_23))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(x20) + 0xd0) + fv23_24);
        auto call_23_25 = sub_14ceebc((*(float*)((char*)(x20) + 0xd0) + fv23_24), fv23_24, ((((float)((uint64_t)(v23_23))) * 2.3283064e-10f) + 0.0f));
        auto v23_26 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_27 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_25) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_28 = *(int64_t*)((char*)(call_23_25) + (((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1) - (((uint64_t)(v23_26) >> 1) * 624)) << 3));
        auto v23_29 = *(int64_t*)((char*)(call_23_25) + (((*(int64_t*)((char*)(call_23_25) + 0x1380) + 397) - (((uint64_t)(v23_27) >> 1) * 624)) << 3));
        auto v23_30 = (*(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v23_31 = ((((-((int32_t)((((int32_t)(v23_28)) & 1)))) & 0x9908b0df) ^ v23_29) ^ ((uint64_t)(((v23_28 & 0x7ffffffe) | v23_30)) >> 1));
        *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3)) = v23_31;
        *(int64_t*)((char*)(call_23_25) + 0x1380) = ((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1) - (((uint64_t)(v23_26) >> 1) * 624));
        auto v23_32 = (((uint64_t)(*(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_33 = (0x9d2c5680 & ((v23_32 ^ *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))) << 7));
        auto v23_34 = (v23_33 ^ (v23_32 ^ *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))));
        auto v23_35 = (((0xefc60000 & (v23_34 << 15)) ^ v23_34) ^ ((uint64_t)(((0xefc60000 & (v23_34 << 15)) ^ v23_34)) >> 18));
        float fv23_36 = ((*(float*)((char*)(x20) + 0xcc) - *(float*)((char*)(x20) + 0xc8)) * ((((float)((uint64_t)(v23_35))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(x20) + 0xc8) + fv23_36);
        x8 = (int64_t)(*(uint8_t*)((x20 + 0xe0)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c9d9c4;
            loc_c9d960: // loop header
            sub_105cef0(/* sret_x8= */ &local_18);
            auto call_25_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_2, &local_18, /* sret_x8= */ &local_20);
            auto call_25_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_25_2);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1a0));
            if (((call_25_4) & 1) != 0) goto loc_c9d9e4;
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 == 0) goto loc_c9d9e4;
            auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x21 = (int64_t)(call_27_1);
            goto loc_c9d9e8;
        }
        if (*(int64_t*)((char*)(x20) + 0xe8) != 0) goto loc_c9d960;
        loc_c9d9c4:
        auto vcall_29_1 = arg0->vfunc_52(0, 0.0f, 0.0f);
        x0 = (int64_t)(vcall_29_1);
        loc_c9da0c:
        auto v32_1 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6a))) == 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffb))));
        auto v32_2 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) == 0) ? ((int32_t)((((int32_t)(v32_1)) & 0xfffffff7))) : ((int32_t)((((int32_t)(v32_1)) | 8))));
        auto v32_3 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6e))) == 0) ? ((int32_t)((((int32_t)(v32_2)) & 0xffffffef))) : ((int32_t)((((int32_t)(v32_2)) | 16))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v32_3));
        return x0;
        loc_c9d6bc:
        x22 = 0;
        loc_c9d6c0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int64_t*)((char*)(arg0) + 0x58) = x22;
        loc_c9d6cc:
        sub_105cb38((x22 + 328), /* sret_x8= */ &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_c9d704;
        loc_c9d9e4:
        x21 = 0;
        loc_c9d9e8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ((auto(*)(...))(x22))(arg0, x21, *(float*)((char*)(x20) + 0x110), *(float*)((char*)(x20) + 0x114));
        auto call_31_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_31_3);
        goto loc_c9da0c;
        // 0xc9d514..0xc9daf8: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // helper @ 0xca1e04 (16 bytes, 4 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca1e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xffffffdf)));
        return;
        // 0xca1e04..0xca1e14: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca20b8 (152 bytes, 38 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca20b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        auto call_0_1 = sub_7e04c0(arg0);
        double fv0_2 = simd_pack_f32x2(*(float*)((char*)(arg0) + 0x18), (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)));
        float vl0_3_y = (*(float*)((char*)(call_0_1) + 0x174) + (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)));
        auto call_0_4 = sub_7e04c0(arg0, (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)), *(float*)((char*)(arg0) + 0x20), fv0_2, *(double*)((char*)(call_0_1) + 0x170));
        float vl0_5_x = (*(float*)((char*)(call_0_1) + 0x178) + (*(float*)((char*)(call_0_1) + 0x170) + *(float*)((char*)(arg0) + 0x18)));
        double fv0_6 = simd_pack_f32x2(*(float*)((char*)(arg0) + 0x84), (*(float*)((char*)(arg0) + 0x88) - *(float*)((char*)(arg0) + 0x8c)));
        float vl0_7_y = (*(float*)((char*)(call_0_4) + 0x174) + (*(float*)((char*)(arg0) + 0x88) - *(float*)((char*)(arg0) + 0x8c)));
        d1 = (double)(simd_fcmgt_2s(simd_pack_f32x2((*(float*)((char*)(call_0_1) + 0x170) + *(float*)((char*)(arg0) + 0x18)), vl0_3_y), simd_pack_f32x2((*(float*)((char*)(call_0_4) + 0x170) + *(float*)((char*)(arg0) + 0x84)), vl0_7_y))); // 0xca2114
        float vl0_8_x = (*(float*)((char*)(call_0_4) + 0x178) + (*(float*)((char*)(call_0_4) + 0x170) + *(float*)((char*)(arg0) + 0x84)));
        d1 = (double)(simd_bsl_8b(d1, simd_pack_f32x2((*(float*)((char*)(call_0_4) + 0x170) + *(float*)((char*)(arg0) + 0x84)), vl0_7_y), simd_pack_f32x2((*(float*)((char*)(call_0_1) + 0x170) + *(float*)((char*)(arg0) + 0x18)), vl0_3_y))); // 0xca211c
        d0 = (double)(simd_fcmgt_2s(simd_pack_f32x2(vl0_8_x, (*(float*)((char*)(call_0_4) + 0x17c) + vl0_7_y)), simd_pack_f32x2(vl0_5_x, (*(float*)((char*)(call_0_1) + 0x17c) + vl0_3_y)))); // 0xca2120
        d0 = (double)(simd_bsl_8b(d0, simd_pack_f32x2(vl0_8_x, (*(float*)((char*)(call_0_4) + 0x17c) + vl0_7_y)), simd_pack_f32x2(vl0_5_x, (*(float*)((char*)(call_0_1) + 0x17c) + vl0_3_y)))); // 0xca2124
        double fv0_9 = simd_pack_f32x2((simd_lane_f32(d0, 0) - simd_lane_f32(d1, 0)), (simd_lane_f32(d0, 1) - simd_lane_f32(d1, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv0_9)); // 0xca2138
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(d1))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(simd_lane_f32(d1, 1)))));
        *(double*)((char*)(sret_x8) + 0x8) = d0;
        return call_0_4;
        // 0xca20b8..0xca2150: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdb838c (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db838c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25855d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25855d0) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_JalapenoFireSquare", call_1_2, g_data_0xdb845c);
            sub_db84cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25855d0));
        }
        return x0;
        // 0xdb838c..0xdb83f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdb84cc (216 bytes, 54 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db84cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_JalapenoFireSquare");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectAnimRig_JalapenoFireSquare") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xdb85ac, 616, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdb84cc..0xdb85a4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdb8c6c (116 bytes, 29 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db8c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x258) = (((TimeMgr*)(x20))->m_curTime + farg0);
        return (((TimeMgr*)(x20))->m_curTime + farg0);
        // 0xdb8c6c..0xdb8ce0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdb8ce0 (184 bytes, 46 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db8ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xdb8ce0..0xdb8d98: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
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

    // helper @ 0xed0450 (332 bytes, 83 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ed0450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ConvertProjectileNameNode") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ConvertProjectileNameNode");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0xed05a4, 96, 0);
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
                std::string sso_0 = "TorchwoodProps";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xed083c, 1256, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xed0450..0xed059c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xed0e2c (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ed0e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantTorchwood";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xed1a20, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xed0e2c..0xed0ef0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xed0f80 (2096 bytes, 524 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed0f80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_93f990(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = 0x2593760;
        if (((int32_t)(*(int32_t*)(&g_data_0x25870a0))) != ((int32_t)(x0))) {
            auto call_1_1 = sub_93f990(*(int64_t*)(x20));
            *(int32_t*)((char*)(x23) + 0xa0) = ((int32_t)(call_1_1));
            x20 = (int64_t)(*(int64_t*)(g_data_0x2587088));
            x21 = (int64_t)(g_data_0x2587088);
            x22 = (int64_t)(*(int64_t*)((char*)(g_data_0x2587088) + 0x8));
            if (*(int64_t*)((char*)(x21) + 0x8) != x20) {
                do {
                    x23 = (int64_t)((x22 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
                    }
                    RtWeakPtr_Reset_0x14d9154((x22 - 32));
                    RtWeakPtr_Reset_0x14d9154((x22 - 48));
                    x22 = (int64_t)(x23);
                } while (x20 != x22);
            }
            *(int64_t*)((char*)(x21) + 0x8) = x20;
            auto call_5_1 = sub_ed17b0(this);
            x0 = (int64_t)(call_5_1);
            x22 = (int64_t)(call_5_1);
            if (*(int64_t*)((char*)(x0) + 0x1d0) != *(int64_t*)((char*)(x0) + 0x1c8)) goto loc_ed1070;
        }
        loc_ed1040: // loop header
        return x0;
        loc_ed1070:
        local_20 = (int64_t)(((char*)(&local_90) + 40));
        local_30 = (int64_t)(((char*)(&local_90) + 32));
        local_38 = (int64_t)(((char*)(&local_90) + 16));
        local_28 = (int64_t)(((char*)(&local_90) - 32));
        local_18 = (int64_t)(&vtable_PVZDB);
        local_10 = (int64_t)(&vtable_Sexy_Event0);
        x23 = (int64_t)((&local_60 | 4));
        x27 = 0;
        x28 = 0;
        do {
            sub_ed190c(&local_90);
            x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd8));
            if (x24 == 0) {
                auto call_10_1 = operator_new@plt(176);
                *(int64_t*)(call_10_1) = local_18;
                *(int32_t*)((char*)(call_10_1) + 0x8) = 100;
                *(int64_t*)((char*)(x25) + 0xd8) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = local_10;
                *(int64_t*)((call_10_1 + 0x80)) = 0;
                memset@plt((call_10_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_10_1) + 0x78) = (call_10_1 + 0x80);
                *(int64_t*)((call_10_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x90) = (call_10_1 + 0x98);
                *(int64_t*)((char*)(call_10_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_10_1) + 0xac) = 0;
                *(int32_t*)((char*)(call_10_1) + 0xa8) = 141;
                x20 = (int64_t)((call_10_1 + 0x80));
                x24 = (int64_t)(call_10_1);
            }
            sub_14cfd1c((*(int64_t*)((char*)(x22) + 0x1c8) + x27), /* sret_x8= */ &local_60);
            auto call_11_2 = sub_14d8788();
            auto call_11_3 = sub_14d8934(call_11_2, ((((local_60) & 1) == 0) ? x23 : x20));
            local_78 = (int64_t)(((int32_t)(call_11_3)));
            auto call_11_4 = sub_14d8788();
            sub_14d89c4(call_11_4, local_78);
            auto call_11_6 = sub_14d8788();
            auto call_11_7 = sub_14d896c(call_11_6, local_78);
            local_80 = (int64_t)(call_11_7);
            sub_ac3670(x24, 24, &local_78, /* sret_x8= */ &local_88);
            x24 = (int64_t)(call_11_9);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_88);
            RtWeakPtr_Reset_0x14d9154(&local_88);
            auto call_16_3 = sub_14d8788();
            sub_14d89ec(call_16_3, local_78);
            local_80 = (int64_t)(g_data_0x1c48058);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1c8));
            if ((local_28 - x8) != x27) {
                auto v19_1 = (((((int32_t)(*(uint8_t*)((char*)((x8 + x27)) + 0x48))) & 1) == 0) ? ((x8 + x27) + 73) : *(int64_t*)((char*)((x8 + x27)) + 0x58));
                auto v19_2 = (((((int32_t)(*(uint8_t*)((char*)((x8 + x27)) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x8 + x27)) + 0x48)) >> 1) : *(int64_t*)((char*)((x8 + x27)) + 0x50));
                sub_5afa28(local_20, v19_1, v19_2);
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1c8));
            }
            x9 = (int64_t)((x8 + x27));
            x10 = (int64_t)(*(uint8_t*)((char*)((x8 + x27)) + 0x18));
            if ((((int32_t)(*(uint8_t*)((char*)(x9) + 0x18))) & 1) == 0) {
                if (((uint64_t)(x10) >> 1) == 0) goto loc_ed1420;
                loc_ed128c: // loop header
                x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd8));
                if (x24 == 0) goto loc_ed12ac;
                x8 = (int64_t)((x8 + (x28 * 96)));
                goto loc_ed1328;
            }
            if (*(int64_t*)((char*)(x9) + 0x20) != 0) goto loc_ed128c;
            loc_ed1420:
            x9 = (int64_t)((x8 + x27));
            x10 = (int64_t)(*(uint8_t*)((char*)((x8 + x27)) + 0x30));
            if ((((int32_t)(*(uint8_t*)((char*)(x9) + 0x30))) & 1) == 0) {
                if (((uint64_t)(x10) >> 1) == 0) goto loc_ed15c4;
                loc_ed1434: // loop header
                x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd8));
                if (x24 == 0) goto loc_ed1454;
                x8 = (int64_t)((x8 + (x28 * 96)));
                goto loc_ed14d0;
            }
            if (*(int64_t*)((char*)(x9) + 0x38) != 0) goto loc_ed1434;
            loc_ed15c4:
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x0 != *(int64_t*)((char*)(x21) + 0x10)) {
                sub_10397ec(x0, &local_90);
                *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 64);
                if (((local_b8) & 1) != 0) goto loc_ed1604;
                goto loc_ed160c;
            }
            sub_10395e8(x21, &local_90);
            if (((local_b8) & 1) != 0) {
                loc_ed1604:
                operator_delete@plt(local_c8);
            }
            loc_ed160c:
            RtWeakPtr_Reset_0x14d9154(local_30);
            auto call_53_2 = RtWeakPtr_Reset_0x14d9154(local_38);
            auto v53_3 = (((int64_t)((*(int64_t*)((char*)(x22) + 0x1d0) - *(int64_t*)((char*)(x22) + 0x1c8))) >> 5) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)(call_53_2);
            x27 = (int64_t)((x27 + 96));
            x28 = (int64_t)((x28 + 1));
        } while ((uint64_t)(x28) < (uint64_t)(v53_3));
        goto loc_ed1040;
        loc_ed12ac:
        auto call_26_1 = operator_new@plt(176);
        *(int32_t*)((char*)(call_26_1) + 0x8) = 100;
        *(int64_t*)((char*)(x25) + 0xd8) = call_26_1;
        *(int64_t*)((char*)(call_26_1) + 0x88) = 0;
        *(int64_t*)(call_26_1) = &vtable_PVZDB;
        *(int64_t*)((char*)(call_26_1) + 0x10) = &vtable_Sexy_Event0;
        *(int64_t*)((call_26_1 + 0x80)) = 0;
        memset@plt((call_26_1 + 24), 0, 96);
        *(int64_t*)((char*)(call_26_1) + 0x78) = (call_26_1 + 0x80);
        *(int64_t*)((call_26_1 + 0x98)) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x90) = (call_26_1 + 0x98);
        *(int64_t*)((char*)(call_26_1) + 0xa0) = 0;
        *(uint16_t*)((char*)(call_26_1) + 0xac) = 0;
        *(int32_t*)((char*)(call_26_1) + 0xa8) = 141;
        x8 = (int64_t)((*(int64_t*)((char*)(x22) + 0x1c8) + x27));
        x24 = (int64_t)(call_26_1);
        loc_ed1328:
        sub_14cfd1c((x8 + 24), /* sret_x8= */ &local_60);
        auto call_27_2 = sub_14d8788();
        auto call_27_3 = sub_14d8934(call_27_2, ((((local_60) & 1) == 0) ? x23 : x25));
        local_50 = (int64_t)(((int32_t)(call_27_3)));
        auto call_27_4 = sub_14d8788();
        sub_14d89c4(call_27_4, local_50);
        auto call_27_6 = sub_14d8788();
        auto call_27_7 = sub_14d896c(call_27_6, local_50);
        local_58 = (int64_t)(call_27_7);
        sub_ac3670(x24, 24, &local_50, /* sret_x8= */ &local_d0);
        sub_14d91c8(local_38, &local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        auto call_27_11 = sub_14d8788();
        sub_14d89ec(call_27_11, local_50);
        local_58 = (int64_t)(g_data_0x1c48058);
        x20 = (int64_t)(local_60);
        if (((x20) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x25 = (int64_t)(x19);
        x24 = (int64_t)RtWeakPtr_Resolve(local_38);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1c8));
        goto loc_ed1420;
        loc_ed1454:
        auto call_40_1 = operator_new@plt(176);
        *(int32_t*)((char*)(call_40_1) + 0x8) = 100;
        *(int64_t*)((char*)(x25) + 0xd8) = call_40_1;
        *(int64_t*)((char*)(call_40_1) + 0x88) = 0;
        *(int64_t*)(call_40_1) = &vtable_PVZDB;
        *(int64_t*)((char*)(call_40_1) + 0x10) = &vtable_Sexy_Event0;
        *(int64_t*)((call_40_1 + 0x80)) = 0;
        memset@plt((call_40_1 + 24), 0, 96);
        *(int64_t*)((char*)(call_40_1) + 0x78) = (call_40_1 + 0x80);
        *(int64_t*)((call_40_1 + 0x98)) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x90) = (call_40_1 + 0x98);
        *(int64_t*)((char*)(call_40_1) + 0xa0) = 0;
        *(uint16_t*)((char*)(call_40_1) + 0xac) = 0;
        *(int32_t*)((char*)(call_40_1) + 0xa8) = 141;
        x8 = (int64_t)((*(int64_t*)((char*)(x22) + 0x1c8) + x27));
        x24 = (int64_t)(call_40_1);
        loc_ed14d0:
        sub_14cfd1c((x8 + 48), /* sret_x8= */ &local_60);
        auto call_41_2 = sub_14d8788();
        auto call_41_3 = sub_14d8934(call_41_2, ((((local_60) & 1) == 0) ? x23 : x25));
        local_40 = (int64_t)(((int32_t)(call_41_3)));
        auto call_41_4 = sub_14d8788();
        sub_14d89c4(call_41_4, local_40);
        auto call_41_6 = sub_14d8788();
        auto call_41_7 = sub_14d896c(call_41_6, local_40);
        local_48 = (int64_t)(call_41_7);
        sub_ac3670(x24, 24, &local_40, /* sret_x8= */ &local_d0);
        sub_14d91c8(local_30, &local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        auto call_41_11 = sub_14d8788();
        sub_14d89ec(call_41_11, local_40);
        local_48 = (int64_t)(g_data_0x1c48058);
        x20 = (int64_t)(local_60);
        if (((x20) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x25 = (int64_t)(x19);
        x24 = (int64_t)RtWeakPtr_Resolve(local_30);
        goto loc_ed15c4;
        // 0xed0f80..0xed17b0: 524 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 91 basic blocks (19 unwind)
    }

    // helper @ 0xed17b0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed17b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<TorchwoodProps>((void*)(x19));
        }
        return x19;
        // 0xed17b0..0xed190c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xed190c (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ed190c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 16), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 32), sp);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xed190c..0xed1a20: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0xed247c (1172 bytes, 293 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed247c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_abb938(414000, *(int32_t*)((char*)(this->m_plant) + 0xb8), 1);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_JALAPENO_FIRE") + 0xd);
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_EFFECTS_JALAPENO_FIRE");
        *(uint8_t*)((char*)(call_0_2) + 0x1d) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(this->m_plant);
        x9 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc));
        if ((((int32_t)(*(int32_t*)((char*)(x8) + 0xbc))) & (1ULL << 31)) == 0) {
            x24 = (int64_t)((((int32_t)x9) + 1));
            x25 = (int64_t)((((int32_t)((((int32_t)x9) << 6))) + 232));
            x26 = 76;
            x27 = 0x2593760;
            s8 = (float)(0.0f);
            s9 = (float)(-98.0f);
            s10 = (float)(-120.0f);
            s11 = (float)(0.075f);
            do {
                *(float*)(&local_0) = (((float)((int32_t)x25)) + s9);
                float fv4_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) * ((int32_t)x26)))) + 222))))));
                *(float*)(&local_4) = (fv4_1 + s10);
                local_8 = 0;
                auto call_4_2 = sub_1230edc();
                sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), call_4_2);
                x22 = (int64_t)(call_4_4);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto call_8_2 = sub_db838c();
                sub_123251c(x21, x22, call_8_2);
                sub_ac46dc(x21, sp, -1);
                *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)x20);
                sub_5ec398(x21);
                sub_db8c6c(d8);
                auto call_8_7 = sub_5ec398(x21);
                sub_db8ce0(call_8_7, x21);
                x8 = (int64_t)(this->m_plant);
                x24 = (int64_t)((((int32_t)x24) - 1));
                x25 = (int64_t)((((int32_t)x25) - 64));
                s8 = (float)((s8 + s11));
            } while (((int32_t)(x24)) > 0);
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0xbc));
        }
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x24 = 0x2593760;
        if (((int32_t)((((int32_t)x9) + 1))) < ((int32_t)(*(int32_t*)((char*)(x21) + 0xd8)))) {
            x25 = (int64_t)((((int32_t)((((int32_t)x9) << 6))) + 296));
            x26 = (int64_t)((((int32_t)x9) + 2));
            x27 = 76;
            d8 = (double)(0.075f);
            s9 = (float)(0.075f);
            s10 = (float)(-98.0f);
            s11 = (float)(-120.0f);
            loc_ed26c0:
            *(float*)(&local_0) = (((float)((int32_t)x25)) + s10);
            float fv13_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) * ((int32_t)x27)))) + 222))))));
            *(float*)(&local_4) = (fv13_1 + s11);
            local_8 = 0;
            auto call_13_2 = sub_1230edc();
            sub_aa1efc(x21, call_13_2);
            x22 = (int64_t)(call_13_4);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto call_17_2 = sub_db838c();
            sub_123251c(x21, x22, call_17_2);
            sub_ac46dc(x21, sp, -1);
            *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)x20);
            sub_5ec398(x21);
            sub_db8c6c(d8);
            auto call_17_7 = sub_5ec398(x21);
            sub_db8ce0(call_17_7, x21);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
            if (((int32_t)x26) < ((int32_t)(*(int32_t*)((char*)(x21) + 0xd8)))) goto loc_ed26b0;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_40 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->i32_44 = -1;
        x21 = (int64_t)(this->ptr_50);
        x22 = (int64_t)(this->ptr_48);
        if (x21 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x22 != x21);
        }
        this->ptr_50 = x22;
        std::string sso_0 = "Play_Potato_Mine";
        sub_10b0608(this->m_plant, sp, 0.0f);
        auto call_24_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_ed26b0: // loop header
        x8 = (int64_t)(this->m_plant);
        x25 = (int64_t)((((int32_t)x25) + 64));
        x26 = (int64_t)((((int32_t)x26) + 1));
        s8 = (float)((s8 + s9));
        goto loc_ed26c0;
        // 0xed247c..0xed2910: 293 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xed297c (1420 bytes, 355 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed297c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        if (((int32_t)(this->u8_3c)) != 0) {
            sub_1273244(this->m_plant, *(int64_t*)((char*)(this->m_plant) + 0xb0), 0);
            loc_ed29c4: // loop header
            return 1;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_5_1);
        }
        x8 = (int64_t)(this->i32_44);
        x20 = (int64_t)(((int32_t)(((*(float*)((char*)(x20) + 0x24) - this->f32_40) / 0.075f))));
        x23 = (int64_t)((((int32_t)x21) + 1));
        if (((int32_t)(x8)) < ((int32_t)(x20))) {
            local_20 = 0;
            local_28 = 0;
            x21 = 1;
            x24 = (int64_t)(&this->m_plant);
            do {
                this->i32_44 = ((int32_t)((((int32_t)x8) + 1)));
                auto v8_1 = (((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(this->m_plant) + 0xb8)) + 0xbc))) - ((int32_t)((((int32_t)x8) + 1))));
                auto v8_2 = (((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(this->m_plant) + 0xb8)) + 0xbc))) + ((int32_t)((((int32_t)x8) + 1))));
                auto v8_3 = (((int32_t)(((((int32_t)x23) < ((int32_t)(v8_2))) ? ((int32_t)x23) : ((int32_t)(v8_2))))) - ((int32_t)(((((int32_t)(v8_1)) >= 0) ? ((int32_t)(v8_1)) : (~0)))));
                local_38 = (int64_t)(((int32_t)(((((int32_t)(v8_1)) >= 0) ? ((int32_t)(v8_1)) : (~0)))));
                sub_86f180(&local_20, 6, &local_38);
                x8 = (int64_t)(this->i32_44);
            } while (((int32_t)(x8)) < ((int32_t)x20));
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)(x24) + 312));
            auto call_9_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_3, &local_18, /* sret_x8= */ &local_38);
            auto call_9_5 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x20 = (int64_t)(call_9_3);
            if (((call_9_5) & 1) != 0) goto loc_ed2b3c;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_ed2b3c;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x20 = (int64_t)(call_11_1);
            goto loc_ed2b40;
        }
        x24 = (int64_t)(&this->m_plant);
        loc_ed2d8c:
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0xbc));
        if (((int32_t)((((int32_t)(x9)) - ((int32_t)x8)))) > -2) goto loc_ed29c4;
        if (((int32_t)((((int32_t)x8) + ((int32_t)x9)))) <= ((int32_t)x23)) goto loc_ed29c4;
        this->u8_3c = 1;
        goto loc_ed29c4;
        loc_ed2b3c:
        x20 = 0;
        loc_ed2b40:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_1272260(*(int64_t*)(x24), (*(int64_t*)((char*)(x20) + 0x98) + 240), /* sret_x8= */ &local_38);
        local_48 = (int64_t)((local_48 | 2816));
        local_38 = (int64_t)(*(int64_t*)(x24));
        x8 = (int64_t)(local_20);
        x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0x98) + 240));
        if (local_28 == x8) {
            loc_ed2b8c: // loop header
            if (x20 == 0) goto loc_ed2d48;
            x8 = (int64_t)(local_a0);
            if (x8 == x20) goto loc_ed2d3c;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_98);
            goto loc_ed2d40;
        }
        x20 = (int64_t)((this + 72));
        x25 = 0;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x8) + (x25 << 3)) + 8));
            x21 = (int64_t)(this->ptr_48);
            x26 = (int64_t)(this->ptr_50);
            loc_ed2bf4:
            if (x26 != x21) {
                auto call_26_1 = sub_5ab660(x21, &local_10);
                if (((call_26_1) & 1) == 0) goto loc_ed2bf0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (this->ptr_50 == x21) {
                x21 = (int64_t)(*(int64_t*)((char*)(local_20) + (x25 << 3)));
                if (x21 != 0) {
                    auto call_29_1 = sub_c36fe4();
                    auto vcall_29_2 = x21->vfunc_4(call_29_1);
                    if (((vcall_29_2) & 1) != 0) {
                        auto call_30_1 = sub_c56b90(x21, 0x400, *(int64_t*)(x24));
                        if (((call_30_1) & 1) == 0) goto loc_ed2d20;
                    }
                }
                x21 = (int64_t)(*(int64_t*)((char*)(local_20) + (x25 << 3)));
                if (x21 != 0) {
                    auto call_32_1 = sub_8051ec();
                    auto vcall_32_2 = x21->vfunc_4(call_32_1);
                    if (((vcall_32_2) & 1) != 0) {
                        auto vcall_33_1 = x21->vfunc_52();
                        if (((vcall_33_1) & 1) == 0) goto loc_ed2d20;
                    }
                }
                ((RtObject*)(*(int64_t*)((char*)(local_20) + (x25 << 3))))->vfunc_35(&local_38);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(local_20) + (x25 << 3)) + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                x0 = (int64_t)(this->ptr_50);
                if ((uint64_t)(x0) < (uint64_t)(this->ptr_58)) {
                    sub_14d90ec(x0, &local_10);
                    this->ptr_50 = (this->ptr_50 + 8);
                } else {
                    sub_7ca3c0(x20, &local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
            loc_ed2d20:
            x8 = (int64_t)(local_20);
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x25));
        goto loc_ed2b8c;
        loc_ed2bf0: // loop header
        x21 = (int64_t)((x21 + 8));
        goto loc_ed2bf4;
        loc_ed2d3c:
        x0 = (int64_t)(x20);
        loc_ed2d40:
        operator_delete@plt(x0);
        loc_ed2d48:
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
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x8 = (int64_t)(this->i32_44);
        goto loc_ed2d8c;
        // 0xed297c..0xed2f08: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 93 basic blocks (10 unwind)
    }

    // helper @ 0xed2f08 (1448 bytes, 362 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed2f08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_c = 0;
        this->vfunc_75(0, /* sret_x8= */ &local_48) /* PlantFramework::vfunc_75 */;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x23 = (int64_t)(__tp_idr_el0());
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 69, /* sret_x8= */ &local_58);
        local_10 = (int64_t)(&vtable_CheatManager);
        x24 = (int64_t)(g_data_0x2587088);
        loc_ed2ffc: // loop header
        auto call_3_1 = sub_14ea3cc(&local_58);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_58, /* sret_x8= */ &local_38);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0xb4))) == ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8)))) {
                auto call_9_1 = sub_7e04c0(x20);
                x0 = (int64_t)(call_9_1);
                x8 = (int64_t)(*(int64_t*)(x24));
                x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x8) - *(int64_t*)(x24)));
                x12 = 0x100000000;
                if ((*(int64_t*)((char*)(x24) + 0x8) - x8) != 0) {
                    x9 = 0;
                    x10 = (int64_t)(((int64_t)(x10) >> 6));
                    x28 = 0;
                    loc_ed30c8: // loop header
                    if (x0 != *(int64_t*)(x8)) {
                        x8 = (int64_t)((x8 + 64));
                        x9 = (int64_t)((x9 + 1));
                        x28 = (int64_t)((x28 + x12));
                        if ((uint64_t)(x9) < (uint64_t)(x10)) goto loc_ed30c8;
                        goto loc_ed33b0;
                    }
                    x8 = (int64_t)((this->ptr_20 - this->ptr_18));
                    x21 = (int64_t)(this->ptr_18);
                    if (((int32_t)(((uint64_t)(x8) >> 3))) >= 1) {
                        local_c = 0;
                        x26 = (int64_t)((((int64_t)((uint64_t)(x8) << 29)) >> 32));
                        loc_ed3110:
                        RtWeakPtr_InitNull_0x14d90dc(&local_40);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x21 + ((x26 - 1) << 3)));
                        auto call_17_3 = sub_5d8abc(&local_40);
                        int64_t prev_x26_17 = x26;
                        x26 = (int64_t)((x26 - 1));
                        x27 = (int64_t)(prev_x26_17);
                        if (((call_17_3) & 1) != 0) {
                            auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, &local_40, /* sret_x8= */ &local_28);
                            auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
                            x21 = (int64_t)(call_18_1);
                            if (((call_18_3) & 1) != 0) goto loc_ed31e0;
                            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_19_1)));
                            x0 = (int64_t)(call_19_2);
                            if (x0 == 0) goto loc_ed31e0;
                            auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                            x21 = (int64_t)(call_20_1);
                            goto loc_ed31e4;
                        }
                        x21 = (int64_t)((this->ptr_18 + (x26 << 3)));
                        x22 = (int64_t)(((this->ptr_18 + (x26 << 3)) + 8));
                        int64_t prev_x24_21 = x24;
                        x24 = (int64_t)(this->ptr_20);
                        x25 = (int64_t)(prev_x24_21);
                        if ((x21 + 8) != x25) {
                            do {
                                sub_14d91c8(x21, (x21 + 8));
                                int64_t prev_x21_23 = x21;
                                x21 = (int64_t)((x21 + 8));
                                x23 = (int64_t)((prev_x21_23 + 8));
                            } while (x23 != x24);
                            x21 = (int64_t)(x23);
                            x22 = (int64_t)(this->ptr_20);
                            x24 = (int64_t)(x25);
                            if (x22 != x21) goto loc_ed3220;
                            goto loc_ed3234;
                        }
                        x24 = (int64_t)(x25);
                        loc_ed3220: // loop header
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                        if (x21 != x22) goto loc_ed3220;
                        loc_ed3234:
                        this->ptr_20 = x21;
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        if (x27 >= 2) goto loc_ed310c;
                        loc_ed324c:
                        if (((local_c) & 1) != 0) goto loc_ed33b0;
                    }
                    sub_ca20b8(x20, /* sret_x8= */ &local_28);
                    x8 = (int64_t)(local_28);
                    x10 = (int64_t)(local_48);
                    x21 = 1;
                    x26 = (int64_t)(x22);
                    if (((int32_t)((((int32_t)(local_30)) + ((int32_t)(x8))))) > ((int32_t)(x10))) {
                        x9 = (int64_t)(local_2c);
                        x11 = (int64_t)(local_4c);
                        if (((int32_t)((((int32_t)(local_34)) + ((int32_t)(x9))))) > ((int32_t)(x11))) {
                            if (((int32_t)x8) < ((int32_t)((((int32_t)(local_50)) + ((int32_t)x10))))) {
                                if (((int32_t)x9) < ((int32_t)((((int32_t)(local_54)) + ((int32_t)x11))))) {
                                    if (*(int64_t*)((char*)(x25) + 0xd0) == 0) {
                                        auto call_39_1 = operator_new@plt(64);
                                        *(int64_t*)((char*)(x25) + 0xd0) = call_39_1;
                                        *(int64_t*)(call_39_1) = local_10;
                                        *(int64_t*)((call_39_1 + 0x10)) = 0;
                                        *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
                                        *(int64_t*)((call_39_1 + 0x28)) = 0;
                                        *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
                                        *(int32_t*)((char*)(call_39_1) + 0x38) = ((int32_t)x21);
                                        *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
                                        *(int64_t*)((char*)(call_39_1) + 0x20) = (call_39_1 + 0x28);
                                        *(uint8_t*)((char*)(call_39_1) + 0x3c) = 0;
                                    }
                                    x8 = (int64_t)((*(int64_t*)((char*)(x26) + 0x88) + (((int64_t)(x28) >> 32) << 6)));
                                    x21 = (int64_t)(((int64_t)(x28) >> 32));
                                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x88));
                                    if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 5) {
                                        if (*(int64_t*)((char*)(x8) + 0x18) == 0) goto loc_ed33ac;
                                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, ((x22 + (x21 << 6)) + 32));
                                        sub_ed34b0(this, x20, &local_20, ((*(int64_t*)((char*)(x26) + 0x88) + (x21 << 6)) + 40));
                                        RtWeakPtr_Reset_0x14d9154(&local_20);
                                        *(int64_t*)((char*)(x20) + 0xf8) = (*(int64_t*)((char*)(x20) + 0xf8) | 0x1000);
                                        goto loc_ed33ac;
                                    }
                                    if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, ((x22 + (x21 << 6)) + 16));
                                        sub_ed34b0(this, x20, &local_18, ((*(int64_t*)((char*)(x26) + 0x88) + (x21 << 6)) + 40));
                                        RtWeakPtr_Reset_0x14d9154(&local_18);
                                    }
                                }
                            }
                        }
                    }
                    loc_ed33ac:
                    x22 = (int64_t)(x26);
                }
            }
            loc_ed33b0:
            sub_14ea3b0(&local_58);
            goto loc_ed2ffc;
        }
        auto call_47_1 = sub_14ea1fc(&local_58);
        x0 = (int64_t)(call_47_1);
        return x0;
        loc_ed310c: // loop header
        x21 = (int64_t)(this->ptr_18);
        goto loc_ed3110;
        loc_ed31e0:
        x21 = 0;
        loc_ed31e4:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x8 = (int64_t)((x21 == x20));
        if (x21 != x20) {
            local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) | ((int32_t)x8)))));
            if (x27 >= 2) goto loc_ed310c;
            goto loc_ed324c;
        }
        goto loc_ed33b0;
        // 0xed2f08..0xed34b0: 362 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 71 basic blocks (12 unwind)
    }

    // helper @ 0xed34b0 (836 bytes, 209 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ed34b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_a0 = 0;
        auto call_0_1 = sub_7e04c0(arg1);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_0_1) + 0x40), 0.0f); // 0xed34f8
        x22 = (int64_t)(arg2);
        if (*(float*)((char*)(call_0_1) + 0x40) > 0.0f) {
            auto call_1_1 = sub_7e04c0(arg1);
            auto call_1_2 = sub_7eb048(arg1, *(float*)((char*)(call_1_1) + 0x40));
            s8 = (float)((*(float*)((char*)(arg1) + 0xec) / *(float*)((char*)(call_1_1) + 0x40)));
            if (call_1_2 == 0) goto loc_ed3598;
            auto call_2_1 = sub_7eb048(arg1);
            x23 = (int64_t)(call_2_1);
            if (x23 == 0) goto loc_ed3598;
            auto call_3_1 = sub_126b964();
            auto vcall_3_2 = x23->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) == 0) goto loc_ed3598;
            auto call_4_1 = sub_7eb048(arg1);
            auto call_4_2 = sub_126b964();
            auto vcall_4_3 = call_4_1->vfunc_4(call_4_2);
            auto vcall_4_4 = ((RtObject*)(((((vcall_4_3) & 1) != 0) ? call_4_1 : 0)))->vfunc_47();
            s8 = (float)((s8 * (vcall_4_4 + 1.0f)));
            goto loc_ed3598;
        }
        s8 = (float)(1.0f);
        loc_ed3598:
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, arg2);
        sub_c9d514(arg1, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        sub_ca1e14(arg1, *(int64_t*)((char*)(arg0) + 0x8));
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xed35d0
        s9 = (float)(1.0f);
        if (s8 != s9) {
            *(float*)((char*)(arg1) + 0xec) = (s8 * *(float*)((char*)(arg1) + 0xec));
        }
        sub_7d8838(&local_10, (*(int64_t*)((char*)(arg0) + 0x8) + 400));
        local_10 = (int64_t)(&vtable_PlantConditionTracker);
        x8 = (int64_t)(&vtable_PlantConditionTracker);
        x22 = (int64_t)(&local_10);
        if (((int32_t)(*(uint8_t*)(local_60))) != 0) {
            ((RtObject*)(&local_10))->vfunc_5();
            *(uint8_t*)(local_60) = 0;
        }
        local_10 = (int64_t)(&vtable_EntityConditionTracker_Plant_PlantConditions);
        RtWeakPtr_Reset_0x14d9154((x22 + 136));
        x0 = (int64_t)(local_60);
        s8 = (float)(*(float*)(&local_58));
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
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0xed3678
        if (s8 != s9) {
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x170))) == 0) {
                *(uint8_t*)((char*)(arg1) + 0x170) = 1;
                *(float*)((char*)(arg1) + 0xec) = (s8 * *(float*)((char*)(arg1) + 0xec));
            }
        }
        sub_ca1e04(arg1);
        sub_10b0608(*(int64_t*)((char*)(arg0) + 0x8), arg3, 0.0f);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
        } else {
            sub_103473c((arg0 + 24), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_22_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_22_2);
        return x0;
        // 0xed34b0..0xed37f4: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (4 unwind)
    }

    // helper @ 0xed3888 (972 bytes, 243 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed3888(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_100 = 0, local_18 = 0, local_40 = 0, local_44 = 0, local_60 = 0, local_70 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c8 = 0, local_e0 = 0, local_f8 = 0;
        auto vcall_0_1 = this->vfunc_112(1) /* PlantFramework::vfunc_112 */;
        local_18 = (int64_t)(vcall_0_1);
        this->vfunc_74(1, /* sret_x8= */ &local_98) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_98, 1, &local_18, /* sret_x8= */ &local_90) /* PlantFramework::vfunc_21 */;
        auto call_0_4 = sub_5d8abc(&local_90);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(&local_90);
        x0 = (int64_t)(call_0_5);
        if ((((int32_t)(((int32_t)(call_0_4)))) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            sub_622de8(&local_18, (*(int64_t*)((char*)(x20) + 0x98) + 120));
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->f32_38);
            s9 = (float)(*(float*)(&local_40));
            if (x20 == 0) {
                auto call_6_1 = operator_new@plt(104);
                memset@plt(call_6_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_6_1;
                *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_6_1);
            }
            nzcv = arm64_fcmp_nzcv((s8 + s9), *(float*)((char*)(x20) + 0x24)); // 0xed39ec
            if ((s8 + s9) <= *(float*)((char*)(x20) + 0x24)) {
                s0 = (float)(simd_scvtf(*(float*)(&local_44))); // 0xed3a04
                *(float*)(&local_a0) = s0;
                memset@plt(((char*)(&local_98) + 24), 0, 100, /* sret_x8= */ &local_98);
                local_98 = (int64_t)(this->m_plant);
                this->vfunc_75(1, /* sret_x8= */ sp) /* PlantFramework::vfunc_75 */;
                sub_7c96b0(this, &local_98, 2, sp, 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x20 == 0) {
                    auto call_9_1 = operator_new@plt(104);
                    memset@plt(call_9_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_9_1;
                    *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_9_1);
                }
                this->i32_38 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
                if (this != 0) {
                    x8 = (int64_t)(local_100);
                    if (x8 != this) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (this != x8);
                        x0 = (int64_t)(local_f8);
                        goto loc_ed3ad4;
                    }
                    x0 = (int64_t)(this);
                    loc_ed3ad4:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_e0);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_c8);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_b0);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_27_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_18) + 8), /* sret_x8= */ &local_18);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0xed3888..0xed3c54: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 58 basic blocks (6 unwind)
    }

    // helper @ 0xed3eb0 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ed3eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "explosion";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ed4048;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ed3f8c;
                goto loc_ed3f9c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ed3f8c:
            memcpy@plt(x23, x22, x21);
            loc_ed3f9c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_ed4048:
        throw_length_error_0x5ac64c();
        // 0xed3eb0..0xed4098: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xed431c (860 bytes, 215 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ed431c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_1230edc();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        auto call_0_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS") + 0x1d);
        *(__int128*)(call_0_4) = *(__int128*)("POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x25) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        auto call_0_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_6, &local_18, /* sret_x8= */ &local_20);
        auto call_0_8 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)(call_0_3);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_6);
        s11 = (float)(*(float*)((char*)(arg1) + 0x18));
        s12 = (float)(*(float*)((char*)(arg1) + 0x1c));
        s13 = (float)(*(float*)((char*)(arg1) + 0x20));
        if (((call_0_8) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_ed4414;
            }
        }
        x21 = 0;
        loc_ed4414:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        s12 = (float)((s12 - s13));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x19, 1);
        *(float*)(&local_0) = (farg0 + s11);
        *(float*)(&local_4) = (farg1 + s12);
        *(float*)(&local_8) = (farg2 + 0.0f);
        sub_ac46dc(x19, sp, -1);
        auto call_6_3 = sub_abb938(412001, *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8), 0);
        *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)(call_6_3));
        PlantAnimRig* props_6_4 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(props_6_4);
        x20 = (int64_t)(props_6_4);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Torchwood>((void*)(x20));
        }
        std::string sso_0 = "plantfood";
        auto call_10_1 = sub_9dcb30(x0, sp);
        x20 = (int64_t)(((int32_t)(call_10_1)));
        if ((((int32_t)x20) & 1) != 0) {
            sso_0 = "hit_power";
            auto call_13_1 = sub_1232824(x19, sp, 0);
            x0 = (int64_t)(call_13_1);
        } else {
            sso_0 = "hit_normal";
            auto call_14_1 = sub_1232824(x19, sp, 0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xed431c..0xed4678: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x103473c (496 bytes, 124 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103473c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_10348a8;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_10347e8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_10347e8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_10347f4: // loop header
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
                goto loc_1034848;
            }
            x24 = (int64_t)(x23);
            loc_1034848:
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
        loc_10348a8:
        x19 = 0;
        goto loc_10347f4;
        // 0x103473c..0x103492c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x10395e8 (516 bytes, 129 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10395e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 58) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 6)) <= (uint64_t)(0x1fffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 5)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 5)));
                if (x23 == 0) goto loc_1039764;
                if (((uint64_t)(x23) >> 58) == 0) goto loc_1039694;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x23 = 0x3ffffffffffffff;
            loc_1039694:
            auto call_6_1 = operator_new@plt((x23 << 6));
            x19 = (int64_t)(call_6_1);
            loc_10396a0: // loop header
            auto call_7_1 = sub_10397ec((x19 + (x21 << 6)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 6)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)(((x19 + (prev_x21_7 << 6)) + 64));
            x25 = (int64_t)(*(int64_t*)(arg0));
            if (x22 != x25) {
                do {
                    auto call_8_1 = sub_10397ec((x21 - 64), (x22 - 64));
                    x0 = (int64_t)(call_8_1);
                    x21 = (int64_t)((x21 - 64));
                    x22 = (int64_t)((x22 - 64));
                } while (x25 != x22);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_10396e8;
            }
            x22 = (int64_t)(x25);
            loc_10396e8:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x23 << 6));
            if (x25 != x22) {
                do {
                    x19 = (int64_t)((x25 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x8));
                    }
                    RtWeakPtr_Reset_0x14d9154((x25 - 32));
                    auto call_14_2 = RtWeakPtr_Reset_0x14d9154((x25 - 48));
                    x0 = (int64_t)(call_14_2);
                    x25 = (int64_t)(x19);
                } while (x22 != x25);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1039764:
        x19 = 0;
        goto loc_10396a0;
        // 0x10395e8..0x10397ec: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x10397ec (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10397ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(__int128*)(arg0) = *(__int128*)(arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16), (arg1 + 16));
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        auto call_0_4 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 32), (arg1 + 32));
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x0 = (int64_t)(call_0_4);
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)((arg0 + 0x28));
        x23 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10398ec;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x24 != 0) goto loc_10398c0;
                goto loc_10398d0;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x24;
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_10398c0:
            auto call_7_1 = memcpy@plt(x22, x23, x24);
            x0 = (int64_t)(call_7_1);
            loc_10398d0:
            *(uint8_t*)((char*)(x22) + x24) = 0;
        }
        return x0;
        loc_10398ec:
        throw_length_error_0x5ac64c(x22);
        // 0x10397ec..0x1039920: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10cc2bc (628 bytes, 157 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc2bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x11 = (int64_t)(v0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)(((int32_t)(arg2)));
        if ((*(int64_t*)((char*)(x20) + 0x8) - x8) != 0) {
            x9 = 0;
            x10 = 0;
            x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
            x12 = 0x100000000;
            x13 = (int64_t)(x8);
            loc_10cc318: // loop header
            if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x19)) {
                x9 = (int64_t)((x9 + x12));
                x10 = (int64_t)((x10 + 1));
                x13 = (int64_t)((x13 + 48));
                if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10cc318;
                goto loc_10cc3a4;
            }
            if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                *(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8) = ((int32_t)x21);
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x22 = (int64_t)(((int64_t)(x9) >> 32));
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_7_1);
                }
                auto call_8_1 = sub_111b214(x21);
                *(int64_t*)((char*)((*(int64_t*)(x20) + (x22 * 48))) + 0x28) = call_8_1;
                goto loc_10cc474;
            }
        }
        loc_10cc3a4:
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_11_1 = sub_111b214(x22);
        local_20 = 0;
        local_28 = 0;
        local_18 = 0;
        local_8 = (int64_t)(((int32_t)x19));
        local_10 = (int64_t)(((int32_t)x21));
        local_30 = (int64_t)(call_11_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x10))) {
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(local_10));
            *(int64_t*)((char*)(x8) + 0x18) = 0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = local_8;
            *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(x8) + 0x20) = local_28;
            *(int64_t*)((char*)(((char*)(&local_8) + 16)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_8) + 16)) + 0x10) = 0;
            *(int64_t*)(((char*)(&local_8) + 16)) = 0;
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 48);
        } else {
            sub_10ce7cc(x20, &local_8);
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        loc_10cc474:
        auto vcall_15_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x10cbca8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_15_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_15_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_15_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_16_1 = x21->vfunc_5(((int32_t)x19));
                x0 = (int64_t)(vcall_16_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_19_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x10cc2bc..0x10cc530: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x10ce7cc (420 bytes, 105 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ce7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x555555555555555;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_10ce960;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_10ce850: // loop header
            *(int32_t*)((char*)((x0 + (x22 * 48))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x18) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x20) = 0;
            *(int64_t*)((x0 + (x22 * 48))) = *(int64_t*)(arg1);
            *(__int128*)((char*)((x0 + (x22 * 48))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x22 * 48)));
            x9 = (int64_t)((x0 + (x21 * 48)));
            x10 = (int64_t)(((x0 + (x22 * 48)) + 48));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int32_t*)((char*)((x8 + x12)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x13 + x12)) - 0x28)));
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = *(int64_t*)((char*)((x13 + x12)) - 0x30);
                    *(__int128*)((char*)((x8 + x12)) - 0x20) = *(__int128*)((char*)((x13 + x12)) - 0x20);
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = *(int64_t*)((char*)((x13 + x12)) - 0x10);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    x12 = (int64_t)((x12 - 48));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_10ce908;
            }
            x20 = (int64_t)(x11);
            loc_10ce908:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x20));
                    x19 = (int64_t)((x11 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x18) = x0;
                        auto call_11_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_11_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10ce960:
        x0 = 0;
        goto loc_10ce850;
        // 0x10ce7cc..0x10ce970: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2461e28) ---
    //   [0] 0xed0cf4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xed0ef0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101ad28  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101ade0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xed20e0  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x101aea0  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xed37f4  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xed4678  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xed46b4  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0xed3c78  own implementation (rendered above); introduced by PlantFramework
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
    //   [61] 0xed3c54  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xed3c88  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xed4098  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xed2410  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x101aea4  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xed4278  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0xed4808  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0xed42bc  own implementation (rendered above); introduced by PlantFramework
};
