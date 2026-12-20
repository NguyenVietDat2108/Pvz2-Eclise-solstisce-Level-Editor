// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantCoconutCannon | VTable: 0x245ce88 (121 virtual slots) | type_info 0x245d250
// C++ name: PlantCoconutCannon
// Inheritance (RTTI primary bases): PlantCoconutCannon -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantCoconutCannon : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_11; // +0x11

    // vtable[0] @ 0xeb4640 (104 bytes, 26 instructions)
    // strings: ["PlantCoconutCannon"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e78));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586e78) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantCoconutCannon", call_1_2, g_data_0xeb46a8);
            sub_eb4704();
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
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 1) {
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
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) != 10) {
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
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 1) goto loc_eb67f0;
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
        s8 = (float)(*(float*)((char*)(this->m_plant) + 0xcc));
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
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x9c))) != 5) {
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
            if (((int32_t)(this->u8_11)) != 0) {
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
            if (((int32_t)(this->u8_11)) != 0) {
                auto call_2_1 = sub_ab20e8(x0, this);
                this->u8_11 = 0;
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
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) == 11) {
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
                *(float*)((char*)(this->m_plant) + 0xcc) = (s8 + *(float*)((char*)(x20) + 0x24));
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

    // helper @ 0xeb4704 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb4704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantCoconutCannon";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xeb47d4, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeb4704..0xeb47cc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeb5aa8 (832 bytes, 208 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eb5aa8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == ((int32_t)(x1))) {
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
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 14) {
                        *(double*)((x20 + 588)) = 7e-323;
                    }
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_17_1 = sub_eb6924(this);
                *(float*)((char*)(this->m_plant) + 0xcc) = (*(float*)((char*)(x20) + 0x24) + call_17_1);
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
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 14) goto loc_eb5ae8;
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

    // helper @ 0xeb8390 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb8390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("PlantAnimRig_CoconutCannon") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_CoconutCannon");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xeb8478, 1088, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xeb8390..0xeb8470: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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
