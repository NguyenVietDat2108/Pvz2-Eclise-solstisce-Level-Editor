// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: KnockbackSubsystem | VTable: 0x24537b8 (16 virtual slots) | type_info 0x2453840 | sizeof: 0x40 (64 bytes)
// C++ name: KnockbackSubsystem
// Inheritance (RTTI primary bases): KnockbackSubsystem -> GarlicSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class KnockbackSubsystem : public GarlicSubsystem {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_garlicAffectedZombies; // +0x10 (GarlicSubsystem :: std::vector<GarlicAffectedZombieRecord>, default=[])
    int64_t KnockbackDetails; // +0x34 (KnockbackSubsystem :: KnockbackInfo, default={"KnockbackDistance":0,"KnockbackHeight":0})
    float f32_38; // +0x38

    // vtable[0] @ 0xe604f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return KnockbackSubsystem_getRtClass_0xe60444(this);
        // 0xe604f4..0xe604f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe60614 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe60614..0xe6061c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1015648 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GarlicSubsystem;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        sub_e3cc04((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1015648..0x1015694: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xe607d0 (700 bytes, 175 instructions)
    // floats: [64,0,0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_38);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        s8 = (float)(this->KnockbackDetails);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x22 = (int64_t)(call_2_1);
                goto loc_e60858;
            }
        }
        x22 = 0;
        loc_e60858:
        *(__int128*)(&local_0) = ((s8 * 64.0f) + 0.0f);
        *(__int128*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)x21) * 76))))));
        RtWeakPtr_Reset_0x14d9154(&local_38, ((float)((int32_t)(((int32_t)((((int32_t)x21) * 76)))))), 0.0f);
        double fv4_2 = simd_pack_f32x2((*(float*)(&local_0) + *(float*)((char*)(x22) + 0x18)), (*(float*)(&local_10) + *(float*)((char*)(x22) + 0x1c)));
        *(__int128*)(&local_10) = fv4_2;
        *(float*)(&local_28) = (*(float*)(&local_0) + *(float*)((char*)(x22) + 0x18));
        *(float*)(&local_2c) = (*(float*)(&local_10) + *(float*)((char*)(x22) + 0x1c));
        *(float*)(&local_30) = (*(float*)((char*)(x22) + 0x20) + 0.0f);
        auto call_4_3 = sub_ce4d8c((*(float*)((char*)(x22) + 0x20) + 0.0f), *(float*)((char*)(x22) + 0x20), 0.0f);
        auto v4_4 = (((int32_t)(*(int32_t*)((char*)(call_4_3) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(call_4_3) + 0x440))));
        nzcv = arm64_fcmp_nzcv(*(__int128*)(&local_10), ((float)((int32_t)(((int32_t)(v4_4)))))); // 0xe608c8
        s0 = (float)(((float)((int32_t)(((int32_t)(v4_4))))));
        if (*(__int128*)(&local_10) > s0) {
            *(float*)(&local_28) = s0;
        }
        s9 = (float)(this->f32_38);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_10_2 = sub_ce4d8c();
        auto call_10_3 = ZombieTosserSubSystem_getRtClass_0x69e624();
        auto call_10_4 = sub_aab864(call_10_2, call_10_3);
        auto call_10_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_5, arg1, /* sret_x8= */ &local_38);
        auto call_10_7 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        int64_t prev_x20_10 = x20;
        x20 = (int64_t)(call_10_4);
        x21 = (int64_t)(call_10_5);
        s8 = (float)(*(float*)((char*)(arg1) + 0x18));
        s10 = (float)(*(float*)((char*)(prev_x20_10) + 0x20));
        if (((call_10_7) & 1) == 0) {
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 != 0) {
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x19 = (int64_t)(call_12_1);
                goto loc_e6099c;
            }
        }
        x19 = 0;
        loc_e6099c:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_14d90e4(&local_40, 0);
        local_48 = 0;
        local_58 = 0;
        sub_69f640(x20, x19, &local_28, &local_40, 1, 0, (s9 + s10), d8);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xe607d0..0xe60a8c: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe3c920 (460 bytes, 115 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3c920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_GarlicSubsystem;
        *(int64_t*)((arg0 + 0x10)) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        x21 = (int64_t)((arg0 + 40));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "G");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_e3caec(x22, 18, sp, /* sret_x8= */ &local_10);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_10 = sub_14d8788();
        auto call_2_11 = sub_14d89ec(call_2_10, local_0);
        x0 = (int64_t)(call_2_11);
        return x0;
        // 0xe3c920..0xe3caec: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0xe3caec (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3caec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xe3caec..0xe3cc04: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xe3cc04 (160 bytes, 40 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3cc04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_e3cc8c;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                }
                x20 = (int64_t)((x22 - 128));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x48));
                }
                RtWeakPtr_Reset_0x14d9154(x20);
                x22 = (int64_t)(x20);
            } while (x21 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_e3cc90;
        }
        return x0;
        loc_e3cc8c:
        x0 = (int64_t)(x21);
        loc_e3cc90:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xe3cc04..0xe3cca4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xe60444 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto KnockbackSubsystem_getRtClass_0xe60444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586690));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586690) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2586418));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x418) = call_2_1;
                auto call_2_2 = GameSubSystem_getRtClass_0xd84eec();
                call_2_1->vfunc_8("GarlicSubsystem", call_2_2, &GarlicSubsystem_construct_0xe3c1d4);
                GarlicSubsystem_registerClass_0xe3c214();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x418));
            }
            ((auto(*)(...))(x22))(x19, "KnockbackSubsystem", x2, &KnockbackSubsystem_construct_0xe604f8);
            KnockbackSubsystem_registerClass_0xe6054c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586690));
        }
        return x0;
        // 0xe60444..0xe604f4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xe604f8 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto KnockbackSubsystem_construct_0xe604f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_e3c920();
        *(int64_t*)(call_0_1) = &vtable_KnockbackSubsystem;
        *(int32_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0xe604f8..0xe6054c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe6054c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto KnockbackSubsystem_registerClass_0xe6054c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "KnockbackSubsystem";
                auto vcall_2_1 = x0->vfunc_5(sp, &KnockbackSubsystem_buildSymbols_0xe6061c, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe6054c..0xe60614: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe6061c (436 bytes, 109 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto KnockbackSubsystem_buildSymbols_0xe6061c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        auto call_0_1 = KnockbackSubsystem_getRtClass_0xe60444(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = KnockbackSubsystem_getRtClass_0xe60444();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "GarlicSubsystem";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 32;
        local_8 = 0;
        local_8 = 26;
        sso_20 = "KnockbackDetails";
        std::string sso_8 = "KnockbackInfo";
        auto call_2_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &sso_20, 52, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        return x0;
        // 0xe6061c..0xe607d0: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24537b8) ---
    //   [0] 0xe604f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe60614  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1015604  inherited, implemented by GarlicSubsystem; introduced by Sexy::RtObject
    //   [3] 0x1015648  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xe3ce18  inherited, implemented by GarlicSubsystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0xe607d0  own implementation (rendered above); introduced by GarlicSubsystem
};
