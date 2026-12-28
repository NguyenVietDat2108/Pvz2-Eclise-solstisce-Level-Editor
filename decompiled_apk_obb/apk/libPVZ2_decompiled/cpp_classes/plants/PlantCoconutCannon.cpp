// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantCoconutCannon | VTable: 0x245ce88 (121 virtual slots) | type_info 0x245d250 | sizeof: 0x20 (32 bytes)
// C++ name: PlantCoconutCannon
// Inheritance (RTTI primary bases): PlantCoconutCannon -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantCoconutCannon : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    bool m_hitRowBelow; // +0x10 (PlantCoconutCannon :: bool, default=false)
    bool m_needsTouchInitialization; // +0x11 (PlantCoconutCannon :: bool, default=true)

    // vtable[0] @ 0xeb4640 (104 bytes, 26 instructions)
    // strings: ["PlantCoconutCannon"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586e78) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCoconutCannon", call_1_2, &PlantCoconutCannon_construct_0xeb46a8);
            PlantCoconutCannon_registerClass_0xeb4704();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e78));
        }
        return x0;
        // 0xeb4640..0xeb46a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xeb47cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeb47cc..0xeb47d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xeb5358 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xeb5358..0xeb535c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xeb535c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xeb535c..0xeb5380: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xeb5a18 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this->m_plant);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) != 1) {
            *(int32_t*)((char*)(x0) + 0x9c) = 1;
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(x0);
            props_1_1->vfunc_33();
            PlantAnimRig* props_1_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_153bc90(&local_8, 1);
            auto call_1_5 = sub_9e06dc(props_1_3, &local_8);
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0xeb5a18..0xeb5aa8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xeb5df4 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        PlantFramework_vfunc_14_0x7c9588(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xeb5e9c);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_float);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xeb5e9c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        auto call_0_3 = sub_5c70e8(props_0_2, &local_38, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xeb5df4..0xeb5e9c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xeb6540 (780 bytes, 195 instructions)
    // floats: [1,3.1415927,20,0.5,0.6,0.4,255]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_plant->m_state);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) != 10) {
            if (((int32_t)x8) != 12) {
                if (((int32_t)x8) != 11) goto loc_eb67f0;
                x21 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(x20) + 0xcc)); // 0xeb65cc
                if (((TimeMgr*)(x21))->m_curTime <= *(float*)((char*)(x20) + 0xcc)) goto loc_eb667c;
                PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(x20);
                sub_153bc90(&local_8, 1);
                sub_9e06dc(props_6_1, &local_8);
                goto loc_eb6670;
            }
            Plant_GetAnimRig_0x783f8c(x20);
            auto call_7_2 = sub_9dc500();
            x0 = (int64_t)(call_7_2);
            if (((x0) & 1) != 0) goto loc_eb67f0;
            x0 = (int64_t)(this->m_plant);
            if (((int32_t)(x0->m_state)) == 1) goto loc_eb67f0;
            *(int32_t*)((char*)(x0) + 0x9c) = 1;
            PlantAnimRig* props_9_1 = Plant_GetAnimRig_0x783f8c(x0);
            props_9_1->vfunc_33();
            Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_153bc90(&local_8, 1);
            goto loc_eb67ec;
        }
        Plant_GetAnimRig_0x783f8c(x20);
        auto call_10_2 = sub_9dc500();
        x0 = (int64_t)(call_10_2);
        if (((x0) & 1) == 0) {
            loc_eb6670:
            auto call_12_1 = sub_eb5aa8(this);
            x0 = (int64_t)(call_12_1);
        }
        loc_eb67f0:
        return x0;
        loc_eb667c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 312));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        int64_t prev_x20_17 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(prev_x20_17) + 0x98));
        s8 = (float)(this->m_plant->m_stateEndTime);
        if (x20 == 0) {
            auto call_18_1 = operator_new@plt(104);
            memset@plt(call_18_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_18_1;
            *(int64_t*)(call_18_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_18_1);
        }
        float fv19_1 = ((1.0f - ((s8 - *(float*)((char*)(x20) + 0x24)) / ((TimeMgr*)(x21))->m_deltaTime)) * (1.0f - ((s8 - *(float*)((char*)(x20) + 0x24)) / ((TimeMgr*)(x21))->m_deltaTime)));
        float fv19_2 = ((1.0f - ((s8 - *(float*)((char*)(x20) + 0x24)) / ((TimeMgr*)(x21))->m_deltaTime)) * ((1.0f - ((s8 - *(float*)((char*)(x20) + 0x24)) / ((TimeMgr*)(x21))->m_deltaTime)) * fv19_1));
        auto call_19_3 = cosf@plt(((((fv19_2 + fv19_2) * 3.1415927f) * 20.0f) + 3.1415927f), 20.0f, 3.1415927f);
        nzcv = arm64_fcmp_nzcv(((call_19_3 + 1.0f) * 0.5f), 0.0f); // 0xeb6780
        s0 = (float)(((call_19_3 + 1.0f) * 0.5f));
        s9 = (float)(1.0f);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0xeb6788
            if (s0 >= s9) goto loc_eb67cc;
            auto call_21_1 = sub_7ca638(1);
            x20 = (int64_t)(((int32_t)((((call_21_1 * 0.6f) + 0.4f) * 255.0f))));
            goto loc_eb67d0;
        }
        x20 = 102;
        loc_eb67d0:
        sub_153bb8c(&local_8);
        local_8 = (int64_t)(((int32_t)x20));
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        loc_eb67ec:
        auto call_25_1 = sub_9e06dc();
        x0 = (int64_t)(call_25_1);
        goto loc_eb67f0;
        loc_eb67cc:
        x20 = 255;
        goto loc_eb67d0;
        // 0xeb6540..0xeb684c: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xeb6f3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xeb6f3c..0xeb6f44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xeb6f44 (220 bytes, 55 instructions)
    // strings: ["Play_CoconutCannon_PF_Fire"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("Play_CoconutCannon_PF_Fire") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("Play_CoconutCannon_PF_Fire");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(x8->m_state)) != 5) {
            *(int32_t*)((char*)(x8) + 0x9c) = 5;
        }
        return x0;
        // 0xeb6f44..0xeb7020: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[42] @ 0xeb7020 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_eb5aa8(this, 11);
        // 0xeb7020..0xeb7048: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xeb5380 (440 bytes, 110 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xeb5538);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_68);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (x20 != 0) {
            if (((int32_t)(this->m_needsTouchInitialization)) != 0) {
                *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xeb5580);
                local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, &this->m_plant->m_thisPtr);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_68);
                *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xeb596c);
                local_8 = (int64_t)((x22 + 16));
                sub_a9adb0(x20, &local_38, 2, sp, &local_8);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(&local_68);
                x0 = (int64_t)(call_2_7);
            }
        }
        return x0;
        // 0xeb5380..0xeb5538: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[108] @ 0xeb5974 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x0 != 0) {
            if (((int32_t)(this->m_needsTouchInitialization)) != 0) {
                auto call_2_1 = sub_ab20e8(x0, this);
                this->m_needsTouchInitialization = 0;
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xeb5974..0xeb59d0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xeb684c (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) == 11) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(x8) + 0xcc));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_eb6924(this, *(float*)((char*)(x20) + 0x24));
            nzcv = arm64_fcmp_nzcv((s8 - *(float*)((char*)(x20) + 0x24)), call_3_1); // 0xeb68c4
            x0 = (int64_t)(call_3_1);
            d8 = (double)(call_3_1);
            if ((s8 - *(float*)((char*)(x20) + 0x24)) > x0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x20 = (int64_t)(call_5_1);
                }
                this->m_plant->m_stateEndTime = (s8 + *(float*)((char*)(x20) + 0x24));
            }
        }
        return x0;
        // 0xeb684c..0xeb6924: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c70e8 (60 bytes, 15 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c70e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 684)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2a0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 732)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)((char*)(arg2) + 0x28);
        return;
        // 0x5c70e8..0x5c7124: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc9e848 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9e848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x80) = farg0;
        return;
        // 0xc9e848..0xc9e850: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xeb45d8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantCoconutCannon_getRtClass_0xeb45d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586e78) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCoconutCannon", call_1_2, &PlantCoconutCannon_construct_0xeb46a8);
            PlantCoconutCannon_registerClass_0xeb4704();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e78));
        }
        return x0;
        // 0xeb45d8..0xeb4640: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xeb46a8 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantCoconutCannon_construct_0xeb46a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint16_t*)((char*)(call_0_1) + 0x10) = 0x100;
        *(int64_t*)(call_0_1) = &vtable_PlantCoconutCannon;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xeb46a8..0xeb4704: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xeb4704 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantCoconutCannon_registerClass_0xeb4704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantCoconutCannon";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantCoconutCannon_buildSymbols_0xeb47d4, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeb4704..0xeb47cc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeb47d4 (632 bytes, 158 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantCoconutCannon_buildSymbols_0xeb47d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586e78));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe78) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCoconutCannon", call_1_2, &PlantCoconutCannon_construct_0xeb46a8);
            PlantCoconutCannon_registerClass_0xeb4704();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe78));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe78));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe78) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantCoconutCannon", call_3_2, &PlantCoconutCannon_construct_0xeb46a8);
            PlantCoconutCannon_registerClass_0xeb4704();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe78));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_hitRowBelow";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xa) = *(__int128*)((char*)("m_needsTouchInitialization") + 0xa);
        *(__int128*)(call_8_1) = *(__int128*)("m_needsTouchInitialization");
        *(uint8_t*)((char*)(call_8_1) + 0x1a) = 0;
        auto vcall_8_2 = arg0->vfunc_7(3, 1);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 17, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xeb47d4..0xeb4a4c: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xeb5538 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb5538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) != 0) {
                auto call_2_1 = sub_ab20e8(x8, arg0);
                *(uint8_t*)((char*)(arg0) + 0x11) = 0;
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xeb5538..0xeb5580: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xeb5580 (1004 bytes, 251 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb5580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_eb5664;
        }
        if (x8 == *(int64_t*)(arg1)) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
            if (((int32_t)(x8)) != 3) {
                if (((int32_t)x8) != 4) goto loc_eb58b0;
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
                x8 = 0;
                goto loc_eb58b4;
            }
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xeb5600
            auto call_6_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xeb5618
            auto call_6_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            d8 = (double)(call_6_1);
            d9 = (double)(call_6_2);
            if ((((int32_t)(((PlantAnimRig_CoconutCannon*)(x20))->m_animRandomDistribution_cap)) & (1ULL << 2)) == 0) {
                x20->vfunc_20(/* sret_x8= */ sp);
                ((PlantAnimRig_CoconutCannon*)(x20))->m_animRandomDistribution = ((int32_t)(local_0));
                *(int32_t*)((char*)(x20) + 0x5c) = ((int32_t)(local_4));
                ((PlantAnimRig_CoconutCannon*)(x20))->m_animRandomDistribution_cap = ((int32_t)((((int32_t)(((PlantAnimRig_CoconutCannon*)(x20))->m_animRandomDistribution_cap)) | 4)));
                ((PlantAnimRig_CoconutCannon*)(x20))->m_animRandomDistribution_end = ((int32_t)(local_8));
                *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_c));
                x8 = (int64_t)(local_c);
                x9 = (int64_t)(local_0);
                x10 = (int64_t)(local_8);
                x11 = (int64_t)(local_4);
            } else {
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
                x9 = (int64_t)(((PlantAnimRig_CoconutCannon*)(x20))->m_animRandomDistribution);
                x10 = (int64_t)(((PlantAnimRig_CoconutCannon*)(x20))->m_animRandomDistribution_end);
                x11 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
            }
            bool cond_11 = (((int32_t)((((int32_t)x11) + ((int32_t)x8)))) <= ((int32_t)(((int32_t)(s9)))));
            x8 = 0;
            x12 = (int64_t)(((int32_t)(s9)));
            if (cond_11) goto loc_eb58b4;
            if (((int32_t)x11) > ((int32_t)x12)) goto loc_eb58b4;
            x11 = (int64_t)(((int32_t)(s8)));
            if (((int32_t)x9) > ((int32_t)(x11))) goto loc_eb58b4;
            if (((int32_t)((((int32_t)x9) + ((int32_t)x10)))) <= ((int32_t)x11)) goto loc_eb58b4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (x8 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x30b))) == 0) goto loc_eb58b0;
                x8 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x30c));
                if (((int32_t)(x8)) == 0) goto loc_eb58b4;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & (1ULL << 2)) == 0) {
                auto call_19_1 = sub_12735f4(x0, 10);
                if (((call_19_1) & 1) == 0) {
                    if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                        auto call_21_1 = operator_new@plt(64);
                        *(int64_t*)(call_21_1) = &vtable_CheatManager;
                        *(int64_t*)((call_21_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
                        *(int64_t*)((call_21_1 + 0x28)) = 0;
                        *(int64_t*)((char*)(x20) + 0xd0) = call_21_1;
                        *(int32_t*)((char*)(call_21_1) + 0x38) = 1;
                        *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
                        *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_21_1) + 0x20) = (call_21_1 + 0x28);
                        *(uint8_t*)((char*)(call_21_1) + 0x3c) = 0;
                    }
                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c));
                    if (((int32_t)(x8)) != 12) {
                        if (((int32_t)x8) != 1) goto loc_eb58b0;
                    }
                    PlantAnimRig* props_24_1 = Plant_GetAnimRig_0x783f8c();
                    x20 = (int64_t)(props_24_1);
                    if (x20 != 0) {
                        x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_CoconutCannon>((void*)(x20));
                    }
                    sub_14d90e4(&local_10, 0);
                    local_18 = 0;
                    local_28 = 0;
                    x20->vfunc_34(&local_10);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if (((int32_t)(((PlantAnimRig_CoconutCannon*)(x20))->m_state)) != 14) {
                        *(double*)((x20 + 588)) = 7e-323;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x9c))) != 10) goto loc_eb5934;
                    x8 = 1;
                    goto loc_eb58b4;
                }
            }
        }
        loc_eb58b0:
        x8 = 0;
        loc_eb58b4: // loop header
        return ((int32_t)x8);
        loc_eb5664:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xeb5670
        auto call_8_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xeb5688
        auto call_8_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        d8 = (double)(call_8_1);
        d9 = (double)(call_8_2);
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & (1ULL << 2)) == 0) {
            x21->vfunc_20(/* sret_x8= */ sp);
            *(int32_t*)((char*)(x21) + 0x58) = ((int32_t)(local_0));
            *(int32_t*)((char*)(x21) + 0x5c) = ((int32_t)(local_4));
            *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
            *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)(local_8));
            *(int32_t*)((char*)(x21) + 0x64) = ((int32_t)(local_c));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_0);
            x10 = (int64_t)(local_8);
            x11 = (int64_t)(local_4);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x5c));
        }
        bool cond_38 = (((int32_t)((((int32_t)x11) + ((int32_t)x8)))) <= ((int32_t)(((int32_t)(s9)))));
        x8 = 0;
        x12 = (int64_t)(((int32_t)(s9)));
        if (cond_38) goto loc_eb58b4;
        if (((int32_t)x11) > ((int32_t)x12)) goto loc_eb58b4;
        x11 = (int64_t)(((int32_t)(s8)));
        if (((int32_t)x9) > ((int32_t)(x11))) goto loc_eb58b4;
        if (((int32_t)((((int32_t)x9) + ((int32_t)x10)))) <= ((int32_t)x11)) goto loc_eb58b4;
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)(arg1);
        x8 = 0;
        goto loc_eb58b4;
        loc_eb5934:
        *(int32_t*)((char*)(x8) + 0x9c) = 10;
        x8 = 1;
        goto loc_eb58b4;
        // 0xeb5580..0xeb596c: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0xeb596c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb596c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0xeb596c..0xeb5974: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xeb5aa8 (832 bytes, 208 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eb5aa8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) == ((int32_t)(x1))) {
            loc_eb5ae8: // loop header
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
        if (((int32_t)x1) != 1) {
            if (((int32_t)x1) != 12) {
                if (((int32_t)x1) != 11) goto loc_eb5ae8;
                PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c();
                x20 = (int64_t)(props_6_1);
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_CoconutCannon>((void*)(x20));
                }
                local_8 = 0;
                local_8 = 14;
                local_18 = 0;
                local_78 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_10_1 = sub_9dbedc(x20, &local_8, 0, &local_78);
                x21 = (int64_t)(((int32_t)(call_10_1)));
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                if (((int32_t)x21) != -1) {
                    if (((int32_t)(((PlantAnimRig_CoconutCannon*)(x20))->m_state)) != 14) {
                        *(double*)((x20 + 588)) = 7e-323;
                    }
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_17_1 = sub_eb6924(this);
                this->m_plant->m_stateEndTime = (*(float*)((char*)(x20) + 0x24) + call_17_1);
                x0 = (int64_t)(call_17_1);
                goto loc_eb5ae8;
            }
            PlantAnimRig* props_18_1 = Plant_GetAnimRig_0x783f8c();
            x20 = (int64_t)(props_18_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_CoconutCannon>((void*)(x20));
            }
            sub_14d90e4(&local_20, 0);
            local_28 = 0;
            local_38 = 0;
            sub_eb6b08(x20, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            PlantAnimRig* props_24_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x0 = (int64_t)(props_24_2);
            if (((int32_t)(x0->m_state)) == 14) goto loc_eb5ae8;
            *(double*)((x0 + 588)) = 7e-323;
            goto loc_eb5ae8;
        }
        PlantAnimRig* props_26_1 = Plant_GetAnimRig_0x783f8c();
        props_26_1->vfunc_33();
        PlantAnimRig* props_26_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_153bc90(&local_78, 1);
        auto call_26_5 = sub_9e06dc(props_26_3, &local_78);
        x0 = (int64_t)(call_26_5);
        goto loc_eb5ae8;
        // 0xeb5aa8..0xeb5de8: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0xeb5e9c (1700 bytes, 425 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb5e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        auto vcall_0_2 = arg0->vfunc_39();
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s9 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c));
        s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x98));
        s11 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        if (((vcall_0_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x20 + 312));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_3, &local_38, /* sret_x8= */ sp);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_1_3);
            if (((call_1_5) & 1) != 0) goto loc_eb5fc4;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_eb5fc4;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_3_1);
            goto loc_eb5fc8;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 312));
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (*(int64_t*)((char*)(x20) + 0x98) + 8));
        x8 = 0;
        loc_eb6018:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = ((int32_t)x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_40);
        auto call_11_3 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_28, *(int64_t*)((char*)(arg0) + 0x8), (s11 + (s10 * 15.0f)), d9, (s10 * 35.0f));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        *(int32_t*)((char*)(call_11_3) + 0xbc) = ((int32_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) == 0) ? 1 : (1 + 1))));
        auto vcall_11_5 = arg0->vfunc_39();
        x20 = (int64_t)(call_11_3);
        if (((vcall_11_5) & 1) != 0) {
            *(int64_t*)((char*)(x20) + 0xf8) = (*(int64_t*)((char*)(x20) + 0xf8) | 0x1000);
        }
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto v17_2 = (*(int64_t*)((char*)(x21) + 0x98) + (*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) * 120));
        x21 = (int64_t)(*(int32_t*)((char*)(v17_2) + 0x2c));
        if (((int32_t)(x21)) != 0) {
            *(float*)((char*)(x20) + 0xec) = ((float)((int32_t)x21));
        }
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto v23_2 = (*(int64_t*)((char*)(x21) + 0x98) + (*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) * 120));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(v23_2) + 0x34), 0.0f); // 0xeb61e4
        s9 = (float)(*(float*)((char*)(v23_2) + 0x34));
        if (s9 != 0.0f) {
            float fv24_1 = ((*(float*)((char*)(x20) + 0x90) * *(float*)((char*)(x20) + 0x90)) + (*(float*)((char*)(x20) + 0x94) * *(float*)((char*)(x20) + 0x94)));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv24_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98)))), sqrtf((fv24_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98))))); // 0xeb620c
            s0 = (float)(sqrtf((fv24_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98)))));
            s1 = (float)((fv24_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98))));
            s10 = (float)(*(float*)((char*)(x20) + 0x90));
            s11 = (float)(*(float*)((char*)(x20) + 0x94));
            s12 = (float)(*(float*)((char*)(x20) + 0x98));
            if __overflow(s0, s0) {
                auto call_25_1 = sqrtf@plt(d1);
                s0 = (float)(call_25_1);
            }
            *(float*)((char*)(x20) + 0x90) = (s10 * (s9 / s0));
            *(float*)((char*)(x20) + 0x94) = (s11 * (s9 / s0));
            *(float*)((char*)(x20) + 0x98) = (s12 * (s9 / s0));
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_c9e848(x20, (*(float*)((char*)(x21) + 0x24) - farg0));
        auto call_29_2 = sub_b78ab0(x20);
        x21 = (int64_t)(call_29_2);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<EffectAnimRig_CoconutCannonball>((void*)(x21));
        }
        auto vcall_33_1 = arg0->vfunc_39();
        if (((vcall_33_1) & 1) != 0) {
            sub_eb6d38(x21);
            CoconutCannonProjectile* cast_vcall_36_1 = rt_dynamic_cast<CoconutCannonProjectile>((void*)(x20));
            auto call_36_2 = sub_eb6e28(arg0);
            auto call_36_3 = sub_eb6e28(arg0);
            auto call_36_4 = sub_eb6e28(arg0);
            std::bit_cast<int32_t>(cast_vcall_36_1->m_explosionTargetX) = ((int32_t)(*(int32_t*)((char*)(call_36_2) + 0x1cc)));
            *(int32_t*)((char*)(((((vcall_36_1) & 1) != 0) ? x20 : 0)) + 0x178) = ((int32_t)(*(int32_t*)((char*)(call_36_3) + 0x1c4)));
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_36_4) + 0x1c8))); // 0xeb6394
            *(int32_t*)((char*)(((((vcall_36_1) & 1) != 0) ? x20 : 0)) + 0x17c) = ((int32_t)(((int32_t)(s0))));
        }
        local_0 = 0;
        local_10 = 0;
        auto call_37_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_37_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_37_1) + 0x10) = *(int64_t*)((char*)("Play_Coconut_Cannon_Fire") + 0x10);
        *(__int128*)(call_37_1) = *(__int128*)("Play_Coconut_Cannon_Fire");
        *(uint8_t*)((char*)(call_37_1) + 0x18) = 0;
        sub_10b0608(*(int64_t*)((char*)(arg0) + 0x8), sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_39_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_39_1);
        return x0;
        loc_eb5fc4:
        x20 = 0;
        loc_eb5fc8:
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (*(int64_t*)((char*)(x20) + 0x98) + 128));
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x8 = 1;
        goto loc_eb6018;
        // 0xeb5e9c..0xeb6540: 425 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 19 stack-frame save/restore/adjust; 74 basic blocks (17 unwind)
    }

    // helper @ 0xeb6924 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eb6924(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xeb6924..0xeb6a10: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xeb6b08 (528 bytes, 132 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb6b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_eb6cc8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_eb6be4;
                goto loc_eb6bf4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_eb6be4:
            memcpy@plt(x23, x22, x21);
            loc_eb6bf4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_eb6c98;
        }
        x0 = 0;
        loc_eb6c98:
        return x0;
        loc_eb6cc8:
        throw_length_error_0x5ac64c();
        // 0xeb6b08..0xeb6d18: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xeb6d38 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb6d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xc) = *(__int128*)((char*)("coconut_projectile_plantfood") + 0xc);
        *(__int128*)(call_0_1) = *(__int128*)("coconut_projectile_plantfood");
        local_10 = (int64_t)(call_0_1);
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(arg0, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        // 0xeb6d38..0xeb6e14: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xeb6e28 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb6e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            auto call_5_1 = CoconutCannonProps_getRtClass_0x616b7c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xeb6e28..0xeb6f3c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1039578 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1039578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1039578..0x1039594: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1039594 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1039594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1039594..0x10395b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10395b0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10395b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10395b0..0x10395cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x245ce88) ---
    //   [0] 0xeb4640  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xeb47cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xeb5358  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xeb535c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xeb5a18  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0xeb5df4  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xeb6540  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xeb6f3c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xeb6f44  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xeb7020  own implementation (rendered above); introduced by PlantFramework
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
    //   [107] 0xeb5380  own implementation (rendered above); introduced by PlantFramework
    //   [108] 0xeb5974  own implementation (rendered above); introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0xeb684c  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
