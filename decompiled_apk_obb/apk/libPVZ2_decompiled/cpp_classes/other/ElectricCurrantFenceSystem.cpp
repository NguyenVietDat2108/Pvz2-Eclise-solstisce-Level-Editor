// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ElectricCurrantFenceSystem | VTable: 0x243b670 (15 virtual slots) | type_info 0x24533a0 | sizeof: 0x30 (48 bytes)
// C++ name: ElectricCurrantFenceSystem
// Inheritance (RTTI primary bases): ElectricCurrantFenceSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ElectricCurrantFenceSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_fences; // +0x18 (ElectricCurrantFenceSystem :: std::vector<RtWeakPtr<ElectricCurrantFence>>, default=[])
    int64_t m_fences_end; // +0x20 (ElectricCurrantFenceSystem::m_fences.__end_ :: int64_t)

    // vtable[0] @ 0xe590a0 (104 bytes, 26 instructions)
    // strings: ["ElectricCurrantFenceSystem"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586678));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586678) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ElectricCurrantFenceSystem", call_1_2, &ElectricCurrantFenceSystem_construct_0xe59108);
            ElectricCurrantLocation_registerClass_0xe59148();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586678));
        }
        return x0;
        // 0xe590a0..0xe59108: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe592a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe592a8..0xe592b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe59a64 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ElectricCurrantFenceSystem;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        sub_e59b10(this);
        x21 = (int64_t)(this->m_fences);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_fences_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_fences);
                goto loc_e59ad8;
            }
            x0 = (int64_t)(x21);
            loc_e59ad8:
            this->m_fences_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xe59a64..0xe59b10: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xe59d04 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ElectricCurrantFenceSystem_vfunc_2_0xe59a64(this);
        return operator_delete@plt(this);
        // 0xe59d04..0xe59d28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d5, classCallers=14)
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

    // helper @ 0x96f278 (216 bytes, 54 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96f278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        *(int64_t*)((arg0 + 0x80)) = *(int64_t*)(arg1);
        *(uint8_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x7d) = ((int32_t)((((int32_t)(arg2)) & 1)));
        sub_96f350(arg0, /* sret_x8= */ &local_18);
        sub_14d91c8((arg0 + 136), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)((arg0 + 0x80));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7d))) != 0) {
            sub_96f620(arg0);
        }
        sub_9b1544(arg0, /* sret_x8= */ &local_18);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x96f308
        *(double*)(&local_8) = d0;
        auto call_2_2 = sub_628058(arg0, &local_8, d0, simd_splat_imm(1));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x96f278..0x96f350: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x96f350 (720 bytes, 180 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96f350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        sub_9b1544((arg0 + 128), /* sret_x8= */ &local_30);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x96f398
        *(double*)(&local_20) = d0;
        auto call_0_2 = sub_ce4d8c(d0, simd_splat_imm(1));
        auto call_0_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_4 = sub_aa1efc(call_0_2, call_0_3);
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x7d));
        x21 = (int64_t)(call_0_4);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) != 0) {
            auto v1_1 = ((((int32_t)x8) != 0) ? "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_PF_VERTICAL" : "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_VERTICAL");
            sub_5afa28(sp, v1_1, ((((int32_t)x8) != 0) ? 56 : 53));
        } else {
            auto v2_1 = ((((int32_t)x8) != 0) ? "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_PF_HORIZONTAL" : "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_HORIZONTAL");
            sub_5afa28(sp, v2_1, ((((int32_t)x8) != 0) ? 58 : 55));
        }
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "animation";
        sub_12328b8(x21, sp, 2, 3.4028235e+38f);
        sub_ac46dc(x21, &local_20, -1);
        sub_12325f8(x21, 1);
        auto call_11_3 = sub_abb938(400600, *(int32_t*)((char*)(arg0) + 0x84), 0);
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_11_3));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_11_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_8);
        return x0;
        // 0x96f350..0x96f620: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x96f620 (296 bytes, 74 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96f620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7d))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x7d) = 1;
            auto call_1_1 = sub_5d8abc((arg0 + 136));
            x20 = (int64_t)((arg0 + 136));
            if (((call_1_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x21);
            }
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_96f350(arg0, /* sret_x8= */ sp);
            sub_14d91c8(x20, sp);
            auto call_7_6 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_6);
        }
        return x0;
        // 0x96f620..0x96f748: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x96ff40 (168 bytes, 42 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96ff40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(uint8_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(arg2)) & 1)));
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)(arg1);
        sub_96ffe8(arg0, arg3, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 136), sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) != 0) {
            auto call_1_1 = sub_9702b8(arg0, arg3);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x96ff40..0x96ffe8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x96ffe8 (720 bytes, 180 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96ffe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        auto v0_4 = ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) == 0) ? "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_CENTER" : "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_PF_CENTER");
        auto call_0_5 = operator_new@plt(64);
        local_0 = 65;
        memcpy@plt(call_0_5, v0_4, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) == 0) ? 51 : 54));
        *(uint8_t*)((char*)(call_0_5) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) == 0) ? 51 : 54)) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x23 = (int64_t)(call_0_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x20, 1);
        auto call_6_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 0.0f);
        auto call_6_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), -18.0f);
        *(float*)(&local_0) = call_6_2;
        *(float*)(&local_4) = call_6_3;
        sub_ac47bc(x20, arg1, sp, 1);
        auto call_6_5 = sub_abb938(400500, *(int32_t*)((char*)(arg0) + 0x84), 0);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_6_5));
        std::string sso_0 = "animation";
        sub_12328b8(x20, sp, 0, 3.4028235e+38f);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_8_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_5);
        return x0;
        // 0x96ffe8..0x9702b8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x9702b8 (312 bytes, 78 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9702b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7c))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x7c) = 1;
            auto call_1_1 = sub_5d8abc((arg0 + 136));
            x20 = (int64_t)((arg0 + 136));
            if (((call_1_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x22);
            }
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_96ffe8(arg0, arg1, /* sret_x8= */ sp);
            sub_14d91c8(x20, sp);
            auto call_7_6 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_6);
        }
        return x0;
        // 0x9702b8..0x9703f0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xd3c9a0 (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3c9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd3c9a0..0xd3c9a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe58af8 (396 bytes, 99 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e58af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        loc_e58b2c:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            x21 = (int64_t)((x20 + 8));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x24) {
                do {
                    sub_14d91c8(x20, (x20 + 8));
                    int64_t prev_x20_4 = x20;
                    x20 = (int64_t)((x20 + 8));
                    x22 = (int64_t)((prev_x20_4 + 8));
                } while (x22 != x24);
                x20 = (int64_t)(x22);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x21 == x20) goto loc_e58ba0;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
            loc_e58ba0:
            *(int64_t*)((char*)(arg0) + 0x28) = x20;
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_8aeb28(x20);
            goto loc_e58b24;
        }
        if (x21 != x20) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x0 = (int64_t)(call_13_1);
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        loc_e58b24: // loop header
        auto call_1_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_1_1);
        goto loc_e58b2c;
        // 0xe58af8..0xe58c84: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xe58ca8 (552 bytes, 138 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e58ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)(arg2);
        *(uint8_t*)((char*)(arg0) + 0x38) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x39) = ((int32_t)((((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)(arg2))))));
        auto v0_1 = ((((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)(arg2)))) ? ((int32_t)(*(int32_t*)(arg1))) : (((int32_t)(*(int32_t*)(arg1))) + 1));
        auto v0_2 = ((((int32_t)(*(int32_t*)(arg1))) != ((int32_t)(*(int32_t*)(arg2)))) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) : (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + 1));
        x0 = (int64_t)(arg0);
        x21 = (int64_t)((((int32_t)(arg3)) & 1));
        x22 = (int64_t)((arg0 + 32));
        x25 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)(arg2)))));
        x26 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) != ((int32_t)(*(int32_t*)(arg2)))));
        x27 = (int64_t)(v0_1);
        x28 = (int64_t)(v0_2);
        if (((int32_t)(x27)) == ((int32_t)(*(int32_t*)(arg2)))) {
        } else {
            loc_e58d50: // loop header
            auto call_4_1 = GridSquareElectricCurrantFencePiece_getRtClass_0x96eac4();
            auto call_4_2 = sub_8ae4cc(call_4_1, 66, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_4_2 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_96f278(x23, sp, ((int32_t)x21), *(uint8_t*)((char*)(arg0) + 0x39));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x23 == *(int64_t*)((char*)(arg0) + 0x30)) goto loc_e58d28;
            RtWeakPtr_InitNull_0x14d90dc(x23);
            RtWeakPtr_CopyAssign_0x14d920c(x23, &local_8);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
            goto loc_e58d34;
        }
        do {
            if (((int32_t)x28) != ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) goto loc_e58d50;
            return x0;
            loc_e58d28: // loop header
            sub_10370f4(x22, &local_8);
            loc_e58d34: // loop header
            auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_3_1);
            x27 = (int64_t)((((int32_t)x27) + ((int32_t)x26)));
            x28 = (int64_t)((((int32_t)x28) + ((int32_t)x25)));
        } while (((int32_t)(x27)) == ((int32_t)(*(int32_t*)(arg2))));
        goto loc_e58d50;
        // 0xe58ca8..0xe58ed0: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xe59038 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto ElectricCurrantFenceSystem_getRtClass_0xe59038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586678));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586678) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ElectricCurrantFenceSystem", call_1_2, &ElectricCurrantFenceSystem_construct_0xe59108);
            ElectricCurrantLocation_registerClass_0xe59148();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586678));
        }
        return x0;
        // 0xe59038..0xe590a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe59108 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto ElectricCurrantFenceSystem_construct_0xe59108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_e596cc();
        return call_0_1;
        // 0xe59108..0xe59148: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe59148 (352 bytes, 88 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto ElectricCurrantLocation_registerClass_0xe59148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ElectricCurrantLocation") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ElectricCurrantLocation");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                x19->vfunc_5(sp, &ElectricCurrantLocation_buildSymbols_0xe592b0, 16, 0);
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
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("ElectricCurrantFenceSystem") + 0xa);
                *(__int128*)(call_6_1) = *(__int128*)("ElectricCurrantFenceSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &ElectricCurrantFenceSystem_buildSymbols_0xe59460, 48, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xe59148..0xe592a8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe592b0 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto ElectricCurrantLocation_buildSymbols_0xe592b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x74726174735f6d;
        local_8 = 0;
        local_10 = 0;
        local_8 = 10;
        local_9 = 0x6e696f50;
        local_20 = 14;
        local_30 = 0;
        local_18 = 0;
        local_d = 116;
        auto call_0_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 0, call_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_8 = 0;
        local_10 = 0;
        local_9 = 0x6e696f50;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x6e655f6d;
        local_18 = 0;
        local_8 = 10;
        local_d = 116;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        auto vcall_4_2 = arg0->vfunc_13(arg1, &local_20, 8, call_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe592b0..0xe59460: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xe59460 (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto ElectricCurrantFenceSystem_buildSymbols_0xe59460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586678));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586678) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ElectricCurrantFenceSystem", call_1_2, &ElectricCurrantFenceSystem_construct_0xe59108);
            ElectricCurrantLocation_registerClass_0xe59148();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586678));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586678));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586678) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("ElectricCurrantFenceSystem", call_3_2, &ElectricCurrantFenceSystem_construct_0xe59108);
            ElectricCurrantLocation_registerClass_0xe59148();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586678));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x1c) = *(__int128*)((char*)("std::vector<RtWeakPtr<ElectricCurrantFence>>") + 0x1c);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<ElectricCurrantFence>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<ElectricCurrantFence>>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x2c) = 0;
        auto call_6_3 = sub_102c8c8(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_20, 24, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xe59460..0xe596cc: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xe596cc (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e596cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)(arg0) = &vtable_ElectricCurrantFenceSystem;
        *(int64_t*)((arg0 + 0x18)) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe5983c);
        local_30 = (int64_t)(g_data_0x10372fc);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe638, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_GridItemRailcart);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe59864);
        local_30 = (int64_t)(g_data_0x1037318);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xd3c9a0, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xe596cc..0xe5983c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xe5983c (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5983c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_e59b10(arg0);
        *(uint8_t*)((char*)(arg0) + 0x10) = 1;
        return call_0_1;
        // 0xe5983c..0xe59864: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe59864 (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e59864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        auto call_2_1 = sub_9ba0b4(x8, sp, 1);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_12718f0(x0);
            bool cond_3 = (*(int64_t*)((char*)(x0) + 0x80) == 0);
            int64_t prev_x0_3 = x0;
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(*(int64_t*)((char*)(prev_x0_3) + 0x80));
            if (!cond_3) {
                if ((((int32_t)x0) & 1) == 0) {
                    PlantElectricCurrant* cast_vcall_7_1 = rt_dynamic_cast<PlantElectricCurrant>((void*)(x20));
                    x0 = (int64_t)((cast_vcall_7_1 != nullptr));
                    if (((x0) & 1) != 0) {
                        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                        if (*(int64_t*)((char*)(x23) + 0x688) == 0) {
                            auto call_9_1 = RtClass_construct_0x163a068();
                            *(int64_t*)((char*)(x23) + 0x688) = call_9_1;
                            auto call_9_2 = PlantFramework_getRtClass_0x7c6f38();
                            call_9_1->vfunc_8("PlantElectricCurrant", call_9_2, &PlantElectricCurrant_construct_0xe5d798);
                            PlantElectricCurrant_registerClass_0xe5d820();
                        }
                        auto vcall_10_1 = ((auto(*)(...))(x24))(x20);
                        sub_e59d28(arg0);
                        sub_e59fc0(((((vcall_10_1) & 1) != 0) ? x20 : 0));
                        auto call_10_4 = sub_e5a08c(arg0, ((((vcall_10_1) & 1) != 0) ? x20 : 0));
                        x0 = (int64_t)(call_10_4);
                    }
                }
            }
        }
        return x0;
        // 0xe59864..0xe599f8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xe599f8 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e599f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_e59a4c;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_e59a50;
        }
        return x0;
        loc_e59a4c:
        x0 = (int64_t)(x21);
        loc_e59a50:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xe599f8..0xe59a64: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe59b10 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e59b10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        loc_e59b44:
        x20 = (int64_t)(this->m_fences);
        if (x20_end != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            x21 = (int64_t)(this->m_fences_end);
            if (x21 == x20) goto loc_e59b3c;
            if ((x20 + 8) != x21) {
                do {
                    sub_14d91c8(x20, (x20 + 8));
                    int64_t prev_x20_5 = x20;
                    x20 = (int64_t)((x20 + 8));
                    x22 = (int64_t)((prev_x20_5 + 8));
                } while (x22 != x21);
                x20 = (int64_t)(x22);
                x21 = (int64_t)(this->m_fences_end);
                if (x21 == x20) goto loc_e59bc0;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
            loc_e59bc0:
            this->m_fences_end = x20;
            auto call_8_1 = sub_5d8abc(&local_8);
            if (((call_8_1) & 1) == 0) goto loc_e59b3c;
            auto call_9_1 = sub_5d8abc(&local_8);
            if (((call_9_1) & 1) == 0) goto loc_e59b3c;
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_e58af8(x20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_8aeb28(x20);
            goto loc_e59b3c;
        }
        return x0;
        loc_e59b3c: // loop header
        auto call_1_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_1_1);
        goto loc_e59b44;
        // 0xe59b10..0xe59d04: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xe59d28 (664 bytes, 166 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e59d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(((char*)(&local_20) + 8));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        if ((*(int64_t*)((char*)(arg0) + 0x20) - x20) != 0) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                auto call_1_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                auto call_1_5 = sub_e5be58(call_1_4, &local_10, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if ((((int32_t)(((int32_t)(call_1_5)))) & 1) != 0) {
                    x20 = (int64_t)((x20 + 8));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                    auto call_3_3 = sub_e5aa44(arg0, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x20 = (int64_t)(call_3_3);
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
            } while (*(int64_t*)((char*)(arg0) + 0x20) != x20);
            goto loc_e59e0c;
        }
        x20 = (int64_t)(x23);
        loc_e59e0c: // loop header
        if (x23 != x20) {
            local_18 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c));
            sub_e5c224(arg0, &local_18);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x20 = (int64_t)(prev_x8_10);
                } while (x20 != 0);
                goto loc_e59e0c;
            }
            x8 = (int64_t)((x20 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x20) goto loc_e59e08;
            do {
                bool cond_13 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_13 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_13) + 0x10)));
            } while (cond_13);
            goto loc_e59e0c;
        }
        if (((int32_t)(((uint64_t)(x24) >> 3))) > 0) {
            if (((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)) & 0x7fffffff8) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_18_1 = operator_new@plt(72);
                    memset@plt(call_18_1, 0, 72);
                    *(int64_t*)(call_18_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_18_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_18_1;
                    *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x10) = (call_18_1 + 0x18);
                    auto call_18_3 = operator_new@plt(16);
                    *(int32_t*)(call_18_3) = 0;
                    *(int64_t*)((char*)(call_18_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_18_1 + 56)), call_18_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_18_1 + 48)), call_18_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_3;
                    *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_Plant_ElectricCurrant_Loop_End", 0);
            }
        }
        auto call_20_1 = sub_102ce8c(&local_20, local_28);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_e59e08: // loop header
        x20 = (int64_t)(x9);
        goto loc_e59e0c;
        // 0xe59d28..0xe59fc0: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // helper @ 0xe59fc0 (204 bytes, 51 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e59fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 24));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 24));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xe59fc0..0xe5a08c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xe5a08c (428 bytes, 107 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5a08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((arg1 + 0x8))) + 0xb8)) + 0xbc))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((arg1 + 0x8))) + 0xb8))));
        sub_e5aff8(arg0, &local_20, sp);
        x8 = (int64_t)(local_0);
        x23 = (int64_t)((arg1 + 0x8));
        if (*(int64_t*)(x8) != 0) {
            if (*(int64_t*)((char*)(x8) + 0x10) != 0) {
                sub_e5a28c(arg0);
                x8 = (int64_t)(local_0);
            }
        }
        if (*(int64_t*)((char*)(x8) + 0x18) != 0) {
            if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                sub_e5a28c(arg0);
            }
        }
        x24 = 0;
        x25 = 0;
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(local_0) + (x25 << 3)));
            if (x21 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x14))) != 0) {
                } else {
                }
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x21 + 0x8))) + 0xb8));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                x10 = (int64_t)(*(int64_t*)(arg1));
                x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0xb8));
                x12 = (int64_t)((x21 + 0x8));
                if (((int32_t)(x8)) == ((int32_t)(*(int32_t*)((char*)(x10) + 0xb8)))) {
                }
                auto v13_1 = *(int64_t*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x12 : arg1));
                auto v13_2 = *(int32_t*)((char*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x10 : x9)) + 0xbc);
                auto v13_3 = ((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? ((int32_t)x11) : ((int32_t)x8));
                local_20 = (int64_t)(((int32_t)(v13_2)));
                local_24 = (int64_t)(((int32_t)(v13_3)));
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v13_1) + 0xbc))));
                sub_e5b3a4(arg0, &local_20, &local_18);
                sub_e5a474(x21);
                sub_e5a474(arg1);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            bool cond_14 = ((uint64_t)(x25) < (uint64_t)(3));
            x25 = (int64_t)((x25 + 1));
        } while (cond_14);
        if (((int32_t)x24) != 0) {
            sub_e5a474(arg1);
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0xe5a08c..0xe5a238: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xe5a28c (292 bytes, 73 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5a28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0xb8)) + 0xbc))));
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x8)) + 0xb8)) + 0xbc))));
        sub_e5b6e0(arg0, &local_18, &local_10, /* sret_x8= */ &local_20);
        auto call_0_2 = sub_5d8abc(&local_20);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(&local_20);
            if (((call_1_1) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
                sub_e5aa44(arg0, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_2_5 = sub_e5b8e0(arg0, arg1);
                if (((int32_t)(call_2_5)) == 0) {
                    sub_e59fc0(arg1);
                }
                auto call_4_1 = sub_e5b8e0(arg0, arg2);
                if (((int32_t)(call_4_1)) == 0) {
                    sub_e59fc0(arg2);
                }
            }
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xe5a28c..0xe5a3b0: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xe5a474 (340 bytes, 85 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5a474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 24));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 24));
        if (((x0) & 1) == 0) {
            auto call_1_1 = GridSquareElectricCurrantGlowPiece_getRtClass_0x96f840();
            auto call_1_2 = sub_8ae4cc(call_1_1, 66, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_1_2 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(x20, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_96ff40(x20, sp, *(uint8_t*)((char*)(arg0) + 0x14), *(int64_t*)((char*)(arg0) + 0x8));
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xe5a474..0xe5a5c8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xe5aa44 (708 bytes, 177 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5aa44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x21) + 0x20) != x19) {
            loc_e5aa80: // loop header
            auto call_1_1 = sub_5ab660(x19, arg1);
            if (((call_1_1) & 1) == 0) {
                x19 = (int64_t)((x19 + 8));
                if (x22 != x19) goto loc_e5aa80;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (x22 != x19) {
            if ((x19 + 8) != x22) {
                x24 = (int64_t)(x19);
                do {
                    sub_14d91c8(x24, (x24 + 8));
                    bool cond_7 = ((x24 + 16) != x22);
                    x23 = (int64_t)((x24 + 8));
                    x24 = (int64_t)((x24 + 8));
                } while (cond_7);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                if (x22 != x23) goto loc_e5aaec;
                goto loc_e5ab00;
            }
            x23 = (int64_t)(x19);
            loc_e5aaec: // loop header
            RtWeakPtr_Reset_0x14d9154((x22 - 8));
            x22 = (int64_t)((x22 - 8));
            if (x23 != x22) goto loc_e5aaec;
            loc_e5ab00:
            *(int64_t*)((char*)(arg0) + 0x20) = x23;
        }
        auto call_13_1 = sub_5d8abc(arg1);
        if (((call_13_1) & 1) != 0) {
            auto call_14_1 = sub_5d8abc(arg1);
            if (((call_14_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                local_8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                sub_e5baa4(arg0, &local_8);
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_e5baa4(arg0, sp);
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_e58af8(x21);
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_8aeb28(x20);
            }
        }
        return x19;
        // 0xe5aa44..0xe5ad08: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0xe5aff8 (852 bytes, 213 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5aff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = *(int64_t*)(arg2);
        sub_1037334(arg2, 4);
        local_10 = 0;
        local_18 = 0;
        sub_86ea20(&local_10, 1);
        x19 = (int64_t)(arg2);
        if (x26 != x27) {
            x22 = (int64_t)(&PlantElectricCurrant_construct_0xe5d798);
            s8 = (float)(0.1f);
            do {
                x23 = (int64_t)(*(int64_t*)(x26));
                if (x23 != 0) {
                    auto call_3_1 = Plant_getRtClass_0x126b964();
                    auto vcall_3_2 = x23->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) == ((int32_t)(*(int32_t*)(arg1)))) {
                            if (((int32_t)(*(int32_t*)((char*)(x23) + 0xb8))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) goto loc_e5b220;
                        }
                        if (*(int64_t*)((char*)(x23) + 0x80) != 0) {
                            auto call_7_1 = sub_12718f0(x23);
                            if (((call_7_1) & 1) == 0) {
                                auto call_8_1 = sub_5d8abc((x23 + 8));
                                if (((call_8_1) & 1) != 0) {
                                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0xa4), s8); // 0xe5b0e0
                                    if (*(float*)((char*)(x23) + 0xa4) > s8) {
                                        auto call_10_1 = sub_1279f70(x23);
                                        if (((call_10_1) & 1) == 0) {
                                            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x80));
                                            if (x23 != 0) {
                                                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                                                if (*(int64_t*)((char*)(x28) + 0x688) == 0) {
                                                    local_8 = (int64_t)(x8);
                                                    auto call_13_1 = RtClass_construct_0x163a068();
                                                    *(int64_t*)((char*)(x28) + 0x688) = call_13_1;
                                                    auto call_13_2 = PlantFramework_getRtClass_0x7c6f38();
                                                    call_13_1->vfunc_8("PlantElectricCurrant", call_13_2, x22);
                                                    PlantElectricCurrant_registerClass_0xe5d820();
                                                    x8 = (int64_t)(local_8);
                                                }
                                                auto vcall_14_1 = ((auto(*)(...))(x8))(x23);
                                                if (((vcall_14_1) & 1) != 0) {
                                                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x8)) + 0xb8));
                                                    x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x8)) + 0xbc));
                                                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                                                    x11 = (int64_t)(*(int32_t*)(arg1));
                                                    if (((int32_t)(x8)) != ((int32_t)(x10))) goto loc_e5b198;
                                                    if (((int32_t)x9) >= ((int32_t)x11)) goto loc_e5b1cc;
                                                    x8 = (int64_t)(*(int64_t*)(arg2));
                                                    x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18));
                                                    if (*(int64_t*)((char*)(x8) + 0x18) == 0) goto loc_e5b190;
                                                    if (((int32_t)x9) <= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x10) + 0x8)) + 0xbc)))) goto loc_e5b1cc;
                                                    loc_e5b190:
                                                    *(int64_t*)((char*)(x8) + 0x18) = x23;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                loc_e5b220:
                x26 = (int64_t)((x26 + 8));
            } while (x27 != x26);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg2));
        if (x9 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 8) - x9)) >> 3) + 1));
            if ((uint64_t)(x10) > (uint64_t)(3)) goto loc_e5b268;
            x19 = 0;
            goto loc_e5b2c8;
        }
        x0 = (int64_t)(local_10);
        x19 = 0;
        if (x0 == 0) {
        } else {
            loc_e5b2e4:
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        do {
            return ((int32_t)x19);
            loc_e5b198:
            if (((int32_t)x9) == ((int32_t)x11)) {
                if (((int32_t)x8) < ((int32_t)x10)) {
                    x9 = (int64_t)(*(int64_t*)(arg2));
                    x11 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
                    if (*(int64_t*)(x9) != 0) {
                        if (((int32_t)x8) <= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x11) + 0x8)) + 0xb8)))) goto loc_e5b1f8;
                    }
                    *(int64_t*)(x9) = x23;
                    goto loc_e5b220;
                }
                loc_e5b1f8:
                if (((int32_t)x8) > ((int32_t)x10)) {
                    x9 = (int64_t)(*(int64_t*)(arg2));
                    x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x10));
                    if (*(int64_t*)((char*)(x9) + 0x10) != 0) {
                        if (((int32_t)x8) >= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x10) + 0x8)) + 0xb8)))) goto loc_e5b220;
                    }
                    *(int64_t*)((char*)(x9) + 0x10) = x23;
                }
            }
            goto loc_e5b220;
            loc_e5b1cc:
            if (((int32_t)x9) > ((int32_t)x11)) {
                x8 = (int64_t)(*(int64_t*)(arg2));
                x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
                if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                    if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x10) + 0x8)) + 0xbc)))) goto loc_e5b220;
                }
                *(int64_t*)((char*)(x8) + 0x8) = x23;
            }
            goto loc_e5b220;
            loc_e5b268:
            int64_t prev_x9_39 = x9;
            x9 = (int64_t)((x9 + ((x10 & 0x3ffffffffffffffc) << 3)));
            x11 = (int64_t)((x10 & 0x3ffffffffffffffc));
            x12 = (int64_t)((prev_x9_39 + 16));
            x13 = (int64_t)((x10 & 0x3ffffffffffffffc));
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
            do {
                d2 = (double)(simd_cmeq_2d(*(__int128*)((char*)(x12) - 0x10), 0)); // 0xe5b28c
                d3 = (double)(simd_cmeq_2d(*(__int128*)(x12), 0)); // 0xe5b290
                d2 = (double)(simd_mvn_16b(d2)); // 0xe5b294
                d3 = (double)(simd_mvn_16b(d3)); // 0xe5b298
                d2 = (double)(simd_xtn_2s(d2)); // 0xe5b29c
                d3 = (double)(simd_xtn_2s(d3)); // 0xe5b2a0
                d0 = (double)(simd_sub_2s(d0, d2)); // 0xe5b2a4
                d1 = (double)(simd_sub_2s(d1, d3)); // 0xe5b2a8
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 4));
            } while (x13 != 0);
            d0 = (double)(simd_add_2s(d1, d0)); // 0xe5b2b0
            double prev_d0_41_1 = d0;
            d0 = (double)(simd_add_2s(d0, simd_pack_f32x2(simd_lane_f32(d0, 1), simd_lane_f32(d0, 1)))); // 0xe5b2b8
            x19 = (int64_t)(std::bit_cast<uint32_t>(d0));
            if (x10 != x11) {
                loc_e5b2c8: // loop header
                int64_t prev_x9_42 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x19 = (int64_t)(((*(int64_t*)(prev_x9_42) == 0) ? ((int32_t)x19) : (((int32_t)x19) + 1)));
                if (x8 != x9) goto loc_e5b2c8;
            }
            x0 = (int64_t)(local_10);
        } while (x0 == 0);
        goto loc_e5b2e4;
        // 0xe5aff8..0xe5b34c: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xe5b3a4 (828 bytes, 207 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5b3a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_30 = (int64_t)(*(int64_t*)(arg1));
        local_28 = (int64_t)(*(int64_t*)(arg2));
        sub_e5b6e0(arg0, &local_30, &local_28, /* sret_x8= */ &local_38);
        auto call_0_2 = sub_5d8abc(&local_38);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg2);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(&local_38);
            if (((call_1_1) & 1) != 0) goto loc_e5b620;
        }
        local_8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586670));
        x23 = (int64_t)((arg0 + 0x18));
        x27 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x8));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x28) + 0x670) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("ElectricCurrantFence", call_3_2, &ElectricCurrantFence_construct_0xe58464);
            ElectricCurrantFence_registerClass_0xe584c8();
            x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x670));
        }
        auto call_4_1 = sub_8ae4cc(x0, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (call_4_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_20);
        local_18 = (int64_t)(*(int64_t*)(arg1));
        local_10 = (int64_t)(*(int64_t*)(arg2));
        sub_e58ca8(x24, &local_18, &local_10, (((int32_t)x20) & 1));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x28)) {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_20);
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
        } else {
            sub_10374ac(x23, &local_20);
        }
        if (((x27 - local_8) & 0x7fffffff8) == 0) {
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18))) >> 3))) >= 1) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_14_1 = operator_new@plt(72);
                    memset@plt(call_14_1, 0, 72);
                    *(int64_t*)(call_14_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_14_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_14_1;
                    *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
                    auto call_14_3 = operator_new@plt(16);
                    *(int32_t*)(call_14_3) = 0;
                    *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
                    *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_Plant_ElectricCurrant_Loop_Start", 0);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_e5b620:
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0xe5b3a4..0xe5b6e0: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0xe5b6e0 (512 bytes, 128 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5b6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != x23) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x23);
                auto call_1_3 = sub_5d8abc(sret_x8);
                if (((call_1_3) & 1) != 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve(sret_x8);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                    x9 = (int64_t)(*(int32_t*)(arg1));
                    if (((int32_t)(*(int32_t*)((char*)(x24) + 0x10))) == ((int32_t)(x9))) {
                        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x14))) == ((int32_t)x8)) goto loc_e5b7d0;
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x24) + 0x18))) == ((int32_t)x9)) {
                        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x1c))) == ((int32_t)x8)) {
                            loc_e5b7d0:
                            x24 = (int64_t)RtWeakPtr_Resolve(sret_x8);
                            x0 = (int64_t)(call_14_1);
                            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
                            x9 = (int64_t)(*(int32_t*)(arg2));
                            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x10))) == ((int32_t)(x9))) {
                                if (((int32_t)(*(int32_t*)((char*)(x24) + 0x14))) == ((int32_t)x8)) goto loc_e5b87c;
                            }
                            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x18))) == ((int32_t)x9)) {
                                if (((int32_t)(*(int32_t*)((char*)(x24) + 0x1c))) == ((int32_t)x8)) goto loc_e5b87c;
                            }
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sret_x8);
                x23 = (int64_t)((x23 + 8));
            } while (x23 != *(int64_t*)((char*)(arg0) + 0x20));
        }
        auto call_19_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_19_1);
        loc_e5b87c:
        return x0;
        // 0xe5b6e0..0xe5b8e0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xe5b8e0 (452 bytes, 113 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5b8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != x20) {
            x21 = 0;
            x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0xb8));
            x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0xbc));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)x25) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x10)))) {
                    if (((int32_t)x24) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x14)))) goto loc_e5ba18;
                }
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (((int32_t)x25) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)))) {
                    if (((int32_t)x24) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x1c)))) {
                        loc_e5ba18:
                        x21 = (int64_t)((((int32_t)x21) + 1));
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x20));
            goto loc_e5ba3c;
        }
        x21 = 0;
        loc_e5ba3c:
        return ((int32_t)x21);
        // 0xe5b8e0..0xe5baa4: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xe5baa4 (376 bytes, 94 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5baa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_86f2ec(&local_10, 1, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        x0 = (int64_t)(call_0_1);
        if (x21 != x28) {
            x20 = 0;
            do {
                auto call_2_1 = Plant_getRtClass_0x126b964();
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_4(call_2_1);
                x24 = (int64_t)(*(int64_t*)(x21));
                x25 = (int64_t)(*(int64_t*)((char*)(((((vcall_2_2) & 1) != 0) ? *(int64_t*)(x21) : 0)) + 0x80));
                if (*(int64_t*)((char*)(((((vcall_2_2) & 1) != 0) ? x24 : 0)) + 0x80) != 0) {
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x20));
                    if (*(int64_t*)((char*)(x22) + 0x688) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x22) + 0x688) = call_4_1;
                        auto call_4_2 = PlantFramework_getRtClass_0x7c6f38();
                        call_4_1->vfunc_8("PlantElectricCurrant", call_4_2, &PlantElectricCurrant_construct_0xe5d798);
                        PlantElectricCurrant_registerClass_0xe5d820();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x23))(x25);
                    if (((vcall_5_1) & 1) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x80));
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x28 != x21);
            x0 = (int64_t)(local_8);
            if (x20 != 0) {
                auto call_9_1 = sub_e5b8e0(x0, x20);
                x0 = (int64_t)(call_9_1);
                if (((int32_t)(x0)) == 0) {
                    auto call_10_1 = sub_e59fc0(x20);
                    x0 = (int64_t)(call_10_1);
                }
            }
        }
        if (x21 != 0) {
            auto call_13_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xe5baa4..0xe5bc1c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xe5be58 (972 bytes, 243 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5be58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x21 = (int64_t)(call_0_1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_18 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        auto call_10_1 = sub_9ba0b4(x0, &local_18, 1);
        x20 = (int64_t)(call_10_1);
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
            auto v15_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
            x8 = (int64_t)((x20 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
            if (v15_2 == 15) {
                auto call_16_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "electriccurrant", 15);
                if (((int32_t)(((int32_t)(call_16_1)))) != 0) goto loc_e5c040;
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
                x20 = 1;
                if (x0 != 0) goto loc_e5c070;
                goto loc_e5c05c;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        loc_e5c040:
        sub_10376b4(arg2, &local_18, &local_18);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        x20 = 0;
        if (x0 == 0) {
            loc_e5c05c:
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        loc_e5c070:
        auto call_22_1 = sub_9ba0b4(x0, &local_10, 1);
        x21 = (int64_t)(call_22_1);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 272));
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            auto v27_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
            x8 = (int64_t)((x21 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
            if (v27_2 == 15) {
                auto call_28_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x8 + 1)), "electriccurrant", 15);
                RtWeakPtr_Reset_0x14d9154(sp);
                if (((int32_t)(((int32_t)(call_28_1)))) != 0) goto loc_e5c148;
                goto loc_e5c15c;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        loc_e5c148:
        sub_10376b4(arg2, &local_10, &local_10);
        x20 = 0;
        loc_e5c15c:
        return ((int32_t)x20);
        // 0xe5be58..0xe5c224: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xe5c224 (468 bytes, 117 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5c224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_e5aff8(arg0, arg1, sp);
        x0 = (int64_t)(local_0);
        x21 = (int64_t)(*(int64_t*)(local_0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if (x20 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x14))) != 0) {
                } else {
                }
                x8 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x21 + 0x8))) + 0xb8));
                x10 = (int64_t)((x21 + 0x8));
                x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x20 + 0x8))) + 0xb8));
                x12 = (int64_t)(*(int64_t*)((x20 + 0x8)));
                x13 = (int64_t)((x20 + 0x8));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) == ((int32_t)(x11))) {
                }
                auto v7_1 = *(int64_t*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x10 : x13));
                auto v7_2 = *(int32_t*)((char*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x12 : x8)) + 0xbc);
                auto v7_3 = ((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? ((int32_t)x11) : ((int32_t)x9));
                local_20 = (int64_t)(((int32_t)(v7_2)));
                local_24 = (int64_t)(((int32_t)(v7_3)));
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v7_1) + 0xbc))));
                local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(v7_1) + 0xb8))));
                sub_e5b3a4(arg0, &local_20, &local_18);
                sub_e5a474(x21);
                sub_e5a474(x20);
                x0 = (int64_t)(local_0);
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if (x20 == 0) goto loc_e5c3a8;
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x14))) != 0) {
            } else {
            }
            x8 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x21 + 0x8))) + 0xb8));
            x10 = (int64_t)((x21 + 0x8));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x20 + 0x8))) + 0xb8));
            x12 = (int64_t)(*(int64_t*)((x20 + 0x8)));
            x13 = (int64_t)((x20 + 0x8));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) == ((int32_t)(x11))) {
            }
            auto v15_1 = *(int64_t*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x10 : x13));
            auto v15_2 = *(int32_t*)((char*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x12 : x8)) + 0xbc);
            auto v15_3 = ((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? ((int32_t)x11) : ((int32_t)x9));
            local_20 = (int64_t)(((int32_t)(v15_2)));
            local_24 = (int64_t)(((int32_t)(v15_3)));
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v15_1) + 0xbc))));
            local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(v15_1) + 0xb8))));
            sub_e5b3a4(arg0, &local_20, &local_18);
            sub_e5a474(x21);
            sub_e5a474(x20);
            x0 = (int64_t)(local_0);
        }
        if (x0 != 0) {
            loc_e5c3a8:
            local_8 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xe5c224..0xe5c3f8: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x102c8c8 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102c8c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_ElectricCurrantFence;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x102c8c8..0x102ca04: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x102ce8c (76 bytes, 19 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ce8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_102ce8c(arg0, *(int64_t*)(arg1));
            sub_102ce8c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x102ce8c..0x102ced8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10370f4 (520 bytes, 130 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10370f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1037268;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_10371a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_10371a0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_10371ac: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1037208;
            }
            x24 = (int64_t)(x23);
            loc_1037208:
            *(int64_t*)(arg0) = x20;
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
        loc_1037268:
        x19 = 0;
        goto loc_10371ac;
        // 0x10370f4..0x10372fc: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x10372fc (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10372fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10372fc..0x1037318: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1037318 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1037318..0x1037334: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1037334 (376 bytes, 94 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 3) + arg1)) >> 61) != 0) goto loc_1037490;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1037408;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 2)));
            if (x26 == 0) goto loc_1037488;
            if (((uint64_t)(x26) >> 61) == 0) goto loc_103740c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_1037470:
        return x0;
        loc_1037408:
        x26 = 0x1fffffffffffffff;
        loc_103740c:
        auto call_9_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_9_1);
        loc_1037418: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 3)));
        x25 = (int64_t)((x23 + (x26 << 3)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_1037470;
        loc_1037488:
        x23 = 0;
        goto loc_1037418;
        loc_1037490:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1037334..0x10374ac: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x10374ac (520 bytes, 130 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10374ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1037620;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1037558;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1037558:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_1037564: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_10375c0;
            }
            x24 = (int64_t)(x23);
            loc_10375c0:
            *(int64_t*)(arg0) = x20;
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
        loc_1037620:
        x19 = 0;
        goto loc_1037564;
        // 0x10374ac..0x10376b4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x10376b4 (280 bytes, 70 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10376b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int32_t*)(x1));
            x9 = (int64_t)(*(int32_t*)((char*)(x1) + 0x4));
            x22 = (int64_t)((arg0 + 8));
            loc_10376f0: // loop header
            x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x20));
            if (((int32_t)x9) == ((int32_t)(x10))) {
                x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x1c));
                if (((int32_t)x8) < ((int32_t)(x10))) goto loc_1037718;
                if (((int32_t)x10) < ((int32_t)x8)) goto loc_103772c;
                goto loc_1037744;
            }
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                loc_1037718:
                x10 = (int64_t)(*(int64_t*)(x23));
                if (x10 != 0) goto loc_10376e8;
                goto loc_1037754;
            }
            if (((int32_t)x10) >= ((int32_t)x9)) goto loc_1037744;
            loc_103772c:
            x10 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x10 == 0) goto loc_1037744;
            x23 = (int64_t)(x10);
            goto loc_10376f0;
        }
        x23 = (int64_t)(arg0);
        loc_1037744:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_103774c: // loop header
        } else {
            loc_1037760:
            auto call_17_1 = operator_new@plt(40);
            *(int64_t*)(call_17_1) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_17_1) + 0x1c) = *(int64_t*)(arg2);
            *(int64_t*)(x22) = call_17_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_17_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_10376e8: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x10);
        goto loc_10376f0;
        loc_1037754:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_103774c;
        goto loc_1037760;
        // 0x10376b4..0x10377cc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x243b670) ---
    //   [0] 0xe590a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe592a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe59a64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xe59d04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7c5784  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
