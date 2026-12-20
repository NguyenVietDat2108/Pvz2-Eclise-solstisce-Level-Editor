// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SproutBank | VTable: 0x239c9f0 (46 virtual slots) | type_info 0x239cbc0
// C++ name: SproutBank
// Inheritance (RTTI primary bases): SproutBank -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x239cb70 (offset_to_top -16, 4 slots): 0x7d5f64, 0x7d60fc, 0x7d6af4, 0x5c2384
// Secondary vtable 0x239cba0 (offset_to_top -24, 3 slots): 0x7d5fec, 0x7d618c, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class SproutBank : public UIWidget {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    uint8_t u8_198; // +0x198
    int32_t i32_19c; // +0x19c
    int32_t i32_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    float f32_1a8; // +0x1a8
    int32_t i32_1ac; // +0x1ac
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x7d5b24 (104 bytes, 26 instructions)
    // strings: ["SproutBank"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ca8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570ca8) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("SproutBank", call_1_2, g_data_0x7d5b8c);
            sub_7d5bcc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ca8));
        }
        return x0;
        // 0x7d5b24..0x7d5b8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7d5c94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7d5c94..0x7d5c9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7d5ee0 (132 bytes, 33 instructions)
    // strings: ["d_}","$[}"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SproutBank;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_SproutBank + 400)), 1, (&vtable_SproutBank + 448));
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b0 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x7d5ee0..0x7d5f64: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x7d6070 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // strings: ["d_}","$[}"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SproutBank;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_SproutBank + 400)), 1, (&vtable_SproutBank + 448));
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b0 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x7d6070..0x7d60fc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x7d6218 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x7d6310);
        local_30 = (int64_t)(g_data_0x7d7040);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe67c, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x7d63d4);
        local_30 = (int64_t)(g_data_0x7d705c);
        auto call_0_2 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1237e40, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x7d6218..0x7d6310: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x7d66e0 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        sub_7d6754(this, arg1);
        sub_7d6898(this, arg1);
        auto call_0_6 = sub_154eb48(arg1);
        return call_0_6;
        // 0x7d66e0..0x7d6754: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[15] @ 0x7d7038 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7d6db8(this, arg1, arg2, 1);
        // 0x7d7038..0x7d7040: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x7d6db0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7d6db8(this, arg1, arg2, 1);
        // 0x7d6db0..0x7d6db8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x7d7030 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7d6db8(this, arg1, arg2, 0);
        // 0x7d7030..0x7d7038: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x7d6c74 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        if (((int32_t)(this->i32_1ac)) == 1) {
            x22 = (int64_t)(this->i32_1a0);
            s0 = (float)(((TimeMgr*)(x20))->m_curTime);
            s1 = (float)(this->f32_1a8);
            if ((((int32_t)(x22)) & (1ULL << 31)) == 0) {
                nzcv = arm64_fcmp_nzcv(s1, s0); // 0x7d6ce4
                if (s1 <= s0) goto loc_7d6d90;
                loc_7d6cec: // loop header
                s8 = (float)((s1 - s0));
                if (x20 == 0) {
                    auto call_6_1 = operator_new@plt(104);
                    auto call_6_2 = memset@plt(call_6_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_6_1;
                    *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_6_2);
                    x20 = (int64_t)(call_6_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_deltaTime); // 0x7d6d24
                if (s8 <= ((TimeMgr*)(x20))->m_deltaTime) goto loc_7d6d90;
                x23 = (int64_t)(this->i32_1a4);
                s8 = (float)((((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)(this->i32_1a4)))))))) / s8));
                if (x20 == 0) {
                    auto call_9_1 = operator_new@plt(104);
                    auto call_9_2 = memset@plt(call_9_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_9_1;
                    *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_9_2);
                    x20 = (int64_t)(call_9_1);
                }
                this->i32_1a4 = ((int32_t)((((int32_t)x23) + ((int32_t)(((int32_t)((s8 * ((TimeMgr*)(x20))->m_deltaTime))))))));
                goto loc_7d6d98;
            }
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x7d6d88
            x22 = (int64_t)(this->i32_19c);
            if (s1 > s0) goto loc_7d6cec;
            loc_7d6d90:
            this->i32_1a4 = ((int32_t)x22);
            this->i32_1ac = 0;
        }
        loc_7d6d98:
        return x0;
        // 0x7d6c74..0x7d6db0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7d5bcc (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d5bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SproutBank";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7d5c9c, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7d5bcc..0x7d5c94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7d6754 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7d6754(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_5beae8(this);
        auto call_0_2 = sub_5e7aa4(g_data_0x2570c30);
        x20 = (int64_t)(call_0_2);
        d8 = (double)(call_0_1);
        if (((int32_t)(this->u8_198)) != 0) {
            auto call_1_1 = sub_5e7aa4(g_data_0x2570c58);
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_75c2b8();
        std::string sso_0 = "SproutStore";
        auto call_2_2 = sub_75c7c0(call_2_1, sp);
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if ((((int32_t)x21) & 1) == 0) {
            auto call_5_1 = sub_5e7aa4(g_data_0x2570c80);
            x20 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_1523624(x20);
        auto call_6_2 = sub_152362c(x20, (s8 * ((float)((int32_t)(((int32_t)(call_6_1)))))));
        auto call_6_3 = sub_15506a8(arg1, x20, 0, 0, ((int32_t)(((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_6_1)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_6_2)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_6_2)))))));
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x7d6754..0x7d6898: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x7d6898 (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7d6898(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_14d2960((((int32_t)(this->i32_1a4)) & (~((int32_t)(((int32_t)(this->i32_1a4))) >> 31))), /* sret_x8= */ &local_40);
        sub_153bc10(&local_30, 255, 255, 255);
        auto call_0_3 = sub_5beae8();
        x0 = (int64_t)(this->ptr_1b0);
        d8 = (double)(call_0_3);
        if (x0 != 0) {
            x0->vfunc_47(0, &local_30);
            sub_16515d0(this->ptr_1b0, &local_40);
        } else {
            auto call_2_1 = operator_new@plt(208);
            auto call_2_2 = sub_78dc64(*(int64_t*)(0x2575a10));
            auto call_2_3 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 55.0f));
            auto call_2_4 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 8.0f));
            auto call_2_5 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 32.0f));
            auto call_2_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 36.0f));
            local_10 = 0;
            local_20 = 0;
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(call_2_2);
            d9 = (double)(call_2_3);
            d10 = (double)(call_2_4);
            d11 = (double)(call_2_5);
            d12 = (double)(call_2_6);
            if (((local_40) & 1) == 0) {
                local_20 = (int64_t)(local_50);
                *(__int128*)(&local_10) = *(__int128*)(&local_40);
            } else {
                sub_5b5b84(&local_10, local_50, local_48);
            }
            sub_153bb9c(sp, &local_30);
            auto call_5_2 = sub_16b8cc4(x22, &local_10, 1, 1, sp, d9, d10, d11, d12);
            sub_1650ea0(x21, call_5_2);
            this->ptr_1b0 = x21;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
                x21 = (int64_t)(this->ptr_1b0);
            }
            sub_16517d0(x21, d8, d8);
        }
        auto vcall_8_1 = ((RtObject*)(this->ptr_1b0))->vfunc_37(arg1);
        x0 = (int64_t)(vcall_8_1);
        if (((local_40) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x7d6898..0x7d6af4: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x7d6db8 (632 bytes, 158 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7d6db8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        auto call_0_1 = sub_75c2b8(this);
        std::string sso_0 = "SproutStore";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(this);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x23) & 1) != 0) {
            auto vcall_3_1 = this->vfunc_19(((int32_t)x20), ((int32_t)x19)) /* UIWidget::vfunc_19 */;
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) != 0) {
                if (((int32_t)(this->u8_198)) == 0) goto loc_7d6e7c;
                if ((((int32_t)x22) & 1) == 0) goto loc_7d6f10;
                goto loc_7d6fc4;
            }
            this->u8_198 = 0;
            if ((((int32_t)x22) & 1) != 0) {
            } else {
                loc_7d6f10:
                auto vcall_12_1 = this->vfunc_19(((int32_t)x20), ((int32_t)x19)) /* UIWidget::vfunc_19 */;
                x0 = (int64_t)(vcall_12_1);
                if (((x0) & 1) != 0) {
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
                    sub_a38d18(x8, "Play_UI_Button_Click_Release", 0);
                    auto call_15_2 = sub_943694(*(int64_t*)(0x2593760));
                    x0 = (int64_t)(call_15_2);
                }
            }
        }
        loc_7d6fc4:
        return x0;
        loc_7d6e7c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x25) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            *(int32_t*)(call_10_3) = 0;
            *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x180));
        }
        auto call_11_1 = sub_a38d18(x8, "Play_UI_Button_Click_Press", 0);
        this->u8_198 = ((int32_t)((((int32_t)x22) & 1)));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)x22) & 1) != 0) goto loc_7d6fc4;
        goto loc_7d6f10;
        // 0x7d6db8..0x7d7030: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x943694 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_943694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 32;
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        std::string sso_0 = "SproutQuickStore";
        auto call_0_1 = sub_942bd8(arg0, 3, sp, (arg0 + 3264), 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x943694..0x943754: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1558d1c (188 bytes, 47 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto call_1_1 = sub_1558dd8(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_1558dd8((-((int32_t)x0)), /* sret_x8= */ sp);
            auto call_2_2 = sub_7bd5d8(sp, 0, "-", 1);
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_2_2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_2_2);
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            *(int64_t*)(call_2_2) = 0;
            x0 = (int64_t)(call_2_2);
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x1558d1c..0x1558dd8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x239c9f0) ---
    //   [0] 0x7d5b24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7d5c94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7d5ee0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x7d6070  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x7d6218  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x7d66e0  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x7d7038  own implementation (rendered above); introduced by UIWidget
    //   [16] 0x7d6db0  own implementation (rendered above); introduced by UIWidget
    //   [17] 0x7d7030  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x7d6c74  own implementation (rendered above); introduced by UIWidget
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
};
