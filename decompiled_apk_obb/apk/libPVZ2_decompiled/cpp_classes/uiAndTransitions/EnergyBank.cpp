// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EnergyBank | VTable: 0x24b3f60 (47 virtual slots) | type_info 0x24b4130
// C++ name: EnergyBank
// Inheritance (RTTI primary bases): EnergyBank -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24b40e8 (offset_to_top -16, 4 slots): 0x1257144, 0x1257178, 0x1257bec, 0x5c2384
// Secondary vtable 0x24b4118 (offset_to_top -24, 3 slots): 0x125714c, 0x12571a0, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class EnergyBank : public UIWidget {
public:
    // Member Fields (10 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    uint8_t u8_198; // +0x198
    int32_t i32_19c; // +0x19c
    int32_t i32_1a0; // +0x1a0
    float f32_1a4; // +0x1a4
    int32_t i32_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int32_t i32_1e8; // +0x1e8

    // vtable[0] @ 0x1256cac (104 bytes, 26 instructions)
    // strings: ["EnergyBank"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e2b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e2b8) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("EnergyBank", call_1_2, g_data_0x1256d14);
            sub_1256d54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e2b8));
        }
        return x0;
        // 0x1256cac..0x1256d14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1256e1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1256e1c..0x1256e24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12570b0 (148 bytes, 37 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EnergyBank;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_EnergyBank + 408)), 1, (&vtable_EnergyBank + 456));
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b0 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        SequentialActionRunner_vfunc_0_0x76a7fc((this + 448));
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x12570b0..0x1257144: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1257154 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EnergyBank_vfunc_2_0x12570b0(this);
        return operator_delete@plt(this);
        // 0x1257154..0x1257178: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12571c8 (156 bytes, 39 instructions)
    // strings: ["D^"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1257264);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xa25ce4, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12571c8..0x1257264: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1257320 (824 bytes, 206 instructions)
    // floats: [0.35,0.5]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_21() /* UIWidget::vfunc_21 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            UIWidget_vfunc_13_0x5bd3f0(this, arg1);
            sub_154e9ac(arg1);
            sub_5bdd40(this, arg1);
            auto call_1_4 = sub_5beae8();
            auto call_1_5 = sub_5e7aa4(g_data_0x258e240);
            x21 = (int64_t)(call_1_5);
            d8 = (double)(call_1_4);
            if (((int32_t)(this->u8_198)) != 0) {
                auto call_2_1 = sub_5e7aa4(g_data_0x258e268);
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_1523624(x21);
            auto call_3_2 = sub_152362c(x21);
            sub_15506a8(arg1, x21, 0, 0, ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_3_1)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_3_2)))))))), (s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_3_1)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_3_2)))))));
            sub_1257658(this, arg1);
            sub_12c4b88(1, this->i32_1e8);
            sub_5b3d24(/* sret_x8= */ &local_8);
            sub_1523624(x21);
            x22 = (int64_t)(call_3_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_152362c(x22);
            x23 = (int64_t)(call_7_3);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_11_2 = sub_1523624(x23);
            auto call_11_3 = sub_152362c(x21);
            auto call_11_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_4, &local_8, /* sret_x8= */ &local_10);
            auto call_11_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(((int32_t)(call_11_3)));
            x23 = (int64_t)(((int32_t)(call_11_2)));
            x24 = (int64_t)(call_11_4);
            if (((call_11_6) & 1) == 0) {
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 != 0) {
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x24 = (int64_t)(call_13_1);
                    goto loc_1257548;
                }
            }
            x24 = 0;
            loc_1257548:
            float fv15_1 = (((s8 * ((float)((int32_t)x20))) * 0.35f) * ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x22)) / (int32_t)(((int32_t)x23)))))))));
            RtWeakPtr_Reset_0x14d9154(&local_10, ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x22)) / (int32_t)(((int32_t)x23)))))))), (s8 * ((float)((int32_t)x20))));
            sub_15506a8(arg1, x24, 0, ((int32_t)((((s8 * ((float)((int32_t)x21))) - fv15_1) * 0.5f))), ((int32_t)(((s8 * ((float)((int32_t)x20))) * 0.35f))), ((int32_t)(fv15_1)), (((s8 * ((float)((int32_t)x21))) - fv15_1) * 0.5f), 0.5f);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_15_5 = sub_154eb48(arg1);
            x0 = (int64_t)(call_15_5);
        }
        return x0;
        // 0x1257320..0x1257658: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (10 unwind)
    }

    // vtable[15] @ 0x1257ea8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* EnergyBank::vfunc_46 */;
        // 0x1257ea8..0x1257eb8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1257e88 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* EnergyBank::vfunc_46 */;
        // 0x1257e88..0x1257e98: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1257e98 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 0) /* EnergyBank::vfunc_46 */;
        // 0x1257e98..0x1257ea8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1257bf4 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        UIWidget_vfunc_20_0x5c18c8(/* sret_x8= */ sp);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(call_0_2)) + ((int32_t)(local_0)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(local_4)))));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x1257bf4..0x1257c88: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x1258178 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1258178..0x125817c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x1258038 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        ((RtObject*)((this + 448)))->vfunc_3();
        auto call_0_2 = sub_13fd788();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        if (((int32_t)(this->i32_1a8)) == 1) {
            nzcv = arm64_fcmp_nzcv(this->f32_1a4, ((TimeMgr*)(x20))->m_curTime); // 0x12580b8
            x22 = (int64_t)(this->i32_19c);
            s0 = (float)(((TimeMgr*)(x20))->m_curTime);
            s1 = (float)(this->f32_1a4);
            if (s1 > s0) {
                s8 = (float)((s1 - s0));
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x20 = (int64_t)(call_5_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_deltaTime); // 0x12580f8
                if (s8 > ((TimeMgr*)(x20))->m_deltaTime) {
                    x23 = (int64_t)(this->i32_1a0);
                    s8 = (float)((((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)(this->i32_1a0)))))))) / s8));
                    if (x20 == 0) {
                        auto call_8_1 = operator_new@plt(104);
                        auto call_8_2 = memset@plt(call_8_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_8_1;
                        *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                        x0 = (int64_t)(call_8_2);
                        x20 = (int64_t)(call_8_1);
                    }
                    this->i32_1a0 = ((int32_t)((((int32_t)x23) + ((int32_t)(((int32_t)((s8 * ((TimeMgr*)(x20))->m_deltaTime))))))));
                    goto loc_1258160;
                }
            }
            this->i32_1a0 = ((int32_t)x22);
            this->i32_1a8 = 0;
        }
        loc_1258160:
        return x0;
        // 0x1258038..0x1258178: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x1257eb8 (376 bytes, 94 instructions)
    // strings: ["energy_bank"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        auto vcall_0_1 = this->vfunc_19() /* UIWidget::vfunc_19 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->u8_198)) == 0) goto loc_1257f1c;
            if ((((int32_t)x21) & 1) == 0) goto loc_1257f28;
            goto loc_1257fe8;
        }
        this->u8_198 = 0;
        if ((((int32_t)x21) & 1) != 0) {
        } else {
            loc_1257f28:
            auto vcall_7_1 = this->vfunc_19(((int32_t)x22), ((int32_t)x20)) /* UIWidget::vfunc_19 */;
            x0 = (int64_t)(vcall_7_1);
            if (((x0) & 1) != 0) {
                sub_5bfbbc(this, 0);
                local_0 = 0;
                local_0 = 22;
                local_18 = (int64_t)(&vtable_Sexy_Delegate0);
                *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1258030);
                std::string sso_0 = "energy_bank";
                auto call_8_2 = sub_943d58(*(int64_t*)(0x2593760), this->i32_1e8, sp, 0, &local_18);
                x0 = (int64_t)(call_8_2);
            }
        }
        loc_1257fe8:
        return x0;
        loc_1257f1c:
        this->u8_198 = ((int32_t)((((int32_t)x21) & 1)));
        if ((((int32_t)x21) & 1) != 0) goto loc_1257fe8;
        goto loc_1257f28;
        // 0x1257eb8..0x1258030: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x943d58 (284 bytes, 71 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_943d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        sub_13fff18(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg4) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg4) + 0x8);
        sub_942bd8(arg0, 8, sp, arg2, (((int32_t)(((int32_t)(arg3)))) & 1), &local_18);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_9430c0(arg0, 8);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(*(int64_t*)(call_2_1));
        if (*(int64_t*)(x0) != 0) {
            auto call_3_1 = sub_1166f14();
            auto vcall_3_2 = x20->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                auto call_4_1 = sub_11677b8(x20, ((int32_t)x19));
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x943d58..0x943e74: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xce5ec0 (988 bytes, 247 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(arg0)) - (((int32_t)(v0_4)) * 60)));
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x22 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x22)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce5fc0;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce5fcc;
        }
        sub_5ba964(sret_x8, "[", 34);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_26_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_26_1);
        loc_ce61bc:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_ce5fc0:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce5fcc:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x22), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_19_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_ce61bc;
        // 0xce5ec0..0xce629c: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
    }

    // helper @ 0xce6aa4 (264 bytes, 66 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce5ec0(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6aa4..0xce6bac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x116669c (176 bytes, 44 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116669c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c8c8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258c8c0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x8c0) = call_2_1;
                auto call_2_2 = sub_9fbf64();
                call_2_1->vfunc_8("AdaptorMarket_QuickStore", call_2_2, g_data_0x1165928);
                sub_1165968();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8c0));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorMarket_QuickStore_PennyFuel", x2, g_data_0x1166750);
            sub_11667bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8c8));
        }
        return x0;
        // 0x116669c..0x116674c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1166f14 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1166f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c8d0) = call_1_1;
            auto call_1_2 = sub_116669c();
            call_1_1->vfunc_8("AdaptorMarket_QuickStore_EventEnergy", call_1_2, g_data_0x1166fe4);
            sub_1167068();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8d0));
        }
        return x0;
        // 0x1166f14..0x1166f7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1167068 (228 bytes, 57 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1167068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x79677265;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorMarket_QuickStore_EventEnergy");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorMarket_QuickStore_EventEnergy") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1167154, 728, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1167068..0x116714c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11677b8 (40 bytes, 10 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11677b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x2b0) = ((int32_t)(arg1));
        sub_11677e0(arg0);
        return sub_1167988(arg0);
        // 0x11677b8..0x11677e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11677e0 (424 bytes, 106 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11677e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_10 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_8, 1);
        x20 = (int64_t)(call_0_7);
        if (x20 != 0) {
            auto call_1_1 = sub_1256c44();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x8 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        } else {
            x8 = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x2b8) = x8;
        auto call_3_1 = sub_14d8788();
        sub_14d89ec(call_3_1, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b8));
        if (x0 != 0) {
            sub_5bfbbc(x0, 1);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90))) | 10)));
            sub_1257074(*(int64_t*)((char*)(arg0) + 0x2b8), *(int32_t*)((char*)(arg0) + 0x2b0));
            auto call_4_3 = sub_5bdc04(*(int64_t*)((char*)(arg0) + 0x2b8));
            auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -220);
            auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(call_4_3));
            auto call_4_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 7);
            auto call_4_7 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_4_3) + 0x4));
            auto call_4_8 = sub_5c1a08(*(int64_t*)((char*)(arg0) + 0x2b8), (call_4_5 + ((float)((int32_t)(((int32_t)(call_4_4)))))), (call_4_7 + ((float)((int32_t)(((int32_t)(call_4_6)))))));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90))) & 0xfffffffb)));
            x0 = (int64_t)(call_4_8);
        }
        return x0;
        // 0x11677e0..0x1167988: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1167988 (852 bytes, 213 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1167988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_70 = "UIWorldMapGemBank";
        local_58 = 0;
        local_60 = 0;
        auto call_0_1 = sub_5beb44(&sso_70);
        *(int64_t*)((char*)(arg0) + 0x2c0) = call_0_1;
        sub_5ac6ac(&local_58, &sso_70);
        if (*(int64_t*)((char*)(arg0) + 0x2c0) != 0) {
            auto call_1_1 = sub_5bdc04();
            *(int64_t*)((char*)(arg0) + 0x2c8) = *(int64_t*)(call_1_1);
            x8 = 0;
        } else {
            x8 = 1;
        }
        *(uint8_t*)((char*)(arg0) + 0x2d0) = ((int32_t)x8);
        local_40 = 0;
        local_50 = 0;
        local_28 = 0;
        local_20 = 0;
        local_8 = 0;
        local_10 = 0;
        local_38 = 0;
        sub_644574(((char*)(&local_8) + 24), local_58, local_60);
        local_38 = 0;
        sub_5afa28(((char*)(&local_8) + 56), "EnergyQuickStore", 16);
        sub_7d97d4(sp, &local_8);
        auto call_3_4 = sub_5beb44(&sso_70);
        *(int64_t*)((char*)(arg0) + 0x2c0) = call_3_4;
        x0 = (int64_t)(call_3_4);
        if (x8 != arg0) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_6_1);
                }
                x8 = (int64_t)(x21);
            } while (arg0 != x8);
        }
        if (((local_40) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_9_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_1167af4;
            }
            x0 = (int64_t)(arg0);
            loc_1167af4:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1167b3c;
            }
            x0 = (int64_t)(arg0);
            loc_1167b3c:
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_58);
                goto loc_1167b84;
            }
            x0 = (int64_t)(arg0);
            loc_1167b84:
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        // 0x1167988..0x1167cdc: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 76 basic blocks (2 unwind)
    }

    // helper @ 0x123fdc0 (60 bytes, 15 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x9 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(v0_1) > (uint64_t)(x9)) {
            return *(int32_t*)((char*)((x8 + (x9 * 24))) + 0x4);
        }
        return 0;
        // 0x123fdc0..0x123fdfc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123fdfc (240 bytes, 60 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x168) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(24)));
        *(int32_t*)((char*)(v0_1) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v0_1) + 0x4))) + ((int32_t)(((int32_t)(arg2)))))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ce4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(vcall_0_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(((int32_t)x20), ((int32_t)x21));
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fdfc..0x123feec: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1256d54 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1256d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EnergyBank";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1256e24, 0x1f0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1256d54..0x1256e1c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1257658 (1428 bytes, 357 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto sub_1257658(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        sub_14d5764("%d", ((int32_t)(this->i32_1a0)), /* sret_x8= */ &local_98);
        sub_14cfa34(&local_98, /* sret_x8= */ &local_b0);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_153bc10(&local_88, 255, 255, 255);
        auto call_2_2 = sub_5beae8();
        x0 = (int64_t)(this->ptr_1b0);
        d8 = (double)(call_2_2);
        if (x0 != 0) {
            x0->vfunc_47(0, &local_88);
            sub_16515d0(this->ptr_1b0, &local_b0);
        } else {
            auto call_4_1 = operator_new@plt(208);
            auto call_4_2 = sub_78dc64(*(int64_t*)(0x2575a10));
            auto call_4_3 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 46.0f));
            auto call_4_4 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 6.0f));
            auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 50.0f));
            auto call_4_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 36.0f));
            local_70 = 0;
            local_80 = 0;
            x21 = (int64_t)(call_4_1);
            x22 = (int64_t)(call_4_2);
            d9 = (double)(call_4_3);
            d10 = (double)(call_4_4);
            d11 = (double)(call_4_5);
            d12 = (double)(call_4_6);
            if (((local_b0) & 1) == 0) {
                local_80 = (int64_t)(local_c0);
                *(__int128*)(&local_70) = *(__int128*)(&local_b0);
            } else {
                sub_5b5b84(&local_70, local_c0, local_b8);
            }
            sub_153bb9c(&local_60, &local_88);
            auto call_7_2 = sub_16b8cc4(x22, &local_70, 1, 1, &local_60, d9, d10, d11, d12);
            sub_1650ea0(x21, call_7_2);
            this->ptr_1b0 = x21;
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
                x21 = (int64_t)(this->ptr_1b0);
            }
            sub_16517d0(x21, d8, d8);
        }
        ((RtObject*)(this->ptr_1b0))->vfunc_37(arg1);
        auto call_10_2 = sub_13fe6a8(this->i32_1e8);
        x0 = (int64_t)(call_10_2);
        x21 = (int64_t)(call_10_2);
        if (x0 >= 1) {
            sub_14a2f54("[", /* sret_x8= */ &local_48);
            local_30 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 33);
            sub_ce6aa4(x21, &local_48, &local_30, /* sret_x8= */ &local_98);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            x0 = (int64_t)(this->ptr_1b8);
            s9 = (float)((s8 * 38.0f));
            s14 = (float)((s8 * 0.0f));
            if (x0 != 0) {
                sub_16515d0(x0, &local_98);
            } else {
                auto call_17_1 = operator_new@plt(208);
                auto call_17_2 = sub_78dc64(*(int64_t*)(0x2575ac0));
                auto call_17_3 = sub_6d0e88(*(int64_t*)(0x25a4618), (s14 + -1.0f));
                auto call_17_4 = sub_6d0e88(*(int64_t*)(0x25a4618), d9);
                auto call_17_5 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 138.0f));
                auto call_17_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 24.0f));
                local_10 = 0;
                local_20 = 0;
                x21 = (int64_t)(call_17_1);
                x22 = (int64_t)(call_17_2);
                d10 = (double)(call_17_3);
                d11 = (double)(call_17_4);
                d12 = (double)(call_17_5);
                d13 = (double)(call_17_6);
                if (((local_98) & 1) == 0) {
                    local_20 = (int64_t)(local_a8);
                    *(__int128*)(&local_10) = *(__int128*)(&local_98);
                } else {
                    sub_5b5b84(&local_10, local_a8, local_a0);
                }
                sub_153bb9c(sp, &local_88);
                auto call_20_2 = sub_16b8cc4(x22, &local_10, 1, 1, sp, d10, d11, d12, d13);
                sub_1650ea0(x21, call_20_2);
                this->ptr_1b8 = x21;
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                    x21 = (int64_t)(this->ptr_1b8);
                }
                sub_16517d0(x21, d8, d8);
            }
            auto call_23_1 = sub_5e7aa4(g_data_0x258e290);
            auto call_23_2 = sub_6d0e88(*(int64_t*)(0x25a4618), (s14 + 20.0f));
            auto call_23_3 = sub_6d0e88(*(int64_t*)(0x25a4618), d9);
            auto call_23_4 = sub_1523624(call_23_1);
            auto call_23_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
            auto call_23_6 = sub_152362c(call_23_1);
            float fv23_7 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_23_4)))) - ((int32_t)(((int32_t)(call_23_5))))))))));
            sub_15506a8(arg1, call_23_1, ((int32_t)(call_23_2)), ((int32_t)(call_23_3)), ((int32_t)((s8 * fv23_7))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_23_6)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_23_6)))))), (s8 * fv23_7));
            auto vcall_23_9 = ((RtObject*)(this->ptr_1b8))->vfunc_37(arg1);
            x0 = (int64_t)(vcall_23_9);
            if (((local_98) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_24_1);
            }
        }
        if (((local_b0) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        // 0x1257658..0x1257bec: 357 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 61 basic blocks (12 unwind)
    }

    // helper @ 0x12c4570 (864 bytes, 216 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c4570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x21 = (int64_t)(arg0);
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        sub_14cfd1c(arg0, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x24));
        local_20 = (int64_t)(((int32_t)(call_2_3)));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, local_20);
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, local_20);
        local_28 = (int64_t)(call_2_7);
        sub_11bedc4(x20, 99, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_30);
        x8 = 0;
        x23 = 0;
        loc_12c46c0: // loop header
        x21 = (int64_t)(x8);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        if ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + x23))) & (1ULL << 31)) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            bool cond_14 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + x23))) < ((int32_t)x19));
            x8 = (int64_t)((x21 + 24));
            x23 = (int64_t)((x23 + 4));
            if (cond_14) goto loc_12c46c0;
        }
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        return (x19 + x21);
        // 0x12c4570..0x12c48d0: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 37 basic blocks (8 unwind)
    }

    // helper @ 0x12c4b88 (144 bytes, 36 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c4b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_13fef8c(((int32_t)(arg1)), /* sret_x8= */ sp);
        auto call_0_2 = sub_12c4570(sp, ((int32_t)(((int32_t)(arg0)))));
        x19 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12c4b88..0x12c4c18: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x13fd054 (524 bytes, 131 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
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
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 129, /* sret_x8= */ &local_8);
        loc_13fd110: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == ((int32_t)x20)) goto loc_13fd1d0;
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_13fd110;
        }
        sub_14ea1fc(&local_8);
        auto call_10_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_10_2);
        loc_13fd1d8:
        return x0;
        loc_13fd1d0:
        auto call_11_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_11_1);
        goto loc_13fd1d8;
        // 0x13fd054..0x13fd260: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0x13fd330 (260 bytes, 65 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_13fd054(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_13fd434(&local_8);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_13fd3bc;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_13fd3bc;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_3_1);
            goto loc_13fd3c0;
        }
        x19 = 0;
        x20 = (int64_t)(&local_8);
        loc_13fd3d0:
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        loc_13fd3bc:
        x19 = 0;
        loc_13fd3c0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x60));
        x20 = (int64_t)(&local_8);
        goto loc_13fd3d0;
        // 0x13fd330..0x13fd434: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x13fd434 (208 bytes, 52 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_13fd4c4;
        // 0x13fd434..0x13fd504: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x13fd788 (536 bytes, 134 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x19);
        auto call_2_2 = sub_8bf6fc();
        x19 = (int64_t)(call_2_1);
        x20 = (int64_t)(call_2_2);
        x25 = -1;
        do {
            auto call_3_1 = sub_1457024(x20, ((int32_t)((((int32_t)x25) + 1))));
            x21 = (int64_t)((((int32_t)x25) + 1));
            x22 = (int64_t)(call_3_1);
            if (x22 != 0) {
                sub_13fd054(((int32_t)x21), /* sret_x8= */ &local_8);
                auto call_4_2 = sub_13fd434(&local_8);
                if (((call_4_2) & 1) == 0) goto loc_13fd924;
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, &local_8, /* sret_x8= */ &local_10);
                auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x23 = (int64_t)(call_5_1);
                if (((call_5_3) & 1) != 0) goto loc_13fd894;
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 == 0) goto loc_13fd894;
                auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x23 = (int64_t)(call_7_1);
                goto loc_13fd898;
            }
            auto call_8_1 = sub_14571c4(x20, ((int32_t)x21), x19);
            x0 = (int64_t)(call_8_1);
            loc_13fd92c:
            x25 = (int64_t)((((int32_t)x25) + 1));
        } while ((uint64_t)(((int32_t)(x25))) < (uint64_t)(2));
        return x0;
        loc_13fd894:
        x23 = 0;
        loc_13fd898:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x26 = (int64_t)(*(int32_t*)((char*)(x23) + 0x80));
        x27 = (int64_t)(((int64_t)((x19 - x22)) / (int64_t)(*(int32_t*)((char*)(x23) + 0x80))));
        if ((((int32_t)(((int64_t)((x19 - x22)) / (int64_t)(x26)))) & (1ULL << 31)) == 0) {
            auto call_11_1 = sub_123fdc0(x20, ((int32_t)x21));
            auto call_11_2 = sub_13fd330(((int32_t)x21));
            x2 = (int64_t)(((int32_t)x27));
            if (((int32_t)((((int32_t)(((int32_t)(call_11_1)))) + x2))) >= ((int32_t)(call_11_2))) {
                auto call_12_1 = sub_13fd330(((int32_t)x21));
                auto call_12_2 = sub_123fdc0(x20, ((int32_t)x21));
                x2 = (int64_t)((((int32_t)(((int32_t)(call_12_1)))) - ((int32_t)(call_12_2))));
            }
            if (((int32_t)x2) < 1) goto loc_13fd910;
            sub_123fdfc(x20, ((int32_t)x21));
            goto loc_13fd910;
        }
        x27 = (int64_t)((x27 - 1));
        loc_13fd910:
        sub_14571c4(x20, ((int32_t)x21), (x22 + (((int32_t)(x27)) * x26)));
        loc_13fd924:
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        goto loc_13fd92c;
        // 0x13fd788..0x13fd9a0: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x13fe2a8 (392 bytes, 98 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fe2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70(arg0);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x23 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x23;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                x8 = (int64_t)(x23);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(local_10);
            if (x0 == x8) goto loc_13fe3d0;
            x9 = (int64_t)(x0);
            loc_13fe3a4: // loop header
            bool cond_12 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) == ((int32_t)x19));
            int64_t prev_x9_12 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x20 = (int64_t)(*(int64_t*)(prev_x9_12));
            if (!cond_12) {
                if (x8 != x9) goto loc_13fe3a4;
                x20 = 0;
            }
            if (x0 != 0) goto loc_13fe3d8;
            goto loc_13fe3e0;
        }
        x20 = 0;
        loc_13fe3e0:
        return x20;
        loc_13fe3d0:
        x20 = 0;
        if (x0 != 0) {
            loc_13fe3d8:
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_13fe3e0;
        // 0x13fe2a8..0x13fe430: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x13fe6a8 (420 bytes, 105 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fe6a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fdc0(call_0_1, ((int32_t)(((int32_t)(arg0)))));
        auto call_0_3 = sub_13fd330(((int32_t)(((int32_t)(arg0)))));
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(call_0_2)))) < ((int32_t)(call_0_3))) {
            sub_13fd054(((int32_t)x20), /* sret_x8= */ &local_8);
            auto call_1_2 = sub_13fd434(&local_8);
            if (((call_1_2) & 1) == 0) goto loc_13fe7b8;
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_4_1 = sub_111b408(x19);
            auto call_4_2 = sub_1457024(x21, ((int32_t)x20));
            auto call_4_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_3, &local_8, /* sret_x8= */ &local_10);
            auto call_4_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_4_1);
            x20 = (int64_t)(call_4_2);
            x21 = (int64_t)(call_4_3);
            if (((call_4_5) & 1) != 0) goto loc_13fe7c4;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_13fe7c4;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x22 = (int64_t)(call_6_1);
            goto loc_13fe7c8;
        }
        x19 = 0;
        loc_13fe7e8:
        return x19;
        loc_13fe7b8:
        x19 = 0;
        x21 = (int64_t)(&local_8);
        loc_13fe7e0:
        RtWeakPtr_Reset_0x14d9154(x21);
        goto loc_13fe7e8;
        loc_13fe7c4:
        x22 = 0;
        loc_13fe7c8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(((x20 - x19) + *(int32_t*)((char*)(x22) + 0x80)));
        x21 = (int64_t)(&local_8);
        goto loc_13fe7e0;
        // 0x13fe6a8..0x13fe84c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x13fef8c (228 bytes, 57 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fef8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_13fe2a8();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x0 + 0x90));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_13feffc;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_13ff058;
        }
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)("StackImageFuel") + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("StackImageFuel");
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        loc_13ff058:
        return x0;
        loc_13feffc:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x98));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_13ff044;
                goto loc_13ff054;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_13ff044:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_13ff054:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_13ff058;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x13fef8c..0x13ff070: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x13fff18 (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fff18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14d5764("EventEnergy%dQuickStore", (((int32_t)(arg0)) + 1));
        // 0x13fff18..0x13fff28: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456f3c (232 bytes, 58 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        sub_1453a98(arg0);
        auto call_0_2 = sub_1453a98(arg0);
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x240));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x248));
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)((call_0_2 + 568));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x19) + 0x240) = (x8 + 0x8);
            x8 = (int64_t)((x8 + 0x8));
        } else {
            sub_145de2c(x20, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x240));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
        }
        local_0 = 0;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x19) + 0x240) = (x8 + 0x8);
            x8 = (int64_t)((x8 + 0x8));
        } else {
            sub_145de2c(x20, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x240));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
        }
        local_0 = 0;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x19) + 0x240) = (x8 + 0x8);
        } else {
            sub_145de2c(x20, sp);
        }
        auto call_9_1 = sub_1453978();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x1456f3c..0x1457024: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1457024 (264 bytes, 66 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_1453a98(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x238));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x240));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x8 == x9) {
            sub_1456f3c(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x238));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x240));
        }
        x9 = (int64_t)((x9 - x8));
        x24 = (int64_t)(((int32_t)(x20)));
        if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(x24)) {
            auto call_3_1 = sub_1453a98(arg0);
            x21 = (int64_t)(call_3_1);
            x25 = (int64_t)(((uint64_t)(x9) >> 3));
            if ((((int32_t)((((int32_t)(x25)) - ((int32_t)x20)))) & (1ULL << 31)) == 0) {
                x20 = (int64_t)((((int32_t)((((int32_t)x25) + 1))) - ((int32_t)x20)));
                x22 = (int64_t)((x21 + 568));
                loc_14570b4: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x240));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x21) + 0x248))) {
                    *(int64_t*)(x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x240) = (x8 + 0x8);
                    x20 = (int64_t)((((int32_t)x20) - 1));
                    if (x20 != 0) goto loc_14570b4;
                    goto loc_14570f0;
                }
                sub_145de2c(x22, sp);
                x20 = (int64_t)((((int32_t)x20) - 1));
                if (x20 != 0) goto loc_14570b4;
            }
            loc_14570f0:
            sub_1453978();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x238));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
        return x0;
        // 0x1457024..0x145712c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x14571c4 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14571c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_1453a98(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x238));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x240));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg0);
        if (x8 == x9) {
            sub_1456f3c(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x240));
        }
        x9 = (int64_t)((x9 - x8));
        x25 = (int64_t)(((int32_t)(x21)));
        if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(x25)) {
            auto call_3_1 = sub_1453a98(arg0);
            x22 = (int64_t)(call_3_1);
            x26 = (int64_t)(((uint64_t)(x9) >> 3));
            if ((((int32_t)((((int32_t)(x26)) - ((int32_t)x21)))) & (1ULL << 31)) == 0) {
                x21 = (int64_t)((((int32_t)((((int32_t)x26) + 1))) - ((int32_t)x21)));
                x23 = (int64_t)((x22 + 568));
                loc_1457258: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x240));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x22) + 0x248))) {
                    *(int64_t*)(x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x240) = (x8 + 0x8);
                    x21 = (int64_t)((((int32_t)x21) - 1));
                    if (x21 != 0) goto loc_1457258;
                    goto loc_1457294;
                }
                sub_145de2c(x23, sp);
                x21 = (int64_t)((((int32_t)x21) - 1));
                if (x21 != 0) goto loc_1457258;
            }
            loc_1457294:
            sub_1453978();
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
        }
        *(int64_t*)((char*)(x8) + (x25 << 3)) = arg2;
        auto call_10_1 = sub_1453978();
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x14571c4..0x14572d4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x145de2c (324 bytes, 81 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145de2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_145df4c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_145ded8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_145ded8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_145dee4: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_145df4c:
        x23 = 0;
        goto loc_145dee4;
        // 0x145de2c..0x145df70: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (47 slots of 0x24b3f60) ---
    //   [0] 0x1256cac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1256e1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12570b0  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x1257154  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x12571c8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x1257320  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x1257ea8  own implementation (rendered above); introduced by UIWidget
    //   [16] 0x1257e88  own implementation (rendered above); introduced by UIWidget
    //   [17] 0x1257e98  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x1257bf4  own implementation (rendered above); introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x1258178  own implementation (rendered above); introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x1258038  own implementation (rendered above); introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0x1257eb8  own implementation (rendered above); introduced by EnergyBank
};
