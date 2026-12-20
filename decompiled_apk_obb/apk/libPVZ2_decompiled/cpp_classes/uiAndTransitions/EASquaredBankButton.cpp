// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EASquaredBankButton | VTable: 0x23c49b0 (55 virtual slots) | type_info 0x23c4bc0
// C++ name: EASquaredBankButton
// Inheritance (RTTI primary bases): EASquaredBankButton -> SlidingWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23c4b78 (offset_to_top -16, 4 slots): 0xa3dff8, 0xa3e02c, 0xa3e2d0, 0x5c2384
// Secondary vtable 0x23c4ba8 (offset_to_top -24, 3 slots): 0xa3e000, 0xa3e054, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class EASquaredBankButton : public SlidingWidget {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    uint8_t u8_198; // +0x198
    float f32_1f4; // +0x1f4
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    uint8_t u8_209; // +0x209
    uint8_t u8_20a; // +0x20a
    uint8_t u8_210; // +0x210
    int64_t ptr_220; // +0x220

    // vtable[0] @ 0xa3dae4 (104 bytes, 26 instructions)
    // strings: ["EASquaredBankButton"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577550));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577550) = call_1_1;
            auto call_1_2 = sub_13f69a0();
            call_1_1->vfunc_8("EASquaredBankButton", call_1_2, g_data_0xa3db4c);
            sub_a3db8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577550));
        }
        return x0;
        // 0xa3dae4..0xa3db4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa3dc54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa3dc54..0xa3dc5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa3df44 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_EASquaredBankButton + 472)), 1, (&vtable_EASquaredBankButton + 520));
        this->vtable = &vtable_EASquaredBankButton;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1f8 = 0;
        }
        x0 = (int64_t)(this->ptr_200);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_200 = 0;
        }
        if (((this->u8_210) & 1) != 0) {
            operator_delete@plt(this->ptr_220);
        }
        return SlidingWidget_vfunc_2_0x13f7814(this);
        // 0xa3df44..0xa3dff8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa3e008 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EASquaredBankButton_vfunc_2_0xa3df44(this);
        return operator_delete@plt(this);
        // 0xa3e008..0xa3e02c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xa3e07c (348 bytes, 87 instructions)
    // floats: [255]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        double d8 = 0.0;
        int64_t local_8 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        sub_153bc20(&local_8, 255, 255, 255, ((int32_t)((((double)(this->f32_1f4)) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */))), (((double)(this->f32_1f4)) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        this->vfunc_52(arg1) /* EASquaredBankButton::vfunc_52 */;
        x21 = (int64_t)(this->ptr_1f8);
        d8 = (double)(255.0); /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */
        if (x21 == 0) {
            this->vfunc_49() /* EASquaredBankButton::vfunc_49 */;
            x21 = (int64_t)(this->ptr_1f8);
        }
        sub_153bc20(&local_8, 255, 255, 255, ((int32_t)((((double)(this->f32_1f4)) * d8))), (((double)(this->f32_1f4)) * d8));
        x21->vfunc_47(0, &local_8);
        ((RtObject*)(this->ptr_1f8))->vfunc_37(arg1);
        auto call_2_4 = sub_154eb48(arg1);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xa3e07c..0xa3e1d8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[15] @ 0xa3e838 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_54(arg1, arg2, 1) /* EASquaredBankButton::vfunc_54 */;
        // 0xa3e838..0xa3e848: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xa3e828 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_54(arg1, arg2, 1) /* EASquaredBankButton::vfunc_54 */;
        // 0xa3e828..0xa3e838: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xa3e848 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_54(arg1, arg2, 0) /* EASquaredBankButton::vfunc_54 */;
        // 0xa3e848..0xa3e858: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0xa3e718 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        if (((int32_t)(this->u8_20a)) != 0) {
            this->u8_20a = 0;
            auto vcall_1_1 = this->vfunc_53() /* EASquaredBankButton::vfunc_53 */;
            this->u8_209 = ((int32_t)((((int32_t)(vcall_1_1)) & 1)));
            sub_5bfbbc(this, (((int32_t)(vcall_1_1)) & 1));
            if (((int32_t)(this->u8_209)) != ((int32_t)(this->u8_209))) {
                sub_a3e444(this);
            }
        }
        x20 = (int64_t)(this->ptr_200);
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, *(float*)((char*)(x21) + 0x18), *(float*)((char*)(x21) + 0x1c));
        }
        return SlidingWidget_vfunc_25_0x13f8048(this);
        // 0xa3e718..0xa3e7d0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[48] @ 0xa3e634 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(this->u8_210);
        x19 = (int64_t)(sret_x8);
        if (((x0->u8_210) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_a3e684;
            loc_a3e658: // loop header
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if ((((int32_t)x9) & 1) != 0) goto loc_a3e6a4;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 528)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 528));
            goto loc_a3e700;
        }
        if (*(int64_t*)((char*)(x0) + 0x218) != 0) goto loc_a3e658;
        loc_a3e684:
        auto call_5_1 = sub_c5e294();
        return call_5_1->vfunc_12(/* sret_x8= */ sret_x8);
        loc_a3e6a4:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x218));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x220));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_a3e6ec;
                goto loc_a3e6fc;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_a3e6ec:
            auto call_11_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_11_1);
            loc_a3e6fc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            loc_a3e700:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xa3e634..0xa3e718: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xa3ebc0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa3ebc0..0xa3ebc4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xa3ebc4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa3ebc4..0xa3ebc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0xa3ebc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa3ebc8..0xa3ebcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0xa3ebcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa3ebcc..0xa3ebd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0xa3ebd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa3ebd0..0xa3ebd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0xa3e858 (872 bytes, 218 instructions)
    // strings: ["Play_UI_Button_Click_Press","Play_UI_Button_Click_Release"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_48 = 0, local_5 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_19() /* UIWidget::vfunc_19 */;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((vcall_0_1) & 1) != 0) {
            if (((int32_t)(this->u8_198)) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_3_1 = operator_new@plt(72);
                    memset@plt(call_3_1, 0, 72);
                    *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_3_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x25) + 0x180) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                    auto call_3_3 = operator_new@plt(16);
                    *(int32_t*)(call_3_3) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                    *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x180));
                }
                sub_a38d18(x8, "Play_UI_Button_Click_Press", 0);
            }
            this->u8_198 = ((int32_t)((((int32_t)x21) & 1)));
            if ((((int32_t)x21) & 1) == 0) goto loc_a3e94c;
            goto loc_a3ea00;
        }
        this->u8_198 = 0;
        if ((((int32_t)x21) & 1) == 0) {
            loc_a3e94c:
            auto vcall_8_1 = this->vfunc_19(((int32_t)x22), ((int32_t)x20)) /* UIWidget::vfunc_19 */;
            if (((vcall_8_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_10_1 = operator_new@plt(72);
                    memset@plt(call_10_1, 0, 72);
                    *(int64_t*)(call_10_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_10_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_10_1;
                    *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
                    auto call_10_3 = operator_new@plt(16);
                    *(int32_t*)(call_10_3) = 0;
                    *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
                    *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_UI_Button_Click_Release", 0);
                this->vfunc_50() /* EASquaredBankButton::vfunc_50 */;
            }
        }
        loc_a3ea00:
        x0 = (int64_t)(this->ptr_200);
        if (x0 != 0) {
            if (((int32_t)(this->u8_198)) != 0) {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 8;
                local_1 = 0x6e776f64;
                local_5 = 0;
                auto call_14_1 = sub_9dcb30(x0, sp);
                x0 = (int64_t)(call_14_1);
                x20 = (int64_t)(((int32_t)(call_14_1)));
                x21 = 0x6e776f64;
                if (((local_0) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_15_1);
                }
                if ((((int32_t)x20) & 1) == 0) goto loc_a3eaf4;
                if (((int32_t)(this->u8_198)) != 0) goto loc_a3eb48;
                x0 = (int64_t)(this->ptr_200);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 14;
            local_1 = 0x746c7561666564;
            auto call_19_1 = sub_9dcb30(x0, sp);
            x0 = (int64_t)(call_19_1);
            x20 = (int64_t)(((int32_t)(call_19_1)));
            if (((local_0) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_20_1);
            }
            if ((((int32_t)x20) & 1) == 0) {
                local_0 = 0;
                local_8 = 0;
                local_0 = 14;
                local_1 = 0x746c7561666564;
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_22_1 = sub_9dbedc(this->ptr_200, sp, 0, &local_18);
                x0 = (int64_t)(call_22_1);
                loc_a3eb38:
                if (((local_0) & 1) != 0) {
                    auto call_25_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_25_1);
                }
            }
        }
        loc_a3eb48:
        return x0;
        loc_a3eaf4:
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = (int64_t)(((int32_t)x21));
        local_5 = 0;
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_23_1 = sub_9dbce4(this->ptr_200, sp, 0, &local_48);
        x0 = (int64_t)(call_23_1);
        goto loc_a3eb38;
        // 0xa3e858..0xa3ebc0: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8f5008 (348 bytes, 87 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f5008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(arg4);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg4);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5140;
            x25 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_8f50cc;
                goto loc_8f50dc;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_8f50cc:
            memcpy@plt(x26, x25, x24);
            loc_8f50dc:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_8f589c(arg0, arg1, x23, arg2, ((int32_t)x19), sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_8f5140:
        throw_length_error_0x5ac64c(sp);
        // 0x8f5008..0x8f5164: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x8f5670 (556 bytes, 139 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f5670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x19 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            local_8 = (int64_t)(x0);
            local_10 = (int64_t)(x19);
            x19 = (int64_t)((&local_18 | 1));
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_30 = 0;
                local_40 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5838;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_8f572c;
                    goto loc_8f573c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_8f572c:
                memcpy@plt(x25, arg3, x24);
                loc_8f573c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                local_18 = 0;
                local_28 = 0;
                auto call_8_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_8_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5840;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x19);
                    if (x24 != 0) goto loc_8f5798;
                    goto loc_8f57a8;
                }
                auto call_12_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_12_1);
                loc_8f5798:
                memcpy@plt(x25, arg5, x24);
                loc_8f57a8:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                x22->vfunc_5(&local_30, ((int32_t)x21), &local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(*(int32_t*)((char*)(local_8) + 0x50));
            x19 = (int64_t)(local_10);
        }
        *(int32_t*)((char*)(x0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_21_1 = sub_96c98c();
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_8f5838:
        throw_length_error_0x5ac64c(&local_30);
        loc_8f5840:
        throw_length_error_0x5ac64c(&local_18);
        // 0x8f5670..0x8f589c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x8f589c (372 bytes, 93 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f589c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            x27 = (int64_t)((&local_10 | 1));
            do {
                local_10 = 0;
                local_20 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f59e8;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_8f5954;
                    goto loc_8f5964;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_8f5954:
                memcpy@plt(x25, arg3, x24);
                loc_8f5964:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                auto vcall_8_1 = x22->vfunc_5(&local_10, ((int32_t)x21), arg5);
                x0 = (int64_t)(vcall_8_1);
                if (((local_10) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_9_1);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_8f59e8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x8f589c..0x8f5a10: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xa3db8c (200 bytes, 50 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3db8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EASquaredBankButton";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa3dc5c, 552, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa3db8c..0xa3dc54: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa3e444 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a3e444(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4dc8(this);
        auto call_0_2 = sub_cabc68();
        x19 = (int64_t)(this);
        if (((int32_t)(call_0_2)) == 11) {
            auto call_1_1 = sub_c5e294();
            auto vcall_1_2 = call_1_1->vfunc_13();
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(vcall_1_2)));
            if (((int32_t)(this->u8_209)) == 0) goto loc_a3e570;
            auto vcall_2_1 = x20->vfunc_3(0xd21c78);
            x2 = (int64_t)(vcall_2_1);
            x3 = (int64_t)("EASQMap");
            x19 = 0xd21c78;
            goto loc_a3e530;
        }
        sub_ce4dc8();
        auto call_3_2 = sub_cabc68();
        x0 = (int64_t)(call_3_2);
        if (((int32_t)(x0)) == 12) {
            auto call_4_1 = sub_c5e294();
            auto vcall_4_2 = call_4_1->vfunc_13();
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(vcall_4_2)));
            if (((int32_t)(this->u8_209)) == 0) goto loc_a3e5b8;
            auto vcall_5_1 = x20->vfunc_3(0xd21c78);
            x2 = (int64_t)(vcall_5_1);
            x3 = (int64_t)("EASQZen");
            x19 = 0xd21c78;
            loc_a3e530:
            auto call_6_1 = sub_8f5670(x20, x19, x2, x3, ((int32_t)x21), "ButtonShowing");
            x0 = (int64_t)(call_6_1);
        }
        loc_a3e548: // loop header
        return x0;
        loc_a3e570:
        this->vfunc_48(/* sret_x8= */ &local_20) /* EASquaredBankButton::vfunc_48 */;
        auto call_9_2 = sub_8f5008(x20, 0xd21c78, "EASQMap", ((int32_t)x21), &local_20);
        x0 = (int64_t)(call_9_2);
        if (((local_20) & 1) == 0) goto loc_a3e548;
        auto call_10_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_10_1);
        goto loc_a3e548;
        loc_a3e5b8:
        this->vfunc_48(/* sret_x8= */ &local_8) /* EASquaredBankButton::vfunc_48 */;
        auto call_11_2 = sub_8f5008(x20, 0xd21c78, "EASQZen", ((int32_t)x21), &local_8);
        x0 = (int64_t)(call_11_2);
        if (((local_8) & 1) == 0) goto loc_a3e548;
        auto call_12_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_12_1);
        goto loc_a3e548;
        // 0xa3e444..0xa3e634: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x13f69a0 (104 bytes, 26 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f69a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593de0) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("SlidingWidget", call_1_2, g_data_0x13f6a70);
            sub_13f6b10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        }
        return x0;
        // 0x13f69a0..0x13f6a08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f6b10 (1216 bytes, 304 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f6b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_20 = 42;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "SLIDING_STATE_INVALID";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "SLIDING_STATE_IDLE";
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
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("SLIDING_STATE_SLIDING_IN") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("SLIDING_STATE_SLIDING_IN");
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
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("SLIDING_STATE_SLIDING_OUT") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("SLIDING_STATE_SLIDING_OUT");
        local_38 = 3;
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
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("SLIDING_STATE_OFFSCREEN") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("SLIDING_STATE_OFFSCREEN");
        local_38 = 4;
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
        auto call_18_1 = sub_1624024();
        if (call_18_1 != 0) {
            auto call_19_1 = sub_162413c();
            x0 = (int64_t)(call_19_1);
            if (x0 != 0) {
                sso_20 = "SlidingState";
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
                goto loc_13f6e8c;
            }
            x0 = (int64_t)(x20);
            loc_13f6e8c:
            operator_delete@plt(x0);
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_20 = "SlidingWidget";
                auto vcall_33_1 = x0->vfunc_5(&sso_20, g_data_0x13f6fd8, 0x1f8, 0);
                x0 = (int64_t)(vcall_33_1);
            }
        }
        return x0;
        // 0x13f6b10..0x13f6fd0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 62 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (55 slots of 0x23c49b0) ---
    //   [0] 0xa3dae4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa3dc54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa3df44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa3e008  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xa3e07c  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xa3e838  own implementation (rendered above); introduced by UIWidget
    //   [16] 0xa3e828  own implementation (rendered above); introduced by UIWidget
    //   [17] 0xa3e848  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0xa3e718  own implementation (rendered above); introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x13f7f54  inherited, implemented by SlidingWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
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
    //   [46] 0x933080  inherited, implemented by SlidingWidget; introduced by SlidingWidget
    //   [47] 0x933084  inherited, implemented by SlidingWidget; introduced by SlidingWidget
    //   [48] 0xa3e634  own implementation (rendered above); introduced by EASquaredBankButton
    //   [49] 0xa3ebc0  own implementation (rendered above); introduced by EASquaredBankButton
    //   [50] 0xa3ebc4  own implementation (rendered above); introduced by EASquaredBankButton
    //   [51] 0xa3ebc8  own implementation (rendered above); introduced by EASquaredBankButton
    //   [52] 0xa3ebcc  own implementation (rendered above); introduced by EASquaredBankButton
    //   [53] 0xa3ebd0  own implementation (rendered above); introduced by EASquaredBankButton
    //   [54] 0xa3e858  own implementation (rendered above); introduced by EASquaredBankButton
};
