// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GeneratedLevelReplaySubsystem | VTable: 0x24c1358 (29 virtual slots) | type_info 0x24c1440
// C++ name: GeneratedLevelReplaySubsystem
// Inheritance (RTTI primary bases): GeneratedLevelReplaySubsystem -> DataDrivenLevelReplaySubsystem -> LevelReplaySubsystem -> LevelRecordingBaseSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GeneratedLevelReplaySubsystem : public DataDrivenLevelReplaySubsystem {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int32_t i32_14; // +0x14
    int32_t i32_1c; // +0x1c
    uint8_t u8_24; // +0x24
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int32_t i32_98; // +0x98
    float f32_b8; // +0xb8
    int32_t i32_bc; // +0xbc

    // vtable[0] @ 0x1305d7c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1305ccc(this);
        // 0x1305d7c..0x1305d80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1305f9c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1305f9c..0x1305fa4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x130860c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_DataDrivenLevelReplaySubsystem;
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            this->ptr_88 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x130860c..0x130866c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x130866c (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_DataDrivenLevelReplaySubsystem;
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            this->ptr_88 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x130866c..0x13086d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1307134 (200 bytes, 50 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        this->i32_98 = 0;
        if (((int32_t)(this->u8_24)) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            this->ptr_28 = 0;
            this->i32_30 = 0;
            this->i32_14 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            this->i32_1c = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            this->u8_24 = 1;
            this->vfunc_24(0) /* DataDrivenLevelReplaySubsystem::vfunc_24 */;
            auto vcall_3_2 = this->vfunc_27() /* DataDrivenLevelReplaySubsystem::vfunc_27 */;
            nzcv = arm64_fcmp_nzcv(vcall_3_2, 3.4028235e+38f); // 0x13071d4
            s0 = (float)(vcall_3_2);
            s1 = (float)(3.4028235e+38f);
            if (s0 != s1) {
                s1 = (float)((s0 + this->f32_1c));
            }
            this->f32_1c = s1;
        }
        return sub_13071fc(this);
        // 0x1307134..0x13071fc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x13086d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_28;
        // 0x13086d4..0x13086dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x1308094 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_74b8e0();
        auto call_0_2 = sub_74ea40();
        auto call_0_3 = sub_14a4318(((((call_0_2) & 1) != 0) ? 0xfffffffe : (0xfffffffe + 1)), ((int32_t)(((((call_0_2) & 1) != 0) ? 1 : (1 + 1)))));
        auto v0_4 = ((((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x24)))))) < ((int32_t)(((((call_0_2) & 1) != 0) ? 1 : (1 + 1))))) ? ((int32_t)(((((call_0_2) & 1) != 0) ? 1 : (1 + 1)))) : ((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x24)))))));
        return v0_4;
        // 0x1308094..0x13080e0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x1308138 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_74b898();
        auto call_0_2 = sub_74b864();
        auto call_0_3 = sub_74e8fc();
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            if (x0 != 0) {
                int64_t prev_x19_2_1 = x19;
                x19 = (int64_t)(((int32_t)roundf(((((float)((uint64_t)(x0))) / ((float)((uint64_t)(x20)))) * ((float)((int32_t)x19)))))); // 0x1308174
            }
        }
        auto call_3_1 = sub_74ea40();
        auto call_3_2 = sub_14a4318(((((call_3_1) & 1) != 0) ? 0xfffffffe : (0xfffffffe + 1)), ((int32_t)(((((call_3_1) & 1) != 0) ? 1 : (1 + 1)))));
        auto v3_3 = ((((int32_t)((((int32_t)(call_3_2)) + ((int32_t)x19)))) < ((int32_t)(((((call_3_1) & 1) != 0) ? 1 : (1 + 1))))) ? ((int32_t)(((((call_3_1) & 1) != 0) ? 1 : (1 + 1)))) : ((int32_t)((((int32_t)(call_3_2)) + ((int32_t)x19)))));
        return v3_3;
        // 0x1308138..0x13081b0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x13086dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13086dc..0x13086e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x1306e1c (632 bytes, 158 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_6dec30(this);
        auto call_0_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        d0 = (double)(simd_ucvtf(*(double*)((char*)(call_0_2) + 0x18))); // 0x1306e7c
        auto v0_3 = (((uint64_t)(this->ptr_28) > (uint64_t)(((uint64_t)((((double)(farg0)) * d0))))) ? this->ptr_28 : ((uint64_t)((((double)(farg0)) * d0))));
        sub_74bf4c((((double)(farg0)) * d0), ((double)(farg0)));
        auto call_0_5 = sub_a63f04();
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_5);
        x23 = (int64_t)(this->ptr_28);
        x24 = (int64_t)(v0_3);
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            float fv3_1 = (((float)((int64_t)(((int64_t)((((TimeMgr*)(x21))->m_curTime - this->f32_14)))))) / ((float)((int64_t)(x20))));
            s1 = (float)(simd_scvtf(this->f32_b8)); // 0x1306f00
            x8 = (int64_t)(((int32_t)(((int32_t)((fminf(fv3_1, 1.0f) * s1))))));
            goto loc_1306f18;
        }
        x8 = 0;
        loc_1306f18:
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bcf8a0) /* rodata 0x1bcf8a0: i32x4={0, 0, 9, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcf8a0) /* rodata 0x1bcf8a0: i32x4={0, 0, 9, 0} */;
        auto call_5_1 = sub_14ceebc();
        auto call_5_2 = sub_5ccfd0(&local_10, call_5_1, &local_10);
        x20 = (int64_t)((((uint64_t)(x24) < (uint64_t)(x8)) ? x8 : x24));
        if ((uint64_t)(call_5_2) > (uint64_t)(7)) {
            x8 = 100;
        } else {
            *(__int128*)(&local_10) = *(__int128*)(&local_0);
            auto call_7_1 = sub_14ceebc();
            auto call_7_2 = sub_5ccfd0(&local_10, call_7_1, &local_10);
            if ((uint64_t)(call_7_2) > (uint64_t)(2)) {
                x8 = 50;
            } else {
                *(__int128*)(&local_10) = *(__int128*)(&local_0);
                auto call_9_1 = sub_14ceebc();
                auto call_9_2 = sub_5ccfd0(&local_10, call_9_1, &local_10);
                if ((uint64_t)(call_9_2) > (uint64_t)(3)) {
                    x8 = 20;
                } else {
                    *(__int128*)(&local_10) = *(__int128*)(&local_0);
                    auto call_11_1 = sub_14ceebc();
                    auto call_11_2 = sub_5ccfd0(&local_10, call_11_1, &local_10);
                    x8 = (int64_t)(((call_11_2 == 0) ? 5 : 10));
                }
            }
        }
        this->ptr_28 = (x23 + (((uint64_t)((x20 - x23)) / (uint64_t)(x8)) * x8));
        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1301b84);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_12_1);
        int64_t prev_x8_12 = x8;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(vcall_12_1));
        int64_t prev_x20_12 = x20;
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)((x23 + (((uint64_t)((prev_x20_12 - x23)) / (uint64_t)(prev_x8_12)) * prev_x8_12)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_12_1) + 0x8));
        x24 = (int64_t)(this->i32_30);
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            s8 = (float)(((float)((int32_t)x24)));
            do {
                auto vcall_14_1 = x19->vfunc_5(x21, d8);
                x0 = (int64_t)(vcall_14_1);
                x19 = (int64_t)((x19 + 48));
            } while (x23 != x19);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_17_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x1306e1c..0x1307094: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b619c (116 bytes, 29 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b619c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_4 = 0;
        *(float*)(&local_4) = farg0;
        local_0 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) + 8);
        } else {
            auto call_2_1 = sub_5b71c4(x0, sp);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x5b619c..0x5b6210: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x5b71c4 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b71c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5b72e4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5b7270;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5b7270:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b727c: // loop header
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
        loc_5b72e4:
        x23 = 0;
        goto loc_5b727c;
        // 0x5b71c4..0x5b7308: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6dec30 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dec30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256db30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256db30) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("LevelScoringSubsystem", call_1_2, g_data_0x6ded00);
            sub_6ded40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256db30));
        }
        return x0;
        // 0x6dec30..0x6dec98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6ded40 (896 bytes, 224 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6ded40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_20 = 40;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "STATE_SCORING_NORMAL";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "STATE_SCORING_FRENZY";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("STATE_SCORING_FRENZY_COOLDOWN") + 0xd);
        *(__int128*)(call_6_1) = *(__int128*)("STATE_SCORING_FRENZY_COOLDOWN");
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_20 = "ScoringState";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_8);
                goto loc_6def8c;
            }
            x0 = (int64_t)(x20);
            loc_6def8c:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_20 = "LevelScoringSubsystem";
                auto vcall_25_1 = x0->vfunc_5(&sso_20, g_data_0x6df0c8, 72, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x6ded40..0x6df0c0: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // helper @ 0x715bf0 (460 bytes, 115 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_715bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_715dbc(x19, 107, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x715bf0..0x715dbc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x715dbc (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_715dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x715dbc..0x715ed4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x74b864 (52 bytes, 13 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_6dec30();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        return *(int64_t*)((char*)(call_0_3) + 0x18);
        // 0x74b864..0x74b898: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74b898 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_74b898(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c();
        auto call_0_2 = sub_aa1ba8();
        return *(int32_t*)((char*)(call_0_2) + 0x28);
        // 0x74b898..0x74b8b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74b8e0 (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_149685c();
        return sub_aab864(call_0_1, call_0_2);
        // 0x74b8e0..0x74b90c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74bf4c (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74bf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_a62efc();
        return sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        // 0x74bf4c..0x74bf78: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74c8ac (160 bytes, 40 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 != 0) goto loc_74c8ec;
            goto loc_74c920;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) {
            loc_74c8ec:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x19);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    sub_8db6ac();
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x40));
                goto loc_74c924;
            }
        }
        loc_74c920:
        x0 = -1;
        loc_74c924:
        return x0;
        // 0x74c8ac..0x74c94c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x74e8fc (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_1303eb0();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        }
        return x0;
        // 0x74e8fc..0x74e934: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x74ea40 (136 bytes, 34 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74ea40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_6dec30();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        auto call_0_4 = sub_ce4d8c();
        auto call_0_5 = sub_1303eb0();
        auto call_0_6 = sub_aab864(call_0_4, call_0_5);
        auto call_0_7 = sub_ce4d8c();
        auto call_0_8 = sub_a62efc();
        auto call_0_9 = sub_a84a1c(*(int64_t*)((char*)(call_0_7) + 0x3e0), call_0_8);
        auto v0_10 = (((int32_t)(((uint64_t)(*(int64_t*)((char*)(call_0_3) + 0x18)) >= (uint64_t)(*(int64_t*)((char*)(call_0_6) + 0x28))))) & ((int32_t)((((int32_t)(*(uint8_t*)((char*)(call_0_9) + 0x26))) == 0))));
        return v0_10;
        // 0x74ea40..0x74eac8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7511b0 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7511b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_74c8ac(arg0);
        // 0x7511b0..0x7511b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa62efc (104 bytes, 26 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a62efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577ca8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("JoustGameModule", call_1_2, g_data_0xa62fcc);
            sub_a6300c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        }
        return x0;
        // 0xa62efc..0xa62f64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6300c (196 bytes, 49 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6300c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JoustGameModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa630d8, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa6300c..0xa630d0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa63f04 (184 bytes, 46 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a63f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto call_0_2 = sub_7511b0(*(float*)((char*)(call_0_1) + 0x7c));
        auto call_0_3 = sub_5f5ebc(arg0);
        auto v0_4 = (((int64_t)((*(int64_t*)((char*)(call_0_3) + 0xd8) - *(int64_t*)((char*)(call_0_3) + 0xd0))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0xd0));
        x10 = (int64_t)(v0_4);
        x19 = (int64_t)(((int64_t)(*(float*)((char*)(call_0_1) + 0x7c))));
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = 0;
            x11 = (int64_t)((x8 + 12));
            loc_a63f5c: // loop header
            if (((int32_t)x20) >= ((int32_t)(*(int32_t*)(x11)))) {
                bool cond_3 = ((uint64_t)(x10) > (uint64_t)((x9 + 2)));
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((x9 + 1));
                x11 = (int64_t)((x11 + 12));
                x12 = (int64_t)((prev_x9_3 + 1));
                if (cond_3) goto loc_a63f5c;
                x9 = (int64_t)(((int32_t)x12));
            }
            if (((int32_t)x9) != 0) {
                if ((x8 + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(12))) != 0) {
                    x19 = (int64_t)((*(int32_t*)((char*)((x8 + (((int32_t)(x9)) * 12))) + 0x8) + x19));
                }
            }
        }
        return x19;
        // 0xa63f04..0xa63fbc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1301c98 (224 bytes, 56 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1301c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("LevelRecordingBaseSubsystem") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("LevelRecordingBaseSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1301d80, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1301c98..0x1301d78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1303eb0 (176 bytes, 44 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1303eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590be0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590be0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590bd0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xbd0) = call_2_1;
                auto call_2_2 = sub_d84eec();
                call_2_1->vfunc_8("LevelRecordingBaseSubsystem", call_2_2, g_data_0x1301c58);
                sub_1301c98();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbd0));
            }
            ((auto(*)(...))(x22))(x19, "LevelReplaySubsystem", x2, g_data_0x1303f64);
            sub_130404c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590be0));
        }
        return x0;
        // 0x1303eb0..0x1303f60: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x130404c (204 bytes, 51 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130404c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelReplaySubsystem";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1304120, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x130404c..0x1304118: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1304edc (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1304edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("DataDrivenLevelReplaySubsystem") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("DataDrivenLevelReplaySubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1304fc4, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1304edc..0x1304fbc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1305ccc (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1305ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590c00));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590c00) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590bf0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xbf0) = call_2_1;
                auto call_2_2 = sub_1303eb0();
                call_2_1->vfunc_8("DataDrivenLevelReplaySubsystem", call_2_2, g_data_0x1304dc4);
                sub_1304edc();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
            }
            ((auto(*)(...))(x22))(x19, "GeneratedLevelReplaySubsystem", x2, g_data_0x1305d80);
            sub_1305ebc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590c00));
        }
        return x0;
        // 0x1305ccc..0x1305d7c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1305ebc (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1305ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("GeneratedLevelReplaySubsystem") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("GeneratedLevelReplaySubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1305fa4, 192, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1305ebc..0x1305f9c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13071fc (2496 bytes, 624 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_13071fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d10 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->i32_bc)) == 1) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_30 = "JoustPromoTest";
            auto call_1_2 = sub_75c7c0(call_1_1, &sso_30);
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(((int32_t)(call_1_2)));
            if ((((int32_t)x20) & 1) == 0) goto loc_1307350;
            sso_30 = "Deprecated";
            auto call_4_1 = sub_1307bd0(x0, &sso_30);
            x20 = (int64_t)(call_4_1);
            goto loc_1307380;
        }
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_6_1 = operator_new@plt(64);
            *(int64_t*)(call_6_1) = &vtable_CheatManager;
            *(int64_t*)((call_6_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
            *(int64_t*)((call_6_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x20) + 0xd0) = call_6_1;
            *(int32_t*)((char*)(call_6_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x20) = (call_6_1 + 0x28);
            *(uint8_t*)((char*)(call_6_1) + 0x3c) = 0;
            x0 = (int64_t)(call_6_1);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x6d6944;
        auto call_7_1 = sub_1307bd0(x0, &local_30);
        x20 = (int64_t)(call_7_1);
        loc_1307380:
        auto call_9_1 = sub_14a4318(((int32_t)(*(float*)((char*)(x20) + 0x50))), ((int32_t)(*(float*)((char*)(x20) + 0x54))), *(float*)((char*)(x20) + 0x50), *(float*)((char*)(x20) + 0x54));
        this->i32_b8 = ((int32_t)(call_9_1));
        auto call_9_2 = sub_14ceebc(*(float*)((char*)(x20) + 0x1c));
        auto v9_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v9_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v9_5 = *(int64_t*)((char*)(call_9_2) + (((*(int64_t*)((char*)(call_9_2) + 0x1380) + 1) - (((uint64_t)(v9_3) >> 1) * 624)) << 3));
        auto v9_6 = *(int64_t*)((char*)(call_9_2) + (((*(int64_t*)((char*)(call_9_2) + 0x1380) + 397) - (((uint64_t)(v9_4) >> 1) * 624)) << 3));
        auto v9_7 = ((v9_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_9_2) + (*(int64_t*)((char*)(call_9_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_9_2) + (*(int64_t*)((char*)(call_9_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v9_5)) & 1)))) & 0x9908b0df) ^ v9_6) ^ ((uint64_t)(v9_7) >> 1));
        *(int64_t*)((char*)(call_9_2) + 0x1380) = ((*(int64_t*)((char*)(call_9_2) + 0x1380) + 1) - (((uint64_t)(v9_3) >> 1) * 624));
        auto v9_8 = (((uint64_t)(*(int64_t*)((char*)(call_9_2) + (*(int64_t*)((char*)(call_9_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v9_9 = (0x9d2c5680 & ((v9_8 ^ *(int64_t*)((char*)(call_9_2) + (*(int64_t*)((char*)(call_9_2) + 0x1380) << 3))) << 7));
        auto v9_10 = (0xefc60000 & ((v9_9 ^ (v9_8 ^ *(int64_t*)((char*)(call_9_2) + (*(int64_t*)((char*)(call_9_2) + 0x1380) << 3)))) << 15));
        auto v9_11 = (v9_10 ^ (v9_9 ^ (v9_8 ^ *(int64_t*)((char*)(call_9_2) + (*(int64_t*)((char*)(call_9_2) + 0x1380) << 3)))));
        float fv9_12 = ((fmaxf(*(float*)((char*)(x20) + 0x1c), 0.0f) - fminf(*(float*)((char*)(x20) + 0x1c), 0.0f)) * (((float)((uint64_t)((v9_11 ^ ((uint64_t)(v9_11) >> 18))))) * 2.3283064e-10f));
        *(float*)(&local_28) = *(float*)((char*)(x20) + 0x20);
        auto call_9_13 = sub_14ceebc((fminf(*(float*)((char*)(x20) + 0x1c), 0.0f) + fv9_12), (((float)((uint64_t)((v9_11 ^ ((uint64_t)(v9_11) >> 18))))) * 2.3283064e-10f));
        auto v9_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v9_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v9_16 = *(int64_t*)((char*)(call_9_13) + (((*(int64_t*)((char*)(call_9_13) + 0x1380) + 1) - (((uint64_t)(v9_14) >> 1) * 624)) << 3));
        auto v9_17 = *(int64_t*)((char*)(call_9_13) + (((*(int64_t*)((char*)(call_9_13) + 0x1380) + 397) - (((uint64_t)(v9_15) >> 1) * 624)) << 3));
        auto v9_18 = ((v9_16 & 0x7ffffffe) | (*(int64_t*)((char*)(call_9_13) + (*(int64_t*)((char*)(call_9_13) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_9_13) + (*(int64_t*)((char*)(call_9_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v9_16)) & 1)))) & 0x9908b0df) ^ v9_17) ^ ((uint64_t)(v9_18) >> 1));
        *(int64_t*)((char*)(call_9_13) + 0x1380) = ((*(int64_t*)((char*)(call_9_13) + 0x1380) + 1) - (((uint64_t)(v9_14) >> 1) * 624));
        auto call_9_19 = sub_14ceebc();
        auto v9_20 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_19) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v9_21 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_19) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v9_22 = *(int64_t*)((char*)(call_9_19) + (((*(int64_t*)((char*)(call_9_19) + 0x1380) + 1) - (((uint64_t)(v9_20) >> 1) * 624)) << 3));
        auto v9_23 = *(int64_t*)((char*)(call_9_19) + (((*(int64_t*)((char*)(call_9_19) + 0x1380) + 397) - (((uint64_t)(v9_21) >> 1) * 624)) << 3));
        auto v9_24 = ((v9_22 & 0x7ffffffe) | (*(int64_t*)((char*)(call_9_19) + (*(int64_t*)((char*)(call_9_19) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_9_19) + (*(int64_t*)((char*)(call_9_19) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v9_22)) & 1)))) & 0x9908b0df) ^ v9_23) ^ ((uint64_t)(v9_24) >> 1));
        *(int64_t*)((char*)(call_9_19) + 0x1380) = ((*(int64_t*)((char*)(call_9_19) + 0x1380) + 1) - (((uint64_t)(v9_20) >> 1) * 624));
        *(float*)(&local_24) = *(float*)((char*)(x20) + 0x30);
        auto call_9_25 = sub_14ceebc();
        auto v9_26 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_25) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v9_27 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_25) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v9_28 = *(int64_t*)((char*)(call_9_25) + (((*(int64_t*)((char*)(call_9_25) + 0x1380) + 1) - (((uint64_t)(v9_26) >> 1) * 624)) << 3));
        auto v9_29 = *(int64_t*)((char*)(call_9_25) + (((*(int64_t*)((char*)(call_9_25) + 0x1380) + 397) - (((uint64_t)(v9_27) >> 1) * 624)) << 3));
        auto v9_30 = ((v9_28 & 0x7ffffffe) | (*(int64_t*)((char*)(call_9_25) + (*(int64_t*)((char*)(call_9_25) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_9_25) + (*(int64_t*)((char*)(call_9_25) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v9_28)) & 1)))) & 0x9908b0df) ^ v9_29) ^ ((uint64_t)(v9_30) >> 1));
        *(int64_t*)((char*)(call_9_25) + 0x1380) = ((*(int64_t*)((char*)(call_9_25) + 0x1380) + 1) - (((uint64_t)(v9_26) >> 1) * 624));
        *(float*)(&local_2c) = *(float*)((char*)(x20) + 0x38);
        *(float*)(&local_20) = *(float*)((char*)(x20) + 0x3c);
        *(float*)(&local_18) = *(float*)((char*)(x20) + 0x40);
        auto call_9_31 = sub_14ceebc();
        auto v9_32 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_31) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v9_33 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_31) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v9_34 = *(int64_t*)((char*)(call_9_31) + (((*(int64_t*)((char*)(call_9_31) + 0x1380) + 1) - (((uint64_t)(v9_32) >> 1) * 624)) << 3));
        auto v9_35 = *(int64_t*)((char*)(call_9_31) + (((*(int64_t*)((char*)(call_9_31) + 0x1380) + 397) - (((uint64_t)(v9_33) >> 1) * 624)) << 3));
        auto v9_36 = ((v9_34 & 0x7ffffffe) | (*(int64_t*)((char*)(call_9_31) + (*(int64_t*)((char*)(call_9_31) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_9_31) + (*(int64_t*)((char*)(call_9_31) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v9_34)) & 1)))) & 0x9908b0df) ^ v9_35) ^ ((uint64_t)(v9_36) >> 1));
        *(int64_t*)((char*)(call_9_31) + 0x1380) = ((*(int64_t*)((char*)(call_9_31) + 0x1380) + 1) - (((uint64_t)(v9_32) >> 1) * 624));
        *(float*)(&local_1c) = *(float*)((char*)(x20) + 0x48);
        *(float*)(&local_14) = *(float*)((char*)(x20) + 0x4c);
        sub_74bf4c();
        auto call_9_38 = sub_a63f04();
        auto call_9_39 = sub_14a4210(1.0f, 3.0f);
        *(float*)(&local_10) = call_9_39;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5b619c((this + 56), 0, &local_30, (*(float*)((char*)(x20) + 0x18) + (fminf(*(float*)((char*)(x20) + 0x1c), 0.0f) + fv9_12)));
        auto v9_41 = (((uint64_t)(*(int64_t*)((char*)(call_9_13) + (*(int64_t*)((char*)(call_9_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v9_42 = (((uint64_t)(*(int64_t*)((char*)(call_9_19) + (*(int64_t*)((char*)(call_9_19) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v9_43 = (((uint64_t)(*(int64_t*)((char*)(call_9_25) + (*(int64_t*)((char*)(call_9_25) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v9_44 = (0x9d2c5680 & ((v9_41 ^ *(int64_t*)((char*)(call_9_13) + (*(int64_t*)((char*)(call_9_13) + 0x1380) << 3))) << 7));
        auto v9_45 = (((uint64_t)(*(int64_t*)((char*)(call_9_31) + (*(int64_t*)((char*)(call_9_31) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v9_46 = (0x9d2c5680 & ((v9_42 ^ *(int64_t*)((char*)(call_9_19) + (*(int64_t*)((char*)(call_9_19) + 0x1380) << 3))) << 7));
        auto v9_47 = (0x9d2c5680 & ((v9_43 ^ *(int64_t*)((char*)(call_9_25) + (*(int64_t*)((char*)(call_9_25) + 0x1380) << 3))) << 7));
        auto v9_48 = (0x9d2c5680 & ((v9_45 ^ *(int64_t*)((char*)(call_9_31) + (*(int64_t*)((char*)(call_9_31) + 0x1380) << 3))) << 7));
        auto v9_49 = (0xefc60000 & ((v9_44 ^ (v9_41 ^ *(int64_t*)((char*)(call_9_13) + (*(int64_t*)((char*)(call_9_13) + 0x1380) << 3)))) << 15));
        auto v9_50 = (v9_49 ^ (v9_44 ^ (v9_41 ^ *(int64_t*)((char*)(call_9_13) + (*(int64_t*)((char*)(call_9_13) + 0x1380) << 3)))));
        auto v9_51 = (0xefc60000 & ((v9_46 ^ (v9_42 ^ *(int64_t*)((char*)(call_9_19) + (*(int64_t*)((char*)(call_9_19) + 0x1380) << 3)))) << 15));
        auto v9_52 = (v9_51 ^ (v9_46 ^ (v9_42 ^ *(int64_t*)((char*)(call_9_19) + (*(int64_t*)((char*)(call_9_19) + 0x1380) << 3)))));
        auto v9_53 = (0xefc60000 & ((v9_47 ^ (v9_43 ^ *(int64_t*)((char*)(call_9_25) + (*(int64_t*)((char*)(call_9_25) + 0x1380) << 3)))) << 15));
        auto v9_54 = (v9_53 ^ (v9_47 ^ (v9_43 ^ *(int64_t*)((char*)(call_9_25) + (*(int64_t*)((char*)(call_9_25) + 0x1380) << 3)))));
        float fv9_55 = ((fmaxf(*(float*)((char*)(x20) + 0x24), 0.0f) - fminf(*(float*)((char*)(x20) + 0x24), 0.0f)) * (((float)((uint64_t)((v9_50 ^ ((uint64_t)(v9_50) >> 18))))) * 2.3283064e-10f));
        float fv9_56 = ((fmaxf(*(float*)((char*)(x20) + 0x2c), 0.0f) - fminf(*(float*)((char*)(x20) + 0x2c), 0.0f)) * (((float)((uint64_t)((v9_52 ^ ((uint64_t)(v9_52) >> 18))))) * 2.3283064e-10f));
        float fv9_57 = ((fmaxf(*(float*)((char*)(x20) + 0x34), 0.0f) - fminf(*(float*)((char*)(x20) + 0x34), 0.0f)) * (((float)((uint64_t)((v9_54 ^ ((uint64_t)(v9_54) >> 18))))) * 2.3283064e-10f));
        auto v9_58 = (0xefc60000 & ((v9_48 ^ (v9_45 ^ *(int64_t*)((char*)(call_9_31) + (*(int64_t*)((char*)(call_9_31) + 0x1380) << 3)))) << 15));
        auto v9_59 = (v9_58 ^ (v9_48 ^ (v9_45 ^ *(int64_t*)((char*)(call_9_31) + (*(int64_t*)((char*)(call_9_31) + 0x1380) << 3)))));
        float fv9_60 = ((fmaxf(*(float*)((char*)(x20) + 0x44), 0.0f) - fminf(*(float*)((char*)(x20) + 0x44), 0.0f)) * (((float)((uint64_t)((v9_59 ^ ((uint64_t)(v9_59) >> 18))))) * 2.3283064e-10f));
        float fv9_61 = ((*(float*)(&local_28) + (fminf(*(float*)((char*)(x20) + 0x24), 0.0f) + fv9_55)) * (((float)((int64_t)(call_9_38))) / 180.0f));
        float fv9_62 = ((*(float*)((char*)(x20) + 0x28) + (fminf(*(float*)((char*)(x20) + 0x2c), 0.0f) + fv9_56)) * (((float)((int64_t)(call_9_38))) / 180.0f));
        *(float*)(&local_c) = (fv9_62 * 0.5f);
        x19 = (int64_t)((this + 56));
        x22 = 0xefc60000;
        x23 = 0x9d2c5680;
        x24 = 0x9908b0df;
        s8 = (float)((*(float*)((char*)(x20) + 0x18) + (fminf(*(float*)((char*)(x20) + 0x1c), 0.0f) + fv9_12)));
        s9 = (float)((fminf(*(float*)((char*)(x20) + 0x34), 0.0f) + fv9_57));
        s10 = (float)((*(float*)(&local_18) + (fminf(*(float*)((char*)(x20) + 0x44), 0.0f) + fv9_60)));
        s11 = (float)(2.3283064e-10f);
        s12 = (float)(fv9_62);
        s13 = (float)(((float)((int64_t)(call_9_38))));
        s14 = (float)(0.0f);
        s15 = (float)(fv9_61);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        *(float*)(&local_28) = (*(float*)(&local_24) + s9);
        *(float*)(&local_18) = fmaxf(s10, s14);
        *(float*)(&local_24) = (s13 - *(float*)(&local_10));
        *(float*)(&local_8) = (s15 + *(float*)(&local_c));
        auto call_11_1 = sub_715bf0();
        *(float*)(&local_20) = (s15 + s12);
        float fv11_2 = (fmaxf((*(float*)(&local_20) - *(float*)(&local_2c)), 0.0f) - fminf((*(float*)(&local_20) - *(float*)(&local_2c)), 0.0f));
        float fv11_3 = (fmaxf((*(float*)(&local_14) - *(float*)(&local_1c)), 0.0f) - fminf((*(float*)(&local_14) - *(float*)(&local_1c)), 0.0f));
        *(float*)(&local_10) = fv11_3;
        *(float*)(&local_14) = fminf((*(float*)(&local_14) - *(float*)(&local_1c)), 0.0f);
        x20 = (int64_t)(call_11_1);
        x25 = 0xd20d20d20d20d21;
        x26 = 624;
        s12 = (float)(fminf((*(float*)(&local_20) - *(float*)(&local_2c)), 0.0f));
        s13 = (float)(fv11_2);
        s14 = (float)(0.0f);
        do {
            auto call_12_1 = sub_14ceebc();
            nzcv = arm64_fcmp_nzcv(s8, s15); // 0x1307880
            auto v12_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
            auto v12_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
            auto v12_4 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * x26)) << 3));
            auto v12_5 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397) - (((uint64_t)(v12_3) >> 1) * x26)) << 3));
            auto v12_6 = ((v12_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v12_4)) & 1)))) & x24) ^ v12_5) ^ ((uint64_t)(v12_6) >> 1));
            *(int64_t*)((char*)(call_12_1) + 0x1380) = ((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * x26));
            auto v12_7 = (((uint64_t)(*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v12_8 = (x23 & ((v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) << 7));
            auto v12_9 = (x22 & ((v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))) << 15));
            auto v12_10 = (v12_9 ^ (v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))));
            float fv12_11 = (*(float*)(&local_2c) + (s12 + (s13 * (((float)((uint64_t)((v12_10 ^ ((uint64_t)(v12_10) >> 18))))) * s11))));
            s10 = (float)((*(float*)(&local_28) + fv12_11));
            if (s8 > s15) {
                nzcv = arm64_fcmp_nzcv(s8, *(float*)(&local_20)); // 0x1307930
                if (s8 < *(float*)(&local_20)) {
                    auto call_14_1 = sub_14ceebc();
                    auto v14_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
                    auto v14_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
                    auto v14_4 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x26)) << 3));
                    auto v14_5 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397) - (((uint64_t)(v14_3) >> 1) * x26)) << 3));
                    auto v14_6 = ((v14_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v14_4)) & 1)))) & x24) ^ v14_5) ^ ((uint64_t)(v14_6) >> 1));
                    *(int64_t*)((char*)(call_14_1) + 0x1380) = ((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x26));
                    auto v14_7 = (((uint64_t)(*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v14_8 = (x23 & ((v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) << 7));
                    auto v14_9 = (x22 & ((v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))) << 15));
                    auto v14_10 = (v14_9 ^ (v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))));
                    float fv14_11 = (*(float*)(&local_14) + (*(float*)(&local_10) * (((float)((uint64_t)((v14_10 ^ ((uint64_t)(v14_10) >> 18))))) * s11)));
                    nzcv = arm64_fcmp_nzcv((*(float*)(&local_18) + (*(float*)(&local_1c) + fv14_11)), s10); // 0x13079f0
                    s0 = (float)((*(float*)(&local_18) + (*(float*)(&local_1c) + fv14_11)));
                    if (s0 > s10) {
                        s10 = (float)((s10 + ((1.0f - fabsf(((s8 - *(float*)(&local_8)) / *(float*)(&local_c)))) * (s0 - s10))));
                    }
                }
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b619c(x19, 3, &local_30, d10);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_18_1 = sub_14ceebc((*(float*)((char*)(x20) + 0x2c) - *(float*)((char*)(x20) + 0x28)), *(float*)((char*)(x20) + 0x2c));
            float fv18_2 = (fmaxf((*(float*)((char*)(x20) + 0x2c) - *(float*)((char*)(x20) + 0x28)), s14) - fminf((*(float*)((char*)(x20) + 0x2c) - *(float*)((char*)(x20) + 0x28)), s14));
            auto v18_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
            auto v18_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
            auto v18_5 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_3) >> 1) * x26)) << 3));
            auto v18_6 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397) - (((uint64_t)(v18_4) >> 1) * x26)) << 3));
            auto v18_7 = ((v18_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v18_5)) & 1)))) & x24) ^ v18_6) ^ ((uint64_t)(v18_7) >> 1));
            *(int64_t*)((char*)(call_18_1) + 0x1380) = ((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_3) >> 1) * x26));
            auto v18_8 = (((uint64_t)(*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v18_9 = (x23 & ((v18_8 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) << 7));
            auto v18_10 = (x22 & ((v18_9 ^ (v18_8 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))) << 15));
            auto v18_11 = (v18_10 ^ (v18_9 ^ (v18_8 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))));
            float fv18_12 = (fminf((*(float*)((char*)(x20) + 0x2c) - *(float*)((char*)(x20) + 0x28)), s14) + (fv18_2 * (((float)((uint64_t)((v18_11 ^ ((uint64_t)(v18_11) >> 18))))) * s11)));
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_18_13 = sub_5b619c(x19, 0, &local_30, (*(float*)((char*)(x20) + 0x28) + fv18_12), *(float*)((char*)(x20) + 0x28));
            x0 = (int64_t)(call_18_13);
            s8 = (float)((s8 + (*(float*)((char*)(x20) + 0x28) + fv18_12)));
            if (((local_30) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_19_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, *(float*)(&local_24)); // 0x1307b38
        } while (s8 < *(float*)(&local_24));
        return x0;
        loc_1307350:
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        local_31 = 0x67697242;
        auto call_8_1 = sub_1307bd0(x0, &local_30);
        x20 = (int64_t)(call_8_1);
        goto loc_1307380;
        // 0x13071fc..0x1307bbc: 624 instructions, 0 as __asm__ (0 UNLIFTED_REG), 8 hint/nop, 24 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x1307bd0 (668 bytes, 167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1307bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "D");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        local_10 = (int64_t)(call_2_6);
        sub_1307e6c(x20, 10, &local_8, /* sret_x8= */ &local_18);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if (x20 != x23) {
                auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x21 = (int64_t)(v8_1);
                x24 = (int64_t)(g_data_0x2590c10);
                do {
                    auto v9_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1));
                    x9 = (int64_t)(*(uint8_t*)(x20));
                    if (v9_1 == x21) {
                        x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x21 == 0) goto loc_1307df0;
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x19) + x9)))) goto loc_1307dd4;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_1307df0;
                        }
                        if (x21 == 0) goto loc_1307df0;
                        auto call_17_1 = memcmp@plt(x0, x19, x21);
                        if (((int32_t)(call_17_1)) == 0) goto loc_1307df0;
                    }
                    loc_1307dd4:
                    x20 = (int64_t)((x20 + 88));
                } while (x20 != x23);
                x20 = (int64_t)(x24);
                goto loc_1307df0;
            }
        }
        x20 = (int64_t)(g_data_0x2590c10);
        loc_1307df0:
        return x20;
        // 0x1307bd0..0x1307e6c: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x1307e6c (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1307e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x1307e6c..0x1307f84: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x149685c (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149685c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595ed0) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("LevelDifficultyScalingSubsystem", call_1_2, g_data_0x149692c);
            sub_149696c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        }
        return x0;
        // 0x149685c..0x14968c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149696c (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149696c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("LevelDifficultyScalingSubsystem") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("LevelDifficultyScalingSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1496a54, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x149696c..0x1496a4c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (29 slots of 0x24c1358) ---
    //   [0] 0x1305d7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1305f9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x130860c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x130866c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x13045d8  inherited, implemented by LevelReplaySubsystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0x1307134  own implementation (rendered above); introduced by LevelRecordingBaseSubsystem
    //   [16] 0x13045c4  inherited, implemented by LevelReplaySubsystem; introduced by LevelRecordingBaseSubsystem
    //   [17] 0x1308398  inherited, implemented by DataDrivenLevelReplaySubsystem; introduced by LevelReplaySubsystem
    //   [18] 0x13086d4  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [19] 0x13083a0  inherited, implemented by DataDrivenLevelReplaySubsystem; introduced by LevelReplaySubsystem
    //   [20] 0x13083b0  inherited, implemented by DataDrivenLevelReplaySubsystem; introduced by LevelReplaySubsystem
    //   [21] 0x1308094  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [22] 0x1308138  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [23] 0x13086dc  own implementation (rendered above); introduced by LevelReplaySubsystem
    //   [24] 0x13052d0  inherited, implemented by DataDrivenLevelReplaySubsystem; introduced by LevelReplaySubsystem
    //   [25] 0x1308258  inherited, implemented by LevelReplaySubsystem; introduced by LevelReplaySubsystem
    //   [26] 0x13083d0  inherited, implemented by DataDrivenLevelReplaySubsystem; introduced by LevelReplaySubsystem
    //   [27] 0x13052c4  inherited, implemented by DataDrivenLevelReplaySubsystem; introduced by LevelReplaySubsystem
    //   [28] 0x1306e1c  own implementation (rendered above); introduced by DataDrivenLevelReplaySubsystem
};
