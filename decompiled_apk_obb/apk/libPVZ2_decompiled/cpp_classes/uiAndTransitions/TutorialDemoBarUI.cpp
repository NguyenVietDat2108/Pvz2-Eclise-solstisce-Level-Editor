// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialDemoBarUI | VTable: 0x24998d0 (46 virtual slots) | type_info 0x2499aa0
// C++ name: TutorialDemoBarUI
// Inheritance (RTTI primary bases): TutorialDemoBarUI -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x2499a50 (offset_to_top -16, 4 slots): 0x112ef48, 0x112ef9c, 0x112ecb4, 0x5c2384
// Secondary vtable 0x2499a80 (offset_to_top -24, 3 slots): 0x112eff8, 0x112f04c, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialDemoBarUI : public UIWidget {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    int32_t i32_60; // +0x60
    int32_t i32_64; // +0x64
    float f32_19c; // +0x19c
    float f32_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    uint8_t u8_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0

    // vtable[0] @ 0x112e388 (104 bytes, 26 instructions)
    // strings: ["TutorialDemoBarUI"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bbc8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bbc8) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("TutorialDemoBarUI", call_1_2, g_data_0x112e3f0);
            sub_112e4cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bbc8));
        }
        return x0;
        // 0x112e388..0x112e3f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x112e590 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x112e590..0x112e598: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x112ee98 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_TutorialDemoBarUI + 400)), 1, (&vtable_TutorialDemoBarUI + 448));
        this->vtable = &vtable_TutorialDemoBarUI;
        this->u8_10 = fv0_1;
        if (((this->u8_1b0) & 1) != 0) {
            operator_delete@plt(this->ptr_1c0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x112ee98..0x112eeec: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x112eeec (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_TutorialDemoBarUI + 400)), 1, (&vtable_TutorialDemoBarUI + 448));
        this->vtable = &vtable_TutorialDemoBarUI;
        this->u8_10 = fv0_1;
        if (((this->u8_1b0) & 1) != 0) {
            operator_delete@plt(this->ptr_1c0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x112eeec..0x112ef48: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x112e878 (1084 bytes, 271 instructions)
    // floats: [0.001,1,0.001,1,0,0,0]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_1a4)) != 4) {
            UIWidget_vfunc_13_0x5bd3f0(this, arg1);
            sub_154e9ac(arg1);
            sub_5bdd40(this, arg1);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258bbd8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_112ec1c;
            loc_112e8e4: // loop header
            x8 = (int64_t)(this->i32_1a4);
            if (((int32_t)(x8)) == 2) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(this->f32_19c);
                s9 = (float)(this->f32_1a0);
                if (x21 == 0) {
                    auto call_4_1 = operator_new@plt(104);
                    memset@plt(call_4_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_4_1;
                    *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_4_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf(((s8 + s9) - s8)), 0.001f); // 0x112e948
                s0 = (float)(((s8 + s9) - s8));
                if (fabsf(s0) < 0.001f) {
                    loc_112e950: // loop header
                    x9 = 0;
                } else {
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0x112e964
                    s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x112e970
                        if (s0 >= 1.0f) goto loc_112e950;
                        auto call_9_1 = sub_7ca638(1);
                        float fv9_2 = ((call_9_1 * ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(&g_data_0x258bbd0)))))))))) + ((float)((int32_t)(((int32_t)(*(int32_t*)(&g_data_0x258bbd0)))))));
                        x8 = (int64_t)(this->i32_1a4);
                        x9 = (int64_t)(((int32_t)(fv9_2)));
                        goto loc_112e9b4;
                    }
                    x9 = (int64_t)(*(int32_t*)(&g_data_0x258bbd0));
                }
                x8 = 2;
                loc_112e9b4:
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + ((float)((int32_t)x9)));
            }
            if (((int32_t)x8) == 3) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(this->f32_19c);
                s9 = (float)(this->f32_1a0);
                if (x21 == 0) {
                    auto call_15_1 = operator_new@plt(104);
                    memset@plt(call_15_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_15_1;
                    *(int64_t*)(call_15_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_15_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf(((s8 + s9) - s8)), 0.001f); // 0x112ea24
                s0 = (float)(((s8 + s9) - s8));
                if (fabsf(s0) < 0.001f) {
                    loc_112ea2c: // loop header
                    x8 = (int64_t)(*(int32_t*)(&g_data_0x258bbd0));
                } else {
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0x112ea44
                    s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x112ea50
                        if (s0 >= 1.0f) goto loc_112ea2c;
                        auto call_20_1 = sub_7ca638(1);
                        s1 = (float)(simd_scvtf(*(float*)(&g_data_0x258bbd0))); // 0x112ea68
                        x8 = (int64_t)(((int32_t)(((call_20_1 * s1) + 0.0f))));
                        goto loc_112ea84;
                    }
                    x8 = 0;
                }
                loc_112ea84:
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + ((float)((int32_t)x8)));
            }
            auto call_23_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258bba0, /* sret_x8= */ &local_28);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_1, &local_28, /* sret_x8= */ &local_30);
            auto call_23_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_23_1);
            if (((call_23_4) & 1) == 0) {
                auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_24_1)));
                x0 = (int64_t)(call_24_2);
                if (x0 != 0) {
                    auto call_25_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x21 = (int64_t)(call_25_1);
                    goto loc_112eaf4;
                }
            }
            x21 = 0;
            loc_112eaf4:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (x21 != 0) {
                auto call_28_1 = sub_152282c();
                auto vcall_28_2 = x21->vfunc_4(call_28_1);
                x21 = (int64_t)(((((vcall_28_2) & 1) != 0) ? x21 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            sub_15506a8(arg1, x21, 0, 0, this->i32_60, this->i32_64);
            auto call_29_3 = sub_5beae8();
            sub_78dc64(*(int64_t*)(0x25759e0));
            auto call_29_5 = sub_16b534c(call_29_3);
            local_20 = 0;
            local_10 = 0;
            x21 = (int64_t)(call_29_5);
            s8 = (float)(this->f32_60);
            s9 = (float)(this->f32_64);
            if (((this->u8_1b0) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)((this + 432)) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)((this + 432));
            } else {
                sub_5b5b84(&local_10, this->ptr_1c0, this->ptr_1b8);
            }
            sub_153bc90(sp, 1);
            s2 = (float)(simd_scvtf(s8)); // 0x112eba8
            s3 = (float)(simd_scvtf(s9)); // 0x112ebac
            sub_16b3df4(x21, arg1, &local_10, 1, 1, sp, 0, 0.0f, 0.0f, s2, s3);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_34_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        loc_112ec1c:
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x258bbd8);
        if (((int32_t)(call_37_1)) == 0) goto loc_112e8e4;
        *(int32_t*)(&g_data_0x258bbd0) = ((int32_t)((-((int32_t)(this->i32_64)))));
        __cxa_guard_release@plt(g_data_0x258bbd8);
        goto loc_112e8e4;
        // 0x112e878..0x112ecb4: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (6 unwind)
    }

    // vtable[22] @ 0x112edac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x112edac..0x112edb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x112edb0 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_1a4);
        if (((int32_t)(x0->i32_1a4)) != 3) {
            if (((int32_t)x8) != 2) {
                loc_112ee88:
                return x0;
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_19c + this->f32_1a0)); // 0x112ee20
            if (((TimeMgr*)(x20))->m_curTime < (this->f32_19c + this->f32_1a0)) goto loc_112ee88;
            x8 = 1;
            goto loc_112ee84;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_19c + this->f32_1a0)); // 0x112ee78
        if (((TimeMgr*)(x20))->m_curTime >= (this->f32_19c + this->f32_1a0)) {
            x8 = 4;
            loc_112ee84:
            this->i32_1a4 = ((int32_t)x8);
        }
        goto loc_112ee88;
        // 0x112edb0..0x112ee98: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x112e4cc (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112e4cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TutorialDemoBarUI";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x112e598, 456, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x112e4cc..0x112e590: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x16b534c (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b534c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 1.0f); // 0x16b5368
        x19 = (int64_t)(arg0);
        s9 = (float)(1.0f);
        if (fx19 == s9) {
            x20 = (int64_t)(x19);
        } else {
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_19();
            s10 = (float)((vcall_2_1 * farg0));
            loc_16b5390: // loop header
            nzcv = arm64_fcmp_nzcv(farg0, s9); // 0x16b539c
            int64_t prev_x19_3 = x19;
            x19 = (int64_t)(*(int64_t*)(((farg0 < s9) ? (x19 + 712) : (x19 + 720))));
            x20 = (int64_t)(prev_x19_3);
            if (x20 != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_19();
                auto vcall_4_2 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_19((vcall_4_1 - s10));
                nzcv = arm64_fcmp_nzcv(fabsf((vcall_4_2 - s10)), fabsf((vcall_4_1 - s10))); // 0x16b53dc
                if (fabsf((vcall_4_2 - s10)) <= fabsf((vcall_4_1 - s10))) goto loc_16b5390;
            }
        }
        return x20;
        // 0x16b534c..0x16b53fc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x24998d0) ---
    //   [0] 0x112e388  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x112e590  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x112ee98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x112eeec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x112e878  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x112edac  own implementation (rendered above); introduced by UIWidget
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
    //   [35] 0x112edb0  own implementation (rendered above); introduced by UIWidget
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
