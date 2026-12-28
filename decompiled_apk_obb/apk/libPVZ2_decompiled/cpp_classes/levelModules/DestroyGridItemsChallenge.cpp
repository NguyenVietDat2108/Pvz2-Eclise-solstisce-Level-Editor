// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DestroyGridItemsChallenge | VTable: 0x23b2ea0 (32 virtual slots) | type_info 0x23b2fa0 | sizeof: 0x30 (48 bytes)
// C++ name: DestroyGridItemsChallenge
// Inheritance (RTTI primary bases): DestroyGridItemsChallenge -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class DestroyGridItemsChallenge : public Challenge {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_failTime; // +0x18 (Challenge :: float, default=3.4028235e+38)
    int32_t m_state; // +0x1c (Challenge :: long, default=1)
    int32_t m_numGridItemsDestroyed; // +0x20 (DestroyGridItemsChallenge :: long, default=0)
    uint64_t m_gridItemCounterWidget; // +0x28 (DestroyGridItemsChallenge :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x91dbc4 (104 bytes, 26 instructions)
    // strings: ["DestroyGridItemsChallenge"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574030));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574030) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("DestroyGridItemsChallenge", call_1_2, &DestroyGridItemsChallenge_construct_0x91dc2c);
            DestroyGridItemsChallenge_registerClass_0x91dc6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574030));
        }
        return x0;
        // 0x91dbc4..0x91dc2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x91ddec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x91ddec..0x91ddf4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x91e83c (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DestroyGridItemsChallenge;
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x91e83c..0x91e888: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x91e888 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DestroyGridItemsChallenge;
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x91e888..0x91e8dc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x91e134 (472 bytes, 118 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_8 = 0;
        Challenge_vfunc_7_0x7892bc(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x91e30c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xe8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_8);
        }
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x91e524);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6ec, &local_38);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x91e524);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe710, &local_38);
        local_58 = 1;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x91e558);
        auto call_3_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x8051e8, &local_38);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x91e134..0x91e30c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6ec (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6ec..0x5fe6f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe710 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe710..0x5fe714: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x78937c (304 bytes, 76 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78937c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_2);
        if (x20 != 0) {
            auto vcall_7_1 = arg0->vfunc_31();
            x0 = (int64_t)(vcall_7_1);
            if (x0 != 0) {
                arg0->vfunc_31();
                auto call_8_2 = sub_811750();
                x0 = (int64_t)(call_8_2);
            }
        }
        goto loc_789458;
        // 0x78937c..0x7894ac: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x8051e8 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8051e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8051e8..0x8051ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x811750 (120 bytes, 30 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_811750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1d8), 3.4028235e+38f); // 0x811770
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x1d8) == 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x1d8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        return x0;
        // 0x811750..0x8117c8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x91db5c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto DestroyGridItemsChallenge_getRtClass_0x91db5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574030));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574030) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("DestroyGridItemsChallenge", call_1_2, &DestroyGridItemsChallenge_construct_0x91dc2c);
            DestroyGridItemsChallenge_registerClass_0x91dc6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574030));
        }
        return x0;
        // 0x91db5c..0x91dbc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91dc2c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto DestroyGridItemsChallenge_construct_0x91dc2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_91dd4c();
        return call_0_1;
        // 0x91dc2c..0x91dc6c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x91dc6c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto DestroyGridItemsChallenge_registerClass_0x91dc6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("DestroyGridItemsChallenge") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("DestroyGridItemsChallenge");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DestroyGridItemsChallenge_buildSymbols_0x91ddf4, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x91dc6c..0x91dd4c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x91dd4c (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91dd4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x18) = 0x17f7fffff;
        *(int64_t*)(arg0) = &vtable_DestroyGridItemsChallenge;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        return call_0_3;
        // 0x91dd4c..0x91ddec: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x91ddf4 (832 bytes, 208 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto DestroyGridItemsChallenge_buildSymbols_0x91ddf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574030));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x30) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("DestroyGridItemsChallenge", call_1_2, &DestroyGridItemsChallenge_construct_0x91dc2c);
            DestroyGridItemsChallenge_registerClass_0x91dc6c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x30) = call_3_1;
            auto call_3_2 = Challenge_getRtClass_0x788e2c();
            call_3_1->vfunc_8("DestroyGridItemsChallenge", call_3_2, &DestroyGridItemsChallenge_construct_0x91dc2c);
            DestroyGridItemsChallenge_registerClass_0x91dc6c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "Challenge";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_6_2);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("m_numGridItemsDestroyed") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("m_numGridItemsDestroyed");
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_50, 32, vcall_6_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_8_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("m_gridItemCounterWidget") + 0xf);
        *(__int128*)(call_8_1) = *(__int128*)("m_gridItemCounterWidget");
        local_40 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
        std::string sso_18 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_18, /* sret_x8= */ &local_50);
        auto call_8_3 = sub_161b22c(arg0, &local_50);
        auto vcall_8_4 = arg0->vfunc_10(3, call_8_3, 0);
        x21 = (int64_t)(vcall_8_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto vcall_10_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_30, 40, x21);
        x0 = (int64_t)(vcall_10_1);
        if (((local_30) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x91ddf4..0x91e134: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x91e30c (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91e30c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_10 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_8, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_0_7 + 8));
        sub_14d90fc(&local_20, &local_18);
        sub_14d91c8((arg0 + 40), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_0_14 = sub_14d8788();
        sub_14d89ec(call_0_14, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        auto call_4_2 = sub_5f5ebc(arg0);
        *(int32_t*)((char*)(x20) + 0x1e4) = 0;
        *(int32_t*)((char*)(x20) + 0x1e0) = ((int32_t)(*(int32_t*)((char*)(call_4_2) + 0x7c)));
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2574000, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c((x20 + 432), sp);
        auto call_4_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_8);
        return x0;
        // 0x91e30c..0x91e524: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (5 unwind)
    }

    // helper @ 0x91e524 (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91e524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 1) {
            sub_7894ac(arg0);
        }
        return sub_78937c(arg0);
        // 0x91e524..0x91e558: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91e558 (740 bytes, 185 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91e558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            auto call_1_1 = sub_5f5ebc(arg0);
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(call_1_1) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_1_1) + 0x80)) >> 1) : *(int64_t*)((char*)(call_1_1) + 0x88));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(call_1_1) + 0x80))) & 1) == 0) ? (call_1_1 + 129) : *(int64_t*)((char*)(call_1_1) + 0x90));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)(v1_2);
            x22 = (int64_t)(v1_3);
            x26 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (x21 != 0) {
                x8 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x8)));
                if (x8 < x21) goto loc_91e6f8;
                x0 = (int64_t)(x26);
                x23 = (int64_t)(*(uint8_t*)(x22));
                x27 = (int64_t)((x26 + x8));
                loc_91e5f8: // loop header
                if (((x8 - x21) + 1) == 0) goto loc_91e6f8;
                auto call_5_1 = memchr@plt(x0, ((int32_t)x23));
                x24 = (int64_t)(call_5_1);
                if (x24 == 0) goto loc_91e6f8;
                auto call_6_1 = memcmp@plt(x24, x22, x21);
                if (((int32_t)(call_6_1)) != 0) {
                    x0 = (int64_t)((x24 + 1));
                    x8 = (int64_t)((x27 - (x24 + 1)));
                    if ((x27 - x0) >= x21) goto loc_91e5f8;
                    goto loc_91e6f8;
                }
                if (x24 == x27) goto loc_91e6f8;
                if ((x24 - x26) == -1) goto loc_91e6f8;
            }
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 1)));
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 1))) >= ((int32_t)(*(int32_t*)((char*)(x20) + 0x7c)))) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_13_1 = operator_new@plt(72);
                    memset@plt(call_13_1, 0, 72);
                    *(int64_t*)(call_13_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_13_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_13_1;
                    *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
                    auto call_13_3 = operator_new@plt(16);
                    *(int32_t*)(call_13_3) = 0;
                    *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
                    *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                sub_a38d18(x8, "Play_UI_Game_Objective_Success_Flower", 0);
                sub_789668(arg0);
            }
            loc_91e6f8:
            x22 = (int64_t)(call_15_1);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
            auto v19_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x7c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x7c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))))))) >> 31)));
            *(int32_t*)((char*)(x22) + 0x1e0) = ((int32_t)(v19_2));
            x0 = (int64_t)(call_19_1);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 2) {
                x19 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_24_2 = sub_81155c(x19, 2);
                x0 = (int64_t)(call_24_2);
            }
        }
        return x0;
        // 0x91e558..0x91e83c: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x91eaec (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91eaec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x91eaec..0x91eb08: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91eb08 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91eb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x91eb08..0x91eb24: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23b2ea0) ---
    //   [0] 0x91dbc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x91ddec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x91e83c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x91e888  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x91e134  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x60a124  inherited, implemented by Challenge; introduced by Challenge
    //   [20] 0x60a12c  inherited, implemented by Challenge; introduced by Challenge
    //   [21] 0x60a134  inherited, implemented by Challenge; introduced by Challenge
    //   [22] 0x60a13c  inherited, implemented by Challenge; introduced by Challenge
    //   [23] 0x60a148  inherited, implemented by Challenge; introduced by Challenge
    //   [24] 0x60a174  inherited, implemented by Challenge; introduced by Challenge
    //   [25] 0x60a1a0  inherited, implemented by Challenge; introduced by Challenge
    //   [26] 0x60a1a8  inherited, implemented by Challenge; introduced by Challenge
    //   [27] 0x60a200  inherited, implemented by Challenge; introduced by Challenge
    //   [28] 0x789350  inherited, implemented by Challenge; introduced by Challenge
    //   [29] 0x60a208  inherited, implemented by Challenge; introduced by Challenge
    //   [30] 0x60a20c  inherited, implemented by Challenge; introduced by Challenge
    //   [31] 0x78968c  inherited, implemented by Challenge; introduced by Challenge
};
