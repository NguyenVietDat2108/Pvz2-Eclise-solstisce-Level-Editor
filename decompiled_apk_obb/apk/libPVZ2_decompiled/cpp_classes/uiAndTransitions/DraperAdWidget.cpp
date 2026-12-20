// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperAdWidget | VTable: 0x24a1768 (95 virtual slots) | type_info 0x24a1a80
// C++ name: DraperAdWidget
// Inheritance (RTTI primary bases): DraperAdWidget -> LoadingCarouselWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class DraperAdWidget : public LoadingCarouselWidget {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint8_t u8_73; // +0x73
    int64_t ptr_b8; // +0xb8
    int32_t i32_c0; // +0xc0
    float f32_e0; // +0xe0
    __int128 u8_e4; // +0xe4
    float f32_e8; // +0xe8
    float f32_ec; // +0xec
    float f32_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int32_t i32_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    uint8_t u8_138; // +0x138
    uint8_t u8_139; // +0x139
    uint8_t u8_13b; // +0x13b

    // vtable[2] @ 0x118cd20 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_DraperAdWidget;
        x20 = (int64_t)(this->ptr_128);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return LoadingCarouselWidget_vfunc_2_0x118bba4(this);
        // 0x118cd20..0x118cd88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x118cd88 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_DraperAdWidget;
        x20 = (int64_t)(this->ptr_128);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        LoadingCarouselWidget_vfunc_2_0x118bba4(this);
        return operator_delete@plt(this);
        // 0x118cd88..0x118cdf8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x118cec0 (740 bytes, 185 instructions)
    // strings: ["DeeplinkAction"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        LoadingCarouselWidget_vfunc_33_0x118bc60(this);
        x19 = (int64_t)(this);
        if (((int32_t)(x19->i32_118)) != 0) {
            x20 = (int64_t)((this + 200));
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_66dab0(x20, ((TimeMgr*)(x21))->m_curTime);
            x0 = (int64_t)(call_3_1);
            d8 = (double)(call_3_1);
            if (((int32_t)(this->i32_118)) == 1) {
                nzcv = arm64_fcmp_nzcv(s8, this->f32_e0); // 0x118cf54
                if (s8 >= this->f32_e0) {
                    this->i32_118 = 2;
                    ((RtObject*)(this->ptr_f8))->vfunc_44(0);
                    auto vcall_5_2 = ((RtObject*)(this->ptr_100))->vfunc_44(0);
                    x0 = (int64_t)(vcall_5_2);
                }
            }
            this->f32_e0 = s8;
            if (((int32_t)(this->u8_13b)) != 0) goto loc_118cfbc;
            goto loc_118d0ec;
        }
        auto call_8_1 = sub_118cba0(this, 0);
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            this->i32_118 = 1;
        }
        if (((int32_t)(this->u8_13b)) != 0) {
            loc_118cfbc:
            this->u8_13b = 0;
            if (((int32_t)(this->u8_138)) != 0) {
                if (((int32_t)(this->u8_139)) == 0) goto loc_118d0ec;
                loc_118cfd0: // loop header
                x0 = (int64_t)(this->ptr_b8);
                if (x0 != 0) {
                    x0->vfunc_4(this->i32_c0);
                }
                ((RtObject*)(this->ptr_120))->vfunc_1(/* sret_x8= */ &local_20);
                ((RtObject*)(this->ptr_120))->vfunc_2(/* sret_x8= */ ((char*)(&local_20) + 24));
                local_50 = 0;
                local_60 = 0;
                sub_129e428(&local_20);
                ((RtObject*)(this->ptr_120))->vfunc_2(/* sret_x8= */ &local_8);
                auto call_15_5 = sub_7fdd54(*(int64_t*)(0x2513070), 0x1045670, &local_8, 0, "DeeplinkAction");
                x0 = (int64_t)(call_15_5);
                if (((local_8) & 1) != 0) goto loc_118d0b4;
                if (((local_50) & 1) != 0) goto loc_118d0c4;
                loc_118d078: // loop header
                if (((local_38) & 1) != 0) goto loc_118d0d4;
                loc_118d080: // loop header
                if (((local_20) & 1) != 0) goto loc_118d0e4;
                goto loc_118d0ec;
            }
            this->u8_138 = 1;
            auto vcall_20_1 = ((RtObject*)(this->ptr_120))->vfunc_5();
            this->u8_139 = ((int32_t)((((int32_t)(vcall_20_1)) & 1)));
            x0 = (int64_t)(vcall_20_1);
            if (((int32_t)((((int32_t)(x0)) & 1))) != 0) goto loc_118cfd0;
        }
        loc_118d0ec:
        return x0;
        loc_118d0b4:
        auto call_22_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_22_1);
        if (((local_50) & 1) == 0) goto loc_118d078;
        loc_118d0c4:
        auto call_23_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_23_1);
        if (((local_38) & 1) == 0) goto loc_118d080;
        loc_118d0d4:
        auto call_24_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_24_1);
        if (((local_20) & 1) != 0) {
            loc_118d0e4:
            auto call_25_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_25_1);
        }
        goto loc_118d0ec;
        // 0x118cec0..0x118d1a4: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // vtable[37] @ 0x118d2ac (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_30 = 0;
        local_28 = 0;
        if (((int32_t)(this->i32_118)) == 2) {
            auto call_1_1 = sub_118cba0(this, &local_18);
            x21 = (int64_t)(call_1_1);
            if (x21 != this->ptr_130) {
                auto call_2_1 = sub_1523624(x21);
                local_20 = (int64_t)(((int32_t)(call_2_1)));
                auto call_2_2 = sub_152362c(x21);
                local_28 = (int64_t)(((int32_t)(call_2_2)));
                local_30 = (int64_t)(((int32_t)((((int32_t)(local_18)) > 102400))));
            }
        }
        sub_153bc20(&local_8, 255, 255, 255, 255);
        auto call_3_2 = sub_118d3c8(this, arg1, &local_8);
        x0 = (int64_t)(call_3_2);
        if (((int32_t)(this->i32_118)) == 0) {
            auto call_4_1 = sub_118bff8(this, arg1);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x118d2ac..0x118d3c8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x118d7f8 (192 bytes, 48 instructions)
    // strings: ["Play_UI_Button_Click_Press"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        this->u8_73 = 1;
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
        return sub_a38d18(x8, "Play_UI_Button_Click_Press", 0);
        // 0x118d7f8..0x118d8b8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[77] @ 0x118d8b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x118d8b8..0x118d8bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x118d8bc (216 bytes, 54 instructions)
    // strings: ["Play_UI_Button_Click_Release"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->u8_73 = 0;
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
        auto call_2_1 = sub_a38d18(x8, "Play_UI_Button_Click_Release", 0);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(this->i32_118)) != 0) {
            this->u8_13b = 1;
        }
        return x0;
        // 0x118d8bc..0x118d994: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[92] @ 0x118cdf8 (200 bytes, 50 instructions)
    // strings: ["AdDisplayed"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->i32_118)) != 0) {
            ((RtObject*)(this->ptr_120))->vfunc_4();
            ((RtObject*)(this->ptr_120))->vfunc_2(/* sret_x8= */ sp);
            auto call_1_3 = sub_7fdd54(*(int64_t*)(0x2513070), 0x1045670, sp, 0, "AdDisplayed");
            x0 = (int64_t)(call_1_3);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x118cdf8..0x118cec0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[93] @ 0x118d994 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_118cba0(this, 0);
        return (call_0_1 != 0);
        // 0x118d994..0x118d9b4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x118d9cc (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_120);
        x8 = (int64_t)(sret_x8);
        if (x0 != 0) {
            return x0->vfunc_2();
        }
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return x0;
        // 0x118d9cc..0x118d9ec: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62c84c (400 bytes, 100 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62c84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x19 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x64))) != 0) goto loc_62c938;
            loc_62c880: // loop header
            if (x19 == 0) {
                auto call_3_1 = operator_new@plt(104);
                memset@plt(call_3_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_3_1;
                *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                x19 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_111b510(x19);
            nzcv = arm64_fcmp_nzcv(call_4_1, 0.0f); // 0x62c8b8
            if (call_4_1 != 0.0f) goto loc_62c938;
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_7_1 = sub_111b26c(x19);
            if (((call_7_1) & 1) != 0) goto loc_62c938;
            goto loc_62c990;
        }
        auto call_9_1 = operator_new@plt(104);
        memset@plt(call_9_1, 0, 104);
        *(int64_t*)(&g_data_0x256a010) = call_9_1;
        *(int64_t*)(call_9_1) = &vtable_TimeMgr;
        x19 = (int64_t)(call_9_1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x64))) == 0) goto loc_62c880;
        loc_62c938:
        auto call_10_1 = sub_108e6e0();
        if (((call_10_1) & 1) != 0) {
            auto call_11_1 = sub_75c2b8();
            local_0 = 0;
            local_10 = 0;
            local_0 = 8;
            auto call_11_2 = sub_75c7c0(call_11_1, sp);
            x19 = (int64_t)(((int32_t)(call_11_2)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) != 0) {
                auto call_14_1 = sub_62ca80();
                x8 = (int64_t)((((int32_t)(call_14_1)) ^ 1));
                goto loc_62c994;
            }
        }
        loc_62c990:
        x8 = 0;
        loc_62c994:
        return (((int32_t)x8) & 1);
        // 0x62c84c..0x62c9dc: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x62ca80 (188 bytes, 47 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ca80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("RiftDisabledForMaintenance") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("RiftDisabledForMaintenance");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x62ca80..0x62cb3c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x62cb3c (36 bytes, 9 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62cb3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4214();
        if (((call_0_1) & 1) != 0) {
            return sub_62cb60();
        }
        return 0;
        // 0x62cb3c..0x62cb60: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x74afa4 (36 bytes, 9 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74afa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4214();
        if (((call_0_1) & 1) != 0) {
            return sub_74afc8();
        }
        return 0;
        // 0x74afa4..0x74afc8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x74b38c (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_108e6e0(arg0);
        // 0x74b38c..0x74b390: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74b394 (380 bytes, 95 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("JoustDisabledForMaintenance") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("JoustDisabledForMaintenance");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        if (((call_0_3) & 1) != 0) {
            x19 = 1;
            if (((local_0) & 1) != 0) {
                loc_74b40c: // loop header
                operator_delete@plt(local_10);
            }
            loc_74b414: // loop header
            return ((int32_t)x19);
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_7_1 = sub_111b408(x19);
        x19 = (int64_t)(call_7_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(104);
            memset@plt(call_8_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_8_1);
        }
        auto call_9_1 = sub_111b26c(x20);
        if (((call_9_1) & 1) != 0) {
            auto call_10_1 = sub_74b5c8();
            x19 = (int64_t)((x19 < call_10_1));
            if (((local_0) & 1) != 0) goto loc_74b40c;
            goto loc_74b414;
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_74b40c;
        goto loc_74b414;
        // 0x74b394..0x74b510: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7978c0 (160 bytes, 40 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7978c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_79794c;
        }
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        return arg0->vfunc_19(9);
        loc_79794c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x7978c0..0x797960: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7b247c (132 bytes, 33 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b247c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (v0_1 != 0) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95908(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_7b18f8(arg0, x8, (((int32_t)x19) & 1));
                return arg0->vfunc_100();
            }
        }
        return x0;
        // 0x7b247c..0x7b2500: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7e69b4 (660 bytes, 165 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e69b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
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
        auto call_2_1 = sub_11beda0(x20, 44);
        sub_14cfd1c(arg0, /* sret_x8= */ &local_10);
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d8934(call_2_3, ((((local_10) & 1) == 0) ? (&local_10 | 4) : x24));
        local_28 = (int64_t)(((int32_t)(call_2_4)));
        auto call_2_5 = sub_14d8788();
        sub_14d89c4(call_2_5, local_28);
        auto call_2_7 = sub_14d8788();
        auto call_2_8 = sub_14d896c(call_2_7, local_28);
        x20 = (int64_t)(call_2_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_14ee610(x20, &local_28, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_4_5) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                sub_14d90ec(sret_x8, &local_8);
                goto loc_7e6b78;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_7e6b78:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_12_2 = sub_14d8788();
        auto call_12_3 = sub_14d89ec(call_12_2, local_28);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0x7e69b4..0x7e6c48: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x7fdd54 (348 bytes, 87 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fdd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7fde8c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_7fde18;
                goto loc_7fde28;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_7fde18:
            memcpy@plt(x26, x25, x24);
            loc_7fde28:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_7ffb84(arg0, arg1, x23, sp, ((int32_t)x20), arg4);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_7fde8c:
        throw_length_error_0x5ac64c(sp);
        // 0x7fdd54..0x7fdeb0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7ffb84 (372 bytes, 93 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ffb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto call_2_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7ffcd0;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_7ffc3c;
                    goto loc_7ffc4c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_7ffc3c:
                memcpy@plt(x25, arg5, x24);
                loc_7ffc4c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                auto vcall_8_1 = x22->vfunc_5(arg3, ((int32_t)x21), &local_10);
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
        loc_7ffcd0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7ffb84..0x7ffcf8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x8c4a20 (1692 bytes, 423 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c4a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_54 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        x23 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(arg0);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x27) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x8 = (int64_t)(call_1_1);
        }
        x9 = (int64_t)((*(int64_t*)((char*)(x8) + 0x28) - *(int64_t*)((char*)(x8) + 0x20)));
        if (((int32_t)(((uint64_t)(x9) >> 3))) >= 1) {
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            x20 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            x21 = (int64_t)((&local_20 | 1));
            x25 = -1;
            x26 = (int64_t)("egypt");
            x28 = 0;
            if (x8 == 0) {
                loc_8c4ae8:
                auto call_6_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((char*)(x27) + 0x620) = call_6_1;
                *(int64_t*)(call_6_1) = local_18;
                *(int64_t*)((call_6_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                *(int32_t*)((char*)(call_6_1) + 0x3c) = ((int32_t)x25);
                x8 = (int64_t)(call_6_1);
            }
            loc_8c4b1c:
            x22 = (int64_t)(call_7_3);
            x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x20) + (x28 << 3)));
            auto call_11_3 = sub_1069208(x22);
            if (((call_11_3) & 1) != 0) {
                auto v12_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x38))) >> 1) : *(int64_t*)((char*)((x22 + 0x38)) + 0x8));
                x8 = (int64_t)((x22 + 0x38));
                x9 = (int64_t)(*(uint8_t*)((x22 + 0x38)));
                if (v12_1 == 5) {
                    auto call_13_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x48) : (x8 + 1)), x26, 5);
                    if (((int32_t)(call_13_1)) == 0) goto loc_8c4d8c;
                }
                auto call_14_1 = sub_1243748(x24, (x22 + 8), &local_54);
                if (((call_14_1) & 1) != 0) {
                    if (((int32_t)(local_54)) == 0) {
                        sub_603560(&local_38, (x22 + 176));
                        if (x19 != x26) {
                            local_14 = 0;
                            x19 = (int64_t)((x19 + 24));
                            do {
                                local_28 = 0;
                                local_30 = 0;
                                local_20 = 0;
                                x8 = (int64_t)((x19 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                                    local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                                    *(__int128*)(&local_20) = *(__int128*)(x8);
                                } else {
                                    x22 = (int64_t)(*(int64_t*)((char*)(x19) - 0x10));
                                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8c5000;
                                    x23 = (int64_t)(*(int64_t*)((char*)(x19) - 0x8));
                                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                                        local_20 = (int64_t)(((int32_t)((x22 << 1))));
                                        x24 = (int64_t)(x21);
                                        if (x22 != 0) goto loc_8c4ca8;
                                        goto loc_8c4cb8;
                                    }
                                    auto call_26_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                    local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                    x24 = (int64_t)(call_26_1);
                                    loc_8c4ca8:
                                    memcpy@plt(x24, x23, x22);
                                    loc_8c4cb8:
                                    *(uint8_t*)((char*)(x24) + x22) = 0;
                                }
                                x22 = (int64_t)(local_20);
                                if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_28) == 19) {
                                    auto call_30_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? x21 : local_30), "ZombieTutorialGroup", 19);
                                    if (((int32_t)(call_30_1)) == 0) goto loc_8c4c20;
                                }
                                x23 = 0;
                                if ((((int32_t)x22) & 1) != 0) {
                                    loc_8c4d00:
                                    operator_delete@plt(local_30);
                                }
                                loc_8c4d08:
                                bool cond_33 = ((((int32_t)((((int32_t)x23) | ((int32_t)((x26 == x19)))))) & 1) == 0);
                                x19 = (int64_t)((x19 + 24));
                            } while (cond_33);
                            x22 = (int64_t)(local_14);
                            goto loc_8c4d2c;
                        }
                        x22 = 0;
                        loc_8c4d2c:
                        x25 = -1;
                        x26 = (int64_t)("egypt");
                        if (x19 != 0) {
                            x8 = (int64_t)(local_40);
                            if (x8 != x19) {
                                local_14 = (int64_t)(((int32_t)x22));
                                x22 = (int64_t)(x8);
                                do {
                                    x22 = (int64_t)((x22 - 0x18));
                                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                    }
                                    x8 = (int64_t)(x22);
                                } while (x19 != x8);
                                x0 = (int64_t)(local_38);
                                x22 = (int64_t)(local_14);
                                goto loc_8c4d80;
                            }
                            x0 = (int64_t)(x19);
                            loc_8c4d80:
                            operator_delete@plt(x0);
                        }
                        if ((((int32_t)x22) & 1) == 0) goto loc_8c4ff8;
                    }
                }
            }
            loc_8c4d8c:
            x28 = (int64_t)((x28 + 1));
            if (x28 < x20) goto loc_8c4ae0;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x28 = (int64_t)(x24);
        if (x0 != 0) {
            x20 = (int64_t)(x23);
        } else {
            auto call_49_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_49_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_49_1) + 0x20) = 0;
            *(int64_t*)((call_49_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_49_1;
            *(int64_t*)((char*)(call_49_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_49_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_49_1) + 0x38) = 0;
            *(int64_t*)(call_49_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_49_1) + 0x8) = (call_49_1 + 0x10);
            *(int32_t*)((char*)(call_49_1) + 0x3c) = -1;
            x0 = (int64_t)(call_49_1);
            x20 = (int64_t)(x23);
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20)));
        if (((int32_t)(((uint64_t)(x8) >> 3))) >= 1) {
            x23 = 0;
            x24 = (int64_t)((((int64_t)((uint64_t)(x8) << 29)) >> 32));
            x25 = 1;
            x26 = -1;
            x27 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            if (x0 == 0) {
                loc_8c4e34:
                auto call_54_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_54_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_54_1) + 0x20) = 0;
                *(int64_t*)((call_54_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = call_54_1;
                *(int64_t*)((char*)(call_54_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_54_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_54_1) + 0x38) = 0;
                *(int64_t*)(call_54_1) = x27;
                *(int64_t*)((char*)(call_54_1) + 0x8) = (call_54_1 + 0x10);
                *(int32_t*)((char*)(call_54_1) + 0x3c) = ((int32_t)x26);
                x0 = (int64_t)(call_54_1);
            }
            loc_8c4e5c:
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + x23));
            auto call_59_3 = sub_c6d8c8(x21);
            if (((call_59_3) & 1) != 0) {
                auto v60_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x98)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x98))) >> 1) : *(int64_t*)((char*)((x21 + 0x98)) + 0x8));
                x8 = (int64_t)((x21 + 0x98));
                x9 = (int64_t)(*(uint8_t*)((x21 + 0x98)));
                x10 = (int64_t)(v60_1);
                if (x10 != 0) {
                    if (x10 != 5) {
                        if (x10 != 8) goto loc_8c4f58;
                        if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0xa8) : (x8 + 1))) != 0x6c6169726f747574) goto loc_8c4f58;
                        goto loc_8c4f68;
                    }
                    auto call_65_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0xa8) : (x8 + 1)), "egypt", 5);
                    if (((int32_t)(call_65_1)) != 0) {
                        loc_8c4f58:
                        auto call_66_1 = sub_12429e8(x28, (x21 + 8));
                        if (((call_66_1) & 1) != 0) goto loc_8c4fec;
                    }
                }
            }
            loc_8c4f68:
            if (x25 < x24) goto loc_8c4e24;
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 14;
        auto call_68_1 = sub_1241534(x28, &local_38);
        x19 = (int64_t)(((int32_t)(call_68_1)));
        x23 = (int64_t)(x20);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        loc_8c4fb8: // loop header
        return (((int32_t)x19) & 1);
        loc_8c4ae0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x620));
        if (x8 != 0) goto loc_8c4b1c;
        goto loc_8c4ae8;
        loc_8c4c20: // loop header
        local_14 = 1;
        x23 = 1;
        if ((((int32_t)x22) & 1) == 0) {
            goto loc_8c4d08;
        }
        goto loc_8c4d00;
        loc_8c4e24: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
        x23 = (int64_t)((x23 + 8));
        x25 = (int64_t)((x25 + 1));
        if (x0 != 0) goto loc_8c4e5c;
        goto loc_8c4e34;
        loc_8c4fec:
        x19 = 1;
        x23 = (int64_t)(x20);
        goto loc_8c4fb8;
        loc_8c4ff8:
        x19 = 1;
        goto loc_8c4fb8;
        loc_8c5000:
        throw_length_error_0x5ac64c(&local_20);
        // 0x8c4a20..0x8c50bc: 423 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 97 basic blocks (7 unwind)
    }

    // helper @ 0xa2dba8 (192 bytes, 48 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2dba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_93ee80(*(int64_t*)(0x2593760));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_0 = "MiniGameWorldMapButton";
            auto call_1_2 = sub_75c7c0(call_1_1, sp);
            x19 = (int64_t)(((int32_t)(call_1_2)));
            if (((local_0) & 1) == 0) goto loc_a2dc24;
            operator_delete@plt(local_10);
            goto loc_a2dc24;
        }
        x19 = 0;
        loc_a2dc24:
        return (((int32_t)x19) & 1);
        // 0xa2dba8..0xa2dc68: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb66718 (376 bytes, 94 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b66718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_124414c();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_2_2);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_b66860;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_b667e0;
                goto loc_b667f0;
            }
            auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_8_1);
            loc_b667e0:
            memcpy@plt(x21, x20, x19);
            loc_b667f0:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_11_1 = sub_1429ba8();
        auto call_11_2 = sub_d95720(call_11_1, sp);
        if (call_11_2 != 0) {
            auto call_12_1 = sub_b66890(sp);
            x19 = (int64_t)((((int32_t)(call_12_1)) ^ 1));
            if (((local_0) & 1) != 0) {
                loc_b66818: // loop header
                operator_delete@plt(local_10);
            }
            loc_b66820: // loop header
            return (((int32_t)x19) & 1);
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_b66818;
        goto loc_b66820;
        loc_b66860:
        throw_length_error_0x5ac64c(sp);
        // 0xb66718..0xb66890: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xcac6a8 (68 bytes, 17 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac6a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        *(int32_t*)((char*)(arg0) + 0x1460) = ((int32_t)(arg1));
        x0 = (int64_t)((arg0 + 5224));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xcac6a8..0xcac6ec: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcac6f8 (172 bytes, 43 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c8))) == -1) ? 11 : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c8))));
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(v0_1));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
            loc_cac740: // loop header
            *(int32_t*)((char*)(arg0) + 0x12d0) = 20;
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_3_1 = x0->vfunc_3();
                if (((vcall_3_1) & 1) != 0) goto loc_cac740;
            }
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        }
        return sub_665140();
        // 0xcac6f8..0xcac7a4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xcac7a4 (32 bytes, 8 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 25, 0, 0);
        // 0xcac7a4..0xcac7c4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcac7c4 (32 bytes, 8 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 21, 0, 0);
        // 0xcac7c4..0xcac7e4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcaca6c (312 bytes, 78 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 16) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cacab0: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)(call_3_1) = &vtable_CheatManager;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int64_t*)((call_3_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x23) + 0xd0) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
                    *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 5063))) != 0) goto loc_cacb3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cacb68;
                loc_cacb1c: // loop header
                goto loc_cacb84;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_3();
                if (((vcall_8_1) & 1) != 0) goto loc_cacab0;
            }
        }
        loc_cacb3c:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cacb54: // loop header
        return sub_665140();
        loc_cacb68:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_3();
            if (((vcall_12_1) & 1) != 0) goto loc_cacb1c;
        }
        loc_cacb84:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 23;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cacb54;
        // 0xcaca6c..0xcacba4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xcacba4 (344 bytes, 86 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cacba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 9) {
            return sub_6a7cfc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb00));
        }
        *(int32_t*)((char*)(arg0) + 0x13d0) = 1;
        x0 = (int64_t)((arg0 + 5080));
        if (x0 != x1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x12c4) = 11;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_6_1 = x0->vfunc_3();
        sub_1242904(vcall_6_1, 0, 1.0f);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
            loc_cacc80: // loop header
            *(int32_t*)((char*)(arg0) + 0x12d0) = 11;
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_9_1 = x0->vfunc_3();
                if (((vcall_9_1) & 1) != 0) goto loc_cacc80;
            }
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        }
        return sub_665140();
        // 0xcacba4..0xcaccfc: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xcaccfc (208 bytes, 52 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caccfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_caca6c(arg0, 0, 0);
        sub_14d5764("event:%d", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        x0 = (int64_t)((arg0 + 5184));
        x22 = (int64_t)(sp);
        if (x0 != x22) {
            auto call_1_1 = sub_5afa28(x0, ((((local_0) & 1) == 0) ? (x22 | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x0 = (int64_t)(call_1_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xcaccfc..0xcacdcc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcadd24 (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadd24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)((arg0 + 5128));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        sub_1242904(vcall_4_1, 1, 1.0f);
        return sub_cad11c(arg0, ((int32_t)x21), ((int32_t)x19), 0);
        // 0xcadd24..0xcadde0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xcadde0 (384 bytes, 96 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1208))) == 11) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95a2c(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            if (x21 == 0) {
                loc_cadf38:
                return x0;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x288));
            if (x20 == 0) goto loc_cadee8;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) == 0) goto loc_cadee8;
            return sub_797960(x20, (x19 + 32));
        }
        x0 = (int64_t)((arg0 + 5104));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        sub_1242904(vcall_9_1, 0, 1.0f);
        return sub_cad11c(arg0, ((int32_t)x20), ((int32_t)x19), 0);
        loc_cadee8:
        auto call_10_1 = sub_d94540(*(int64_t*)((char*)(x21) + 0x2b0), x19);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            return sub_7b18f8(x21, x19, 0);
        }
        if (x20 != 0) {
            return sub_7978c0(x20, (x19 + 32));
        }
        goto loc_cadf38;
        // 0xcadde0..0xcadf60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xcae1cc (620 bytes, 155 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x12bc) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2e8))) != 0) {
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x2f0))) & 1) != 0) goto loc_cae28c;
            local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 752)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x0 + 752));
            goto loc_cae2f0;
        }
        x20 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8) != 0) {
            auto call_4_1 = sub_a9f6f0();
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
            if (((call_4_1) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x1458) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x708)));
            }
            x9 = (int64_t)((x8 + 232));
            if ((arg0 + 4824) == x9) goto loc_cae3b4;
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0xf0)) + 0xf8) : (x9 + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0xe8)) >> 1) : *(int64_t*)((char*)(x8) + 0xf0));
            goto loc_cae3b0;
        }
        x8 = (int64_t)(*(uint8_t*)((arg0 + 4936)));
        x20 = (int64_t)((arg0 + 4936));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_cae37c;
            goto loc_cae3b4;
        }
        if (*(int64_t*)((char*)(arg0) + 0x1350) != 0) {
            loc_cae37c:
            sub_5afa28((arg0 + 4824), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x1358) : (x20 + 1)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x1350)));
            loc_cae3b0:
            sub_5afa28();
        }
        loc_cae3b4:
        x20 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8) != 0) {
            auto call_30_1 = sub_aab660();
            x0 = (int64_t)(call_30_1);
            if (((x0) & 1) == 0) goto loc_cae3f0;
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_31_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 12, 5, 5);
        x0 = (int64_t)(call_31_1);
        loc_cae400:
        return x0;
        loc_cae28c:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2f8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x300));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_cae2dc;
                goto loc_cae2ec;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_cae2dc:
            memcpy@plt(x22, x21, x20);
            loc_cae2ec:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_cae2f0:
            x20 = (int64_t)((arg0 + 4824));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x12e8)) = 0;
                *(int64_t*)((char*)(arg0) + 0x12e0) = 0;
            }
            sub_5c4644(x20, 0);
            *(__int128*)(x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(x20) + 0x10) = local_10;
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_cae34c;
                goto loc_cae3b4;
            }
            if (*(int64_t*)((char*)(arg0) + 0x12e0) != 0) {
                loc_cae34c:
                *(int32_t*)((char*)(arg0) + 0x12bc) = 10;
            }
            goto loc_cae3b4;
        }
        throw_length_error_0x5ac64c(sp);
        loc_cae3f0:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8)) + 0x508) = 1;
        goto loc_cae400;
        // 0xcae1cc..0xcae438: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0xcae5ec (128 bytes, 32 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12c0) = 11;
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        sub_5afa28((arg0 + 4848), g_data_0x1c7dc30, 0);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 5064), arg1);
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 14, ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))));
        // 0xcae5ec..0xcae66c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcaee04 (40 bytes, 10 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caee04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 8, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        // 0xcaee04..0xcaee2c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce46c8 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce46c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9548d8(*(int64_t*)(0x2593760), arg0);
        // 0xce46c8..0xce46e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4bb0 (132 bytes, 33 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(*(int64_t*)(0x2593760), 7, arg0, arg1, (((int32_t)(arg2)) & 1), &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xce4bb0..0xce4c34: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce4e14 (20 bytes, 5 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8);
        // 0xce4e14..0xce4e28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd24354 (360 bytes, 90 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d24354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_d243e0;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_d2448c;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_d2448c:
        return x0;
        loc_d243e0:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_d2448c;
        // 0xd24354..0xd244bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd78bfc (440 bytes, 110 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d78bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != x23) {
            x24 = (int64_t)((arg1 + 1));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_6_2 = sub_68e414(x21);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_d78d50;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d78d34;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_d78d50;
                    }
                    if (x2 == 0) goto loc_d78d50;
                    auto call_14_1 = memcmp@plt(x8);
                    if (((int32_t)(call_14_1)) == 0) goto loc_d78d50;
                }
                loc_d78d34:
                x19 = (int64_t)((x19 + 8));
            } while (x19 != x23);
        }
        x0 = 0;
        loc_d78d5c:
        return x0;
        loc_d78d50:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = 1;
        goto loc_d78d5c;
        // 0xd78bfc..0xd78db4: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd95894 (116 bytes, 29 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) == 0) {
            loc_d958a0: // loop header
            x0 = 0;
        } else {
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            x11 = (int64_t)((x1 + 384));
            x12 = 0xaaaaaaaaaaaaaaab;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                if (x0 != 0) {
                    x14 = (int64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20)));
                    x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                    if (x14 != 0) {
                        x13 = 0;
                        x14 = (int64_t)((((int64_t)(x14) >> 7) * x12));
                        x15 = (int64_t)((x11 - x15));
                        do {
                            x15 = (int64_t)((x15 - 384));
                            if (x15 == 0) {
                                loc_d95904:
                                return x0;
                            }
                            x13 = (int64_t)((x13 + 1));
                        } while ((uint64_t)(x14) > (uint64_t)(x13));
                    }
                }
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x10) > (uint64_t)(x9));
            goto loc_d958a0;
        }
        goto loc_d95904;
        // 0xd95894..0xd95908: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xdd79bc (168 bytes, 42 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd79bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)(&g_data_0x2575d38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x19) + 0x8) = x20;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
        }
        return x19;
        // 0xdd79bc..0xdd7a64: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xddaa78 (488 bytes, 122 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddaa78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((char*)(x23) + 0xd38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_6_1 = x0->vfunc_3();
        auto call_6_2 = sub_ddac60(x20, vcall_6_1);
        if (((call_6_2) & 1) != 0) {
            auto call_7_1 = sub_dda744(arg0);
            x0 = 1;
            if ((((int32_t)(((int32_t)(call_7_1)))) & 1) != 0) goto loc_ddabfc;
            local_0 = 0;
            local_0 = 36;
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xdda740);
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            std::string sso_0 = "GameReplayForCoins";
            sub_94341c(*(int64_t*)(0x2593760), sp, 1, &local_18);
            x0 = 0;
            goto loc_ddabfc;
        }
        sub_ddad50();
        x0 = 1;
        loc_ddabfc:
        return x0;
        // 0xddaa78..0xddac60: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xddac60 (240 bytes, 60 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddac60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "ReplayLODForCoins";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x0 = 0;
        if (arg1 != 0) {
            if ((((int32_t)((((int32_t)x20) ^ 1))) & 1) == 0) {
                auto call_4_1 = sub_1245190(arg1);
                auto call_4_2 = sub_ddbdf4(call_4_1, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    auto call_5_1 = sub_c6fe58(*(int64_t*)((char*)(x0) + 0x18));
                    auto call_5_2 = sub_1244f48(arg1);
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_1)))) == ((int32_t)(call_5_2))));
                }
            }
        }
        return x0;
        // 0xddac60..0xddad50: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xddaf4c (556 bytes, 139 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddaf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)(&g_data_0x2575d38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
        }
        auto call_4_1 = sub_8bf6fc();
        sub_dd98b8(x20, &local_20, call_4_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(280);
            sub_d7f154(call_5_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_6_1 = sub_8bf6fc();
        sub_d7f1a8(x20, call_6_1, &local_20, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        if (x0 == 0) {
            auto call_7_1 = operator_new@plt(280);
            sub_d7f154(call_7_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_8_1 = sub_d7f9d8(x0, &local_8);
        *(uint8_t*)(arg1) = ((int32_t)((((int32_t)(call_8_1)) & 1)));
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        if (x0 == 0) {
            auto call_9_1 = operator_new@plt(280);
            sub_d7f154(call_9_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_10_1 = sub_d7fbe0(x0, &local_8, 0);
        x19 = (int64_t)(((int32_t)(call_10_1)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return (((int32_t)x19) & 1);
        // 0xddaf4c..0xddb178: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x118735c (24 bytes, 6 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118735c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x0 != 0) {
            return x0->vfunc_7();
        }
        return x0;
        // 0x118735c..0x1187374: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x118bff8 (120 bytes, 30 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118bff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_154e9ac(arg1);
        *(int64_t*)((char*)(arg1) + 0x28) = 0;
        *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0xf4);
        sub_9dcc7c(*(int64_t*)((char*)(arg0) + 0x108), arg1);
        sub_9dcc7c(*(int64_t*)((char*)(arg0) + 0x110), arg1);
        auto call_0_4 = sub_154eb48(arg1);
        return call_0_4;
        // 0x118bff8..0x118c070: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x118cba0 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_118cba0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_50 = 0;
        x19 = (int64_t)(this->ptr_130);
        x21 = (int64_t)(this);
        if (x19 == 0) {
            ((RtObject*)(this->ptr_120))->vfunc_0(/* sret_x8= */ &local_18);
            ((RtObject*)(this->ptr_120))->vfunc_2(/* sret_x8= */ sp);
            local_50 = 0;
            auto call_1_3 = sub_1387010((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0) + 32), &local_18, sp, arg1, &local_30);
            x0 = (int64_t)(local_50);
            x19 = (int64_t)(call_1_3);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_118cc54;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_118cc50;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_118cc50:
            ((auto(*)(...))(x8))(x0);
            loc_118cc54:
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        return x19;
        // 0x118cba0..0x118cd20: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x118d3c8 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_118d3c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_10 = 0;
        if (((int32_t)(this->i32_118)) == 2) {
            auto call_1_1 = sub_118cba0(this, 0);
            x22 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258cb20, /* sret_x8= */ &local_10);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_10, /* sret_x8= */ sp);
            auto call_2_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            x22 = (int64_t)(call_2_1);
            if (((call_2_4) & 1) == 0) {
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 != 0) {
                    auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x22 = (int64_t)(call_4_1);
                    goto loc_118d47c;
                }
            }
            x22 = 0;
            loc_118d47c:
            RtWeakPtr_Reset_0x14d9154(sp);
            if (x22 != 0) {
                auto call_7_1 = sub_152282c();
                auto vcall_7_2 = x22->vfunc_4(call_7_1);
                x22 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        sub_154e9ac(arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = this->u8_e4;
        sub_153bdf4(g_data_0x258cb98, (this + 228), /* sret_x8= */ sp);
        ((RtObject*)(this->ptr_f8))->vfunc_47(0, sp);
        sub_153bdf4(g_data_0x258cba8, (this + 228), /* sret_x8= */ sp);
        ((RtObject*)(this->ptr_100))->vfunc_47(0, sp);
        sub_118d5c8(this, arg1, x22, arg2);
        auto call_9_7 = sub_154eb48(arg1);
        x0 = (int64_t)(call_9_7);
        return x0;
        // 0x118d3c8..0x118d5c4: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x118d5c8 (560 bytes, 140 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118d5c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1523624(arg2);
        auto call_0_2 = sub_152362c(arg2);
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x118d638
        float fv0_3 = (((((float)((int32_t)(((int32_t)(call_0_1))))) / ((float)((int32_t)(((int32_t)(call_0_2)))))) * s8) * 1.06f);
        s9 = (float)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x73))) == 0) ? s8 : (s8 * 1.06f))); // 0x118d650
        s10 = (float)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x73))) == 0) ? ((((float)((int32_t)(((int32_t)(call_0_1))))) / ((float)((int32_t)(((int32_t)(call_0_2)))))) * s8) : fv0_3)); // 0x118d654
        auto call_0_4 = sub_1523624(arg2, ((((float)((int32_t)(((int32_t)(call_0_1))))) / ((float)((int32_t)(((int32_t)(call_0_2)))))) * s8), (s8 * 1.06f), fv0_3);
        auto call_0_5 = sub_152362c(arg2);
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        sub_153bc20(&local_8, 0, 0, 0, 96);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x118d6c8
        float fv0_11 = (((s10 * 0.5f) + ((s0 * 0.5f) - (s10 * 0.5f))) + ((float)((int32_t)(((int32_t)(((int32_t)(call_0_9))))))));
        sub_14a4f94(arg1, arg2, fv0_11, (((s9 * 0.5f) + ((s8 * 0.5f) - (s9 * 0.5f))) + ((float)((int32_t)(((int32_t)(call_0_10)))))), (s10 / ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4)))))))), (s9 / ((float)((int32_t)(((int32_t)(((int32_t)(call_0_5)))))))));
        sub_154eb48(arg1);
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        x8 = (int64_t)((arg1 + 56));
        x9 = 1;
        float prev_s8_0 = s8;
        s8 = (float)((s10 / ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4)))))))));
        float prev_s9_0 = s9;
        s9 = (float)((s9 / ((float)((int32_t)(((int32_t)(((int32_t)(call_0_5)))))))));
        s10 = (float)(((s10 * 0.5f) + ((s0 * 0.5f) - (s10 * 0.5f))));
        s11 = (float)(((prev_s9_0 * 0.5f) + ((prev_s8_0 * 0.5f) - (prev_s9_0 * 0.5f))));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x73))) != 0) {
            *(int32_t*)((char*)(arg1) + 0x50) = ((int32_t)x9);
        }
        *(__int128*)(x8) = *(__int128*)(arg3);
        sub_14a4f94(arg1, arg2, d10, d11, d8, d9);
        auto call_2_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x118d5c8..0x118d7f8: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x124414c (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124414c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 696);
        // 0x124414c..0x1244154: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x129e2b0 (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129e2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_66f5bc(arg0, "\n", /* sret_x8= */ sp);
        sub_60fb50(g_data_0x258edf8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_1687d10(arg0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x129e2b0..0x129e36c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x129e36c (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129e36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_66f5bc(arg0, "\n", /* sret_x8= */ sp);
        sub_60fb50(g_data_0x258edf8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_1687d10(arg0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x129e36c..0x129e428: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x129e428 (688 bytes, 172 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129e428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x20);
        local_40 = (int64_t)(call_2_1);
        auto call_2_2 = ctime@plt(&local_40);
        sub_14d5764("%s\n", call_2_2, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x258edf8))) & 1) == 0) {
            *(uint16_t*)((char*)(x8) + 0xdf8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(g_data_0x258edf8) + 0x10)) = 0;
            *(int64_t*)((char*)(g_data_0x258edf8) + 0x8) = 0;
        }
        sub_5c4644(g_data_0x258edf8, 0);
        *(int64_t*)((char*)(g_data_0x258edf8) + 0x10) = local_30;
        *(__int128*)(g_data_0x258edf8) = *(__int128*)(&local_20);
        sub_66f5bc(arg0, "\n", /* sret_x8= */ &local_20);
        sub_60fb50(g_data_0x258edf8, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_7_1 = sub_129e6d8(arg0);
        auto call_7_2 = sub_129f3d8(arg0);
        sub_60fb50(g_data_0x258edf8, "\n", 1);
        sub_60fb50(g_data_0x258edf8, (((((int32_t)(((int32_t)(call_7_2)))) & 1) != 0) ? "SUCCESS" : "FAILURE"), 7);
        x19 = (int64_t)(((int32_t)(call_7_2)));
        x20 = (int64_t)(((int32_t)(call_7_1)));
        if (((x19) & 1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            x8 = 0;
            x9 = 0;
            x10 = 0;
            x20 = 0;
        } else {
            sub_12a1580(((int32_t)x20), /* sret_x8= */ &local_8);
            auto call_9_2 = sub_757acc(&local_8, 0, ": ", 2);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_9_2);
            *(int64_t*)((char*)(call_9_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_2) + 0x10) = 0;
            *(int64_t*)(call_9_2) = 0;
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x10));
            x10 = (int64_t)(local_28);
            x20 = 1;
        }
        sub_60fb50(g_data_0x258edf8, (((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : x9), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((int32_t)x20) != 0) {
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        return (((int32_t)x19) & 1);
        // 0x129e428..0x129e6d8: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x129e6d8 (3328 bytes, 832 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129e6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee40)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee40) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee40))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee40) + 0x10) : (g_data_0x258ee40 + 1));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(v0_3);
        x21 = (int64_t)(*(uint8_t*)(arg0));
        x22 = (int64_t)(v0_1);
        if (x22 != -1) {
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_2_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e788;
                if (((int32_t)x0) != 0) goto loc_129e788;
                loc_129e768: // loop header
                auto call_4_1 = sub_c5e294();
                auto vcall_4_2 = call_4_1->vfunc_9();
                if (((vcall_4_2) & 1) != 0) goto loc_129ed8c;
                x19 = 1;
                goto loc_129ed90;
            }
            if (x22 == 0) goto loc_129e768;
            loc_129e788:
            auto v7_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee58)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee58) + 0x8));
            auto v7_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee58))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee58) + 0x10) : (g_data_0x258ee58 + 1));
            x22 = (int64_t)(v7_1);
            if (x22 != -1) {
                if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                    auto call_9_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    x0 = (int64_t)(call_9_1);
                    if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e7ec;
                    if (((int32_t)x0) != 0) goto loc_129e7ec;
                    loc_129e7d8: // loop header
                    auto call_11_1 = sub_a2dba8();
                    if (((call_11_1) & 1) != 0) goto loc_129ed8c;
                    x19 = 2;
                    goto loc_129ed90;
                }
                if (x22 == 0) goto loc_129e7d8;
                loc_129e7ec:
                auto v14_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eea0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eea0)) >> 1) : *(int64_t*)((char*)(g_data_0x258eea0) + 0x8));
                auto v14_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eea0))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eea0) + 0x10) : (g_data_0x258eea0 + 1));
                x22 = (int64_t)(v14_1);
                if (x22 != -1) {
                    if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                        auto call_16_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        x0 = (int64_t)(call_16_1);
                        if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e850;
                        if (((int32_t)x0) != 0) goto loc_129e850;
                        loc_129e83c: // loop header
                        auto call_18_1 = sub_74b38c();
                        if (((call_18_1) & 1) != 0) goto loc_129ed8c;
                        x19 = 3;
                        goto loc_129ed90;
                    }
                    if (x22 == 0) goto loc_129e83c;
                    loc_129e850:
                    auto v21_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eed0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eed0)) >> 1) : *(int64_t*)((char*)(g_data_0x258eed0) + 0x8));
                    auto v21_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eed0))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eed0) + 0x10) : (g_data_0x258eed0 + 1));
                    x22 = (int64_t)(v21_1);
                    if (x22 != -1) {
                        if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                            auto call_23_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                            x0 = (int64_t)(call_23_1);
                            if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e8b4;
                            if (((int32_t)x0) != 0) goto loc_129e8b4;
                            loc_129e8a0: // loop header
                            auto call_25_1 = sub_62c84c();
                            if (((call_25_1) & 1) != 0) goto loc_129ed8c;
                            x19 = 4;
                            goto loc_129ed90;
                        }
                        if (x22 == 0) goto loc_129e8a0;
                        loc_129e8b4:
                        auto v28_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eee8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eee8)) >> 1) : *(int64_t*)((char*)(g_data_0x258eee8) + 0x8));
                        auto v28_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eee8))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eee8) + 0x10) : (g_data_0x258eee8 + 1));
                        x22 = (int64_t)(v28_1);
                        if (x22 != -1) {
                            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                auto call_30_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                x0 = (int64_t)(call_30_1);
                                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e944;
                                if (((int32_t)x0) != 0) goto loc_129e944;
                                loc_129e904: // loop header
                                local_70 = 0;
                                auto call_32_1 = sub_dd79bc();
                                auto call_32_2 = sub_ddaf4c(call_32_1, &local_70);
                                auto call_32_3 = sub_dd79bc();
                                auto call_32_4 = sub_8bf6fc();
                                auto call_32_5 = sub_ddac60(call_32_3, call_32_4);
                                x0 = (int64_t)(call_32_5);
                                if ((((int32_t)(((int32_t)(call_32_2)))) & 1) != 0) goto loc_129ed8c;
                                if ((((int32_t)x0) & 1) == 0) goto loc_129ed8c;
                                x19 = 14;
                                goto loc_129ed90;
                            }
                            if (x22 == 0) goto loc_129e904;
                            loc_129e944:
                            auto v36_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee28)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee28) + 0x8));
                            auto v36_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee28))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee28) + 0x10) : (g_data_0x258ee28 + 1));
                            x22 = (int64_t)(v36_1);
                            if (x22 != -1) {
                                if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                    auto call_38_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                    x0 = (int64_t)(call_38_1);
                                    if ((uint64_t)(x20) < (uint64_t)(x22)) goto loc_129e9dc;
                                    if (((int32_t)x0) != 0) goto loc_129e9dc;
                                    loc_129e994: // loop header
                                    local_50 = 0;
                                    local_58 = 0;
                                    local_60 = 0;
                                    x20 = (int64_t)((x20 - x22));
                                    if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_129f240;
                                    x24 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_129f248;
                                    if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129ea3c;
                                    local_50 = (int64_t)(((int32_t)((x20 << 1))));
                                    x19 = (int64_t)((&local_50 | 1));
                                    if (x20 != 0) goto loc_129ea5c;
                                    goto loc_129ea6c;
                                }
                                if (x22 == 0) goto loc_129e994;
                                loc_129e9dc:
                                auto v46_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee70)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee70) + 0x8));
                                auto v46_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee70))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee70) + 0x10) : (g_data_0x258ee70 + 1));
                                x22 = (int64_t)(v46_1);
                                if (x22 != -1) {
                                    if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                        auto call_48_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                        x0 = (int64_t)(call_48_1);
                                        if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129eab4;
                                        if (((int32_t)x0) != 0) goto loc_129eab4;
                                        loc_129ea2c: // loop header
                                        auto call_50_1 = sub_d6fb2c(0);
                                        if (((call_50_1) & 1) != 0) goto loc_129ed8c;
                                        goto loc_129eb7c;
                                    }
                                    if (x22 == 0) goto loc_129ea2c;
                                    loc_129eab4:
                                    auto v58_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee88)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee88) + 0x8));
                                    auto v58_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee88))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee88) + 0x10) : (g_data_0x258ee88 + 1));
                                    x22 = (int64_t)(g_data_0x258ee88);
                                    x24 = (int64_t)(v58_1);
                                    if (x24 != -1) {
                                        if ((((uint64_t)(x20) < (uint64_t)(x24)) ? x20 : x24) != 0) {
                                            auto call_60_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                            x0 = (int64_t)(call_60_1);
                                            if ((uint64_t)(x24) > (uint64_t)(x20)) goto loc_129ebc8;
                                            if (((int32_t)x0) != 0) goto loc_129ebc8;
                                            loc_129eb04: // loop header
                                            auto call_62_1 = sub_d6fb2c(0);
                                            if (((call_62_1) & 1) != 0) {
                                                local_58 = 0;
                                                local_60 = 0;
                                                local_50 = 0;
                                                auto v63_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                                                auto v63_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                                                x8 = (int64_t)(*(uint8_t*)(arg0));
                                                x20 = (int64_t)((v63_2 - v63_1));
                                                x22 = (int64_t)(v63_1);
                                                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_129f240;
                                                x24 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_129f248;
                                                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129ef00;
                                                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                                                x19 = (int64_t)((&local_50 | 1));
                                                if (x20 != 0) goto loc_129ef20;
                                                goto loc_129ef30;
                                            }
                                            loc_129eb7c:
                                            x19 = 10;
                                            goto loc_129ed90;
                                        }
                                        if (x24 == 0) goto loc_129eb04;
                                        loc_129ebc8:
                                        auto v76_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eeb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eeb8)) >> 1) : *(int64_t*)((char*)(g_data_0x258eeb8) + 0x8));
                                        auto v76_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eeb8))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eeb8) + 0x10) : (g_data_0x258eeb8 + 1));
                                        x22 = (int64_t)(v76_1);
                                        if (x22 != -1) {
                                            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                                auto call_78_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                x0 = (int64_t)(call_78_1);
                                                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129edc4;
                                                if (((int32_t)x0) == 0) goto loc_129ed8c;
                                                goto loc_129edc4;
                                            }
                                            if (x22 == 0) goto loc_129ed8c;
                                            loc_129edc4:
                                            auto v112_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ef00))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ef00)) >> 1) : *(int64_t*)((char*)(g_data_0x258ef00) + 0x8));
                                            auto v112_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ef00))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ef00) + 0x10) : (g_data_0x258ef00 + 1));
                                            x22 = (int64_t)(g_data_0x258ef00);
                                            x24 = (int64_t)(v112_1);
                                            if (x24 != -1) {
                                                if ((((uint64_t)(x20) < (uint64_t)(x24)) ? x20 : x24) == 0) goto loc_129ef7c;
                                                auto call_114_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                x0 = (int64_t)(call_114_1);
                                                if ((uint64_t)(x24) > (uint64_t)(x20)) goto loc_129ef80;
                                                if (((int32_t)x0) != 0) goto loc_129ef80;
                                                loc_129ee14: // loop header
                                                auto call_116_1 = sub_13fdad0();
                                                if (((call_116_1) & 1) == 0) goto loc_129f050;
                                                local_58 = 0;
                                                local_60 = 0;
                                                local_50 = 0;
                                                auto v117_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                                                auto v117_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                                                x8 = (int64_t)(*(uint8_t*)(arg0));
                                                x20 = (int64_t)((v117_2 - v117_1));
                                                x22 = (int64_t)(v117_1);
                                                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_129f240;
                                                x24 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_129f248;
                                                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129f128;
                                                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                                                x19 = (int64_t)((&local_50 | 1));
                                                if (x20 != 0) goto loc_129f148;
                                                loc_129f158:
                                                *(uint8_t*)((char*)(x19) + x20) = 0;
                                                sub_14cfebc(&local_50, /* sret_x8= */ &local_70);
                                                if (((local_50) & 1) == 0) goto loc_129f178;
                                                operator_delete@plt(local_60);
                                                loc_129f178:
                                                local_50 = -1;
                                                sub_14d0ec8(((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), &local_50);
                                                if (((int32_t)(local_50)) == -1) goto loc_129f1c8;
                                                auto call_168_1 = sub_13fe2a8();
                                                if (call_168_1 == 0) goto loc_129f1c8;
                                                if (((local_70) & 1) == 0) goto loc_129ed8c;
                                                operator_delete@plt(local_80);
                                                goto loc_129ed8c;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_129f234:
        throw_length_error_0x6aab58(arg0);
        loc_129ea3c:
        auto call_52_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x19 = (int64_t)(call_52_1);
        x21 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
        loc_129ea5c:
        memcpy@plt(x19, (x24 + x22), x20);
        loc_129ea6c:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        sub_14d1e60(&local_50, 58, /* sret_x8= */ &local_38);
        if (x21 != x8) {
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_129eb94;
            local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x21);
            goto loc_129ec50;
        }
        x19 = 5;
        x20 = 1;
        if (x21 == 0) {
        } else {
            loc_129ed38:
            x8 = (int64_t)(local_40);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_38);
                goto loc_129ed70;
            }
            x0 = (int64_t)(x21);
            loc_129ed70:
            operator_delete@plt(x0);
        }
        loc_129ed78:
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((int32_t)x20) == 0) {
            loc_129ed8c: // loop header
            x19 = 18;
        }
        loc_129ed90: // loop header
        return ((int32_t)x19);
        loc_129eb94:
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_129ec3c;
                goto loc_129ec4c;
            }
            auto call_81_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_81_1);
            loc_129ec3c:
            memcpy@plt(x21, x20, x19);
            loc_129ec4c:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            loc_129ec50:
            sub_7e69b4(&local_20, /* sret_x8= */ &local_18);
            auto call_84_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
            if (((call_84_2) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                if (x19 != 0) {
                    auto call_90_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_90_1, &local_18, /* sret_x8= */ &local_70);
                    auto call_90_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
                    x19 = (int64_t)(call_90_1);
                    if (((call_90_3) & 1) != 0) goto loc_129ee88;
                    auto call_91_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                    auto call_91_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_91_1)));
                    x0 = (int64_t)(call_91_2);
                    if (x0 == 0) goto loc_129ee88;
                    auto call_92_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                    x19 = (int64_t)(call_92_1);
                    goto loc_129ee8c;
                }
            }
            x19 = 6;
            x20 = 1;
            loc_129ed18: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x21 == 0) goto loc_129ed78;
            goto loc_129ed38;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_129ee88:
        x19 = 0;
        loc_129ee8c:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        auto vcall_123_2 = x19->vfunc_16();
        if (((vcall_123_2) & 1) != 0) {
            x19 = 7;
            x20 = 1;
            goto loc_129ed18;
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_143_2 = sub_13d7f48(x19);
        if (((call_143_2) & 1) != 0) {
            *(__int128*)(&local_80) = 0.0;
            *(__int128*)(&local_90) = 0.0;
            *(__int128*)(&local_70) = 0.0;
            auto call_144_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_144_1, &local_18, /* sret_x8= */ sp);
            auto call_144_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x19 = (int64_t)(call_144_1);
            if (((call_144_3) & 1) != 0) goto loc_129f064;
            auto call_145_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_145_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_145_1)));
            x0 = (int64_t)(call_145_2);
            if (x0 == 0) goto loc_129f064;
            auto call_146_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_146_1);
            goto loc_129f068;
        }
        x19 = 8;
        x20 = 1;
        goto loc_129ed18;
        loc_129ef00:
        auto call_128_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x19 = (int64_t)(call_128_1);
        loc_129ef20:
        memcpy@plt(x19, (x24 + x22), x20);
        loc_129ef30:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        sub_14cfebc(&local_50, /* sret_x8= */ &local_70);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_132_1 = sub_d6e584();
        auto call_132_2 = sub_d78bfc(call_132_1, &local_70);
        x19 = (int64_t)(((int32_t)(call_132_2)));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if ((((int32_t)x19) & 1) != 0) goto loc_129ed8c;
        x19 = 11;
        goto loc_129ed90;
        loc_129ef7c:
        if (x24 == 0) goto loc_129ee14;
        loc_129ef80:
        auto v137_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee10)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee10) + 0x8));
        auto v137_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee10))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee10) + 0x10) : (g_data_0x258ee10 + 1));
        x22 = (int64_t)(v137_1);
        if (x22 != -1) {
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_139_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_139_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129ed8c;
                if (((int32_t)x0) == 0) goto loc_129f05c;
                goto loc_129ed8c;
            }
            if (x22 != 0) goto loc_129ed8c;
            loc_129f05c:
            x19 = 15;
            goto loc_129ed90;
        }
        goto loc_129f234;
        loc_129f050:
        x19 = 17;
        goto loc_129ed90;
        loc_129f064:
        x19 = 0;
        loc_129f068:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_152_2 = x19->vfunc_11();
        if (((int32_t)(vcall_152_2)) == 1) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                auto call_154_1 = operator_new@plt(232);
                sub_9ea554(call_154_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
            }
            auto call_155_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_155_1, &local_18, /* sret_x8= */ &local_68);
            auto call_155_3 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x20 = (int64_t)(call_155_1);
            if (((call_155_3) & 1) != 0) goto loc_129f1e0;
            auto call_156_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_156_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_156_1)));
            x0 = (int64_t)(call_156_2);
            if (x0 == 0) goto loc_129f1e0;
            auto call_157_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
            x20 = (int64_t)(call_157_1);
            goto loc_129f1e4;
        }
        x20 = 0;
        if (((local_88) & 1) != 0) {
            loc_129f108: // loop header
            operator_delete@plt(local_98);
        }
        do {
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x19 = 9;
            goto loc_129ed18;
            loc_129f128:
            auto call_163_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x19 = (int64_t)(call_163_1);
            loc_129f148:
            memcpy@plt(x19, (x24 + x22), x20);
            goto loc_129f158;
            loc_129f1c8:
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x19 = 16;
            goto loc_129ed90;
            loc_129f1e0:
            x20 = 0;
            loc_129f1e4:
            RtWeakPtr_Reset_0x14d9154(&local_68);
            x20->vfunc_32(/* sret_x8= */ sp);
            auto call_175_3 = sub_118735c(x19, sp, &local_70);
            x19 = (int64_t)((((int32_t)(call_175_3)) ^ 1));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x20 = (int64_t)((((int32_t)x19) & 1));
        } while (((local_88) & 1) == 0);
        goto loc_129f108;
        loc_129f240:
        throw_length_error_0x6aab58(&local_50);
        loc_129f248:
        throw_length_error_0x5ac64c(&local_50);
        // 0x129e6d8..0x129f3d8: 832 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 234 basic blocks (15 unwind)
    }

    // helper @ 0x129f3d8 (8616 bytes, 2154 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129f3d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_120 = 0, local_138 = 0, local_14 = 0, local_150 = 0, local_168 = 0, local_18 = 0, local_180 = 0, local_198 = 0, local_1b0 = 0, local_1c8 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0, local_m40 = 0, local_m58 = 0, local_m70 = 0, local_m88 = 0, local_ma0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x24 = (int64_t)(&local_198);
        if (v0_1 != 0) {
            *(int64_t*)((char*)(x24) + 0x88) = 0;
            *(int64_t*)((char*)(x24) + 0x90) = 0;
            *(int64_t*)((char*)(x24) + 0x98) = 0;
            *(int64_t*)((char*)(x24) + 0xa0) = 0;
            local_m58 = 20;
            *(uint16_t*)((char*)(x24) + 0x99) = 14960;
            *(int64_t*)((char*)(x24) + 0x58) = 0;
            *(int64_t*)((char*)(x24) + 0x60) = 0;
            *(int64_t*)((char*)(x24) + 0x68) = 0;
            *(int64_t*)((char*)(x24) + 0x70) = 0;
            *(int64_t*)((char*)(x24) + 0x28) = 0;
            *(int64_t*)((char*)(x24) + 0x30) = 0;
            local_1c8 = 10;
            local_m88 = 18;
            *(uint16_t*)((char*)(x24) + 0x69) = 100;
            *(uint16_t*)((char*)(x24) + 0x35) = 100;
            *(int64_t*)((char*)(x24) + 0x78) = 0;
            *(int64_t*)((char*)(x24) + 0x80) = 0;
            local_m70 = 18;
            *(uint16_t*)((char*)(x24) + 0x81) = 112;
            *(int32_t*)((char*)(x24) + 0x31) = 0x72617761;
            *(int64_t*)((char*)(x24) + 0x18) = 0;
            *(int64_t*)((char*)(x24) + 0x20) = 0;
            local_1b0 = 16;
            *(int64_t*)((char*)(x24) + 0x19) = 0x6b6e696c70656564;
            *(int64_t*)((char*)(&local_88) + 0xc8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xd0) = 0;
            local_150 = 20;
            *(int64_t*)((char*)(&local_88) + 0x108) = 0;
            *(int64_t*)((char*)(&local_88) + 0x110) = 0;
            *(int64_t*)((char*)(&local_88) + 0xf8) = 0;
            *(int64_t*)((char*)(&local_88) + 0x100) = 0;
            local_180 = 6;
            *(uint16_t*)((char*)(&local_88) + 0xd1) = 31090;
            *(int64_t*)((char*)(&local_88) + 0xb8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xc0) = 0;
            local_138 = 12;
            *(uint16_t*)((char*)(&local_88) + 0xb5) = 25956;
            *(int32_t*)((char*)(&local_88) + 0xb1) = 0x61637261;
            *(int64_t*)((char*)(&local_88) + 0x98) = 0;
            *(int64_t*)((char*)(&local_88) + 0xa0) = 0;
            local_120 = 24;
            *(int64_t*)((char*)(&local_88) + 0x118) = 0;
            *(int64_t*)((char*)(&local_88) + 0x120) = 0;
            local_198 = 18;
            *(uint16_t*)((char*)(x24) + 0x9) = 110;
            *(int32_t*)((char*)(&local_88) + 0xa1) = 0x746e616c;
            *(int64_t*)((char*)(&local_88) + 0x78) = 0;
            *(int64_t*)((char*)(&local_88) + 0x80) = 0;
            *(int64_t*)((char*)(&local_88) + 0x68) = 0;
            *(int64_t*)((char*)(&local_88) + 0x70) = 0;
            local_f0 = 18;
            *(int32_t*)((char*)(&local_88) + 0xf9) = 0x646f6c;
            *(int64_t*)((char*)(&local_88) + 0xe8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xf0) = 0;
            local_168 = 12;
            local_108 = 10;
            *(uint16_t*)((char*)(&local_88) + 0x71) = 101;
            *(int64_t*)((char*)(&local_88) + 0x48) = 0;
            *(int64_t*)((char*)(&local_88) + 0x50) = 0;
            *(int64_t*)((char*)(&local_88) + 0x38) = 0;
            *(int64_t*)((char*)(&local_88) + 0x40) = 0;
            local_c0 = 10;
            *(int64_t*)((char*)(&local_88) + 0x28) = 0;
            *(int64_t*)((char*)(&local_88) + 0x30) = 0;
            local_a8 = 12;
            *(uint16_t*)((char*)(&local_88) + 0xe5) = 29556;
            *(int32_t*)((char*)(&local_88) + 0x81) = 0x73756f6a;
            *(uint16_t*)((char*)(&local_88) + 0x25) = 29797;
            *(int64_t*)((char*)(x24) + 0x48) = 0;
            *(int64_t*)((char*)(x24) + 0x50) = 0;
            local_ma0 = 8;
            *(int32_t*)((char*)(&local_88) + 0x39) = 0x6e657665;
            *(int32_t*)((char*)(x24) + 0x49) = 0x74666967;
            *(int32_t*)((char*)(&local_88) + 0xe1) = 0x73657571;
            local_d8 = 8;
            *(uint16_t*)((char*)(&local_88) + 0x85) = 116;
            *(uint16_t*)((char*)(&local_88) + 0x3d) = 116;
            *(int32_t*)((char*)(&local_88) + 0x21) = 0x6b72616d;
            *(int32_t*)((char*)(&local_88) + 0x51) = ((int32_t)((0x74666967 + 11)));
            *(int64_t*)((char*)(x24) + 0x38) = 0;
            *(int64_t*)((char*)(x24) + 0x40) = 0;
            *(int64_t*)((char*)(&local_88) + 0xd8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xa8) = 0;
            *(int64_t*)((char*)(&local_88) + 0x88) = 0;
            *(int64_t*)((char*)(&local_88) + 0x90) = 0;
            *(int64_t*)((char*)(&local_88) + 0x58) = 0;
            *(int64_t*)((char*)(&local_88) + 0x60) = 0;
            *(int64_t*)((char*)(x24) + 0x91) = *(int64_t*)("ratemyapp:");
            *(int64_t*)((char*)(x24) + 0x79) = *(int64_t*)("ratemyapp");
            *(int64_t*)((char*)(x24) + 0x61) = *(int64_t*)("easquared");
            *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("zengarden");
            *(int64_t*)((char*)(&local_88) + 0xc9) = *(int64_t*)("questentry");
            *(int64_t*)((char*)(&local_88) + 0x99) = *(int64_t*)("almanacplant");
            *(int64_t*)((char*)(&local_88) + 0x69) = *(int64_t*)("ministore");
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)(*(uint8_t*)(arg0));
            x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            x25 = (int64_t)(&local_88);
            if (x20 == 4) {
                if (((int32_t)(*(int32_t*)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))))) == 0x656e6f6e) goto loc_12a0c7c;
            }
            if ((((uint64_t)(x20) < (uint64_t)(12)) ? x20 : 12) != 0) {
                auto call_4_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), (&local_120 | 1));
                x0 = (int64_t)(call_4_1);
                if ((uint64_t)(x20) >= (uint64_t)(12)) {
                    if (((int32_t)x0) == 0) {
                        *(int64_t*)((char*)(x24) + 0xa8) = 0;
                        *(int64_t*)((char*)(x24) + 0xb0) = 0;
                        *(int64_t*)((char*)(x24) + 0xb8) = 0;
                        if ((uint64_t)(x20) <= (uint64_t)(12)) goto loc_12a10bc;
                        int64_t prev_x21_7 = x21;
                        x21 = (int64_t)((x20 - 13));
                        x22 = (int64_t)((((((int32_t)prev_x21_7) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12a10c4;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_129f828;
                        local_m40 = (int64_t)(((int32_t)((x21 << 1))));
                        x19 = (int64_t)((&local_m40 | 1));
                        if (x21 != 0) goto loc_129f848;
                        goto loc_129f858;
                    }
                }
            }
            x23 = (int64_t)((&local_1b0 | 1));
            x27 = (int64_t)(((((local_1b0) & 1) == 0) ? ((uint64_t)(local_1b0) >> 1) : *(int64_t*)((char*)(x24) + 0x20)));
            if (x27 == -1) goto loc_12a10b4;
            if ((((uint64_t)(x20) < (uint64_t)(x27)) ? x20 : x27) != 0) {
                auto call_13_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_13_1);
                if ((uint64_t)(x27) > (uint64_t)(x20)) goto loc_129f7b8;
                if (((int32_t)x0) != 0) goto loc_129f7b8;
                loc_129f76c: // loop header
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                x20 = (int64_t)((x20 - (x27 + 1)));
                x27 = (int64_t)((x27 + 1));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a10cc;
                x28 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a10d4;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129f8e0;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_129f900;
                goto loc_129f910;
            }
            if (x27 == 0) goto loc_129f76c;
            loc_129f7b8:
            x8 = (int64_t)(local_m88);
            if (x20 == ((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x24) + 0x68))) {
                x0 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x1 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_m88 | 1) : *(int64_t*)((char*)(x24) + 0x70)));
                if ((((int32_t)x21) & 1) == 0) {
                    if (x20 == 0) goto loc_129fd70;
                    x8 = (int64_t)((arg0 + 1));
                    x9 = (int64_t)((-x22));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_129fcc0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_129fd70;
                }
                if (x20 == 0) goto loc_129fd70;
                auto call_85_1 = memcmp@plt(x0, x1, x20);
                if (((int32_t)(call_85_1)) == 0) goto loc_129fd70;
            }
            loc_129fcc0:
            if (x20 == 10) {
                auto call_87_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "yeti_event", 10);
                if (((int32_t)(call_87_1)) == 0) goto loc_129ff00;
            }
            x22 = (int64_t)(((((local_m70) & 1) == 0) ? ((uint64_t)(local_m70) >> 1) : *(int64_t*)((char*)(x24) + 0x80)));
            if (x22 == -1) goto loc_12a10dc;
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_90_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_90_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129fdcc;
                if (((int32_t)x0) != 0) goto loc_129fdcc;
                loc_129fd38: // loop header
                auto vcall_92_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_49();
                x19 = 0x2599998;
                if (((vcall_92_1) & 1) == 0) goto loc_129ff64;
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x10)))->vfunc_50();
                goto loc_12a0c7c;
            }
            if (x22 == 0) goto loc_129fd38;
            loc_129fdcc:
            x23 = (int64_t)(((((local_m58) & 1) == 0) ? ((uint64_t)(local_m58) >> 1) : *(int64_t*)((char*)(x24) + 0x98)));
            if (x23 == -1) goto loc_12a10e4;
            if ((((uint64_t)(x20) < (uint64_t)(x23)) ? x20 : x23) != 0) {
                auto call_99_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_99_1);
                if ((uint64_t)(x23) > (uint64_t)(x20)) goto loc_129fff4;
                if (((int32_t)x0) != 0) goto loc_129fff4;
                loc_129fe1c: // loop header
                sub_1458c38(1);
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                auto v101_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x20 = (int64_t)((v101_2 - x23));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a10f4;
                x27 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a10fc;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a014c;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_12a016c;
                goto loc_12a017c;
            }
            if (x23 == 0) goto loc_129fe1c;
            loc_129fff4:
            x22 = (int64_t)(((((local_1c8) & 1) == 0) ? ((uint64_t)(local_1c8) >> 1) : *(int64_t*)((char*)(x24) + 0x38)));
            if (x22 == -1) goto loc_12a10ec;
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_132_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_132_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_12a01ec;
                if (((int32_t)x0) != 0) goto loc_12a01ec;
                loc_12a0044: // loop header
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                x20 = (int64_t)((x20 - (x22 + 1)));
                x23 = (int64_t)((x22 + 1));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a1114;
                x28 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a111c;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a0374;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                x27 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_12a039c;
                goto loc_12a03ac;
            }
            if (x22 == 0) goto loc_12a0044;
            loc_12a01ec:
            x22 = (int64_t)(((((local_ma0) & 1) == 0) ? ((uint64_t)(local_ma0) >> 1) : *(int64_t*)((char*)(x24) + 0x50)));
            if (x22 == -1) goto loc_12a1104;
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_158_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_158_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_12a03f0;
                if (((int32_t)x0) != 0) goto loc_12a03f0;
                loc_12a023c: // loop header
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                x20 = (int64_t)((x20 - (x22 + 1)));
                x23 = (int64_t)((x22 + 1));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a1144;
                x28 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a114c;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a0734;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                x27 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_12a075c;
                goto loc_12a076c;
            }
            if (x22 == 0) goto loc_12a023c;
            loc_12a03f0:
            if ((((uint64_t)(x20) < (uint64_t)(6)) ? x20 : 6) != 0) {
                auto call_181_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), (&local_a8 | 1));
                x0 = (int64_t)(call_181_1);
                if ((uint64_t)(x20) >= (uint64_t)(6)) {
                    if (((int32_t)x0) == 0) {
                        *(int64_t*)((char*)(x24) + 0xa8) = 0;
                        *(int64_t*)((char*)(x24) + 0xb0) = 0;
                        *(int64_t*)((char*)(x24) + 0xb8) = 0;
                        if ((uint64_t)(x20) <= (uint64_t)(6)) goto loc_12a11ac;
                        int64_t prev_x21_184 = x21;
                        x21 = (int64_t)((x20 - 7));
                        x23 = (int64_t)((((((int32_t)prev_x21_184) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12a11b4;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_12a0eac;
                        local_m40 = (int64_t)(((int32_t)((x21 << 1))));
                        x20 = (int64_t)((&local_m40 | 1));
                        if (x21 != 0) goto loc_12a0ecc;
                        goto loc_12a0edc;
                    }
                }
            }
            auto vcall_188_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_17(arg0, 0);
            x19 = (int64_t)(((int32_t)(vcall_188_1)));
            x20 = 0;
            if (((local_a8) & 1) != 0) goto loc_129fa18;
            loc_12a0c8c:
            if (((local_c0) & 1) != 0) goto loc_129fa28;
            loc_12a0c94:
            if (((local_d8) & 1) != 0) goto loc_129fa38;
            loc_12a0c9c:
            if (((local_f0) & 1) != 0) goto loc_129fa48;
            loc_12a0ca4:
            if (((local_108) & 1) != 0) goto loc_129fa58;
            loc_12a0cac:
            if (((local_120) & 1) != 0) goto loc_129fa68;
            loc_12a0cb4:
            if (((local_138) & 1) != 0) goto loc_129fa78;
            loc_12a0cbc:
            if (((local_150) & 1) != 0) goto loc_129fa88;
            loc_12a0cc4:
            if (((local_168) & 1) != 0) goto loc_129fa98;
            loc_12a0ccc:
            if (((local_180) & 1) != 0) goto loc_129faa8;
            loc_12a0cd4:
            if (((local_198) & 1) != 0) goto loc_129fab8;
            loc_12a0cdc:
            if (((local_1b0) & 1) != 0) goto loc_129fac8;
            loc_12a0ce4:
            if (((local_1c8) & 1) != 0) goto loc_129fad8;
            loc_12a0cec:
            if (((local_ma0) & 1) != 0) goto loc_129fae8;
            loc_12a0cf4:
            if (((local_m88) & 1) != 0) goto loc_129faf8;
            loc_12a0cfc:
            if (((local_m70) & 1) != 0) goto loc_129fb08;
            loc_12a0d04:
            if (((local_m58) & 1) != 0) goto loc_129fb18;
            loc_12a0d0c:
            if ((((int32_t)x20) & 1) == 0) goto loc_12a0d14;
        }
        loc_12a0d10:
        x19 = 1;
        loc_12a0d14:
        return (((int32_t)x19) & 1);
        loc_129f828:
        auto call_28_1 = operator_new@plt(((x20 + 3) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x21;
        *(int64_t*)((char*)(x24) + 0xb8) = call_28_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 3) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_28_1);
        loc_129f848:
        memcpy@plt(x19, (x22 + 13), x21);
        loc_129f858:
        *(uint8_t*)((char*)(x19) + x21) = 0;
        auto call_30_1 = sub_ce4dc8();
        x19 = (int64_t)(call_30_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_31_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
            *(int64_t*)((call_31_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_31_1;
            *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
            *(int64_t*)(call_31_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
            *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
            x20 = (int64_t)(call_31_1);
        }
        auto call_32_1 = sub_5badac((x20 + 8), &local_m40);
        x21 = (int64_t)(call_32_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, &local_88);
        sub_cae5ec(x19, &local_a0, 0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        loc_129f9fc: // loop header
        if (((local_m40) & 1) != 0) {
            loc_129fa04: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb8));
            loc_129fa08: // loop header
            operator_delete@plt(x0);
        }
        loc_129fa0c: // loop header
        x20 = 1;
        if (((local_a8) & 1) != 0) {
            loc_129fa18: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x30));
            if (((local_c0) & 1) == 0) goto loc_12a0c94;
            loc_129fa28: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x48));
            if (((local_d8) & 1) == 0) goto loc_12a0c9c;
            loc_129fa38: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x60));
            if (((local_f0) & 1) == 0) goto loc_12a0ca4;
            loc_129fa48: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x78));
            if (((local_108) & 1) == 0) goto loc_12a0cac;
            loc_129fa58: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x90));
            if (((local_120) & 1) == 0) goto loc_12a0cb4;
            loc_129fa68: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xa8));
            if (((local_138) & 1) == 0) goto loc_12a0cbc;
            loc_129fa78: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xc0));
            if (((local_150) & 1) == 0) goto loc_12a0cc4;
            loc_129fa88: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xd8));
            if (((local_168) & 1) == 0) goto loc_12a0ccc;
            loc_129fa98: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xf0));
            if (((local_180) & 1) == 0) goto loc_12a0cd4;
            loc_129faa8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x108));
            if (((local_198) & 1) == 0) goto loc_12a0cdc;
            loc_129fab8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
            if (((local_1b0) & 1) == 0) goto loc_12a0ce4;
            loc_129fac8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x28));
            if (((local_1c8) & 1) == 0) goto loc_12a0cec;
            loc_129fad8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x40));
            if (((local_ma0) & 1) == 0) goto loc_12a0cf4;
            loc_129fae8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x58));
            if (((local_m88) & 1) == 0) goto loc_12a0cfc;
            loc_129faf8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x70));
            if (((local_m70) & 1) == 0) goto loc_12a0d04;
            loc_129fb08: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x88));
            if (((local_m58) & 1) == 0) goto loc_12a0d0c;
            loc_129fb18: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0xa0));
            if ((((int32_t)x20) & 1) != 0) goto loc_12a0d10;
            goto loc_12a0d14;
        }
        goto loc_12a0c8c;
        loc_129f8e0:
        auto call_34_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_34_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_34_1);
        loc_129f900:
        memcpy@plt(x21, (x28 + x27), x20);
        loc_129f910:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        auto call_36_1 = sub_ce4214();
        if (((call_36_1) & 1) == 0) {
            sub_8bf6fc();
            auto call_37_2 = sub_8c4a20();
            if (((call_37_2) & 1) != 0) {
                auto call_38_1 = sub_ce4dc8();
                sub_caee04(call_38_1, 0, 0);
                goto loc_129f9fc;
            }
        }
        auto call_39_1 = sub_13ab944();
        if (((call_39_1) & 1) != 0) {
            auto v40_1 = (((uint64_t)(((((local_198) & 1) == 0) ? ((uint64_t)(local_198) >> 1) : *(int64_t*)((char*)(x24) + 0x8))) < (uint64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)))) ? ((((local_198) & 1) == 0) ? ((uint64_t)(local_198) >> 1) : *(int64_t*)((char*)(x24) + 0x8)) : ((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
            x8 = (int64_t)(local_198);
            x20 = (int64_t)((((int32_t)(local_m40)) & 1));
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb0));
            x22 = (int64_t)(((uint64_t)(local_m40) >> 1));
            x27 = (int64_t)(((((local_198) & 1) == 0) ? ((uint64_t)(local_198) >> 1) : *(int64_t*)((char*)(x24) + 0x8)));
            x28 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
            if (v40_1 != 0) {
                auto call_41_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (x24 | 1) : *(int64_t*)((char*)(x24) + 0x10)));
                if (((int32_t)(call_41_1)) != 0) goto loc_129fb38;
            }
            if (x28 != x27) goto loc_129fb38;
            sub_ce4dc8();
            sub_cae1cc();
            goto loc_129f9fc;
        }
        x20 = (int64_t)((((int32_t)(local_m40)) & 1));
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb0));
        x22 = (int64_t)(((uint64_t)(local_m40) >> 1));
        loc_129fb38:
        auto v69_1 = (((uint64_t)(((((local_180) & 1) == 0) ? ((uint64_t)(local_180) >> 1) : *(int64_t*)((char*)(x25) + 0x100))) < (uint64_t)(((((int32_t)x20) == 0) ? x22 : x21))) ? ((((local_180) & 1) == 0) ? ((uint64_t)(local_180) >> 1) : *(int64_t*)((char*)(x25) + 0x100)) : ((((int32_t)x20) == 0) ? x22 : x21));
        x8 = (int64_t)(local_180);
        x21 = (int64_t)(((((int32_t)x20) == 0) ? x22 : x21));
        x27 = (int64_t)(((((local_180) & 1) == 0) ? ((uint64_t)(local_180) >> 1) : *(int64_t*)((char*)(x25) + 0x100)));
        if (v69_1 != 0) {
            auto call_70_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_180 | 1) : *(int64_t*)((char*)(x25) + 0x108)));
            if (((int32_t)(call_70_1)) != 0) goto loc_129fbac;
        }
        if (x21 == x27) {
            auto call_72_1 = sub_ce4214();
            if (((call_72_1) & 1) == 0) goto loc_12a0138;
            sub_dd79bc();
            sub_ddaa78();
            goto loc_129f9fc;
        }
        loc_129fbac:
        auto v74_1 = (((uint64_t)(((((local_138) & 1) == 0) ? ((uint64_t)(local_138) >> 1) : *(int64_t*)((char*)(x25) + 0xb8))) < (uint64_t)(x21)) ? ((((local_138) & 1) == 0) ? ((uint64_t)(local_138) >> 1) : *(int64_t*)((char*)(x25) + 0xb8)) : x21);
        x8 = (int64_t)(local_138);
        x22 = (int64_t)(((((local_138) & 1) == 0) ? ((uint64_t)(local_138) >> 1) : *(int64_t*)((char*)(x25) + 0xb8)));
        if (v74_1 != 0) {
            auto call_75_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_138 | 1) : *(int64_t*)((char*)(x25) + 0xc0)));
            if (((int32_t)(call_75_1)) != 0) goto loc_129fc2c;
        }
        if (x21 == x22) {
            auto call_77_1 = sub_ce4214();
            if (((call_77_1) & 1) == 0) goto loc_12a0288;
            auto call_78_1 = sub_ce4dc8();
            local_88 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            sub_cac6f8(call_78_1, &local_88, 0, 0);
            goto loc_12a1094;
        }
        loc_129fc2c:
        auto v79_1 = (((uint64_t)(((((local_168) & 1) == 0) ? ((uint64_t)(local_168) >> 1) : *(int64_t*)((char*)(x25) + 0xe8))) < (uint64_t)(x21)) ? ((((local_168) & 1) == 0) ? ((uint64_t)(local_168) >> 1) : *(int64_t*)((char*)(x25) + 0xe8)) : x21);
        x8 = (int64_t)(local_168);
        x22 = (int64_t)(((((local_168) & 1) == 0) ? ((uint64_t)(local_168) >> 1) : *(int64_t*)((char*)(x25) + 0xe8)));
        if (v79_1 != 0) {
            auto call_80_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_168 | 1) : *(int64_t*)((char*)(x25) + 0xf0)));
            if (((int32_t)(call_80_1)) != 0) goto loc_129fe7c;
        }
        if (x21 == x22) {
            auto call_82_1 = sub_d6fb2c(0);
            if (((call_82_1) & 1) == 0) goto loc_129f9fc;
            auto call_83_1 = sub_ce4dc8();
            local_88 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            sub_cacba4(call_83_1, &local_88, 0, 0);
            goto loc_12a1094;
        }
        loc_129fe7c:
        auto v106_1 = (((uint64_t)(((((local_108) & 1) == 0) ? ((uint64_t)(local_108) >> 1) : *(int64_t*)((char*)(x25) + 0x88))) < (uint64_t)(x21)) ? ((((local_108) & 1) == 0) ? ((uint64_t)(local_108) >> 1) : *(int64_t*)((char*)(x25) + 0x88)) : x21);
        x8 = (int64_t)(local_108);
        x22 = (int64_t)(((((local_108) & 1) == 0) ? ((uint64_t)(local_108) >> 1) : *(int64_t*)((char*)(x25) + 0x88)));
        if (v106_1 != 0) {
            auto call_107_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_108 | 1) : *(int64_t*)((char*)(x25) + 0x90)));
            if (((int32_t)(call_107_1)) != 0) goto loc_129ff6c;
        }
        if (x21 == x22) {
            auto call_109_1 = sub_74b394();
            if (((call_109_1) & 1) != 0) goto loc_12a0360;
            auto call_110_1 = sub_74afa4();
            if (((call_110_1) & 1) == 0) goto loc_12a0360;
            auto call_111_1 = sub_74b38c();
            if (((call_111_1) & 1) == 0) goto loc_129f9fc;
            auto call_112_1 = sub_ce4214();
            if (((call_112_1) & 1) == 0) goto loc_129f9fc;
            sub_ce4dc8();
            sub_cac7c4();
            goto loc_129f9fc;
        }
        loc_129ff6c:
        auto v121_1 = (((uint64_t)(((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : *(int64_t*)((char*)(x25) + 0x58))) < (uint64_t)(x21)) ? ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : *(int64_t*)((char*)(x25) + 0x58)) : x21);
        x8 = (int64_t)(local_d8);
        x22 = (int64_t)(((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : *(int64_t*)((char*)(x25) + 0x58)));
        if (v121_1 != 0) {
            auto call_122_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_d8 | 1) : *(int64_t*)((char*)(x25) + 0x60)));
            if (((int32_t)(call_122_1)) != 0) goto loc_12a0090;
        }
        if (x21 == x22) {
            auto call_124_1 = sub_62ca80();
            if (((call_124_1) & 1) != 0) goto loc_12a0550;
            auto call_125_1 = sub_62cb3c();
            if (((call_125_1) & 1) == 0) goto loc_12a0550;
            auto call_126_1 = sub_62c84c();
            if (((call_126_1) & 1) == 0) goto loc_129f9fc;
            auto call_127_1 = sub_ce4214();
            if (((call_127_1) & 1) == 0) goto loc_129f9fc;
            sub_ce4dc8();
            sub_cac7a4();
            goto loc_129f9fc;
        }
        loc_12a0090:
        x22 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : *(int64_t*)((char*)(x25) + 0x40)));
        if (x22 != -1) {
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_141_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                x0 = (int64_t)(call_141_1);
                if ((uint64_t)(x22) > (uint64_t)(x21)) goto loc_12a04a8;
                if (((int32_t)x0) != 0) goto loc_12a04a8;
                loc_12a00e8: // loop header
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                x19 = (int64_t)((x21 - (x22 + 1)));
                x22 = (int64_t)((x22 + 1));
                if ((uint64_t)(x19) < (uint64_t)(0)) goto loc_12a116c;
                x23 = (int64_t)(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_12a1174;
                if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_12a07ac;
                local_70 = (int64_t)(((int32_t)((x19 << 1))));
                x20 = (int64_t)((&local_70 | 1));
                if (x19 != 0) goto loc_12a07cc;
                goto loc_12a07dc;
            }
            if (x22 == 0) goto loc_12a00e8;
            loc_12a04a8:
            x22 = (int64_t)(((((local_f0) & 1) == 0) ? ((uint64_t)(local_f0) >> 1) : *(int64_t*)((char*)(x25) + 0x70)));
            if (x22 == -1) goto loc_12a113c;
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_193_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                x0 = (int64_t)(call_193_1);
                if ((uint64_t)(x22) > (uint64_t)(x21)) goto loc_12a0874;
                if (((int32_t)x0) != 0) goto loc_12a0874;
                loc_12a0500: // loop header
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                x19 = (int64_t)((x21 - (x22 + 1)));
                x22 = (int64_t)((x22 + 1));
                if ((uint64_t)(x19) < (uint64_t)(0)) goto loc_12a119c;
                x23 = (int64_t)(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_12a11a4;
                if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_12a0d6c;
                local_70 = (int64_t)(((int32_t)((x19 << 1))));
                x20 = (int64_t)((&local_70 | 1));
                if (x19 != 0) goto loc_12a0d8c;
                goto loc_12a0d9c;
            }
            if (x22 == 0) goto loc_12a0500;
            loc_12a0874:
            x22 = (int64_t)(((((local_150) & 1) == 0) ? ((uint64_t)(local_150) >> 1) : *(int64_t*)((char*)(x25) + 0xd0)));
            if (x22 == -1) goto loc_12a117c;
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_242_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                x0 = (int64_t)(call_242_1);
                if ((uint64_t)(x22) > (uint64_t)(x21)) goto loc_12a0e50;
                if (((int32_t)x0) != 0) goto loc_12a0e50;
                loc_12a08cc: // loop header
                auto call_244_1 = sub_d6fb2c(0);
                if (((call_244_1) & 1) == 0) goto loc_129f9fc;
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                auto v245_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x20 = (int64_t)((v245_1 - x22));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a11bc;
                x23 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a11c4;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a0fc8;
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x19 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_12a0fe8;
                goto loc_12a0ff8;
            }
            if (x22 == 0) goto loc_12a08cc;
            loc_12a0e50:
            auto call_329_1 = sub_ce46c8(&local_m40);
            if (((call_329_1) & 1) != 0) {
                sub_14d5764("[#43966] HandleAdAction (DraperAd.cpp) - Showing universe map with draper param: %s", ((((local_1b0) & 1) == 0) ? x23 : *(int64_t*)((char*)(x24) + 0x28)), /* sret_x8= */ &local_88);
                sub_129e2b0(&local_88);
                if (((local_88) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
                }
                auto call_332_1 = sub_ce4dc8();
                sub_cadd24(call_332_1, &local_m40, 0, 0);
                goto loc_129f9fc;
            }
            auto call_340_1 = sub_1429ba8();
            auto call_340_2 = sub_d95a2c(call_340_1, &local_m40);
            x19 = (int64_t)(call_340_2);
            if (x19 == 0) goto loc_129f9fc;
            auto call_341_1 = sub_ce46c8((*(int64_t*)((char*)(x19) + 0x168) + 56));
            if (((call_341_1) & 1) == 0) goto loc_129f9fc;
            sub_14d5764("[#43966] HandleAdAction (DraperAd.cpp) - Showing world map with draper param: %s", ((((local_1b0) & 1) == 0) ? x23 : *(int64_t*)((char*)(x24) + 0x28)), /* sret_x8= */ &local_88);
            sub_129e2b0(&local_88);
            if (((local_88) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
            }
            auto call_344_1 = sub_ce4dc8();
            sub_cadde0(call_344_1, (x19 + 56), 0, 0);
            goto loc_129f9fc;
        }
        throw_length_error_0x6aab58(&local_m40);
        loc_129fd70:
        auto call_94_1 = sub_c5e294();
        *(int64_t*)((char*)(x24) + 0xb0) = 0;
        *(int64_t*)((char*)(x24) + 0xb8) = 0;
        *(int64_t*)((char*)(x24) + 0xc0) = 0;
        *(int64_t*)((char*)(x24) + 0xa8) = &vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason;
        local_88 = 0;
        local_90 = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        call_94_1->vfunc_5(0x258daf8, &local_m40, 0, &local_88);
        if (((local_88) & 1) == 0) goto loc_129fa0c;
        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        goto loc_129fa08;
        loc_129ff00:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_115_1 = operator_new@plt(232);
            sub_9ea554(call_115_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_116_1 = x0->vfunc_3();
        auto call_116_2 = sub_b66718();
        x19 = (int64_t)(vcall_116_1);
        if (((call_116_2) & 1) == 0) goto loc_129fa0c;
        auto call_117_1 = sub_ce4214();
        if (((call_117_1) & 1) == 0) {
            sub_8bf6fc();
            auto call_118_2 = sub_8c4a20();
            if (((call_118_2) & 1) != 0) {
                auto call_119_1 = sub_ce4dc8();
                sub_caee04(call_119_1, 0, 0);
                goto loc_129fa0c;
            }
        }
        auto call_166_1 = sub_1429ba8();
        auto call_166_2 = sub_124414c(x19);
        auto call_166_3 = sub_d95710(call_166_1, call_166_2);
        auto call_166_4 = sub_ce4e14();
        x19 = (int64_t)(call_166_3);
        if (call_166_4 != 0) {
            auto call_167_1 = sub_1429ba8();
            auto call_167_2 = sub_d95894(call_167_1, x19);
            auto call_167_3 = sub_ce4e14();
            auto v167_4 = (((((int32_t)(*(uint8_t*)((call_167_2 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_167_2 + 0x38))) >> 1) : *(int64_t*)((char*)((call_167_2 + 0x38)) + 0x8));
            auto v167_5 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(call_167_3) + 0x2b0)) + 0x40));
            x2 = (int64_t)(v167_4);
            x8 = (int64_t)((call_167_2 + 0x38));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((call_167_2 + 0x38))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((call_167_2 + 0x38)));
            x11 = (int64_t)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38));
            x12 = (int64_t)(*(int64_t*)((char*)(call_167_3) + 0x2b0));
            x13 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38)));
            x20 = (int64_t)(call_167_2);
            if (x2 != v167_5) goto loc_12a0efc;
            x1 = (int64_t)((((((int32_t)x13) & 1) != 0) ? *(int64_t*)((char*)(x12) + 0x48) : (x11 + 1)));
            if ((((int32_t)x10) & 1) != 0) goto loc_12a0ef0;
            if (x2 == 0) goto loc_12a0f10;
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x9));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_12a0efc;
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_12a0f10;
        }
        auto call_237_1 = sub_ce46c8((*(int64_t*)((char*)(x19) + 0x168) + 56));
        if (((call_237_1) & 1) == 0) goto loc_129fa0c;
        auto call_238_1 = sub_ce4dc8();
        sub_cadde0(call_238_1, (x19 + 56), 0, 0);
        goto loc_129fa0c;
        loc_129ff64:
        sub_12a1954();
        loc_12a0c7c: // loop header
        x19 = 0;
        x20 = 0;
        loc_12a0c84:
        if (((local_a8) & 1) != 0) goto loc_129fa18;
        goto loc_12a0c8c;
        loc_12a0138:
        auto call_148_1 = sub_ce4dc8();
        sub_caee04(call_148_1, 0, 0);
        goto loc_129f9fc;
        loc_12a014c:
        auto call_149_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_149_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_149_1);
        loc_12a016c:
        memcpy@plt(x21, (x27 + x23), x20);
        loc_12a017c:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x24) + 0xb8);
        *(__int128*)(arg0) = *(__int128*)((char*)(x24) + 0xa8);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_17(arg0, 0);
        x19 = 0;
        x20 = 0;
        goto loc_12a0c84;
        loc_12a0288:
        auto call_165_1 = sub_ce4dc8();
        sub_caee04(call_165_1, 0, 0);
        goto loc_129f9fc;
        loc_12a0360:
        auto call_174_1 = sub_ce4dc8();
        sub_caca6c(call_174_1, 0, 0);
        goto loc_129f9fc;
        loc_12a0374:
        auto call_175_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_175_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_175_1);
        x27 = (int64_t)((&local_m40 | 1));
        loc_12a039c:
        memcpy@plt(x21, (x28 + x23), x20);
        loc_12a03ac:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        x20 = (int64_t)(((((local_m40) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
        x21 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
        if (x21 != 0) {
            auto call_178_1 = memchr@plt(x20, 44, x21);
            x28 = (int64_t)(((call_178_1 != 0) ? (call_178_1 - x20) : (~0)));
        } else {
            x28 = 0xffffffffffffffff;
        }
        local_88 = 0;
        local_90 = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_88 | 1));
                if (x21 != 0) goto loc_12a05c0;
                goto loc_12a05d0;
            }
            auto call_206_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x10) = call_206_1;
            local_88 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            local_90 = (int64_t)(x21);
            x22 = (int64_t)(call_206_1);
            loc_12a05c0:
            memcpy@plt(x22, x20, x21);
            loc_12a05d0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto v208_1 = (((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - (x28 + 1));
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            x8 = (int64_t)(local_m40);
            x20 = (int64_t)(v208_1);
            x23 = (int64_t)((x28 + 1));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - x23)) < (uint64_t)(0)) goto loc_12a112c;
            x28 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a1134;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_12a0650;
                goto loc_12a0660;
            }
            auto call_213_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_213_1);
            loc_12a0650:
            memcpy@plt(x21, (x28 + x23), x20);
            loc_12a0660:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_m40) & 1) == 0) {
                local_m40 = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x24) + 0xb8)) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
            }
            sub_5c4644(&local_m40, 0);
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            *(__int128*)((char*)(x24) + 0xa8) = *(__int128*)(&local_70);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(x24) + 0xb8) = local_80;
            x20 = (int64_t)(((((local_m40) & 1) == 0) ? x27 : local_80));
            x21 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
            if (x21 != 0) {
                auto call_219_1 = memchr@plt(x20, 44, x21);
                x0 = (int64_t)(call_219_1);
                if (x0 != 0) {
                    x28 = (int64_t)((x0 - x20));
                    if (x28 != -1) {
                        local_18 = 0;
                        local_20 = 0;
                        local_28 = 0;
                        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12a1184;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_12a0aa0;
                        local_18 = (int64_t)(((int32_t)((x21 << 1))));
                        x22 = (int64_t)((&local_18 | 1));
                        if (x21 != 0) goto loc_12a0ac0;
                        goto loc_12a0ad0;
                    }
                }
            }
            sub_5afa28(&local_70, x20, x21);
            loc_12a0bd4:
            local_14 = 0;
            auto call_283_1 = sub_14d0ec8(((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), &local_14);
            if (((call_283_1) & 1) != 0) {
                sub_12a1af8(&local_88, local_14, &local_30);
            } else {
                sub_14d5764("Malformed Draper Award (%s)", (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)), /* sret_x8= */ &local_18);
                sub_129e36c(&local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
            loc_12a0c4c:
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            loc_12a0c5c:
            if (((local_70) & 1) == 0) {
                if (((local_88) & 1) != 0) goto loc_12a0d58;
                loc_12a0c6c: // loop header
                if (((local_m40) & 1) != 0) {
                    loc_12a0c74: // loop header
                    operator_delete@plt(*(int64_t*)((char*)(x24) + 0xb8));
                }
                goto loc_12a0c7c;
            }
            operator_delete@plt(local_80);
            if (((local_88) & 1) == 0) goto loc_12a0c6c;
            loc_12a0d58:
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
            if (((local_m40) & 1) != 0) goto loc_12a0c74;
            goto loc_12a0c7c;
        }
        throw_length_error_0x5ac64c(&local_88);
        loc_12a0550:
        auto call_200_1 = sub_ce4dc8();
        sub_caca6c(call_200_1, 0, 0);
        goto loc_129f9fc;
        loc_12a0734:
        auto call_226_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_226_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_226_1);
        x27 = (int64_t)((&local_m40 | 1));
        loc_12a075c:
        memcpy@plt(x21, (x28 + x23), x20);
        loc_12a076c:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        x20 = (int64_t)(((((local_m40) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
        x21 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
        if (x21 != 0) {
            auto call_229_1 = memchr@plt(x20, 44, x21);
            x28 = (int64_t)(((call_229_1 != 0) ? (call_229_1 - x20) : (~0)));
        } else {
            x28 = 0xffffffffffffffff;
        }
        local_88 = 0;
        local_90 = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_88 | 1));
                if (x21 != 0) goto loc_12a0990;
                goto loc_12a09a0;
            }
            auto call_255_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x10) = call_255_1;
            local_88 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            local_90 = (int64_t)(x21);
            x22 = (int64_t)(call_255_1);
            loc_12a0990:
            memcpy@plt(x22, x20, x21);
            loc_12a09a0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto v257_1 = (((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - (x28 + 1));
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            x8 = (int64_t)(local_m40);
            x20 = (int64_t)(v257_1);
            x23 = (int64_t)((x28 + 1));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - x23)) < (uint64_t)(0)) goto loc_12a115c;
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a1164;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_70 | 1));
                x22 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_12a0a2c;
                goto loc_12a0a3c;
            }
            auto call_262_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_262_1);
            x22 = (int64_t)((&local_70 | 1));
            loc_12a0a2c:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_12a0a3c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            local_18 = 0;
            auto call_264_1 = sub_14d0ec8(((((local_70) & 1) == 0) ? x22 : local_80), &local_18);
            if (((call_264_1) & 1) != 0) {
                sub_12a1d6c(&local_88, local_18);
            } else {
                sub_14d5764("Malformed Draper Gift Parameter (%s)", (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)), /* sret_x8= */ &local_30);
                sub_129e36c(&local_30);
                goto loc_12a0c4c;
            }
            goto loc_12a0c5c;
        }
        throw_length_error_0x5ac64c(&local_88);
        loc_12a07ac:
        auto call_230_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_70 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x20 = (int64_t)(call_230_1);
        loc_12a07cc:
        memcpy@plt(x20, (x23 + x22), x19);
        loc_12a07dc:
        *(uint8_t*)((char*)(x20) + x19) = 0;
        sub_14cfebc(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = -1;
        sub_14d0ec8(((((local_88) & 1) == 0) ? (&local_88 | 1) : *(int64_t*)((char*)(x25) + 0x10)), &local_70);
        if (((int32_t)(local_70)) != -1) {
            auto call_235_1 = sub_13fe2a8();
            if (call_235_1 != 0) {
                auto call_236_1 = sub_ce4dc8();
                sub_caccfc(call_236_1, local_70);
            }
        }
        loc_12a1094:
        if (((local_88) & 1) == 0) goto loc_129f9fc;
        loc_12a109c:
        operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
        if (((local_m40) & 1) != 0) goto loc_129fa04;
        goto loc_129fa0c;
        loc_12a0aa0:
        auto call_267_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_18 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_267_1);
        loc_12a0ac0:
        memcpy@plt(x22, x20, x21);
        loc_12a0ad0:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        if (((local_70) & 1) == 0) {
            local_70 = 0;
        } else {
            *(uint8_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5c4644(&local_70, 0);
        local_80 = (int64_t)(local_28);
        auto v272_2 = (((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - (x28 + 1));
        local_18 = 0;
        local_20 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&local_18);
        local_28 = 0;
        x8 = (int64_t)(local_m40);
        x20 = (int64_t)(v272_2);
        x23 = (int64_t)((x28 + 1));
        if true {
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a1194;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_18 | 1));
                if (x20 != 0) goto loc_12a0b88;
                goto loc_12a0b98;
            }
            auto call_277_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_277_1);
            loc_12a0b88:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_12a0b98:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_30) & 1) == 0) {
                local_30 = 0;
            } else {
                *(uint8_t*)(local_40) = 0;
                local_38 = 0;
            }
            sub_5c4644(&local_30, 0);
            local_40 = (int64_t)(local_28);
            *(__int128*)(&local_30) = *(__int128*)(&local_18);
            goto loc_12a0bd4;
        }
        throw_length_error_0x6aab58(&local_18);
        loc_12a0d6c:
        auto call_318_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_70 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x20 = (int64_t)(call_318_1);
        loc_12a0d8c:
        memcpy@plt(x20, (x23 + x22), x19);
        loc_12a0d9c:
        *(uint8_t*)((char*)(x20) + x19) = 0;
        sub_14cfebc(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sub_ce4dc8();
        auto call_322_2 = sub_cabc68();
        if (((int32_t)(call_322_2)) == 9) {
            std::string sso_70 = "DraperMiniStore";
            sub_ce4bb0(&local_88, &sso_70, 1);
            if (((local_70) & 1) == 0) goto loc_12a1094;
            operator_delete@plt(local_80);
            if (((local_88) & 1) == 0) goto loc_129f9fc;
            goto loc_12a109c;
        }
        auto call_326_1 = sub_ce4dc8();
        local_50 = 0;
        local_60 = 0;
        x19 = (int64_t)(call_326_1);
        if (((local_88) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(&local_88);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a11cc;
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_12a1060;
                goto loc_12a1070;
            }
            auto call_355_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_355_1);
            loc_12a1060:
            memcpy@plt(x22, x21, x20);
            loc_12a1070:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_cac6a8(x19, 1, &local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        goto loc_12a1094;
        loc_12a0eac:
        auto call_333_1 = operator_new@plt(((x20 + 9) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x21;
        *(int64_t*)((char*)(x24) + 0xb8) = call_333_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 9) & 0xfffffffffffffff0) | 1);
        x20 = (int64_t)(call_333_1);
        loc_12a0ecc:
        memcpy@plt(x20, (x23 + 7), x21);
        loc_12a0edc:
        *(uint8_t*)((char*)(x20) + x21) = 0;
        sub_12a1fd0(&local_m40, (arg0 + 24));
        goto loc_129f9fc;
        loc_12a0ef0:
        if (x2 != 0) {
            auto call_337_1 = memcmp@plt();
            if (((int32_t)(call_337_1)) != 0) {
                loc_12a0efc:
                auto call_338_1 = sub_ce4e14();
                sub_7978c0(*(int64_t*)((char*)(call_338_1) + 0x288), (x19 + 32));
                goto loc_129fa0c;
            }
        }
        loc_12a0f10:
        auto call_339_1 = sub_ce4e14();
        sub_7b247c(call_339_1, (x19 + 32), 0);
        goto loc_129fa0c;
        loc_12a0fc8:
        auto call_349_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x19 = (int64_t)(call_349_1);
        loc_12a0fe8:
        memcpy@plt(x19, (x23 + x22), x20);
        loc_12a0ff8:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        sub_14cfebc(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_353_1 = sub_d6e584();
        auto call_353_2 = sub_d78bfc(call_353_1, &local_88);
        if (((call_353_2) & 1) != 0) {
            auto call_354_1 = sub_ce4dc8();
            sub_cacba4(call_354_1, &local_88, 0, 0);
        }
        goto loc_12a1094;
        loc_12a10b4:
        throw_length_error_0x6aab58(arg0);
        loc_12a10bc:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a10c4:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a10cc:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a10d4:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a10dc:
        throw_length_error_0x6aab58(arg0);
        loc_12a10e4:
        throw_length_error_0x6aab58(arg0);
        loc_12a10ec:
        throw_length_error_0x6aab58(arg0);
        loc_12a10f4:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a10fc:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a1104:
        throw_length_error_0x6aab58(arg0);
        loc_12a1114:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a111c:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a112c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a1134:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a113c:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a1144:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a114c:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a115c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a1164:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a116c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a1174:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a117c:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a1184:
        throw_length_error_0x5ac64c(&local_18);
        loc_12a1194:
        throw_length_error_0x5ac64c(&local_18);
        loc_12a119c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a11a4:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a11ac:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a11b4:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a11bc:
        throw_length_error_0x6aab58(&local_70);
        loc_12a11c4:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a11cc:
        throw_length_error_0x5ac64c(&local_50);
        // 0x129f3d8..0x12a1580: 2154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 513 basic blocks (43 unwind)
    }

    // helper @ 0x12a1580 (944 bytes, 236 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(arg0)) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) <= (uint64_t)(17)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c2eb18) + (x9 << 2))))))) { // jump table @ 0x1c2eb18
                case 0: goto loc_12a15b0;
                case 1: goto loc_12a1604;
                case 2: goto loc_12a1624;
                case 3: goto loc_12a1644;
                case 4: goto loc_12a166c;
                case 5: goto loc_12a169c;
                case 6: goto loc_12a16b4;
                case 7: goto loc_12a16e4;
                case 8: goto loc_12a1724;
                case 9: goto loc_12a1764;
                case 10: goto loc_12a1790;
                case 11: goto loc_12a17b0;
                case 12: goto loc_12a17e0;
                case 13: goto loc_12a1800;
                case 14: goto loc_12a1830;
                case 15: goto loc_12a1870;
                case 16: goto loc_12a18b8;
                case 17: goto loc_12a18f8;
                default: goto loc_12a15d0;
            }
            loc_12a15b0:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            auto call_2_1 = operator_new@plt(32);
            x0 = (int64_t)(call_2_1);
            x9 = (int64_t)("No EASquared Ads Available");
            goto loc_12a184c;
        }
        loc_12a15d0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x736c6165;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("No Hot Deals");
        x8 = (int64_t)((sret_x8 + 13));
        loc_12a1920:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_12a1604:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 36;
        x9 = 25964;
        d0 = (double)(*(__int128*)("Arcade Unavailable"));
        loc_12a181c:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint16_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x9);
        *(__int128*)((char*)(sret_x8) + 0x1) = d0;
        x8 = (int64_t)((sret_x8 + 19));
        goto loc_12a1920;
        loc_12a1624:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 101;
        d0 = (double)(*(__int128*)("Joust Unavailable"));
        loc_12a17cc:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x9);
        *(__int128*)((char*)(sret_x8) + 0x1) = d0;
        x8 = (int64_t)((sret_x8 + 18));
        goto loc_12a1920;
        loc_12a1644:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 32;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("Rift Unavailable");
        x8 = (int64_t)((sret_x8 + 17));
        goto loc_12a1920;
        loc_12a166c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 44;
        *(int64_t*)((char*)(sret_x8) + 0xf) = *(int64_t*)((char*)("No Product To Purchace") + 0xe);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("No Product To Purchace");
        x8 = (int64_t)((sret_x8 + 23));
        goto loc_12a1920;
        loc_12a169c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = (int64_t)("Product Not Found");
        loc_12a17c4:
        int64_t prev_x9_15 = x9;
        x9 = 100;
        d0 = (double)(*(__int128*)(prev_x9_15));
        goto loc_12a17cc;
        loc_12a16b4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 42;
        *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("Product Already Owned") + 0xd);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("Product Already Owned");
        x8 = (int64_t)((sret_x8 + 22));
        goto loc_12a1920;
        loc_12a16e4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_10_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x1c) = *(__int128*)((char*)("Product Owned Or Deferred Transaction Exists") + 0x1c);
        *(__int128*)(call_10_1) = *(__int128*)("Product Owned Or Deferred Transaction Exists");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("Product Owned Or Deferred Transaction Exists") + 0x10);
        x0 = (int64_t)(call_10_1);
        x8 = (int64_t)((call_10_1 + 44));
        goto loc_12a1920;
        loc_12a1724:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_11_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
        *(uint8_t*)((char*)(call_11_1) + 0x20) = 116;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_11_1) = *(__int128*)("No SKU Info Available For Product");
        *(__int128*)((char*)(call_11_1) + 0x10) = *(__int128*)((char*)("No SKU Info Available For Product") + 0x10);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((call_11_1 + 33));
        goto loc_12a1920;
        loc_12a1764:
        *(int64_t*)((sret_x8 + 0x10)) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("Quests Disabled") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("Quests Disabled");
        x8 = (int64_t)((sret_x8 + 0x10));
        goto loc_12a1920;
        loc_12a1790:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 116;
        d0 = (double)(*(__int128*)("Cannot Show Quest"));
        goto loc_12a17cc;
        loc_12a17b0:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = (int64_t)("Not Yet Validated");
        goto loc_12a17c4;
        loc_12a17e0:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 36;
        x9 = 25705;
        d0 = (double)(*(__int128*)("Ad Pointer Invalid"));
        goto loc_12a181c;
        loc_12a1800:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 36;
        x9 = 25701;
        d0 = (double)(*(__int128*)("LOD Already Played"));
        goto loc_12a181c;
        loc_12a1830:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_20_1 = operator_new@plt(32);
        x0 = (int64_t)(call_20_1);
        x9 = (int64_t)("Discount Action Deprecated");
        loc_12a184c:
        *(int64_t*)((char*)(sret_x8) + 0x10) = x0;
        *(__int128*)(sret_x8) = *(__int128*)((char*)(x8) + 0xa60);
        *(__int128*)((char*)(x0) + 0xa) = *(__int128*)((char*)(x9) + 0xa);
        *(__int128*)(x0) = *(__int128*)(x9);
        x8 = (int64_t)((x0 + 26));
        goto loc_12a1920;
        loc_12a1870:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_22_1 = operator_new@plt(64);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_22_1;
        *(uint16_t*)((char*)(call_22_1) + 0x30) = 11892;
        *(__int128*)(sret_x8) = *(__int128*)(&"A") /* rodata 0x1b90200: i32x4={65, 0, 50, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("No event is currently scheduled. Ignoring request.");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("No event is currently scheduled. Ignoring request.") + 0x10);
        *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)((char*)("No event is currently scheduled. Ignoring request.") + 0x20);
        x0 = (int64_t)(call_22_1);
        x8 = (int64_t)((call_22_1 + 50));
        goto loc_12a1920;
        loc_12a18b8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_23_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_23_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_23_1) + 0x10) = *(int64_t*)((char*)("Events are not available") + 0x10);
        *(__int128*)(call_23_1) = *(__int128*)("Events are not available");
        x0 = (int64_t)(call_23_1);
        x8 = (int64_t)((call_23_1 + 24));
        goto loc_12a1920;
        loc_12a18f8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 100;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x696c6156;
        x8 = (int64_t)((sret_x8 + 6));
        goto loc_12a1920;
        // 0x12a1580..0x12a1930: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x12a1954 (420 bytes, 105 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3f = 0, local_8 = 0;
        sub_1458c38(1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_1669900(/* sret_x8= */ &local_8);
        auto call_0_3 = sub_757acc(&local_8, 0, "market://details?id=", 20);
        local_3f = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x8));
        local_38 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x1));
        *(int64_t*)(call_0_3) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        x21 = (int64_t)(*(uint8_t*)(call_0_3));
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        local_20 = (int64_t)(((int32_t)x21));
        local_28 = (int64_t)(local_3f);
        local_3f = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_17(&local_20, 0);
        sub_695840("Opening Rating URL : ", &local_20, /* sret_x8= */ &local_8);
        auto call_5_3 = sub_129e2b0(&local_8);
        x0 = (int64_t)(call_5_3);
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x12a1954..0x12a1af8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x12a1af8 (628 bytes, 157 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_1624024(arg0);
        std::string sso_40 = "AwardType";
        auto call_0_2 = sub_5c97c0((call_0_1 + 136), &sso_40);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        if ((call_0_1 + 144) != x0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x22 == 0) goto loc_12a1b8c;
            sub_1622dd8(x22);
            goto loc_12a1b8c;
        }
        x22 = 0;
        loc_12a1b8c:
        auto call_4_1 = sub_5c97c0((x22 + 152), arg0);
        x0 = (int64_t)(call_4_1);
        if ((x22 + 160) != x0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            loc_12a1bb8: // loop header
            if (x22 == 0) {
                sub_14d5764("Malformed Draper Award Type (%s)", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_40);
                sub_129e36c(&local_40);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
            }
            local_30 = 0;
            local_20 = 0;
            x21 = (int64_t)(*(int32_t*)((char*)(x22) + 0x60));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(arg2);
                goto loc_12a1c90;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_12a1d20;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_12a1c5c;
            local_20 = (int64_t)(((int32_t)((x22 << 1))));
            x23 = (int64_t)((&local_20 | 1));
            if (x22 != 0) goto loc_12a1c7c;
            goto loc_12a1c8c;
        }
        x22 = 0;
        if (((local_40) & 1) != 0) goto loc_12a1bb0;
        goto loc_12a1bb8;
        loc_12a1c5c:
        auto call_18_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_18_1);
        loc_12a1c7c:
        memcpy@plt(x23, x20, x22);
        loc_12a1c8c:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        loc_12a1c90:
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        auto call_21_1 = sub_5e9f44(((int32_t)x21), &local_20, ((int32_t)x19), &local_8, 20, 0);
        x0 = (int64_t)(call_21_1);
        if (((local_8) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_22_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_12a1d20:
        throw_length_error_0x5ac64c(&local_20);
        // 0x12a1af8..0x12a1d6c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x12a1d6c (612 bytes, 153 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x21 = (int64_t)(vcall_2_1);
        if (((int32_t)x19) > 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x22 == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x478) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
                x22 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_6bafe4((x22 + 8), arg0);
            x23 = (int64_t)(call_5_1);
            if ((x22 + 16) == x23) goto loc_12a1e70;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 56));
            goto loc_12a1e74;
        }
        sub_14d5764("Malformed Draper Gift Count (%d)", ((int32_t)x19), /* sret_x8= */ &local_10);
        auto call_7_2 = sub_129e36c(&local_10);
        x0 = (int64_t)(call_7_2);
        loc_12a1f24:
        if (((local_10) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_18_1);
        }
        loc_12a1f34:
        return x0;
        loc_12a1e70:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_12a1e74:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x22 != 0) {
            auto call_14_1 = sub_1243b14(x21, arg0);
            x0 = (int64_t)(call_14_1);
            if (((x0) & 1) == 0) goto loc_12a1f34;
            auto call_15_1 = sub_1243e68(x21, arg0, ((int32_t)x19));
            x0 = (int64_t)(call_15_1);
            goto loc_12a1f34;
        }
        sub_14d5764("Malformed Draper Gift Powerup Type (%s)", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_10);
        auto call_16_2 = sub_129e36c(&local_10);
        x0 = (int64_t)(call_16_2);
        goto loc_12a1f24;
        // 0x12a1d6c..0x12a1fd0: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x12a1fd0 (228 bytes, 57 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4214(arg0);
        if (((call_0_1) & 1) == 0) {
            sub_8bf6fc();
            auto call_1_2 = sub_8c4a20();
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = sub_ce4dc8();
                auto call_2_2 = sub_caee04(call_2_1, 0, 0);
                x0 = (int64_t)(call_2_2);
                goto loc_12a2070;
            }
        }
        auto call_3_1 = sub_ce4dc8();
        local_10 = 0;
        local_0 = 12;
        auto call_3_2 = sub_cac598(call_3_1, arg0, sp, arg1, 5, 5);
        x0 = (int64_t)(call_3_2);
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        loc_12a2070:
        return x0;
        // 0x12a1fd0..0x12a20b4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1387010 (956 bytes, 239 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = sub_1387c20((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)((arg0 + 8));
        x24 = (int64_t)(arg3);
        if ((arg0 + 16) != x0) {
            if (arg3 != 0) {
                *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8c)));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
            goto loc_1387348;
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v4_1 != 0) {
            local_60 = (int64_t)(&vtable_OnlineImageInfo);
            local_80 = 0;
            auto call_5_1 = sub_1387d30(x23, &local_10, arg1);
            x8 = (int64_t)(*(int64_t*)(call_5_1));
            x24 = (int64_t)(call_5_1);
            if (x8 == 0) {
                sub_1387e48(x23, g_data_0x1c3a6b1, &local_8, sp, /* sret_x8= */ &local_18);
                *(int64_t*)(local_18) = 0;
                *(int64_t*)((char*)(local_18) + 0x8) = 0;
                *(int64_t*)((char*)(local_18) + 0x10) = local_10;
                *(int64_t*)(x24) = local_18;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x23)));
                if (x8 != 0) {
                    *(int64_t*)(x23) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
                x8 = (int64_t)(local_18);
            }
            sub_13873cc((x8 + 64), &local_60);
            OnlineImageInfo_vfunc_0_0xcb4dc8(&local_60);
            auto call_9_3 = sub_1387d30(x23, &local_18, arg1);
            x24 = (int64_t)(call_9_3);
            x26 = (int64_t)(*(int64_t*)(call_9_3));
            if (*(int64_t*)(x24) == 0) {
                sub_1387e48(x23, g_data_0x1c3a6b1, &local_10, &local_8, /* sret_x8= */ &local_60);
                *(int64_t*)(local_60) = 0;
                *(int64_t*)((char*)(local_60) + 0x8) = 0;
                *(int64_t*)((char*)(local_60) + 0x10) = local_18;
                *(int64_t*)(x24) = local_60;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x23)));
                if (x8 != 0) {
                    *(int64_t*)(x23) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            }
            x0 = (int64_t)((x26 + 72));
            if (x0 != arg1) {
                auto v14_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v14_1);
            }
            *(int32_t*)(&g_data_0x2592298) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x2592298))) + 1)));
            *(int32_t*)((char*)(x26) + 0x88) = ((int32_t)(*(int32_t*)(&g_data_0x2592298)));
            x0 = (int64_t)((x26 + 96));
            if (x0 != arg2) {
                auto v16_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v16_1);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
            if (x0 != 0) {
                if (arg4 == x0) goto loc_1387270;
                auto vcall_19_1 = x0->vfunc_2();
                local_50 = (int64_t)(vcall_19_1);
                x0 = (int64_t)(vcall_19_1);
                x21 = (int64_t)((x26 + 160));
                if (x0 != 0) goto loc_1387294;
                goto loc_1387264;
            }
            local_50 = 0;
            x21 = (int64_t)((x26 + 160));
            loc_1387264: // loop header
            local_80 = 0;
            x23 = (int64_t)(&local_60);
            loc_13872d0:
            sub_d24354(&local_60, x21);
            x0 = (int64_t)(local_80);
            x22 = (int64_t)((x26 + 64));
            if (x23 != x0) {
                if (x0 == 0) goto loc_1387308;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1387304;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1387304:
            ((auto(*)(...))(x8))(x0);
            loc_1387308:
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_1387334;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1387330;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1387330:
            ((auto(*)(...))(x8))(x0);
            loc_1387334:
            sub_1387504(arg0, arg1, x22);
        }
        x0 = 0;
        loc_1387348:
        return x0;
        loc_1387270:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(local_50);
        x21 = (int64_t)((x26 + 160));
        if (x0 == 0) goto loc_1387264;
        loc_1387294:
        if (&local_30 != x0) {
            auto vcall_25_1 = x0->vfunc_2();
            local_80 = (int64_t)(vcall_25_1);
            x23 = (int64_t)(&local_60);
        } else {
            x0->vfunc_3(&local_60);
            x23 = (int64_t)(&local_60);
        }
        goto loc_13872d0;
        // 0x1387010..0x13873cc: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0x13873cc (312 bytes, 78 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13873cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0;
        x20 = (int64_t)(arg1);
        if (arg0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 8), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (arg1 + 33) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5afa28((arg0 + 32), v1_4, v1_5);
        }
        *(__int128*)((char*)(arg0) + 0x42) = *(__int128*)((char*)(arg1) + 0x42);
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        x21 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if ((arg1 + 96) == x0) goto loc_1387488;
            auto vcall_4_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_4_1);
            goto loc_13874a0;
        }
        local_20 = 0;
        loc_13874a0:
        sub_d24354(sp, x21);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_13874d8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13874d4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13874d4:
        ((auto(*)(...))(x8))(x0);
        loc_13874d8:
        return arg0;
        loc_1387488:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_13874a0;
        // 0x13873cc..0x1387504: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1387504 (584 bytes, 146 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_50 = 0, local_78 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x50))) != 0) {
            *(uint8_t*)((char*)(arg2) + 0x50) = 0;
            sub_1631fd8(&local_20);
            sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
            sub_1633500(&local_20, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) != 0) {
                sub_1633598(&local_20, "timeout", *(int32_t*)((char*)(arg0) + 0x24));
            }
            sub_16322c8(&local_20);
            auto call_3_2 = sub_1535d3c();
            sub_15371cc(call_3_2, &local_20, arg0, *(int32_t*)((char*)(arg2) + 0x48));
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((arg2 + 0x20));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13876d4;
                x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_138763c;
                    goto loc_138764c;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_9_1);
                loc_138763c:
                memcpy@plt(x22, x19, x21);
                loc_138764c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            sub_7fdd54(x20, 0x1045670, sp, 0, "ImageRequested");
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_18_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_13876d4:
        throw_length_error_0x5ac64c(sp);
        // 0x1387504..0x138774c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x1387c20 (272 bytes, 68 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_1387ca8;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1387ca8:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387d14;
                        goto loc_1387d18;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_1387d18:
                    return x20;
                }
            }
        }
        loc_1387d14:
        x20 = (int64_t)(arg0);
        goto loc_1387d18;
        // 0x1387c20..0x1387d30: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1387d30 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_1387d7c:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387df0;
                    loc_1387dbc: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_1387e00;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_1387e00;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387e08;
                    goto loc_1387e14;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_1387dbc;
            loc_1387df0:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_1387e24;
            x20 = (int64_t)(x22);
            goto loc_1387d78;
        }
        *(int64_t*)(arg1) = arg0;
        loc_1387e2c:
        return x20;
        loc_1387d78: // loop header
        x22 = (int64_t)(x8);
        goto loc_1387d7c;
        loc_1387e00:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_1387e08:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1387d78;
        }
        loc_1387e14:
        *(int64_t*)(arg1) = x22;
        goto loc_1387e2c;
        loc_1387e24:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_1387e2c;
        // 0x1387d30..0x1387e48: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1387e48 (288 bytes, 72 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(208);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1387f4c;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_1387ef0;
                goto loc_1387f00;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_1387ef0:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_1387f00:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((char*)(x20) + 0x78) = 0;
        *(int64_t*)((char*)(x20) + 0x80) = 0;
        *(int64_t*)((char*)(x20) + 0x68) = 0;
        *(int64_t*)((char*)(x20) + 0x70) = 0;
        *(int64_t*)((char*)(x20) + 0x58) = 0;
        *(int64_t*)((char*)(x20) + 0x60) = 0;
        *(int64_t*)((char*)(x20) + 0x48) = 0;
        *(int64_t*)((char*)(x20) + 0x50) = 0;
        *(int32_t*)((char*)(x20) + 0x8c) = 0;
        *(int64_t*)((char*)(x20) + 0xc0) = 0;
        *(uint16_t*)((char*)(x20) + 0x90) = 1;
        *(int64_t*)((char*)(x20) + 0x40) = &vtable_OnlineImageInfo;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_1387f4c:
        throw_length_error_0x5ac64c();
        // 0x1387e48..0x1387f68: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x13ab944 (28 bytes, 7 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x2593230);
        // 0x13ab944..0x13ab960: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13d7f48 (224 bytes, 56 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d7f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_13d6c94(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            arg0->vfunc_21(/* sret_x8= */ sp);
            auto call_4_2 = sub_11844d8(*(int64_t*)((char*)(x8) + 0xa8), sp);
            x19 = (int64_t)((((int32_t)(call_4_2)) ^ 1));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return (((int32_t)x19) & 1);
        // 0x13d7f48..0x13d8028: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13fdad0 (500 bytes, 125 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13fe9e0(/* sret_x8= */ &local_50);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x19 = (int64_t)((x8 - x20));
        if (x19 != 0) {
            x23 = (int64_t)(((int64_t)(x19) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_13fdc54;
            auto call_2_1 = operator_new@plt(x19);
            local_30 = (int64_t)((call_2_1 + (x23 << 3)));
            x21 = (int64_t)(call_2_1);
            if (x19 >= 1) {
                memcpy@plt(x21, x20, x19);
                local_28 = (int64_t)((x21 + x19));
            }
        }
        sub_13fc644(&local_20, /* sret_x8= */ &local_38);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_6_1 = sub_ce4214();
        if (((call_6_1) & 1) != 0) {
            auto call_7_1 = sub_75c2b8();
            std::string sso_8 = "ThymedEvents";
            auto call_7_2 = sub_75c7c0(call_7_1, &sso_8);
            if (((call_7_2) & 1) == 0) goto loc_13fdbf0;
            auto call_8_1 = sub_8bf6fc();
            auto call_8_2 = sub_1243d60(call_8_1, 120);
            if (((call_8_2) & 1) == 0) goto loc_13fdbf0;
            x19 = (int64_t)((local_40 != local_38));
            if (((local_8) & 1) != 0) goto loc_13fdbfc;
            goto loc_13fdc04;
        }
        x0 = (int64_t)(local_38);
        x19 = 0;
        if (x0 == 0) {
        } else {
            loc_13fdc0c:
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        do {
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            return ((int32_t)x19);
            loc_13fdbf0:
            x19 = 0;
            loc_13fdc04:
            x0 = (int64_t)(local_38);
        } while (x0 == 0);
        goto loc_13fdc0c;
        loc_13fdc54:
        throw_length_error_0x5ac8b8(&local_20);
        // 0x13fdad0..0x13fdcc4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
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

    // helper @ 0x1458c38 (40 bytes, 10 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(uint8_t*)((char*)(call_0_1) + 0x151) = ((int32_t)((((int32_t)(arg0)) & 1)));
        return sub_14574ac();
        // 0x1458c38..0x1458c60: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a4f94 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14a4f9c(arg0, arg1, 3);
        // 0x14a4f94..0x14a4f9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14cfebc (340 bytes, 85 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(uint8_t*)(arg0));
        x23 = (int64_t)(v0_1);
        if (((int32_t)(x23)) > 0) {
            x22 = 0;
            x24 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x25 = (int64_t)(((int32_t)(x23)));
            loc_14cff0c: // loop header
            auto call_2_1 = isspace@plt(*(uint8_t*)((char*)(x24) + x22));
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) {
                x22 = (int64_t)((x22 + 1));
                if (x22 < x25) goto loc_14cff0c;
            }
            x24 = (int64_t)((((int32_t)x23) - 1));
            if (x24 < 0) goto loc_14cff5c;
            x24 = (int64_t)((x25 - 1));
            x26 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto call_6_1 = isspace@plt(*(uint8_t*)((char*)(x26) + x24));
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(x0)) == 0) goto loc_14cff5c;
                x24 = (int64_t)((x24 - 1));
            } while (x24 >= 0);
            goto loc_14cff5c;
        }
        x22 = 0;
        x24 = (int64_t)((((int32_t)x23) - 1));
        loc_14cff5c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((x23 - ((int32_t)(x22))));
        x25 = (int64_t)(((int32_t)(x22)));
        if true {
            auto v11_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)x22)))) + ((int32_t)x24)))))) ? x8 : ((int32_t)((((int32_t)((1 - ((int32_t)x22)))) + ((int32_t)x24)))));
            x20 = (int64_t)(v11_1);
            x22 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14d0008;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14cffd4;
                goto loc_14cffe4;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_15_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_15_1);
            loc_14cffd4:
            auto call_16_1 = memcpy@plt(x19, (x22 + x25), x20);
            x0 = (int64_t)(call_16_1);
            loc_14cffe4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            return x0;
        }
        throw_length_error_0x6aab58(sret_x8);
        loc_14d0008:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14cfebc..0x14d0010: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x14d1e60 (860 bytes, 215 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d1e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_b0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_18 = 0;
        local_28 = 0;
        local_b0 = (int64_t)(v0_2);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, v0_1);
        local_10 = (int64_t)(((char*)(&local_30) + 128));
        std_ios_base_init@plt(((char*)(&local_30) + 128), ((char*)(&local_30) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_30 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_b0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_40) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 32));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_98) = 0.0;
        *(__int128*)(&local_88) = 0.0;
        sub_637210(((char*)(&local_30) + 24), arg0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x19 = 5;
        x20 = (int64_t)(((char*)(&local_30) + 32));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((char*)(&local_30) + 24));
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        loc_14d1f80: // loop header
        auto call_2_1 = sub_d8bcc4(&local_30, &local_18, ((int32_t)x22));
        if ((((int32_t)(*(uint8_t*)((char*)((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18))) + 0x20))) & ((int32_t)x19)) == 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if (((local_18) & 1) != 0) goto loc_14d1fe8;
                *(int64_t*)((char*)(x23) + 0x10) = local_28;
                *(__int128*)(x23) = *(__int128*)(&local_18);
                goto loc_14d1f74;
            }
            sub_5ac6ac(sret_x8, &local_18);
            goto loc_14d1f80;
        }
        local_30 = (int64_t)((x28 + 24));
        local_b0 = (int64_t)((x28 + 104));
        local_40 = (int64_t)((x28 + 64));
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_48 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_16_2 = std_ios_base_ios_base_dtor@plt(local_10);
        x0 = (int64_t)(call_16_2);
        if (((local_18) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_14d1f74: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        goto loc_14d1f80;
        loc_14d1fe8:
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_14d2030;
                goto loc_14d2040;
            }
            auto call_11_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = call_11_1;
            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_11_1);
            loc_14d2030:
            memcpy@plt(x23, x25, x24);
            loc_14d2040:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            goto loc_14d1f74;
        }
        throw_length_error_0x5ac64c(x23);
        // 0x14d1e60..0x14d21bc: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0x153bdf4 (132 bytes, 33 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)(arg0))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_3 = (((int32_t)(((uint64_t)(v0_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)(arg0)))))));
        auto v0_4 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_5 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_6 = (((int32_t)(((uint64_t)(v0_2) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))));
        auto v0_7 = (((int32_t)(((uint64_t)(v0_4) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))));
        auto v0_8 = (((int32_t)(((uint64_t)(v0_5) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc)))))));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 7))) + ((uint32_t)(((int32_t)(v0_3))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 7))) + ((uint32_t)(((int32_t)(v0_6))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_7))) >> 7))) + ((uint32_t)(((int32_t)(v0_7))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_8))) >> 7))) + ((uint32_t)(((int32_t)(v0_8))) >> 31))));
        return;
        // 0x153bdf4..0x153be78: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (95 slots of 0x24a1768) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x118cd20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x118cd88  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x118cec0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x118d2ac  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x118c718  inherited, implemented by LoadingCarouselWidget; introduced by Sexy::Widget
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
    //   [76] 0x118d7f8  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0x118d8b8  own implementation (rendered above); introduced by Sexy::Widget
    //   [78] 0x118d8bc  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x118cdf8  own implementation (rendered above); introduced by LoadingCarouselWidget
    //   [93] 0x118d994  own implementation (rendered above); introduced by LoadingCarouselWidget
    //   [94] 0x118d9cc  own implementation (rendered above); introduced by LoadingCarouselWidget
};
