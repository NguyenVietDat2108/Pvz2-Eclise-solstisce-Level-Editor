// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRomanHealerHealActionHandler | VTable: 0x240eff8 (19 virtual slots) | type_info 0x240f090 | sizeof: 0x28 (40 bytes)
// C++ name: ZombieRomanHealerHealActionHandler
// Inheritance (RTTI primary bases): ZombieRomanHealerHealActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRomanHealerHealActionHandler : public ZombieActionHandler {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)

    // vtable[0] @ 0xbda6fc (104 bytes, 26 instructions)
    // strings: ["ZombieRomanHealerHealActionHandler"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257eb90) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombieRomanHealerHealActionHandler", call_1_2, &ZombieRomanHealerHealActionHandler_construct_0xbda764);
            ZombieRomanHealerHealActionHandler_registerClass_0xbda800();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb90));
        }
        return x0;
        // 0xbda6fc..0xbda764: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbda8e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbda8e0..0xbda8e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0f718 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc0f718..0xc0f764: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xbdba74 (340 bytes, 85 instructions)
    // strings: ["onAnimationDone"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_1485d4c(this);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimationDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_bdbbc8(props_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xbdba74..0xbdbbc8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[17] @ 0xbdbdcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdbdcc..0xbdbdd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xbdbdd0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbdbdd0..0xbdbdd4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ea20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_8721ec((sp + 8), &local_38);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86eb08;
            }
            x0 = (int64_t)(arg0);
            loc_86eb08:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ea20..0x86eb90: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xb6f0b0 (276 bytes, 69 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6f0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb6f0b0..0xb6f1c4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbd8578 (452 bytes, 113 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto Get_ZombieRomanHealerHealActionDefinition_0xbd8578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_b6f0b0();
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x238));
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x240));
        if (x20 != x26) {
            x22 = (int64_t)(&ZombieRomanHealerHealActionDefinition_construct_0xbdacc4);
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x23 != 0) {
                    x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                    if (*(int64_t*)((char*)(x27) + 0xb98) == 0) {
                        auto call_8_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x27) + 0xb98) = call_8_1;
                        auto call_8_2 = ZombieActionDefinition_getRtClass_0x1484918();
                        call_8_1->vfunc_8("ZombieRomanHealerHealActionDefinition", call_8_2, x22);
                        ZombieRomanHealerHealActionDefinition_registerClass_0xbdad04();
                    }
                    auto vcall_9_1 = ((auto(*)(...))(x28))(x23);
                    if (((vcall_9_1) & 1) != 0) goto loc_bd86d8;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
        }
        auto call_11_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_11_1);
        loc_bd86a8: // loop header
        return x0;
        loc_bd86d8:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_14_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_14_3);
        goto loc_bd86a8;
        // 0xbd8578..0xbd873c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xbd8804 (1936 bytes, 484 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bd8804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        int64_t local_8 = 0;
        Get_ZombieRomanHealerHealActionDefinition_0xbd8578(arg0, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x21 != 0) {
            ZombieRomanHealerHealActionDefinition* cast_vcall_7_1 = rt_dynamic_cast<ZombieRomanHealerHealActionDefinition>((void*)(x21));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x490));
            x22 = (int64_t)cast_vcall_7_1;
            if (((int32_t)(x8)) == 0) goto loc_bd8a04;
            loc_bd8904: // loop header
            if (((int32_t)x8) == 2) goto loc_bd8ae8;
            if (((int32_t)x8) != 1) goto loc_bd8f28;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            if ((((int32_t)x20) & 1) == 0) goto loc_bd8cec;
            if (x21 == 0) {
                auto call_12_1 = operator_new@plt(104);
                memset@plt(call_12_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_12_1;
                *(int64_t*)(call_12_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_14ceebc();
            auto v13_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v13_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v13_4 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * 624)) << 3));
            auto v13_5 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397) - (((uint64_t)(v13_3) >> 1) * 624)) << 3));
            auto v13_6 = ((v13_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v13_4)) & 1)))) & 0x9908b0df) ^ v13_5) ^ ((uint64_t)(v13_6) >> 1));
            *(int64_t*)((char*)(call_13_1) + 0x1380) = ((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * 624));
            x8 = (int64_t)(*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)));
            x9 = 0x9d2c5680;
            x10 = 0xefc60000;
            s0 = (float)(*(float*)((char*)(x22) + 0xb0));
            s1 = (float)(*(float*)((char*)(x22) + 0xb4));
            s8 = (float)(*(float*)((char*)(x21) + 0x24));
            goto loc_bd8dc0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x490));
        x22 = 0;
        if (((int32_t)(x8)) != 0) goto loc_bd8904;
        loc_bd8a04:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if ((((int32_t)x20) & 1) != 0) {
            if (x21 == 0) {
                auto call_17_1 = operator_new@plt(104);
                memset@plt(call_17_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_17_1;
                *(int64_t*)(call_17_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_17_1);
            }
            auto call_18_1 = sub_14ceebc();
            auto v18_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v18_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v18_4 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624)) << 3));
            auto v18_5 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397) - (((uint64_t)(v18_3) >> 1) * 624)) << 3));
            auto v18_6 = ((v18_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v18_4)) & 1)))) & 0x9908b0df) ^ v18_5) ^ ((uint64_t)(v18_6) >> 1));
            *(int64_t*)((char*)(call_18_1) + 0x1380) = ((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624));
            x8 = (int64_t)(*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)));
            x9 = 0x9d2c5680;
            x10 = 0xefc60000;
            s0 = (float)(*(float*)((char*)(x22) + 0x98));
            s1 = (float)(*(float*)((char*)(x22) + 0x9c));
            s8 = (float)(*(float*)((char*)(x21) + 0x24));
            goto loc_bd8ee0;
        }
        if (x21 == 0) {
            auto call_32_1 = operator_new@plt(104);
            memset@plt(call_32_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_32_1;
            *(int64_t*)(call_32_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_32_1);
        }
        auto call_33_1 = sub_14ceebc();
        auto v33_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_33_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v33_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_33_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v33_4 = *(int64_t*)((char*)(call_33_1) + (((*(int64_t*)((char*)(call_33_1) + 0x1380) + 1) - (((uint64_t)(v33_2) >> 1) * 624)) << 3));
        auto v33_5 = *(int64_t*)((char*)(call_33_1) + (((*(int64_t*)((char*)(call_33_1) + 0x1380) + 397) - (((uint64_t)(v33_3) >> 1) * 624)) << 3));
        auto v33_6 = ((v33_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_33_1) + (*(int64_t*)((char*)(call_33_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_33_1) + (*(int64_t*)((char*)(call_33_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v33_4)) & 1)))) & 0x9908b0df) ^ v33_5) ^ ((uint64_t)(v33_6) >> 1));
        *(int64_t*)((char*)(call_33_1) + 0x1380) = ((*(int64_t*)((char*)(call_33_1) + 0x1380) + 1) - (((uint64_t)(v33_2) >> 1) * 624));
        x8 = (int64_t)(*(int64_t*)((char*)(call_33_1) + (*(int64_t*)((char*)(call_33_1) + 0x1380) << 3)));
        x9 = 0x9d2c5680;
        x10 = 0xefc60000;
        s0 = (float)(*(float*)((char*)(x22) + 0xa0));
        s1 = (float)(*(float*)((char*)(x22) + 0xa4));
        s8 = (float)(*(float*)((char*)(x21) + 0x24));
        loc_bd8ee0:
        auto v34_1 = ((x9 & (((((uint64_t)(x8) >> 11) & 0xffffffff) ^ x8) << 7)) ^ ((((uint64_t)(x8) >> 11) & 0xffffffff) ^ x8));
        float fv34_2 = ((float)((uint64_t)((((x10 & (v34_1 << 15)) ^ v34_1) ^ ((uint64_t)(((x10 & (v34_1 << 15)) ^ v34_1)) >> 18)))));
        *(float*)((char*)(arg0) + 0x484) = (s8 + (s0 + ((s1 - s0) * ((fv34_2 * 2.3283064e-10f) + 0.0f))));
        loc_bd8f28:
        auto call_35_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_35_1);
        return x0;
        loc_bd8ae8:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if ((((int32_t)x20) & 1) != 0) {
            if (x21 == 0) {
                auto call_21_1 = operator_new@plt(104);
                memset@plt(call_21_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_21_1;
                *(int64_t*)(call_21_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_21_1);
            }
            auto call_22_1 = sub_14ceebc();
            auto v22_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_22_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v22_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_22_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v22_4 = *(int64_t*)((char*)(call_22_1) + (((*(int64_t*)((char*)(call_22_1) + 0x1380) + 1) - (((uint64_t)(v22_2) >> 1) * 624)) << 3));
            auto v22_5 = *(int64_t*)((char*)(call_22_1) + (((*(int64_t*)((char*)(call_22_1) + 0x1380) + 397) - (((uint64_t)(v22_3) >> 1) * 624)) << 3));
            auto v22_6 = ((v22_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_22_1) + (*(int64_t*)((char*)(call_22_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_22_1) + (*(int64_t*)((char*)(call_22_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v22_4)) & 1)))) & 0x9908b0df) ^ v22_5) ^ ((uint64_t)(v22_6) >> 1));
            *(int64_t*)((char*)(call_22_1) + 0x1380) = ((*(int64_t*)((char*)(call_22_1) + 0x1380) + 1) - (((uint64_t)(v22_2) >> 1) * 624));
            x8 = (int64_t)(*(int64_t*)((char*)(call_22_1) + (*(int64_t*)((char*)(call_22_1) + 0x1380) << 3)));
            x9 = 0x9d2c5680;
            x10 = 0xefc60000;
            s0 = (float)(*(float*)((char*)(x22) + 0xc8));
            s1 = (float)(*(float*)((char*)(x22) + 0xcc));
            s8 = (float)(*(float*)((char*)(x21) + 0x24));
            goto loc_bd8ca0;
        }
        if (x21 == 0) {
            auto call_24_1 = operator_new@plt(104);
            memset@plt(call_24_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_24_1;
            *(int64_t*)(call_24_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_24_1);
        }
        auto call_25_1 = sub_14ceebc();
        auto v25_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v25_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_25_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v25_4 = *(int64_t*)((char*)(call_25_1) + (((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1) - (((uint64_t)(v25_2) >> 1) * 624)) << 3));
        auto v25_5 = *(int64_t*)((char*)(call_25_1) + (((*(int64_t*)((char*)(call_25_1) + 0x1380) + 397) - (((uint64_t)(v25_3) >> 1) * 624)) << 3));
        auto v25_6 = ((v25_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v25_4)) & 1)))) & 0x9908b0df) ^ v25_5) ^ ((uint64_t)(v25_6) >> 1));
        *(int64_t*)((char*)(call_25_1) + 0x1380) = ((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1) - (((uint64_t)(v25_2) >> 1) * 624));
        x8 = (int64_t)(*(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)));
        x9 = 0x9d2c5680;
        x10 = 0xefc60000;
        s0 = (float)(*(float*)((char*)(x22) + 0xd0));
        s1 = (float)(*(float*)((char*)(x22) + 0xd4));
        s8 = (float)(*(float*)((char*)(x21) + 0x24));
        loc_bd8ca0:
        auto v26_1 = ((x9 & (((((uint64_t)(x8) >> 11) & 0xffffffff) ^ x8) << 7)) ^ ((((uint64_t)(x8) >> 11) & 0xffffffff) ^ x8));
        float fv26_2 = ((float)((uint64_t)((((x10 & (v26_1 << 15)) ^ v26_1) ^ ((uint64_t)(((x10 & (v26_1 << 15)) ^ v26_1)) >> 18)))));
        *(float*)((char*)(arg0) + 0x48c) = (s8 + (s0 + ((s1 - s0) * ((fv26_2 * 2.3283064e-10f) + 0.0f))));
        goto loc_bd8f28;
        loc_bd8cec:
        if (x21 == 0) {
            auto call_28_1 = operator_new@plt(104);
            memset@plt(call_28_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_28_1;
            *(int64_t*)(call_28_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_28_1);
        }
        auto call_29_1 = sub_14ceebc();
        auto v29_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_29_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v29_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_29_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v29_4 = *(int64_t*)((char*)(call_29_1) + (((*(int64_t*)((char*)(call_29_1) + 0x1380) + 1) - (((uint64_t)(v29_2) >> 1) * 624)) << 3));
        auto v29_5 = *(int64_t*)((char*)(call_29_1) + (((*(int64_t*)((char*)(call_29_1) + 0x1380) + 397) - (((uint64_t)(v29_3) >> 1) * 624)) << 3));
        auto v29_6 = ((v29_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_29_1) + (*(int64_t*)((char*)(call_29_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_29_1) + (*(int64_t*)((char*)(call_29_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v29_4)) & 1)))) & 0x9908b0df) ^ v29_5) ^ ((uint64_t)(v29_6) >> 1));
        *(int64_t*)((char*)(call_29_1) + 0x1380) = ((*(int64_t*)((char*)(call_29_1) + 0x1380) + 1) - (((uint64_t)(v29_2) >> 1) * 624));
        x8 = (int64_t)(*(int64_t*)((char*)(call_29_1) + (*(int64_t*)((char*)(call_29_1) + 0x1380) << 3)));
        x9 = 0x9d2c5680;
        x10 = 0xefc60000;
        s0 = (float)(*(float*)((char*)(x22) + 0xb8));
        s1 = (float)(*(float*)((char*)(x22) + 0xbc));
        s8 = (float)(*(float*)((char*)(x21) + 0x24));
        loc_bd8dc0:
        auto v30_1 = ((x9 & (((((uint64_t)(x8) >> 11) & 0xffffffff) ^ x8) << 7)) ^ ((((uint64_t)(x8) >> 11) & 0xffffffff) ^ x8));
        float fv30_2 = ((float)((uint64_t)((((x10 & (v30_1 << 15)) ^ v30_1) ^ ((uint64_t)(((x10 & (v30_1 << 15)) ^ v30_1)) >> 18)))));
        *(float*)((char*)(arg0) + 0x488) = (s8 + (s0 + ((s1 - s0) * ((fv30_2 * 2.3283064e-10f) + 0.0f))));
        goto loc_bd8f28;
        // 0xbd8804..0xbd8f94: 484 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0xbda06c (884 bytes, 221 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bda06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        sub_86ea20(&local_8, 2);
        Get_ZombieRomanHealerHealActionDefinition_0xbd8578(arg0, /* sret_x8= */ sp);
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x20 != 0) {
            x22 = (int64_t)rt_dynamic_cast<ZombieRomanHealerHealActionDefinition>((void*)(x20));
            goto loc_bda180;
        }
        x22 = 0;
        loc_bda180:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != x27) {
            x21 = 0;
            x22 = (int64_t)((x22 + 240));
            x23 = (int64_t)("roman_healer");
            x26 = 0;
            do {
                auto vcall_11_1 = arg0->vfunc_52(*(int64_t*)(x20));
                x24 = (int64_t)(*(int64_t*)(x20));
                if (((vcall_11_1) & 1) != 0) {
                    auto vcall_12_1 = x24->vfunc_48();
                    auto call_12_2 = sub_1363ee8(x22, vcall_12_1);
                    if (((call_12_2) & 1) != 0) {
                        auto call_13_1 = sub_bda3e0(arg0, x24);
                        if (((call_13_1) & 1) != 0) {
                            auto call_14_1 = sub_c3e44c(x24, 44);
                            if (((call_14_1) & 1) == 0) {
                                auto call_15_1 = sub_c3e44c(x24, 43);
                                if (((call_15_1) & 1) == 0) goto loc_bda230;
                            }
                            if (x26 != 0) {
                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x18), *(float*)((char*)(x26) + 0x18)); // 0xbda220
                                if (*(float*)((char*)(x24) + 0x18) >= *(float*)((char*)(x26) + 0x18)) goto loc_bda2f0;
                            }
                            loc_bda228: // loop header
                            x26 = (int64_t)(x24);
                        }
                    }
                }
                loc_bda31c:
                x20 = (int64_t)((x20 + 8));
            } while (x27 != x20);
            goto loc_bda338;
        }
        x21 = 0;
        x26 = 0;
        loc_bda338:
        x19 = (int64_t)(((x21 == 0) ? x26 : x21));
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        return x19;
        loc_bda230:
        if (x21 != 0) {
            auto vcall_20_1 = x24->vfunc_48();
            auto v20_2 = (((((int32_t)(*(uint8_t*)(vcall_20_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_20_1)) >> 1) : *(int64_t*)((char*)(vcall_20_1) + 0x8));
            x0 = (int64_t)(vcall_20_1);
            x8 = (int64_t)(*(uint8_t*)(vcall_20_1));
            if (v20_2 == 12) {
                auto call_21_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), x23, 12);
                if (((int32_t)(call_21_1)) == 0) {
                    auto vcall_22_1 = x21->vfunc_48();
                    auto v22_2 = (((((int32_t)(*(uint8_t*)(vcall_22_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_22_1)) >> 1) : *(int64_t*)((char*)(vcall_22_1) + 0x8));
                    x0 = (int64_t)(vcall_22_1);
                    x8 = (int64_t)(*(uint8_t*)(vcall_22_1));
                    if (v22_2 == 12) {
                        auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), x23, 12);
                        if (((int32_t)(call_23_1)) == 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x18), *(float*)((char*)(x21) + 0x18)); // 0xbda2cc
                            if (*(float*)((char*)(x24) + 0x18) >= *(float*)((char*)(x21) + 0x18)) goto loc_bda2d8;
                        }
                    }
                    x21 = (int64_t)(x24);
                }
            }
            loc_bda2d8:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x18), *(float*)((char*)(x21) + 0x18)); // 0xbda2e0
            if (*(float*)((char*)(x24) + 0x18) >= *(float*)((char*)(x21) + 0x18)) goto loc_bda308;
        }
        loc_bda2e8: // loop header
        x21 = (int64_t)(x24);
        goto loc_bda31c;
        loc_bda2f0:
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x178), *(float*)((char*)(x26) + 0x178)); // 0xbda2fc
            if (*(float*)((char*)(x24) + 0x178) < *(float*)((char*)(x26) + 0x178)) goto loc_bda228;
        }
        goto loc_bda31c;
        loc_bda308:
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x178), *(float*)((char*)(x21) + 0x178)); // 0xbda314
            if (*(float*)((char*)(x24) + 0x178) < *(float*)((char*)(x21) + 0x178)) goto loc_bda2e8;
        }
        goto loc_bda31c;
        // 0xbda06c..0xbda3e0: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // helper @ 0xbda3e0 (204 bytes, 51 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bda3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x490));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x490))) != 0) {
            if (((int32_t)x8) == 2) goto loc_bda464;
            if (((int32_t)x8) != 1) goto loc_bda47c;
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x24));
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                if ((((int32_t)x8) & 1) != 0) goto loc_bda424;
            }
            x0 = 0;
            if ((((int32_t)x9) & 1) == 0) {
                loc_bda480:
                return x0;
            }
            if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_bda480;
            loc_bda424:
            loc_bda428: // loop header
            return sub_c3e44c(arg1);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_bda47c;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) goto loc_bda47c;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x178), *(float*)((char*)(arg1) + 0x17c)); // 0xbda458
        x0 = (int64_t)((*(float*)((char*)(arg1) + 0x178) < *(float*)((char*)(arg1) + 0x17c)));
        goto loc_bda480;
        loc_bda464:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_bda47c;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_bda47c:
                x0 = 0;
                goto loc_bda480;
            }
        }
        auto call_20_1 = sub_c3e44c(arg1, 45);
        if (((call_20_1) & 1) != 0) {
            x0 = 1;
            goto loc_bda480;
        }
        goto loc_bda428;
        // 0xbda3e0..0xbda4ac: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0xbda694 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanHealerHealActionHandler_getRtClass_0xbda694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257eb90) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombieRomanHealerHealActionHandler", call_1_2, &ZombieRomanHealerHealActionHandler_construct_0xbda764);
            ZombieRomanHealerHealActionHandler_registerClass_0xbda800();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb90));
        }
        return x0;
        // 0xbda694..0xbda6fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbda764 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieRomanHealerHealActionHandler_construct_0xbda764(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieRomanHealerHealActionHandler;
        return call_0_1;
        // 0xbda764..0xbda800: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xbda800 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanHealerHealActionHandler_registerClass_0xbda800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29285;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieRomanHealerHealActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieRomanHealerHealActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieRomanHealerHealActionHandler_buildSymbols_0xbda8e8, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbda800..0xbda8e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbda8e8 (780 bytes, 195 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanHealerHealActionHandler_buildSymbols_0xbda8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257eb90));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb90) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombieRomanHealerHealActionHandler", call_1_2, &ZombieRomanHealerHealActionHandler_construct_0xbda764);
            ZombieRomanHealerHealActionHandler_registerClass_0xbda800();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb90));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb90));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb90) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombieRomanHealerHealActionHandler", call_3_2, &ZombieRomanHealerHealActionHandler_construct_0xbda764);
            ZombieRomanHealerHealActionHandler_registerClass_0xbda800();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb90));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581690), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bdaa3c: // loop header
            sso_20 = "onAnimationDone";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_8);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            auto vcall_7_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x2581660, call_7_3, 0);
            x0 = (int64_t)(vcall_7_4);
            return x0;
        }
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x2581690);
        if (((int32_t)(call_13_1)) == 0) goto loc_bdaa3c;
        *(int32_t*)((char*)(g_data_0x2581660) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581660) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581660) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbdc3b4);
        *(int64_t*)(g_data_0x2581660) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2581660) + 0x28) = g_data_0xc1697c;
        __cxa_guard_release@plt(g_data_0x2581690);
        goto loc_bdaa3c;
        // 0xbda8e8..0xbdabf4: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xbdbbc8 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bdbbc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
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
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bdbd7c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bdbcac;
                goto loc_bdbcbc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bdbcac:
            memcpy@plt(x23, x22, x21);
            loc_bdbcbc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            *(int32_t*)((char*)(arg0) + 0x24c) = 6;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_bdbd7c:
        throw_length_error_0x5ac64c();
        // 0xbdbbc8..0xbdbdcc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xbdbdd4 (248 bytes, 62 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bdbdd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieRomanHealer>((void*)(x20));
        }
        auto call_4_1 = sub_bda06c(x20);
        auto vcall_4_2 = x20->vfunc_52(call_4_1);
        x0 = (int64_t)(vcall_4_2);
        x21 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            auto call_5_1 = sub_bdbecc(arg0);
            sub_10b0608(x20, (call_5_1 + 88), 0.0f);
            return sub_bdbfa8(arg0, x21);
        }
        ((ZombieRomanHealer*)(x20))->m_currentHealingStatus = 3;
        return x0;
        // 0xbdbdd4..0xbdbecc: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xbdbecc (220 bytes, 55 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bdbecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xbdbecc..0xbdbfa8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xbdbfa8 (1036 bytes, 259 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bdbfa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_8 = 0, local_9 = 0, local_d = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if (x0 != 0) {
            ZombieRomanHealer* cast_vcall_3_1 = rt_dynamic_cast<ZombieRomanHealer>((void*)(x19));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            x19 = (int64_t)cast_vcall_3_1;
        }
        if (arg1 != 0) {
            auto vcall_5_1 = x19->vfunc_52(arg1);
            x0 = (int64_t)(vcall_5_1);
            if (((x0) & 1) != 0) {
                auto call_6_1 = sub_bdbecc(arg0);
                d1 = (double)(simd_scvtf_2s(*(double*)((char*)(call_6_1) + 0x88))); // 0xbdc07c
                double fv6_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x1c) + simd_lane_f32(d1, 1)));
                *(float*)(&local_38) = (*(float*)((char*)(arg1) + 0x18) + simd_lane_f32(d1, 0));
                *(float*)(&local_3c) = (*(float*)((char*)(arg1) + 0x1c) + simd_lane_f32(d1, 1));
                auto call_6_3 = sub_ce4d8c(fv6_2, d1);
                auto call_6_4 = Effect_PopAnim_getRtClass_0x1230edc();
                auto call_6_5 = sub_aa1efc(call_6_3, call_6_4);
                sub_105cef0((call_6_1 + 112), /* sret_x8= */ &local_8);
                x22 = (int64_t)(call_6_5);
                x23 = (int64_t)(call_6_7);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_123251c(x22, x23, 0);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto vcall_10_4 = arg1->vfunc_44();
                sub_ac46dc(x22, &local_38, (((int32_t)(vcall_10_4)) + 2));
                sub_12325f8(x22, 1);
                sub_ac5370(x22, 1);
                local_20 = 0;
                local_28 = 0;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                local_8 = 10;
                local_9 = 0x72617473;
                local_d = 116;
                sub_1230928(&local_20, &local_8, 0);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                local_8 = 8;
                local_9 = 0x656c6469;
                local_d = 0;
                sub_1230b0c(&local_20, &local_8, 3, 0.75f);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                local_8 = 6;
                local_9 = 0x646e65;
                sub_1230928(&local_20, &local_8, 0);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                sub_1232950(x22, &local_20);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x490));
                if (((int32_t)(x8)) != 2) {
                    if (((int32_t)x8) != 1) goto loc_bdc270;
                    sub_c420d0(arg1, 23);
                    goto loc_bdc27c;
                }
                sub_c420d0(arg1, 45);
                sub_c420d0(arg1, 47);
                loc_bdc27c:
                auto call_21_1 = sub_bd8804(x19, 1);
                x0 = (int64_t)(call_21_1);
                if (arg1 != 0) {
                    x8 = (int64_t)(local_28);
                    if (x8 != arg1) {
                        x21 = (int64_t)(x8);
                        do {
                            x21 = (int64_t)((x21 - 0x20));
                            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                            }
                            x8 = (int64_t)(x21);
                        } while (arg1 != x8);
                        x0 = (int64_t)(local_20);
                        goto loc_bdc2c8;
                    }
                    x0 = (int64_t)(arg1);
                    loc_bdc2c8:
                    auto call_29_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_29_1);
                }
            }
        }
        *(int32_t*)((char*)(x19) + 0x490) = 3;
        return x0;
        loc_bdc270:
        sub_c475f0(arg1, *(float*)((char*)(x21) + 0x118));
        goto loc_bdc27c;
        // 0xbdbfa8..0xbdc3b4: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 51 basic blocks (3 unwind)
    }

    // helper @ 0xbdc3b4 (776 bytes, 194 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bdc3b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        if (x9 != 5) {
            if (x9 != 10) {
                if (x9 != 8) goto loc_bdc5dc;
                if (*(int64_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1))) != 0x70755f7265776f70) goto loc_bdc5dc;
                sub_1485d4c(arg0);
                ZombieAnimRig* props_4_2 = Zombie_GetAnimRig_0x6de754();
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg0 + 8));
                sub_14d90fc(&local_30, &local_28);
                std::string sso_10 = "onAnimationDone";
                sub_6fdddc(&local_90, &local_30, &sso_10);
                sub_bdc6bc(props_4_2, &local_90);
                if (((local_98) & 1) != 0) {
                    operator_delete@plt(local_a8);
                }
                RtWeakPtr_Reset_0x14d9154(&local_90);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                auto call_8_3 = sub_bdbdd4(arg0);
                x0 = (int64_t)(call_8_3);
                goto loc_bdc5dc;
            }
            auto call_9_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "power_down", 10);
            x0 = (int64_t)(call_9_1);
            if (((int32_t)(x0)) != 0) goto loc_bdc5dc;
            auto call_10_1 = sub_1485fec(arg0);
            x0 = (int64_t)(call_10_1);
            goto loc_bdc5dc;
        }
        auto call_11_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "power", 5);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(x0)) == 0) {
            sub_1485d4c(arg0);
            ZombieAnimRig* props_12_2 = Zombie_GetAnimRig_0x6de754();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
            sub_14d90fc(&local_8, sp);
            sso_10 = "onAnimationDone";
            sub_6fdddc(&local_38, &local_8, &sso_10);
            sub_bdc8a8(props_12_2, &local_38);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_16_2 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_16_2);
        }
        loc_bdc5dc:
        return x0;
        // 0xbdc3b4..0xbdc6bc: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xbdc6bc (492 bytes, 123 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bdc6bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bdc858;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bdc79c;
                goto loc_bdc7ac;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bdc79c:
            memcpy@plt(x23, x22, x21);
            loc_bdc7ac:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_bdc858:
        throw_length_error_0x5ac64c();
        // 0xbdc6bc..0xbdc8a8: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xbdc8a8 (500 bytes, 125 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bdc8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "power_down";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bdca4c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bdc990;
                goto loc_bdc9a0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bdc990:
            memcpy@plt(x23, x22, x21);
            loc_bdc9a0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_bdca4c:
        throw_length_error_0x5ac64c();
        // 0xbdc8a8..0xbdca9c: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xc1697c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1697c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc1697c..0xc16998: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc475f0 (428 bytes, 107 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c475f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x17c), (*(float*)((char*)(arg0) + 0x178) + (*(float*)((char*)(arg0) + 0x17c) * farg0))); // 0xc47630
        s0 = (float)(((*(float*)((char*)(arg0) + 0x17c) < (*(float*)((char*)(arg0) + 0x178) + (*(float*)((char*)(arg0) + 0x17c) * farg0))) ? *(float*)((char*)(arg0) + 0x17c) : (*(float*)((char*)(arg0) + 0x178) + (*(float*)((char*)(arg0) + 0x17c) * farg0)))); // 0xc47634
        *(float*)((char*)(arg0) + 0x178) = s0;
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 16), 0, 108, s0, *(float*)((char*)(arg0) + 0x17c), *(float*)((char*)(arg0) + 0x178), /* sret_x8= */ &local_8);
        arg0->vfunc_184(&local_8);
        if (arg0 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c476a0;
            }
            x0 = (int64_t)(arg0);
            loc_c476a0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xc475f0..0xc4779c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x1363ee8 (232 bytes, 58 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1363ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_1363fa4:
                            auto v12_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x23 == x22))) : ((int32_t)((x23 != x22))));
                            return v12_1;
                        }
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1363f98;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1363fa4;
                    }
                    if (x20 == 0) goto loc_1363fa4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1363fa4;
                }
                loc_1363f98:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        goto loc_1363fa4;
        // 0x1363ee8..0x1363fd0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x240eff8) ---
    //   [0] 0xbda6fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbda8e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0xc0f718  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0xbdba74  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xbdbdcc  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xbdbdd0  own implementation (rendered above); introduced by ZombieActionHandler
};
