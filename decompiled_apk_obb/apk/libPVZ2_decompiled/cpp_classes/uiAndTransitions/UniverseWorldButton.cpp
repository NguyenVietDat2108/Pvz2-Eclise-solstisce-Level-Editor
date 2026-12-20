// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UniverseWorldButton | VTable: 0x23c1450 (98 virtual slots) | type_info 0x23c1760
// C++ name: UniverseWorldButton
// Inheritance (RTTI primary bases): UniverseWorldButton -> Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class UniverseWorldButton : public Sexy_ButtonWidget {
public:
    // Member Fields (31 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    int32_t i32_48; // +0x48
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_71; // +0x71
    uint8_t u8_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    uint8_t u8_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    uint8_t u8_1f8; // +0x1f8
    int64_t ptr_208; // +0x208
    uint8_t u8_210; // +0x210
    float f32_214; // +0x214
    uint8_t u8_218; // +0x218
    int64_t ptr_228; // +0x228
    uint8_t u8_230; // +0x230
    int64_t ptr_240; // +0x240
    int64_t ptr_248; // +0x248
    int32_t i32_25c; // +0x25c
    float f32_260; // +0x260
    int32_t i32_264; // +0x264
    uint8_t u8_268; // +0x268
    int32_t i32_26c; // +0x26c
    int64_t ptr_270; // +0x270
    int64_t ptr_280; // +0x280

    // vtable[2] @ 0xa1f364 (432 bytes, 108 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_UniverseWorldButton;
        if (this->ptr_1b8 != 0) {
            x0 = (int64_t)(this->ptr_28);
            if (x0 != 0) {
                if (this->ptr_1c0 == 0) goto loc_a1f3c0;
                x0->vfunc_12();
            }
            x0 = (int64_t)(this->ptr_1c0);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_1c0 = 0;
            }
            loc_a1f3c0:
            x0 = (int64_t)(this->ptr_1b8);
            if (x0 != 0) {
                x0->vfunc_1();
                this->ptr_1b8 = 0;
            }
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_248);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_248 = 0;
        }
        x0 = (int64_t)(this->ptr_270);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_270 = 0;
        }
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b0 = 0;
        }
        if (this->ptr_280 != 0) {
            this->vfunc_12() /* Sexy::WidgetContainer::vfunc_12 */;
            x0 = (int64_t)(this->ptr_280);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_280 = 0;
            }
        }
        RtWeakPtr_Reset_0x14d9154((this + 592));
        if (((this->u8_230) & 1) == 0) {
            if (((this->u8_218) & 1) != 0) goto loc_a1f4b4;
            loc_a1f47c: // loop header
            if (((this->u8_1f8) & 1) != 0) goto loc_a1f4c4;
            loc_a1f484: // loop header
            if (((this->u8_1d0) & 1) != 0) {
                loc_a1f48c: // loop header
                operator_delete@plt(this->ptr_1e0);
            }
            loc_a1f494: // loop header
            return Sexy_ButtonWidget_vfunc_2_0x165d990(this);
        }
        operator_delete@plt(this->ptr_240);
        if (((this->u8_218) & 1) == 0) goto loc_a1f47c;
        loc_a1f4b4:
        operator_delete@plt(this->ptr_228);
        if (((this->u8_1f8) & 1) == 0) goto loc_a1f484;
        loc_a1f4c4:
        operator_delete@plt(this->ptr_208);
        if (((this->u8_1d0) & 1) != 0) goto loc_a1f48c;
        goto loc_a1f494;
        // 0xa1f364..0xa1f514: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa1f514 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UniverseWorldButton_vfunc_2_0xa1f364(this);
        return operator_delete@plt(this);
        // 0xa1f514..0xa1f538: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xa2185c (492 bytes, 123 instructions)
    // strings: ["UniversalMap"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        if (this->ptr_1b8 != 0) {
            sub_133fc9c();
        }
        x20 = (int64_t)(this->ptr_248);
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        x20 = (int64_t)(this->ptr_270);
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        x20 = (int64_t)(this->ptr_1b0);
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        auto call_14_1 = sub_75c2b8();
        std::string sso_0 = "UniversalMap";
        auto call_14_2 = sub_75c7c0(call_14_1, sp);
        x0 = (int64_t)(call_14_2);
        x20 = (int64_t)(((int32_t)(call_14_2)));
        if ((((int32_t)x20) & 1) != 0) {
            if ((((int32_t)(this->u8_190)) & (1ULL << 6)) != 0) {
                if (((int32_t)(this->u8_210)) == 0) goto loc_a21a14;
            }
            auto call_19_1 = sub_1461434(this->ptr_280, 0);
            x0 = (int64_t)(call_19_1);
            x8 = 1;
            loc_a219e8: // loop header
            this->u8_71 = ((int32_t)x8);
        }
        return x0;
        loc_a21a14:
        auto call_23_1 = sub_1461434(this->ptr_280, 1);
        x0 = (int64_t)(call_23_1);
        x8 = 0;
        goto loc_a219e8;
        // 0xa2185c..0xa21a48: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // vtable[37] @ 0xa1ff3c (1580 bytes, 395 instructions)
    // floats: [0,3.4028235e+38,1,1,0,255]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d2 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0;
        x8 = (int64_t)(this->i32_190);
        x23 = (int64_t)(this->ptr_198);
        x25 = (int64_t)(this->ptr_1b0);
        if ((((int32_t)(x8)) & (1ULL << 6)) == 0) {
            auto call_1_1 = sub_5e7aa4(g_data_0x2576ef0);
            x8 = (int64_t)(this->i32_190);
            x21 = (int64_t)(call_1_1);
            x22 = 0;
            if (((x8) & 1) != 0) {
                if ((((int32_t)x8) & (1ULL << 4)) == 0) {
                    if (this->ptr_1a0 != 0) {
                        auto call_4_1 = sub_5e7aa4(g_data_0x2576ec8);
                        x8 = (int64_t)(this->i32_190);
                        x22 = (int64_t)(call_4_1);
                    }
                }
            }
            if ((((int32_t)x8) & (1ULL << 1)) == 0) {
                loc_a1ffc0: // loop header
                x23 = (int64_t)(((this->ptr_1a8 == 0) ? x23 : this->ptr_1a8));
            }
            loc_a1ffcc: // loop header
            if (x23 != 0) {
                if ((((int32_t)x8) & (1ULL << 6)) != 0) goto loc_a201a8;
                auto call_9_1 = sub_152362c(x23);
                auto call_9_2 = sub_1523624(x23);
                auto v9_3 = ((((int32_t)(((int32_t)(call_9_2)))) >= 0) ? ((int32_t)(((int32_t)(call_9_2)))) : (((int32_t)(((int32_t)(call_9_2)))) + 1));
                auto v9_4 = ((((int32_t)(((int32_t)(call_9_1)))) >= 0) ? ((int32_t)(((int32_t)(call_9_1)))) : (((int32_t)(((int32_t)(call_9_1)))) + 1));
                sub_15506a8(arg1, x23, (-((int32_t)(((int32_t)(v9_3))) >> 1)), (-((int32_t)(((int32_t)(v9_4))) >> 1)), ((int32_t)(((int32_t)(call_9_2)))), ((int32_t)(((int32_t)(call_9_1)))));
            }
            if (x25 != 0) {
                loc_a2001c: // loop header
                sub_5d7904(g_data_0x2576f90);
                auto call_11_2 = sub_1523624();
                sub_5d7904(g_data_0x2576f90);
                auto call_11_4 = sub_152362c();
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(this->ptr_1b0) + 0x20)) + 0x3c))); // 0xa20058
                float vl11_5_x = (simd_lane_f32(d0, 0) * *(float*)((char*)(*(int64_t*)((char*)(this->ptr_1b0) + 0x20)) + 0x28));
                float vl11_6_y = (simd_lane_f32(d0, 1) * *(float*)((char*)(*(int64_t*)((char*)(this->ptr_1b0) + 0x20)) + 0x28));
                double fv11_7 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_11_2))))), 1, ((int32_t)(call_11_4)));
                d2 = (double)(simd_scvtf_2s(fv11_7)); // 0xa20068
                double fv11_8 = simd_pack_f32x2((simd_lane_f32(d2, 0) - (vl11_5_x * this->f32_260)), (simd_lane_f32(d2, 1) - (vl11_6_y * this->f32_260)));
                float vl11_9_x = ((simd_lane_f32(d2, 0) - (vl11_5_x * this->f32_260)) * 0x3f0000003f000000);
                float vl11_10_y = ((simd_lane_f32(d2, 1) - (vl11_6_y * this->f32_260)) * 0x3f0000003f000000);
                *(float*)(&local_18) = (vl11_9_x + 0.0f);
                *(float*)(&local_1c) = (vl11_10_y + 0.0f);
                sub_14ce618(&local_18, 0.0f, this->f32_260, 0.0f, /* sret_x8= */ &local_20);
                sub_9dcc44(this->ptr_1b0, &local_20);
                sub_9dcc7c(this->ptr_1b0, arg1);
            }
            loc_a200ac: // loop header
            if (x22 != 0) {
                auto call_13_1 = sub_1523624(x22);
                auto v13_2 = (-((int32_t)(((int32_t)(((((int32_t)(call_13_1)) >= 0) ? ((int32_t)(call_13_1)) : (((int32_t)(call_13_1)) + 1))))) >> 1));
                auto call_13_3 = sub_152362c(x22);
                auto v13_4 = (-((int32_t)(((int32_t)(((((int32_t)(call_13_3)) >= 0) ? ((int32_t)(call_13_3)) : (((int32_t)(call_13_3)) + 1))))) >> 1));
                auto call_13_5 = sub_1523624(x22);
                auto call_13_6 = sub_152362c(x22);
                sub_15506a8(arg1, x22, ((int32_t)(v13_2)), ((int32_t)(v13_4)), ((int32_t)(((int32_t)(call_13_5)))), ((int32_t)(call_13_6)));
            }
            if (x21 == 0) goto loc_a202c0;
            if ((((int32_t)(this->u8_190)) & (1ULL << 4)) != 0) goto loc_a201c0;
            nzcv = arm64_fcmp_nzcv(this->f32_214, 3.4028235e+38f); // 0xa20120
            s8 = (float)(this->f32_214);
            if (s8 >= 3.4028235e+38f) goto loc_a202c0;
            x22 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x22) + 0x18) - s8) + (*(float*)((char*)(x22) + 0x18) - s8)), 0.0f); // 0xa20170
            bool cond_19 = (((*(float*)((char*)(x22) + 0x18) - s8) + (*(float*)((char*)(x22) + 0x18) - s8)) <= 0.0f);
            s0 = (float)(((*(float*)((char*)(x22) + 0x18) - s8) + (*(float*)((char*)(x22) + 0x18) - s8)));
            s8 = (float)(1.0f);
            if (cond_19) goto loc_a20234;
            nzcv = arm64_fcmp_nzcv(s0, s8); // 0xa20178
            if (s0 >= s8) goto loc_a202c0;
            auto call_21_1 = sub_7ca638(4);
            nzcv = arm64_fcmp_nzcv((s8 - call_21_1), 0.0f); // 0xa2018c
            s8 = (float)((s8 - call_21_1));
            if (s8 > 0.0f) goto loc_a20234;
            goto loc_a202c0;
        }
        x21 = 0;
        x22 = 0;
        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_a1ffc0;
        goto loc_a1ffcc;
        loc_a201a8:
        sub_a20568(this, arg1, x23);
        if (x25 != 0) goto loc_a2001c;
        goto loc_a200ac;
        loc_a201c0:
        x22 = (int64_t)TimeMgr::GetInstance();
        float fv29_1 = ((*(float*)((char*)(x22) + 0x18) - this->f32_214) + (*(float*)((char*)(x22) + 0x18) - this->f32_214));
        nzcv = arm64_fcmp_nzcv(fv29_1, 0.0f); // 0xa20208
        s0 = (float)(fv29_1);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa20214
            s8 = (float)(1.0f);
            if (s0 < s8) {
                auto call_31_1 = sub_7ca638(4);
                nzcv = arm64_fcmp_nzcv((call_31_1 + 0.0f), 0.0f); // 0xa2022c
                s8 = (float)((call_31_1 + 0.0f));
                if (s8 <= 0.0f) goto loc_a202c0;
            }
            loc_a20234:
            auto call_32_1 = sub_1523624(x21);
            auto v32_2 = (-((int32_t)(((int32_t)(((((int32_t)(call_32_1)) >= 0) ? ((int32_t)(call_32_1)) : (((int32_t)(call_32_1)) + 1))))) >> 1));
            auto call_32_3 = sub_152362c(x21);
            auto v32_4 = (-((int32_t)(((int32_t)(((((int32_t)(call_32_3)) >= 0) ? ((int32_t)(call_32_3)) : (((int32_t)(call_32_3)) + 1))))) >> 1));
            sub_153bc20(&local_20, 255, 255, 255, ((int32_t)((s8 * 255.0f))), (s8 * 255.0f));
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_20);
            auto call_32_6 = sub_1523624(x21);
            auto call_32_7 = sub_152362c(x21);
            sub_15506a8(arg1, x21, ((int32_t)(v32_2)), ((int32_t)(v32_4)), ((int32_t)(((int32_t)(call_32_6)))), ((int32_t)(call_32_7)));
        }
        loc_a202c0:
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        sub_153bc20(&local_20, 255, 255, 255, this->i32_264);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_20);
        x21 = (int64_t)((arg1 + 56));
        if ((((int32_t)(this->u8_190)) & (1ULL << 6)) != 0) {
            if (((int32_t)(this->u8_210)) == 0) {
                sub_a2084c(this, arg1);
            }
        }
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        sub_153bc90(&local_20, 1);
        *(__int128*)(x21) = *(__int128*)(&local_20);
        if (this->ptr_1b8 != 0) {
            auto call_37_1 = sub_7aef90(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            if (((call_37_1) & 1) == 0) {
                if ((((int32_t)(this->u8_190)) & (1ULL << 6)) == 0) {
                    *(__int128*)(&local_0) = *(double*)((char*)(arg1) + 0x30);
                    *(int64_t*)((char*)(arg1) + 0x10) = 0;
                    *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)((((int32_t)(std::bit_cast<uint32_t>(*(double*)((char*)(arg1) + 0x30)))) << 1)));
                    ((RtObject*)(this->ptr_1b8))->vfunc_2(arg1);
                    *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                    *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                    *(double*)((char*)(arg1) + 0x30) = *(__int128*)(&local_0);
                }
            }
        }
        auto call_40_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 592));
        x21 = (int64_t)((this + 592));
        if (((call_40_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                auto call_46_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_46_1, x21, /* sret_x8= */ &local_20);
                auto call_46_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x22 = (int64_t)(call_46_1);
                x23 = (int64_t)(((((int32_t)(this->i32_4c)) >= 0) ? ((int32_t)(this->i32_4c)) : (((int32_t)(this->i32_4c)) + 1)));
                s8 = (float)(*(float*)((char*)(arg1) + 0x10));
                if (((call_46_3) & 1) == 0) {
                    auto call_47_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_47_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_47_1)));
                    x0 = (int64_t)(call_47_2);
                    if (x0 != 0) {
                        auto call_48_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                        x22 = (int64_t)(call_48_1);
                        goto loc_a2044c;
                    }
                }
                x22 = 0;
                loc_a2044c:
                RtWeakPtr_Reset_0x14d9154(&local_20, (s8 + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x23)) >> 1))))))));
                float fv50_2 = ((float)((int32_t)(((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x23)) >> 1))))))))))))));
                auto call_50_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
                *(float*)(&local_20) = fv50_2;
                *(float*)(&local_24) = ((float)((int32_t)(((int32_t)((((int32_t)(call_50_3)) + ((int32_t)(this->i32_48))))))));
                sub_ac46c4(x22, &local_20, 900000);
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_ac4d8c(x21, arg1);
            }
        }
        auto call_55_1 = Sexy_WidgetContainer_vfunc_37_0x163f758(this, arg1);
        x0 = (int64_t)(call_55_1);
        return x0;
        // 0xa1ff3c..0xa20568: 395 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 63 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6edc50 (140 bytes, 35 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6edc50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) != 0) {
            auto v1_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x288)) + 0x80);
            if (((int32_t)(v1_1)) == 0) {
                sub_7b16bc(/* sret_x8= */ &local_8);
                auto call_2_2 = sub_133feac(x19, &local_8);
                if (((call_2_2) & 1) != 0) {
                    x0 = 1;
                    goto loc_6edcb8;
                }
            }
        }
        x0 = 0;
        loc_6edcb8:
        return x0;
        // 0x6edc50..0x6edcdc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x7aef90 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7aef90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6edc50(*(int64_t*)((char*)(arg0) + 0x280));
        // 0x7aef90..0x7aef98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b16bc (420 bytes, 105 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b16bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        std::string sso_0 = "UIWorldMapTopBar";
        auto call_0_1 = sub_5beb44(sp);
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            auto call_3_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 4);
            x23 = (int64_t)((((int32_t)(call_3_1)) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x64)))));
        } else {
            x23 = 0;
        }
        sso_0 = "UIWorldMapEventBar";
        auto call_5_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_5_1);
        x21 = (int64_t)(call_5_1);
        if (x0 != 0) {
            auto call_6_1 = sub_139248c();
            auto vcall_6_2 = x21->vfunc_4(call_6_1);
            x0 = (int64_t)(vcall_6_2);
            x21 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x21 : 0));
        }
        if (x21 != 0) {
            x8 = (int64_t)((-((int32_t)(*(int32_t*)((char*)(x21) + 0x64)))));
        } else {
            x8 = 0;
        }
        auto v12_1 = (((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1f8))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))));
        auto v12_2 = (((int32_t)((((int32_t)x23) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1fc)))))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))));
        *(int32_t*)(sret_x8) = ((int32_t)(v12_1));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v12_2));
        auto v12_3 = (((int32_t)((((int32_t)x8) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v12_3));
        return x0;
        // 0x7b16bc..0x7b1860: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xa20568 (740 bytes, 185 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a20568(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_152362c(arg2);
        auto call_0_3 = sub_1523624(arg2);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        auto v0_4 = (((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)((this->f32_260 * ((float)((int32_t)(((int32_t)(call_0_3)))))))))));
        auto v0_5 = (((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)((this->f32_260 * ((float)((int32_t)(((int32_t)(((int32_t)(call_0_2)))))))))))));
        sub_153bc20(sp, 255, 255, 255, this->i32_264, (this->f32_260 * ((float)((int32_t)(((int32_t)(call_0_3)))))), ((float)((int32_t)(((int32_t)(call_0_3))))));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_0);
        x21 = (int64_t)(((int32_t)((this->f32_260 * ((float)((int32_t)(((int32_t)(((int32_t)(call_0_2)))))))))));
        x22 = (int64_t)(((int32_t)((this->f32_260 * ((float)((int32_t)(((int32_t)(call_0_3)))))))));
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(((((int32_t)(v0_5)) >= 0) ? ((int32_t)(v0_5)) : (((int32_t)(v0_5)) + 1)));
        x25 = (int64_t)(((((int32_t)(v0_4)) >= 0) ? ((int32_t)(v0_4)) : (((int32_t)(v0_4)) + 1)));
        x27 = (int64_t)((arg1 + 56));
        if ((((int32_t)(this->u8_190)) & (1ULL << 1)) == 0) {
            if (this->ptr_1a8 == 0) goto loc_a207d0;
        }
        if (((int32_t)(this->u8_268)) != 0) {
            loc_a20644: // loop header
            sub_153bc20(sp, ((((int32_t)(this->i32_26c)) > 128) ? ((int32_t)(this->i32_26c)) : 128), ((int32_t)(((((int32_t)(this->i32_26c)) > 128) ? ((int32_t)(this->i32_26c)) : 128))), ((int32_t)(((((int32_t)(this->i32_26c)) > 128) ? ((int32_t)(this->i32_26c)) : 128))), this->i32_264);
            *(__int128*)(x27) = *(__int128*)(&local_0);
        }
        loc_a20670: // loop header
        sub_1551be4(arg1);
        sub_15506a8(arg1, arg2, ((int32_t)(((int32_t)(((int32_t)x25)) >> 1))), ((int32_t)(((int32_t)(((int32_t)x24)) >> 1))), ((int32_t)x22), ((int32_t)x21));
        auto call_4_3 = sub_75c2b8();
        std::string sso_0 = "UniverseIsDenser";
        auto call_4_4 = sub_75c7c0(call_4_3, sp);
        x23 = (int64_t)(((int32_t)(call_4_4)));
        x24 = (int64_t)(((int32_t)(((int32_t)x24)) >> 1));
        x25 = (int64_t)(((int32_t)(((int32_t)x25)) >> 1));
        s8 = (float)(this->f32_260);
        if ((((int32_t)x23) & 1) != 0) {
            s9 = (float)(((float)((((double)(s8)) * 0.7))));
            s10 = (float)(2.7f);
        } else {
            d9 = (double)(d8);
            s10 = (float)(3.0f);
        }
        auto call_9_1 = sub_6d0e74(*(int64_t*)(0x25a4618), -62);
        auto call_9_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -60);
        auto v9_3 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        float fv9_4 = (((((float)((int32_t)x22)) / s10) + ((float)((int32_t)x25))) + (s9 * ((float)((int32_t)(((int32_t)(((int32_t)(call_9_1)))))))));
        float fv9_5 = ((s9 * ((float)((int32_t)(((int32_t)(call_9_2)))))) + ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(v9_3)))))))));
        sub_a21618(this, arg1, fv9_4, fv9_5, d9, d8);
        auto call_9_7 = sub_154eb48(arg1);
        x0 = (int64_t)(call_9_7);
        return x0;
        loc_a207d0:
        sub_153bc20(sp, 128, 128, 128, this->i32_264);
        *(__int128*)(x27) = *(__int128*)(&local_0);
        if (((int32_t)(this->u8_268)) != 0) goto loc_a20644;
        goto loc_a20670;
        // 0xa20568..0xa2084c: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (7 unwind)
    }

    // helper @ 0xa2084c (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a2084c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0;
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        sub_153bc20(&local_58, 255, 255, 255, this->i32_25c);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_58);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -24);
        x8 = (int64_t)(this->u8_1d0);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x25 = 0x25a4618;
        x27 = (int64_t)(this->i32_4c);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_a208f0;
            goto loc_a209b8;
        }
        if (this->ptr_1d8 != 0) {
            loc_a208f0:
            auto call_4_1 = sub_78dc64(*(int64_t*)(0x2575968));
            auto call_4_2 = sub_6d0e74(*(int64_t*)(x25), -12);
            auto call_4_3 = sub_6d0e74(*(int64_t*)(x25), 232);
            auto call_4_4 = sub_6d0e74(*(int64_t*)(x25), 80);
            local_50 = 0;
            local_40 = 0;
            x8 = (int64_t)((this + 464));
            x22 = (int64_t)(call_4_1);
            x23 = (int64_t)(((int32_t)(call_4_2)));
            x24 = (int64_t)(((int32_t)(call_4_3)));
            x25 = (int64_t)(((int32_t)(call_4_4)));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(x8);
            } else {
                sub_5b5b84(&local_40, this->ptr_1e0, this->ptr_1d8);
            }
            sub_153bb9c(&local_30, &local_58);
            sub_16b3df4(x22, arg1, &local_40, 1, 1, &local_30, 0, ((float)((int32_t)x23)), ((float)((int32_t)x24)), ((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x21))))))), ((float)((int32_t)x25)));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        loc_a209b8:
        x8 = (int64_t)(this->i32_190);
        if ((((int32_t)(x8)) & (1ULL << 1)) == 0) {
            if ((((int32_t)x8) & (1ULL << 2)) != 0) goto loc_a20a24;
            sub_153bb9c(sp, &local_58);
            sub_a20e54(this, arg1, sp, 0);
            goto loc_a20a24;
        }
        sub_153bb9c(&local_20, &local_58);
        sub_a20b44(this, arg1, &local_20);
        sub_153bb9c(&local_10, &local_58);
        sub_a20e54(this, arg1, &local_10, 1);
        loc_a20a24:
        sub_a21160(this, arg1);
        auto call_13_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0xa2084c..0xa20aa8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xa20b44 (784 bytes, 196 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a20b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_44 = 0, local_48 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_8 = (int64_t)(arg2);
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto v0_4 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 1))) - ((int32_t)(call_0_2))))) + ((int32_t)(call_0_3)));
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 354);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        sub_5d7904(g_data_0x2576ea0);
        auto call_0_8 = sub_152362c();
        local_44 = (int64_t)(((int32_t)(call_0_8)));
        local_38 = (int64_t)(((int32_t)(v0_4)));
        local_3c = (int64_t)(((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_9 = sub_5e7aa4(g_data_0x2576ea0);
        sub_155dfe8(arg1, &local_38, call_0_9);
        s4 = (float)(simd_scvtf(*(float*)(&local_44))); // 0xa20c24
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x20)) + 0x3c))); // 0xa20c34
        s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x20)) + 0x40))); // 0xa20c38
        float fv0_11 = (s4 - (*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x20)) + 0x28) * s2));
        float fv0_12 = ((*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x20)) + 0x28) * s1) * 0.5f);
        s0 = (float)(simd_scvtf(*(float*)(&local_38))); // 0xa20c54
        s3 = (float)(simd_scvtf(*(float*)(&local_3c))); // 0xa20c58
        *(float*)(&local_58) = (s0 - fv0_12);
        *(float*)(&local_5c) = ((fv0_11 * 0.5f) + s3);
        sub_14ce618(&local_58, 0.0f, 1.0f, fv0_11, s3, /* sret_x8= */ &local_60);
        sub_153bc20(&local_48, 255, 255, 255, *(int32_t*)((char*)(arg0) + 0x25c));
        sub_9e06dc(*(int64_t*)((char*)(arg0) + 0x248), &local_48);
        sub_9dcc44(*(int64_t*)((char*)(arg0) + 0x248), &local_60);
        sub_9dcc7c(*(int64_t*)((char*)(arg0) + 0x248), arg1);
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x1e8), *(int32_t*)((char*)(arg0) + 0x1ec), /* sret_x8= */ &local_60);
        auto call_0_19 = sub_78dc64(*(int64_t*)(0x2575a10));
        auto call_0_20 = sub_6d0e74(*(int64_t*)(0x25a4618), 26);
        auto call_0_21 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_0_22 = sub_6d0e74(*(int64_t*)(0x25a4618), 70);
        sub_5d7904(g_data_0x2576ea0);
        auto call_0_24 = sub_152362c();
        auto call_0_25 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        local_20 = 0;
        local_30 = 0;
        x20 = (int64_t)(local_3c);
        x21 = (int64_t)(call_0_19);
        x22 = (int64_t)(((int32_t)(call_0_20)));
        x23 = (int64_t)(((int32_t)(call_0_21)));
        x24 = (int64_t)(((int32_t)(call_0_22)));
        x25 = (int64_t)(((int32_t)(call_0_24)));
        x26 = (int64_t)(((int32_t)(call_0_25)));
        x28 = (int64_t)(local_38);
        if (((local_60) & 1) == 0) {
            local_30 = (int64_t)(local_70);
            *(__int128*)(&local_20) = *(__int128*)(&local_60);
        } else {
            sub_5b5b84(&local_20, local_70, local_68);
        }
        sub_153bb9c(&local_10, local_8);
        auto call_3_2 = sub_16b3df4(x21, arg1, &local_20, 1, 1, &local_10, 0, ((float)((int32_t)(((int32_t)((((int32_t)x22) + ((int32_t)x28))))))), ((float)((int32_t)(((int32_t)((((int32_t)x23) + ((int32_t)x20))))))), ((float)((int32_t)x24)), ((float)((int32_t)(((int32_t)((((int32_t)x26) + ((int32_t)x25))))))));
        x0 = (int64_t)(call_3_2);
        if (((local_20) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xa20b44..0xa20e54: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xa20e54 (780 bytes, 195 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a20e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0;
        auto call_0_1 = sub_5e7aa4(g_data_0x2576f18);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x190));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)((((int32_t)(x8)) & 11))) != 9) {
            if ((((int32_t)x8) & (1ULL << 8)) == 0) goto loc_a20ec8;
        }
        auto call_2_1 = sub_5e7aa4(g_data_0x2576f40);
        x21 = (int64_t)(call_2_1);
        loc_a20ec8:
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_3_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)((((((int32_t)x23) & 1) != 0) ? 400 : 352))));
        auto call_3_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 130);
        sub_5d7904(g_data_0x2576f18);
        sub_152362c();
        auto v3_6 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
        auto v3_7 = ((((int32_t)(((int32_t)(call_3_3)))) >= 0) ? ((int32_t)(((int32_t)(call_3_3)))) : (((int32_t)(((int32_t)(call_3_3)))) + 1));
        auto v3_8 = (((int32_t)((((int32_t)(((int32_t)(call_3_1)))) - ((int32_t)(((int32_t)(v3_7))) >> 1)))) + ((int32_t)(((int32_t)(v3_6))) >> 1));
        sub_5d7904(g_data_0x2576f18);
        auto call_3_10 = sub_152362c();
        local_60 = (int64_t)(((int32_t)(((int32_t)(call_3_3)))));
        local_64 = (int64_t)(((int32_t)(call_3_10)));
        local_58 = (int64_t)(((int32_t)(v3_8)));
        local_5c = (int64_t)(((int32_t)(((int32_t)(call_3_2)))));
        local_40 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, "[", 16);
        x28 = 0x25a4618;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x190))) & (1ULL << 1)) != 0) {
            sub_5ba964(&local_40, "[", 15);
        }
        sub_14a2e4c(&local_40, /* sret_x8= */ &local_28);
        sub_155dfe8(arg1, &local_58, x21);
        auto call_5_3 = sub_6d0e74(*(int64_t*)(x28), 4);
        auto call_5_4 = sub_6d0e74(*(int64_t*)(x28), 6);
        auto call_5_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_20 = 0;
        local_10 = 0;
        x21 = (int64_t)(((int32_t)(call_5_3)));
        x22 = (int64_t)(call_5_5);
        x23 = (int64_t)(((int32_t)(call_5_4)));
        x24 = (int64_t)(local_60);
        x25 = (int64_t)(local_5c);
        x26 = (int64_t)(local_58);
        x28 = (int64_t)(local_64);
        if (((local_28) & 1) == 0) {
            local_20 = (int64_t)(local_38);
            *(__int128*)(&local_10) = *(__int128*)(&local_28);
        } else {
            sub_5b5b84(&local_10, local_38, local_30);
        }
        sub_153bb9c(sp, arg2);
        auto call_8_2 = sub_16b3df4(x22, arg1, &local_10, 1, 1, sp, 0, ((float)((int32_t)(((int32_t)((((int32_t)x26) + ((int32_t)x21))))))), ((float)((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x23))))))), ((float)((int32_t)(((int32_t)((((int32_t)x24) - (((int32_t)x21) << 1))))))), ((float)((int32_t)(((int32_t)((((int32_t)x28) - (((int32_t)x23) << 1))))))));
        x0 = (int64_t)(call_8_2);
        if (((local_10) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_a210c8;
            loc_a21078: // loop header
            if (((local_40) & 1) != 0) {
                loc_a21080: // loop header
                auto call_11_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_11_1);
            }
            loc_a21088: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_14_1);
        if (((local_28) & 1) == 0) goto loc_a21078;
        loc_a210c8:
        auto call_15_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_15_1);
        if (((local_40) & 1) != 0) goto loc_a21080;
        goto loc_a21088;
        // 0xa20e54..0xa21160: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xa21160 (728 bytes, 182 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a21160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1d0));
        x20 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d0))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_a211b0;
            goto loc_a213e8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x1d8) != 0) {
            loc_a211b0:
            sub_153bc20(&local_38, 255, 255, 255, *(int32_t*)((char*)(arg0) + 0x25c));
            auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffe);
            local_8 = (int64_t)(((int32_t)(call_4_2)));
            auto v4_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) > 5) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) : 5);
            local_c = (int64_t)(((int32_t)(v4_3)));
            auto call_4_4 = sub_78dc64(*(int64_t*)(0x2575a38));
            auto call_4_5 = sub_6d0e74(*(int64_t*)(0x25a4618), -12);
            auto call_4_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 317);
            auto call_4_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 90);
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            sub_153bb9c(&local_10, &local_38);
            sub_16b3a3c(call_4_4, arg1, &local_20, 2, &local_10, 0, ((float)((int32_t)(((int32_t)(((int32_t)(call_4_5))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_4_6))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_4_7))))))));
            x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1f0));
            x28 = 0x25a4618;
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_6_1 = sub_6d0e74(*(int64_t*)(x28), 6);
            auto call_6_2 = sub_6d0e74(*(int64_t*)(x28), -12);
            auto call_6_3 = sub_6d0e74(*(int64_t*)(x28), 90);
            x0 = (int64_t)(call_6_3);
            x21 = (int64_t)(((int32_t)(call_6_1)));
            x22 = (int64_t)(((int32_t)(call_6_2)));
            if (((int32_t)(local_c)) >= 1) {
                x20 = 0;
                int64_t prev_x21_7 = x21;
                x21 = (int64_t)(g_data_0x2576fb8);
                int64_t prev_x22_7 = x22;
                x22 = (int64_t)(g_data_0x2576fe0);
                x23 = (int64_t)((((int32_t)((((int32_t)prev_x22_7) + ((int32_t)prev_x21_7)))) + ((int32_t)x0)));
                do {
                    auto call_8_1 = sub_5e7aa4(x21);
                    auto call_8_2 = sub_6d0e74(*(int64_t*)(x28), 313);
                    sub_5d7904(x21);
                    auto call_8_4 = sub_1523624();
                    sub_5d7904(x21);
                    auto call_8_6 = sub_152362c();
                    sub_15506a8(arg1, call_8_1, ((int32_t)x23), ((int32_t)(((int32_t)(call_8_2)))), ((int32_t)(((int32_t)(call_8_4)))), ((int32_t)(call_8_6)));
                    if (((int32_t)x27) > ((int32_t)x20)) {
                        auto call_9_1 = sub_5e7aa4(x22);
                        auto call_9_2 = sub_6d0e74(*(int64_t*)(x28), 313);
                        sub_5d7904(x22);
                        auto call_9_4 = sub_1523624();
                        sub_5d7904(x22);
                        auto call_9_6 = sub_152362c();
                        sub_15506a8(arg1, call_9_1, ((int32_t)x23), ((int32_t)(((int32_t)(call_9_2)))), ((int32_t)(((int32_t)(call_9_4)))), ((int32_t)(call_9_6)));
                    }
                    auto call_10_1 = sub_6d0e74(*(int64_t*)(x28), local_8);
                    sub_5d7904(x21);
                    auto call_10_3 = sub_1523624();
                    x0 = (int64_t)(call_10_3);
                    x20 = (int64_t)((((int32_t)x20) + 1));
                    x23 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(call_10_1)))) + ((int32_t)x23)))) + ((int32_t)(call_10_3))));
                } while ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(local_c))));
            }
        }
        loc_a213e8:
        return x0;
        // 0xa21160..0xa21438: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xa21618 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a21618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        *(float*)(&local_18) = farg0;
        *(float*)(&local_1c) = farg1;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x278))) != 0) {
            x22 = (int64_t)((arg0 + 624));
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) & 10))) != 8) goto loc_a21684;
            auto call_2_1 = sub_1416ec8();
            x0 = (int64_t)(call_2_1);
            goto loc_a21688;
        }
        x22 = (int64_t)((arg0 + 624));
        loc_a2168c:
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x24c))) != 2) {
            sub_14ce618(&local_18, 0.0f, farg2, /* sret_x8= */ &local_20);
            sub_154e9ac(arg1);
            sub_1551be4(arg1);
            sub_153bc20(&local_8, ((int32_t)((farg3 * 255.0f))), ((int32_t)(((int32_t)((farg3 * 255.0f))))), ((int32_t)(((int32_t)((farg3 * 255.0f))))), *(int32_t*)((char*)(arg0) + 0x264), (farg3 * 255.0f));
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
            sub_9dd6b0(*(int64_t*)(x22), arg1, &local_20);
            auto call_7_6 = sub_154eb48(arg1);
            x0 = (int64_t)(call_7_6);
        }
        return x0;
        loc_a21684:
        auto call_4_1 = sub_1416fcc();
        x0 = (int64_t)(call_4_1);
        loc_a21688:
        *(uint8_t*)((char*)(arg0) + 0x278) = 0;
        goto loc_a2168c;
        // 0xa21618..0xa21730: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) != 0) {
            sub_154e9ac(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_14cd32c(sp);
                sub_14cd340(sp);
                sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), sp, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != 0) {
                    sub_1551b30(arg1, *(int32_t*)((char*)(arg0) + 0x9c), *(int32_t*)((char*)(arg0) + 0xa0));
                }
            }
            arg0->vfunc_19(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
            }
            auto call_8_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xac4d8c..0xac4e80: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x133fc9c (528 bytes, 132 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133fc9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        if (*(int64_t*)((char*)(x0) + 0x250) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x26d));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x26c))) != 0) {
                if (((int32_t)x8) != 0) goto loc_133fe3c;
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x22c))) == 2) goto loc_133fe3c;
                auto call_6_1 = operator_new@plt(32);
                local_40 = (int64_t)(call_6_1);
                *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
                local_18 = 0;
                local_20 = 0;
                *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("yeti_world_icon_touched_in") + 0xa);
                *(__int128*)(call_6_1) = *(__int128*)("yeti_world_icon_touched_in");
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x250)))->vfunc_13(&local_30, 0, 0, &local_18);
                x0 = (int64_t)(local_18);
                if (x0 != 0) {
                    local_20 = (int64_t)(x0);
                    auto call_7_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_7_1);
                }
                if (((local_30) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_9_1);
                }
                *(uint8_t*)((char*)(arg0) + 0x26d) = 1;
                goto loc_133fe3c;
            }
            if (((int32_t)x8) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x22c))) != 2) {
                    local_30 = 0;
                    local_30 = 30;
                    local_8 = 0;
                    local_0 = 0;
                    std::string sso_30 = "yeti_world_icon";
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x250)))->vfunc_13(&sso_30, 1, 0, sp);
                    x0 = (int64_t)(local_0);
                    if (x0 != 0) {
                        local_8 = (int64_t)(x0);
                        auto call_14_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_14_1);
                    }
                    *(uint8_t*)((char*)(arg0) + 0x26d) = 0;
                }
            }
        }
        loc_133fe3c:
        return x0;
        // 0x133fc9c..0x133feac: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x133feac (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133feac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) + ((int32_t)(*(int32_t*)(x1)))))) > ((int32_t)(*(int32_t*)((char*)(x0) + 0x1c)))) {
            bool cond_1 = (((int32_t)x8) >= ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x24))) + ((int32_t)x9)))));
            x8 = 0;
            if (!cond_1) {
                x9 = (int64_t)(*(int32_t*)((char*)(x1) + 0x4));
                x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x20));
                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) + ((int32_t)(x9))))) > ((int32_t)(x10))) {
                    x8 = (int64_t)((((int32_t)x9) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) + ((int32_t)x10))))));
                }
            }
            return ((int32_t)x8);
        }
        return 0;
        // 0x133feac..0x133ff14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1416ec8 (260 bytes, 65 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1416ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x656c6469;
        local_5 = 0;
        auto call_0_1 = sub_9dcb30(arg0, sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x22 = 0x656c6469;
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)x20) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x24c) = 0;
            local_0 = 0;
            local_8 = 0;
            local_0 = 8;
            local_1 = (int64_t)(((int32_t)x22));
            local_5 = 0;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_3_1 = sub_9dbedc(arg0, sp, 0, &local_18);
            x0 = (int64_t)(call_3_1);
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x1416ec8..0x1416fcc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1416fcc (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1416fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x24c) = 2;
        return;
        // 0x1416fcc..0x1416fd8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1461434 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1461434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xf0))) != ((int32_t)(x8))) {
            *(uint8_t*)((char*)(x0) + 0xf0) = ((int32_t)x8);
            *(uint8_t*)((char*)(x0) + 0x70) = ((int32_t)x8);
            *(uint8_t*)((char*)(x0) + 0xf1) = 1;
        }
        return x0;
        // 0x1461434..0x1461458: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14ce618 (252 bytes, 63 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t local_0 = 0;
        *(__int128*)(&local_0) = (farg1 * 0.0f);
        auto call_0_1 = sinf@plt(arg0, farg0);
        auto call_0_2 = cosf@plt(farg0);
        double fv0_3 = simd_pack_f32x2((*(float*)(&local_0) + (*(__int128*)(&local_0) * 0.0f)), ((*(__int128*)(&local_0) * 0.0f) + (*(__int128*)(&local_0) * 0.0f)));
        float vl0_4_y = (((*(__int128*)(&local_0) * 0.0f) + (*(__int128*)(&local_0) * 0.0f)) + 1.0f);
        *(float*)(sret_x8) = (((*(__int128*)(&local_0) * call_0_1) + (call_0_2 * farg1)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x4) = (((call_0_1 * farg1) + (*(__int128*)(&local_0) * call_0_2)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0xc) = (((*(__int128*)(&local_0) * call_0_2) - (call_0_1 * farg1)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x10) = (((*(__int128*)(&local_0) * (-call_0_1)) + (call_0_2 * farg1)) + 0.0f);
        *(float*)((char*)((sret_x8 + 24)) + 0) = ((*(float*)(&local_0) + (*(__int128*)(&local_0) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x1c) = ((*(float*)(&local_0) + (*(__int128*)(&local_0) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x20) = vl0_4_y;
        float fv0_5 = ((((*(__int128*)(&local_0) * call_0_1) + (*(__int128*)(&local_0) * call_0_2)) + 0.0f) + *(float*)(arg0));
        float fv0_6 = ((((*(__int128*)(&local_0) * (-call_0_1)) + (*(__int128*)(&local_0) * call_0_2)) + 0.0f) + *(float*)((char*)(arg0) + 0x4));
        *(float*)((char*)(sret_x8) + 0x8) = fv0_5;
        *(float*)((char*)(sret_x8) + 0x14) = fv0_6;
        return call_0_2;
        // 0x14ce618..0x14ce714: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1546fd0 (1508 bytes, 377 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1546fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0;
        local_24 = (int64_t)(((int32_t)(arg5)));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0xa))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) >= 6) {
                local_8 = (int64_t)(x9);
                local_80 = 0x3f800000;
                *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
                auto call_2_1 = sub_153bb8c(&local_38, *(float*)((char*)(arg2) + 0xc));
                auto v2_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0xc)))))) * (int64_t)(int32_t)(56)));
                local_18 = (int64_t)(*(int64_t*)((char*)(v2_2) + 0x8));
                x0 = (int64_t)(call_2_1);
                x28 = (int64_t)(*(int64_t*)(v2_2));
                if (x28 != *(int64_t*)((char*)(v2_2) + 0x8)) {
                    local_10 = (int64_t)((arg1 + 56));
                    x19 = 0x80808081;
                    x26 = 36;
                    s8 = (float)(0.5f);
                    do {
                        auto v5_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26))) + 0x6);
                        x2 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26)));
                        x25 = (int64_t)(*(int32_t*)(x28));
                        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70));
                        if (((int32_t)(v5_1)) != 0) {
                            double fv6_1 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30);
                            double fv6_2 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c);
                            float fv6_3 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x38);
                            float fv6_4 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x44);
                            float vl6_5_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_6_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_7_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_8_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_9_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_10_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_11_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x8c));
                            float vl6_12_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x8c));
                            float fv6_13 = (*(float*)((char*)(arg0) + 0x84) + ((*(float*)((char*)(arg0) + 0x7c) * fv6_3) + (*(float*)((char*)(arg0) + 0x80) * fv6_4)));
                            float fv6_14 = (*(float*)((char*)(arg0) + 0x90) + ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            *(float*)(&local_70) = (vl6_5_x + vl6_7_x);
                            *(float*)(&local_74) = (vl6_6_y + vl6_8_y);
                            *(float*)(&local_78) = fv6_13;
                            *(float*)(&local_7c) = (vl6_9_x + vl6_11_x);
                            *(float*)(&local_80) = (vl6_10_y + vl6_12_y);
                            *(float*)(&local_84) = fv6_14;
                            auto v6_15 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x20);
                            auto v6_16 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_17 = (((int32_t)(((uint64_t)(v6_16) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_17))) >> 7))) + ((uint32_t)(((int32_t)(v6_17))) >> 31)))));
                            auto v6_18 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x24);
                            auto v6_19 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_20 = (((int32_t)(((uint64_t)(v6_19) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18))))));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_20))) >> 7))) + ((uint32_t)(((int32_t)(v6_20))) >> 31)))));
                            auto v6_21 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x28);
                            auto v6_22 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_23 = (((int32_t)(((uint64_t)(v6_22) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21))))));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_23))) >> 7))) + ((uint32_t)(((int32_t)(v6_23))) >> 31)))));
                            auto v6_24 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x2c);
                            auto v6_25 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_26 = (((int32_t)(((uint64_t)(v6_25) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24))))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_26))) >> 7))) + ((uint32_t)(((int32_t)(v6_26))) >> 31)))));
                            auto v6_27 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0))) | ((int32_t)(local_24)));
                            auto call_6_28 = sub_1546fd0(arg0, arg1, *(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8), &local_70, &local_38, (((int32_t)(v6_27)) & 1), fv6_13, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), fv6_14, ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            x0 = (int64_t)(call_6_28);
                        } else {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x70), 0.0f); // 0x15472f8
                            if (*(float*)((char*)(arg0) + 0x70) != 0.0f) {
                                if (*(int64_t*)((char*)(arg0) + 0x60) == arg2) goto loc_154709c;
                            }
                            float fv9_1 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_4 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_5 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            float fv9_6 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            *(float*)(&local_70) = fv9_4;
                            *(float*)(&local_74) = fv9_5;
                            *(float*)(&local_78) = (*(float*)((char*)(arg3) + 0x8) + fv9_1);
                            *(float*)(&local_7c) = fv9_2;
                            *(float*)(&local_80) = fv9_6;
                            *(float*)(&local_84) = (fv9_3 + *(float*)((char*)(arg3) + 0x14));
                            auto v9_7 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8))))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v9_8 = (((int32_t)(((uint64_t)(v9_7) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8)))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_8))) >> 7))) + ((uint32_t)(((int32_t)(v9_8))) >> 31)))));
                            auto v9_9 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x9))));
                            auto v9_10 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_9))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_9)));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_10))) >> 7))) + ((uint32_t)(((int32_t)(v9_10))) >> 31)))));
                            auto v9_11 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xa))));
                            auto v9_12 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_11))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_11)));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_12))) >> 7))) + ((uint32_t)(((int32_t)(v9_12))) >> 31)))));
                            x8 = (int64_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xb));
                            s0 = (float)((*(float*)((char*)(arg3) + 0x8) + fv9_1));
                            s1 = (float)(fv9_5);
                            s2 = (float)((fv9_3 + *(float*)((char*)(arg3) + 0x14)));
                            s3 = (float)(fv9_6);
                            s4 = (float)(fv9_4);
                            s5 = (float)(fv9_2);
                            loc_15473f4:
                            auto v10_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v10_2 = (((int32_t)(((uint64_t)(v10_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8)))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 7))) + ((uint32_t)(((int32_t)(v10_2))) >> 31)))));
                            auto v10_3 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4) * 80));
                            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                            *(__int128*)(local_10) = *(__int128*)(&local_38);
                            x8 = (int64_t)(*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4));
                            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38));
                            x10 = (int64_t)(v10_3);
                            x11 = 1;
                            s9 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x38)) + (s3 * *(float*)((char*)(v10_3) + 0x44))));
                            s10 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x34)) + (s3 * *(float*)((char*)(v10_3) + 0x40))));
                            s11 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x38)) + (s1 * *(float*)((char*)(v10_3) + 0x44))));
                            s12 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x34)) + (s1 * *(float*)((char*)(v10_3) + 0x40))));
                            s13 = (float)((s0 + ((s4 * *(float*)((char*)(v10_3) + 0x3c)) + (s1 * *(float*)((char*)(v10_3) + 0x48)))));
                            s14 = (float)((((s5 * *(float*)((char*)(v10_3) + 0x3c)) + (s3 * *(float*)((char*)(v10_3) + 0x48))) + s2));
                            if (((local_24) & 1) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0) {
                                    x11 = 1;
                                } else {
                                    x11 = (int64_t)(*(int32_t*)((char*)((x9 + (x8 * 80))) + 0x30));
                                }
                            }
                            *(int32_t*)((char*)(arg1) + 0x50) = ((int32_t)x11);
                            sub_152365c(*(int64_t*)(x10), 0, /* sret_x8= */ &local_28);
                            s0 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x15474ec
                            s1 = (float)(simd_scvtf(*(float*)(&local_34))); // 0x15474f0
                            sub_14cd32c(&local_48, ((s10 * (s0 * s8)) + (s9 * (s1 * s8))), (s9 * (s1 * s8)), ((s12 * (s0 * s8)) + (s11 * (s1 * s8))), (s11 * (s1 * s8)));
                            *(float*)(&local_48) = s12;
                            *(float*)(&local_4c) = s11;
                            *(float*)(&local_50) = (s13 + ((s12 * (s0 * s8)) + (s11 * (s1 * s8))));
                            *(float*)(&local_54) = s10;
                            *(float*)(&local_58) = s9;
                            *(float*)(&local_5c) = (s14 + ((s10 * (s0 * s8)) + (s9 * (s1 * s8))));
                            auto call_14_3 = sub_155103c(arg1, *(int64_t*)(x10), &local_48, &local_28, 0.0f, 0.0f);
                            x0 = (int64_t)(call_14_3);
                        }
                        x28 = (int64_t)((x28 + 4));
                    } while (local_18 != x28);
                }
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                *(int32_t*)((char*)(arg1) + 0x50) = 0;
                x9 = (int64_t)(local_8);
            }
        }
        return x0;
        loc_154709c: // loop header
        sub_1545b70(arg0, arg2, x2, &local_70, &local_38);
        float fv4_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_80)));
        float fv4_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_84)));
        float fv4_4 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_7c)));
        float fv4_5 = (*(float*)((char*)(arg3) + 0x8) + ((*(float*)(arg3) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_84))));
        *(float*)(&local_70) = ((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c)));
        *(float*)(&local_74) = ((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80)));
        *(float*)(&local_78) = fv4_5;
        *(float*)(&local_7c) = fv4_4;
        *(float*)(&local_80) = fv4_2;
        *(float*)(&local_84) = (fv4_3 + *(float*)((char*)(arg3) + 0x14));
        auto v4_6 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_7 = (((int32_t)(((uint64_t)(v4_6) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38))))));
        local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_7))) >> 7))) + ((uint32_t)(((int32_t)(v4_7))) >> 31)))));
        auto v4_8 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_9 = (((int32_t)(((uint64_t)(v4_8) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c))))));
        local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_9))) >> 7))) + ((uint32_t)(((int32_t)(v4_9))) >> 31)))));
        auto v4_10 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_11 = (((int32_t)(((uint64_t)(v4_10) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40))))));
        local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_11))) >> 7))) + ((uint32_t)(((int32_t)(v4_11))) >> 31)))));
        x8 = (int64_t)(local_44);
        s0 = (float)(fv4_5);
        s1 = (float)(((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80))));
        s2 = (float)((fv4_3 + *(float*)((char*)(arg3) + 0x14)));
        s3 = (float)(fv4_2);
        s4 = (float)(((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c))));
        s5 = (float)(fv4_4);
        goto loc_15473f4;
        // 0x1546fd0..0x15475b4: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x16b3a3c (352 bytes, 88 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b3b9c(arg0, sp, ((int32_t)x22), arg4, farg0, farg1, farg2);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg5 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg5), 1.0f); // 0x16b3afc
            s0 = (float)(*(float*)(arg5));
            s1 = (float)(*(float*)((char*)(arg5) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b3b04
                if (s1 == s2) goto loc_16b3b24;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b3b24:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3a3c..0x16b3b9c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (98 slots of 0x23c1450) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xa1f364  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa1f514  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0xa2185c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xa1ff3c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x165e390  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x165e3e8  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [66] 0x165e488  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [67] 0x165e5ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [68] 0x5f897c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [69] 0x165e608  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [70] 0x5f8984  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [71] 0x5f8988  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [72] 0x165e654  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x165da50  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [93] 0x165da6c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [94] 0x6eb500  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [95] 0x165da18  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [96] 0x165da20  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [97] 0x165e780  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
};
