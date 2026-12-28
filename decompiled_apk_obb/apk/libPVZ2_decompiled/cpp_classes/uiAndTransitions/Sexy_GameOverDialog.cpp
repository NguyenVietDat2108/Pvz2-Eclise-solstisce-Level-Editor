// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::GameOverDialog | VTable: 0x248d010 (97 virtual slots) | type_info 0x248d370
// C++ name: Sexy::GameOverDialog
// Inheritance (RTTI primary bases): Sexy::GameOverDialog -> PVZ2UIDialog -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x248d328 (offset_to_top -184, 9 slots): 0x1082824, 0x1082864, 0x10de49c, 0x5afa04, 0x10de658, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_GameOverDialog : public PVZ2UIDialog {
public:
    // Member Fields (21 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int64_t ptr_b8; // +0xb8
    float f32_c0; // +0xc0
    uint8_t u8_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int32_t i32_1c8; // +0x1c8
    int32_t i32_1cc; // +0x1cc
    int32_t i32_1d0; // +0x1d0
    int32_t i32_1d4; // +0x1d4
    uint16_t u16_218; // +0x218
    uint8_t u8_219; // +0x219
    uint8_t u8_21a; // +0x21a
    float f32_21c; // +0x21c
    float f32_220; // +0x220
    float f32_224; // +0x224
    int32_t i32_228; // +0x228
    int32_t i32_22c; // +0x22c
    int32_t i32_230; // +0x230
    int32_t i32_234; // +0x234
    uint8_t u8_238; // +0x238
    int32_t i32_23c; // +0x23c

    // vtable[2] @ 0x108279c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_GameOverDialog;
        this->ptr_b8 = (&vtable_Sexy_GameOverDialog + 808);
        OwnedResourceManager_vfunc_0_0x134678c((this + 576));
        return PVZ2UIDialog_vfunc_2_0x10dccf0(this);
        // 0x108279c..0x10827dc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10827dc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_GameOverDialog;
        this->ptr_b8 = (&vtable_Sexy_GameOverDialog + 808);
        OwnedResourceManager_vfunc_0_0x134678c((this + 576));
        PVZ2UIDialog_vfunc_2_0x10dccf0(this);
        return operator_delete@plt(this);
        // 0x10827dc..0x1082824: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1081ffc (680 bytes, 170 instructions)
    // floats: [3.4028235e+38,0.3,0,1,0,-0.7,1]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_224, 3.4028235e+38f); // 0x108203c
        s8 = (float)(this->f32_224);
        if (s8 < 3.4028235e+38f) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x21))->m_curTime - s8), 0.3f); // 0x108208c
            s0 = (float)(0.3f);
            s1 = (float)((((TimeMgr*)(x21))->m_curTime - s8));
            if (s1 < s0) {
                nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x1082094
                if (s1 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv((s1 / s0), 0.0f); // 0x10820a0
                    s0 = (float)((s1 / s0));
                    s8 = (float)(0.0f);
                    if (s0 > s8) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10820b0
                        if (s0 < 1.0f) {
                            auto call_7_1 = sub_7ca638(9);
                            s8 = (float)((call_7_1 + 0.0f));
                        }
                    }
                    auto v8_1 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_4c)) >= 0) ? ((int32_t)(this->i32_4c)) : (((int32_t)(this->i32_4c)) + 1))))) >> 1);
                    sub_5d7904(g_data_0x2589ae8);
                    auto call_8_3 = sub_1523624();
                    auto v8_4 = (((int32_t)(v8_1)) - ((int32_t)(((int32_t)(((((int32_t)(call_8_3)) >= 0) ? ((int32_t)(call_8_3)) : (((int32_t)(call_8_3)) + 1))))) >> 1));
                    sub_5d7904(g_data_0x2589ae8);
                    auto call_8_6 = sub_152362c();
                    sub_5d7904(g_data_0x2589ae8, (this->f32_c0 + (((float)((int32_t)(((int32_t)(call_8_6))))) * -0.7f)), ((float)((int32_t)(((int32_t)(call_8_6))))));
                    auto call_8_8 = sub_1523624();
                    sub_5d7904(g_data_0x2589ae8);
                    auto call_8_10 = sub_152362c();
                    nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x1082140
                    local_18 = 0;
                    local_20 = 0;
                    x21 = (int64_t)(((int32_t)(call_8_10)));
                    x22 = (int64_t)(((int32_t)(call_8_8)));
                    x24 = (int64_t)(((int32_t)((this->f32_c0 + (((float)((int32_t)(((int32_t)(call_8_6))))) * -0.7f)))));
                    x25 = (int64_t)(v8_4);
                    if (s8 <= 0.0f) goto loc_1082214;
                    nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x1082150
                    if (s8 >= 1.0f) goto loc_1082214;
                    auto call_10_1 = sub_7ca638(10, d8);
                    float fv10_2 = ((call_10_1 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_228)) - ((int32_t)x25)))))))) + ((float)((int32_t)x25)));
                    local_18 = (int64_t)(((int32_t)(((int32_t)(fv10_2)))));
                    auto call_10_3 = sub_7ca638(10, d8, ((float)((int32_t)x25)), ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_228)) - ((int32_t)x25))))))));
                    float fv10_4 = ((call_10_3 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_22c)) - ((int32_t)x24)))))))) + ((float)((int32_t)x24)));
                    local_1c = (int64_t)(((int32_t)(((int32_t)(fv10_4)))));
                    auto call_10_5 = sub_7ca638(10, d8, ((float)((int32_t)x24)), ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_22c)) - ((int32_t)x24))))))));
                    float fv10_6 = ((call_10_5 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_230)) - ((int32_t)x22)))))))) + ((float)((int32_t)x22)));
                    local_20 = (int64_t)(((int32_t)(((int32_t)(fv10_6)))));
                    auto call_10_7 = sub_7ca638(10, d8, ((float)((int32_t)x22)), ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_230)) - ((int32_t)x22))))))));
                    float fv10_8 = ((call_10_7 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_234)) - ((int32_t)x21)))))))) + ((float)((int32_t)x21)));
                    x21 = (int64_t)(((int32_t)(fv10_8)));
                    goto loc_108221c;
                }
            }
        }
        sub_1081c14(this);
        loc_1082230:
        sub_1082318(this);
        sub_153bc90(&local_18, 1);
        local_24 = (int64_t)(((int32_t)(this->u8_21a)));
        sub_153bb9c(&local_8, &local_18);
        sub_10ddba4(this, &local_8);
        auto call_14_5 = PVZ2UIDialog_vfunc_37_0x10de660(this, arg1);
        x0 = (int64_t)(call_14_5);
        return x0;
        loc_1082214:
        local_18 = (int64_t)(((int32_t)x25));
        local_1c = (int64_t)(((int32_t)x24));
        local_20 = (int64_t)(((int32_t)x22));
        loc_108221c:
        local_24 = (int64_t)(((int32_t)x21));
        sub_10dda90(this, this->ptr_1c0, &local_18);
        goto loc_1082230;
        // 0x1081ffc..0x10822a4: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x1082460 (828 bytes, 207 instructions)
    // strings: ["Play_Juicy"]
    // floats: [3.4028235e+38,0.3,20,1]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0;
        x20 = (int64_t)(arg1);
        if (((int32_t)(this->u8_1b8)) != 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_224, 3.4028235e+38f); // 0x1082498
            s8 = (float)(this->f32_224);
            if (s8 < 3.4028235e+38f) {
                x21 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x21))->m_curTime - s8), 0.3f); // 0x10824e8
                s0 = (float)((((TimeMgr*)(x21))->m_curTime - s8));
                if (s0 < 0.3f) {
                    nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x10824f0
                    if (s0 > 0.0f) goto loc_1082760;
                }
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
            x9 = (int64_t)(this->i32_1c8);
            x21 = (int64_t)((((int32_t)(this->i32_1c8)) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))));
            if ((((int32_t)(x9)) - ((int32_t)(x8))) <= 0) {
                x22 = (int64_t)(this->i32_1d0);
                if (((int32_t)((((int32_t)(x22)) + ((int32_t)x9)))) > ((int32_t)x8)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
                    x9 = (int64_t)(this->i32_1cc);
                    x23 = (int64_t)((((int32_t)(this->i32_1cc)) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)))));
                    if ((((int32_t)(x9)) - ((int32_t)(x8))) <= 0) {
                        x24 = (int64_t)(this->i32_1d4);
                        if (((int32_t)((((int32_t)(x24)) + ((int32_t)x9)))) > ((int32_t)x8)) {
                            x20 = (int64_t)TimeMgr::GetInstance();
                            auto v12_1 = (((int32_t)x21) + ((int32_t)(((int32_t)(((((int32_t)x22) >= 0) ? ((int32_t)x22) : (((int32_t)x22) + 1))))) >> 1));
                            auto v12_2 = (((int32_t)x23) + ((int32_t)(((int32_t)(((((int32_t)x24) >= 0) ? ((int32_t)x24) : (((int32_t)x24) + 1))))) >> 1));
                            float fv12_3 = ((((float)((int32_t)(((int32_t)(v12_1))))) * ((float)((int32_t)(((int32_t)(v12_1)))))) + (((float)((int32_t)(((int32_t)(v12_2))))) * ((float)((int32_t)(((int32_t)(v12_2)))))));
                            nzcv = arm64_fcmp_nzcv(sqrtf(fv12_3), sqrtf(fv12_3)); // 0x10825a4
                            this->i32_224 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
                            s0 = (float)(sqrtf(fv12_3));
                            s1 = (float)(fv12_3);
                            s8 = (float)(((float)((int32_t)(((int32_t)(v12_1))))));
                            s9 = (float)(((float)((int32_t)(((int32_t)(v12_2))))));
                            if __overflow(s0, s0) {
                                auto call_13_1 = sqrtf@plt(d1);
                                s0 = (float)(call_13_1);
                            }
                            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x10825b8
                            if (s0 != 0.0f) {
                                s8 = (float)((s8 / s0));
                                s9 = (float)((s9 / s0));
                            }
                            auto call_16_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 20.0f);
                            double fv16_2 = (((double)((int32_t)(((int32_t)(this->i32_1c8))))) * ((double)((1.0f - (fabsf((s8 * call_16_1)) / ((float)((int32_t)(((int32_t)(this->i32_1d0))))))))));
                            double fv16_3 = (((double)((int32_t)(((int32_t)(this->i32_1d0))))) * ((double)((1.0f - (fabsf((s8 * call_16_1)) / ((float)((int32_t)(((int32_t)(this->i32_1d0))))))))));
                            double fv16_4 = (((double)((int32_t)(((int32_t)(this->i32_1cc))))) * ((double)((1.0f - (fabsf((s9 * call_16_1)) / ((float)((int32_t)(((int32_t)(this->i32_1d4))))))))));
                            double fv16_5 = (((double)((int32_t)(((int32_t)(this->i32_1d4))))) * ((double)((1.0f - (fabsf((s9 * call_16_1)) / ((float)((int32_t)(((int32_t)(this->i32_1d4))))))))));
                            auto v16_6 = (((int32_t)(this->i32_1c8)) + ((int32_t)(((int32_t)(((((int32_t)(this->i32_1d0)) >= 0) ? ((int32_t)(this->i32_1d0)) : (((int32_t)(this->i32_1d0)) + 1))))) >> 1));
                            this->i32_234 = ((int32_t)(((int32_t)(fv16_5))));
                            auto v16_7 = ((((int32_t)(((int32_t)(fv16_3)))) >= 0) ? ((int32_t)(((int32_t)(fv16_3)))) : (((int32_t)(((int32_t)(fv16_3)))) + 1));
                            float fv16_8 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(fv16_5)))) + ((int32_t)(((int32_t)(fv16_4))))))))));
                            float fv16_9 = (((float)((int32_t)(((int32_t)((((int32_t)(this->i32_1cc)) + ((int32_t)(this->i32_1d4)))))))) - fv16_8);
                            float fv16_10 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(fv16_2)))) + ((int32_t)(((int32_t)(v16_7))) >> 1)))))));
                            float fv16_11 = ((((float)((int32_t)(((int32_t)(v16_6))))) - fv16_10) + ((float)((int32_t)(((int32_t)(((int32_t)(fv16_2))))))));
                            this->i32_22c = ((int32_t)(((int32_t)((fv16_9 + ((float)((int32_t)(((int32_t)(((int32_t)(fv16_4))))))))))));
                            this->i32_230 = ((int32_t)(((int32_t)(fv16_3))));
                            this->i32_228 = ((int32_t)(((int32_t)(fv16_11))));
                            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                            if (x8 == 0) {
                                auto call_17_1 = operator_new@plt(72);
                                memset@plt(call_17_1, 0, 72);
                                *(int64_t*)(call_17_1) = &vtable_AudioMgr;
                                *(int64_t*)((call_17_1 + 0x18)) = 0;
                                *(int64_t*)((char*)(x21) + 0x180) = call_17_1;
                                *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
                                *(int64_t*)((char*)(call_17_1) + 0x10) = (call_17_1 + 0x18);
                                auto call_17_3 = operator_new@plt(16);
                                *(int32_t*)(call_17_3) = 0;
                                *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
                                __atomic_store_n((uint64_t*)((call_17_1 + 56)), call_17_3, __ATOMIC_RELEASE);
                                __atomic_store_n((uint64_t*)((call_17_1 + 48)), call_17_3, __ATOMIC_RELEASE);
                                *(int64_t*)((char*)(call_17_1) + 0x28) = call_17_3;
                                *(int64_t*)((char*)(call_17_1) + 0x40) = 0;
                                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                            }
                            auto call_18_1 = sub_a38d18(x8, "Play_Juicy", 0);
                            this->i32_23c = ((int32_t)((((int32_t)(this->i32_23c)) + 1)));
                            return call_18_1;
                        }
                    }
                }
            }
        }
        loc_1082760:
        return Sexy_Widget_vfunc_78_0x14cd150(this, arg1);
        // 0x1082460..0x108279c: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[92] @ 0x1081f50 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIDialog_vfunc_92_0x10de0e0(this);
        return sub_1081b30(this);
        // 0x1081f50..0x1081f74: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x1082428 (56 bytes, 14 instructions)
    // floats: [0.15,0.7]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        float s0 = 0.0f;
        *(int64_t*)((char*)(sret_x8) + 0x4) = 0;
        s0 = (float)(simd_scvtf(this->f32_4c)); // 0x1082440
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)((s0 * 0.15f)))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((s0 * 0.7f)))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x1082428..0x1082460: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1081b30 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto sub_1081b30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_238)) != 0) {
            sub_1081c14(this);
            this->u16_218 = 0xff00;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->f32_21c = ((TimeMgr*)(x20))->m_curTime;
            this->f32_220 = (((TimeMgr*)(x20))->m_curTime + 1.0f);
            sub_1082318(this, (((TimeMgr*)(x20))->m_curTime + 1.0f), 1.0f);
            sub_153bc90(&local_18, 1);
            sub_153bb9c(&local_8, &local_18);
            auto call_3_4 = sub_10ddba4(this, &local_8);
            x0 = (int64_t)(call_3_4);
        }
        return x0;
        // 0x1081b30..0x1081c14: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1081c14 (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto sub_1081c14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2589ae8, /* sret_x8= */ &local_10);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_10, /* sret_x8= */ sp);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1081ca4;
            }
        }
        x20 = 0;
        loc_1081ca4:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v6_2 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_4c)) >= 0) ? ((int32_t)(this->i32_4c)) : (((int32_t)(this->i32_4c)) + 1))))) >> 1);
        sub_5d7904(g_data_0x2589ae8);
        auto call_6_4 = sub_1523624();
        auto v6_5 = (((int32_t)(v6_2)) - ((int32_t)(((int32_t)(((((int32_t)(call_6_4)) >= 0) ? ((int32_t)(call_6_4)) : (((int32_t)(call_6_4)) + 1))))) >> 1));
        sub_5d7904(g_data_0x2589ae8);
        auto call_6_7 = sub_152362c();
        sub_5d7904(g_data_0x2589ae8, (this->f32_c0 + (((float)((int32_t)(((int32_t)(call_6_7))))) * -0.7f)), ((float)((int32_t)(((int32_t)(call_6_7))))));
        auto call_6_9 = sub_1523624();
        sub_5d7904(g_data_0x2589ae8);
        auto call_6_11 = sub_152362c();
        auto call_6_12 = sub_10dda90(this, x20, sp);
        x0 = (int64_t)(call_6_12);
        return x0;
        // 0x1081c14..0x1081dc0: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x1082318 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto sub_1082318(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_21c); // 0x1082370
        s0 = (float)(((TimeMgr*)(x20))->m_curTime);
        s8 = (float)(this->f32_21c);
        if (s0 > s8) {
            nzcv = arm64_fcmp_nzcv(s0, this->f32_220); // 0x108237c
            s9 = (float)(this->f32_220);
            if (s0 > s9) {
                loc_1082384: // loop header
                x8 = (int64_t)(this->u8_219);
                goto loc_1082410;
            }
            if (x20 == 0) {
                auto call_6_1 = operator_new@plt(104);
                auto call_6_2 = memset@plt(call_6_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_6_1;
                *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_6_2);
                x20 = (int64_t)(call_6_1);
            }
            nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s8) / (s9 - s8)), 0.0f); // 0x10823cc
            s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s8) / (s9 - s8)));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10823d8
                if (s0 >= 1.0f) goto loc_1082384;
                auto call_9_1 = sub_7ca638(4);
                float fv9_2 = (call_9_1 * ((float)((int32_t)(((int32_t)((((int32_t)(this->u8_219)) - ((int32_t)(this->u8_218)))))))));
                x0 = (int64_t)(call_9_1);
                x8 = (int64_t)(((int32_t)((fv9_2 + ((float)((uint32_t)(((int32_t)(this->u8_218)))))))));
                goto loc_1082410;
            }
        }
        x8 = (int64_t)(this->u8_218);
        loc_1082410:
        this->u8_21a = ((int32_t)x8);
        return x0;
        // 0x1082318..0x1082428: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1082824 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto Sexy_GameOverDialog_0xb8_vfunc_0_0x1082824(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0xb8)) = &vtable_Sexy_GameOverDialog;
        this->vtable = (&vtable_Sexy_GameOverDialog + 808);
        OwnedResourceManager_vfunc_0_0x134678c((this + 392));
        return PVZ2UIDialog_vfunc_2_0x10dccf0((this - 0xb8));
        // 0x1082824..0x1082864: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1082864 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto Sexy_GameOverDialog_0xb8_vfunc_1_0x1082864(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0xb8)) = &vtable_Sexy_GameOverDialog;
        this->vtable = (&vtable_Sexy_GameOverDialog + 808);
        OwnedResourceManager_vfunc_0_0x134678c((this + 392));
        PVZ2UIDialog_vfunc_2_0x10dccf0((this - 0xb8));
        return operator_delete@plt((this - 0xb8));
        // 0x1082864..0x10828ac: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dda90 (116 bytes, 29 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dda90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b8) = 1;
        *(int64_t*)((char*)(arg0) + 0x1c0) = arg1;
        *(__int128*)((arg0 + 456)) = *(__int128*)(arg2);
        auto call_0_1 = sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 472)) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x10dda90..0x10ddb04: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10ddba4 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10ddba4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((this + 472)) = *(__int128*)(arg1);
        return;
        // 0x10ddba4..0x10ddbb4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10de49c (184 bytes, 46 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto Sexy_GameOverDialog_0xb8_vfunc_2_0x10de49c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_Menu_Button_General_Press", 0);
        // 0x10de49c..0x10de554: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10de658 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto Sexy_GameOverDialog_0xb8_vfunc_4_0x10de658(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UIDialog_vfunc_94_0x10de554((this - 184));
        // 0x10de658..0x10de660: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (97 slots of 0x248d010) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x108279c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10827dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x10deb50  inherited, implemented by PVZ2UIDialog; introduced by Sexy::WidgetContainer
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
    //   [33] 0x10de3e0  inherited, implemented by PVZ2UIDialog; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x1081ffc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x10dd708  inherited, implemented by PVZ2UIDialog; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x1082460  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x1081f50  own implementation (rendered above); introduced by PVZ2UIDialog
    //   [93] 0x10de3e4  inherited, implemented by PVZ2UIDialog; introduced by PVZ2UIDialog
    //   [94] 0x10de554  inherited, implemented by PVZ2UIDialog; introduced by PVZ2UIDialog
    //   [95] 0x1082428  own implementation (rendered above); introduced by PVZ2UIDialog
    //   [96] 0x10deba4  inherited, implemented by PVZ2UIDialog; introduced by PVZ2UIDialog
};
