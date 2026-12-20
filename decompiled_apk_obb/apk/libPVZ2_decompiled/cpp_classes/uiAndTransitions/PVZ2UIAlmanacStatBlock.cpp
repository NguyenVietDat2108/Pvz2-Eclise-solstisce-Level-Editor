// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIAlmanacStatBlock | VTable: 0x23b08e0 (94 virtual slots) | type_info 0x23b2490
// C++ name: PVZ2UIAlmanacStatBlock
// Inheritance (RTTI primary bases): PVZ2UIAlmanacStatBlock -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIAlmanacStatBlock : public Sexy_Widget {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120

    // vtable[2] @ 0x914db4 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PVZ2UIAlmanacStatBlock;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        x0 = (int64_t)(this->ptr_118);
        if (x0 != 0) {
            this->ptr_120 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_100);
        if (x0 != 0) {
            this->ptr_108 = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 184));
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x914db4..0x914e44: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x914e44 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIAlmanacStatBlock_vfunc_2_0x914db4(this);
        return operator_delete@plt(this);
        // 0x914e44..0x914e68: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x914e68 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_100);
        x20 = (int64_t)(this->ptr_108);
        if (x0->ptr_100 != x0->ptr_108) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_33();
                x0 = (int64_t)(vcall_1_1);
                x19 = (int64_t)((x19 + 0x8));
            } while (x20 != x19);
        }
        return x0;
        // 0x914e68..0x914ea4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x914ea4 (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this->ptr_108 - this->ptr_100));
        if ((x0->ptr_108 - x0->ptr_100) != 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(((uint64_t)(x8) >> 3))) - 1))) < 0) ? ((int32_t)(((uint64_t)(x8) >> 3))) : ((int32_t)((((int32_t)(((uint64_t)(x8) >> 3))) - 1))));
            bool cond_1 = (((int32_t)((((int32_t)(((uint64_t)(x8) >> 3))) - 1))) < -1);
            x8 = (int64_t)(v1_1);
            if (!cond_1) {
                x23 = 0;
                x24 = (int64_t)(g_data_0x2573b88);
                x25 = (int64_t)(g_data_0x2573b60);
                x26 = (int64_t)((((int32_t)(((int32_t)(((int32_t)x8)) >> 1))) + 1));
                x27 = 0x25a4618;
                do {
                    auto call_3_1 = sub_5e7aa4((((((int32_t)x23) & 1) == 0) ? x25 : x24));
                    auto call_3_2 = sub_6d0e74(*(int64_t*)(x27), 70);
                    auto call_3_3 = sub_6d0e74(*(int64_t*)(x27), 70);
                    local_8 = 0;
                    auto call_3_4 = sub_155e748(arg1, &local_8, call_3_1);
                    x0 = (int64_t)(call_3_4);
                    x23 = (int64_t)((((int32_t)x23) + 1));
                } while (((int32_t)x26) != ((int32_t)(x23)));
            }
        }
        return x0;
        // 0x914ea4..0x914fb8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x914fb8 (448 bytes, 112 instructions)
    // floats: [4.5]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x8 = (int64_t)((this->ptr_108 - this->ptr_100));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (x8 != 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(((uint64_t)(x8) >> 3))) - 1))) < 0) ? ((int32_t)(((uint64_t)(x8) >> 3))) : ((int32_t)((((int32_t)(((uint64_t)(x8) >> 3))) - 1))));
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1))) * 70))) + 72));
            Sexy_Widget_vfunc_52_0x14cc354(this, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20), ((int32_t)(call_1_2)));
            auto call_1_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
            auto v1_5 = ((((int32_t)((((int32_t)((((int32_t)(call_1_4)) - (((int32_t)(call_1_4)) << 2)))) + ((int32_t)x20)))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)(call_1_4)) - (((int32_t)(call_1_4)) << 2)))) + ((int32_t)x20)))) : (((int32_t)((((int32_t)((((int32_t)(call_1_4)) - (((int32_t)(call_1_4)) << 2)))) + ((int32_t)x20)))) + 1));
            x0 = (int64_t)(call_1_4);
            x8 = (int64_t)(v1_5);
            x24 = 0x25a4618;
            if (this->ptr_108 != this->ptr_100) {
                x20 = (int64_t)(((int32_t)(((int32_t)x8)) >> 1));
                x25 = 0;
                s8 = (float)(4.5f);
                do {
                    auto call_3_1 = sub_6d0e74(*(int64_t*)(x24), 5);
                    auto call_3_2 = sub_6d0e74(*(int64_t*)(x24), 5);
                    auto v3_3 = (((int32_t)((((int32_t)(call_3_2)) + ((int32_t)x20)))) & ((int32_t)((-((int32_t)((((int32_t)x25) & 1)))))));
                    auto call_3_4 = sub_6d0e88(*(int64_t*)(x24), d8);
                    auto call_3_5 = sub_6d0e74(*(int64_t*)(x24), 70);
                    float fv3_6 = ((float)((int32_t)(((int32_t)((((int32_t)(call_3_5)) * ((int32_t)((((uint64_t)(x25) >> 1) & 0x7fffffff)))))))));
                    auto call_3_7 = sub_6d0e74(*(int64_t*)(x24), 68, (call_3_4 + fv3_6));
                    auto vcall_3_8 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_100) + (x25 << 3))))->vfunc_52(((int32_t)((((int32_t)(v3_3)) + ((int32_t)(((int32_t)(call_3_1))))))), ((int32_t)(((int32_t)((call_3_4 + fv3_6))))), ((int32_t)x20), ((int32_t)(call_3_7)));
                    x0 = (int64_t)(vcall_3_8);
                    x25 = (int64_t)((x25 + 1));
                } while ((uint64_t)(((int64_t)((this->ptr_108 - this->ptr_100)) >> 3)) > (uint64_t)(x25));
            }
            return x0;
        }
        auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        return Sexy_Widget_vfunc_52_0x14cc354(this, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20), ((int32_t)(call_5_1)));
        // 0x914fb8..0x915178: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x915178 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0;
        local_0 = (int64_t)(arg1);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_108);
        if (x8 != this->ptr_110) {
            *(int64_t*)(x8) = x1;
            this->ptr_108 = (this->ptr_108 + 8);
        } else {
            sub_91a908((this + 256), sp);
        }
        auto vcall_3_1 = this->vfunc_11(local_0) /* Sexy::WidgetContainer::vfunc_11 */;
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x915178..0x915200: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x915200 (348 bytes, 87 instructions)
    // strings: ["Play_UI_Button_Click_Press","Play_UI_Button_Click_Release"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 != 0) {
            if ((((int32_t)x19) & 1) == 0) goto loc_9152a0;
            loc_915228: // loop header
            x1 = (int64_t)("Play_UI_Button_Click_Press");
            goto loc_9152a8;
        }
        auto call_3_1 = operator_new@plt(72);
        memset@plt(call_3_1, 0, 72);
        *(int64_t*)(call_3_1) = &vtable_AudioMgr;
        *(int64_t*)((call_3_1 + 0x18)) = 0;
        *(int64_t*)(&g_data_0x256a180) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
        auto call_3_3 = operator_new@plt(16);
        *(int32_t*)(call_3_3) = 0;
        *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
        __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
        __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
        *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
        *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if ((((int32_t)x19) & 1) != 0) goto loc_915228;
        loc_9152a0:
        x1 = (int64_t)("Play_UI_Button_Click_Release");
        loc_9152a8:
        auto call_5_1 = sub_a38d18(x8, x1, 0);
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)(this->ptr_f8);
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x130) = ((int32_t)((((int32_t)((~((int32_t)x19)))) & 1)));
        }
        x8 = (int64_t)(this->ptr_120);
        x13 = (int64_t)(this->ptr_118);
        if (x13 != x8) {
            x9 = (int64_t)((((int32_t)x19) & 1));
            x10 = (int64_t)(x13);
            x11 = (int64_t)((((uint64_t)(((x8 - 8) - x13)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(((x8 - 8) - x10)) >> 3) + 1)) > (uint64_t)(1)) {
                x10 = (int64_t)((x13 + ((x11 & 0x3ffffffffffffffe) << 3)));
                x12 = (int64_t)((x11 & 0x3ffffffffffffffe));
                x13 = (int64_t)((x13 + 8));
                x14 = (int64_t)((x11 & 0x3ffffffffffffffe));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x13) - 0x8)) + 0x101) = ((int32_t)x9);
                    *(uint8_t*)((char*)(*(int64_t*)(x13)) + 0x101) = ((int32_t)x9);
                    x13 = (int64_t)((x13 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == x12) {
                    loc_915334:
                    return x0;
                }
            }
            do {
                *(uint8_t*)((char*)(*(int64_t*)(x10)) + 0x101) = ((int32_t)x9);
                x10 = (int64_t)((x10 + 0x8));
            } while (x8 != x10);
        }
        goto loc_915334;
        // 0x915200..0x91535c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x912acc (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_912acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x912acc..0x912ae4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91a908 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_91aa28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_91a9b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_91a9b4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_91a9c0: // loop header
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
        loc_91aa28:
        x23 = 0;
        goto loc_91a9c0;
        // 0x91a908..0x91aa4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (94 slots of 0x23b08e0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x914db4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x914e44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x914e68  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x914ea4  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x914fb8  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x915178  own implementation (rendered above); introduced by PVZ2UIAlmanacStatBlock
    //   [93] 0x915200  own implementation (rendered above); introduced by PVZ2UIAlmanacStatBlock
};
