// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIAdaptor | VTable: 0x23a21c0 (101 virtual slots) | type_info 0x23a2570 | sizeof: 0x110 (272 bytes)
// C++ name: HotUIAdaptor
// Inheritance (RTTI primary bases): HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8, Sexy::SliderListener@+0xc0
// Secondary vtable 0x23a24f8 (offset_to_top -184, 9 slots): 0x81c31c, 0x81c350, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23a2550 (offset_to_top -192, 4 slots): 0x81c324, 0x81c378, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIAdaptor : public Sexy_Widget {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_70; // +0x70
    __int128 u8_b8; // +0xb8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100

    // vtable[0] @ 0x81bd54 (104 bytes, 26 instructions)
    // strings: ["HotUIAdaptor"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25719e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25719e0) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("HotUIAdaptor", call_1_2, &HotUIAdaptor_construct_0x81bdbc);
            HotUIAdaptor_registerClass_0x81be3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25719e0));
        }
        return x0;
        // 0x81bd54..0x81bdbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x81bf08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x81bf08..0x81bf10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x81c200 (284 bytes, 71 instructions) - deleting destructor (calls operator delete)
    // strings: ["$Á"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_HotUIAdaptor + 840)), 1, (&vtable_HotUIAdaptor + 928));
        this->vtable = &vtable_HotUIAdaptor;
        this->u8_b8 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        sub_d1b8d4(x0, this->ptr_e8);
        x20 = (int64_t)(this->ptr_f8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_100);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_f8);
                goto loc_81c2b8;
            }
            x0 = (int64_t)(x20);
            loc_81c2b8:
            this->ptr_100 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_d0) & 1) != 0) {
            operator_delete@plt(this->ptr_e0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x81c200..0x81c31c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x81c32c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x81c32c..0x81c350: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x81c60c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_f0)) != 0) {
            loc_81c624: // loop header
            return x0;
        }
        x0 = (int64_t)(this->ptr_e8);
        if (x0 == 0) goto loc_81c624;
        auto call_3_1 = sub_125c314();
        x0 = (int64_t)(call_3_1);
        if (x0 == 0) goto loc_81c624;
        auto call_4_1 = sub_8bb628();
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) goto loc_81c624;
        this->u8_f0 = 1;
        return this->vfunc_100() /* HotUIAdaptor::vfunc_100 */;
        // 0x81c60c..0x81c668: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x5ba470 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5ba470..0x5ba478: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x81c678 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Sexy_Widget_vfunc_44_0x14cc010(this, (((int32_t)(arg1)) & 1));
        x0 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            auto call_1_1 = sub_125c314();
            return call_1_1->vfunc_44(this->u8_70);
        }
        return x0;
        // 0x81c678..0x81c6c0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x5af9dc (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        return;
        // 0x5af9dc..0x5af9f0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x5af9f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5af9f0..0x5af9f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x5ba478 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ba478..0x5ba47c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x5af9f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5af9f4..0x5af9f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x5af9f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5af9f8..0x5af9fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x81c6c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_70;
        // 0x81c6c0..0x81c6c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x692054 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x692054..0x692058: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x6dc0c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6dc0c4..0x6dc0c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x5af9fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5af9fc..0x5afa00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5afa00 (4 bytes, 1 instructions, role=secondary_vtable_shared, classCallers=122)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto AdaptorMultiPurchase_0xb8_vfunc_2_0x5afa00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5afa00..0x5afa04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5afa20 (4 bytes, 1 instructions, role=secondary_vtable_shared, classCallers=131)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto AdaptorMultiPurchase_0xc0_vfunc_2_0x5afa20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5afa20..0x5afa24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5afa24 (4 bytes, 1 instructions, role=secondary_vtable_shared, classCallers=131)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto AdaptorMultiPurchase_0xc0_vfunc_3_0x5afa24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5afa24..0x5afa28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5ba47c (4 bytes, 1 instructions, role=secondary_vtable_shared, classCallers=42)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto AdaptorCalendarEntry_0xb8_vfunc_4_0x5ba47c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ba47c..0x5ba480: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81bcec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto HotUIAdaptor_getRtClass_0x81bcec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25719e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25719e0) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("HotUIAdaptor", call_1_2, &HotUIAdaptor_construct_0x81bdbc);
            HotUIAdaptor_registerClass_0x81be3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25719e0));
        }
        return x0;
        // 0x81bcec..0x81bd54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81bdbc (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto HotUIAdaptor_construct_0x81bdbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(272);
        sub_14cbe14();
        *(uint16_t*)((char*)(call_0_1) + 0xf0) = 0x100;
        *(int64_t*)(call_0_1) = &vtable_HotUIAdaptor;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_HotUIAdaptor + 840)), 1, (&vtable_HotUIAdaptor + 928));
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x108) = 0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0xf8) = 0;
        return call_0_1;
        // 0x81bdbc..0x81be3c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x81be3c (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto HotUIAdaptor_registerClass_0x81be3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIAdaptor";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUIAdaptor_buildSymbols_0x81bf10, 272, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x81be3c..0x81bf08: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x81bf10 (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto HotUIAdaptor_buildSymbols_0x81bf10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25719e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25719e0) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("HotUIAdaptor", call_1_2, &HotUIAdaptor_construct_0x81bdbc);
            HotUIAdaptor_registerClass_0x81be3c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25719e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25719e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25719e0) = call_3_1;
            auto call_3_2 = Widget_getRtClass_0x14cba4c();
            call_3_1->vfunc_8("HotUIAdaptor", call_3_2, &HotUIAdaptor_construct_0x81bdbc);
            HotUIAdaptor_registerClass_0x81be3c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25719e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 12;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x81bf10..0x81c094: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x81c31c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto HotUIAdaptor_0xb8_vfunc_0_0x81c31c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        // 0x81c31c..0x81c324: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81c324 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto HotUIAdaptor_0xc0_vfunc_0_0x81c324(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        // 0x81c324..0x81c32c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81c350 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto HotUIAdaptor_0xb8_vfunc_1_0x81c350(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        return operator_delete@plt((this - 184));
        // 0x81c350..0x81c378: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81c378 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto HotUIAdaptor_0xc0_vfunc_1_0x81c378(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        return operator_delete@plt((this - 192));
        // 0x81c378..0x81c3a0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81c5cc (64 bytes, 16 instructions, role=shared_helper_d1, classCallers=95)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe8) = arg1;
        arg0->vfunc_99();
        auto call_0_2 = sub_125c314(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_2->vfunc_44(*(uint8_t*)((char*)(arg0) + 0x70));
        // 0x81c5cc..0x81c60c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81ccc0 (352 bytes, 88 instructions, role=shared_helper_d1, classCallers=23)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ccc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_1);
        x24 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            auto call_1_1 = HotUIButton_getRtClass_0xa39dc0();
            auto vcall_1_2 = x23->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                sub_a3b324(x23, ((int32_t)x24), (arg0 + 184));
                x23->vfunc_50((((int32_t)x22) & 1));
                auto call_2_3 = sub_a3b5a0(x23, (((int32_t)x21) & 1));
                x0 = (int64_t)(call_2_3);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                if (x21 != *(int64_t*)((char*)(arg0) + 0x108)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_81cd98;
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(arg1);
                    goto loc_81cdf4;
                }
                return sub_5ac6ac((arg0 + 248), arg1);
            }
        }
        loc_81ce00:
        return x0;
        loc_81cd98:
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_81cde0;
                goto loc_81cdf0;
            }
            auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_10_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_10_1);
            loc_81cde0:
            auto call_11_1 = memcpy@plt(x21, x20, x22);
            x0 = (int64_t)(call_11_1);
            loc_81cdf0:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_81cdf4:
            *(int64_t*)((char*)(arg0) + 0x100) = (*(int64_t*)((char*)(arg0) + 0x100) + 24);
            goto loc_81ce00;
        }
        throw_length_error_0x5ac64c(x21);
        // 0x81ccc0..0x81ce20: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x8bad48 (128 bytes, 32 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bad48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x148) = 0;
            if (*(int64_t*)((char*)(arg0) + 0x158) != *(int64_t*)((char*)(arg0) + 0x150)) {
                auto call_2_1 = sub_957370(*(int64_t*)(0x2593760), (arg0 + 336));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            x0 = (int64_t)(call_5_1);
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                }
                *(int64_t*)((char*)(arg0) + 0x158) = x20;
            }
        }
        return x0;
        // 0x8bad48..0x8badc8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8bb628 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bb628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb7))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb6))) != 0);
        // 0x8bb628..0x8bb648: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd1b8d4 (1972 bytes, 493 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b8d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x24 = (int64_t)(arg0);
        if (x19 != 0) {
            sub_125c2c4(arg1);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(x28) + 0xd8) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x20 = (int64_t)((call_2_1 + 0x80));
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_11beda0(x21, 86);
            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd8));
            x23 = (int64_t)(call_3_1);
            if (x21 == 0) {
                auto call_4_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_4_1) + 0x8) = 100;
                *(int64_t*)((char*)(x28) + 0xd8) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x88) = 0;
                *(int64_t*)(call_4_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_4_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_4_1 + 0x80)) = 0;
                memset@plt((call_4_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_4_1) + 0x78) = (call_4_1 + 0x80);
                *(int64_t*)((call_4_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_4_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x90) = (call_4_1 + 0x98);
                *(int32_t*)((char*)(call_4_1) + 0xa8) = 141;
                x20 = (int64_t)((call_4_1 + 0x80));
                x21 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_11beda0(x21, 88);
            local_18 = (int64_t)(call_5_1);
            auto call_5_2 = sub_125ba14(arg1);
            sub_5b3ad8(&local_40, call_5_2);
            if (x22 != x21) {
                do {
                    x24 = (int64_t)(call_7_1);
                    x23 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
                    auto call_11_2 = sub_6b0520(x24);
                    x20 = (int64_t)(*(int64_t*)((char*)(call_11_2) + 0x188));
                    x24 = (int64_t)(*(int64_t*)((char*)(call_11_2) + 0x180));
                    if (x24 != x20) {
                        do {
                            RtWeakPtr_InitNull_0x14d90dc(&local_38);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_38, x24);
                            if (x26 != x25) {
                                loc_d1bae4: // loop header
                                auto call_13_1 = sub_5ab660((x26 + 32), &local_38);
                                if (((call_13_1) & 1) == 0) {
                                    x26 = (int64_t)((x26 + 40));
                                    if (x25 != x26) goto loc_d1bae4;
                                    goto loc_d1bbec;
                                }
                                x25 = (int64_t)RtWeakPtr_Resolve((x26 + 24));
                                if (x25 != 0) {
                                    auto call_21_1 = HotUIWidget_getRtClass_0x8b9b80();
                                    auto vcall_21_2 = x25->vfunc_4(call_21_1);
                                    x25 = (int64_t)(((((vcall_21_2) & 1) != 0) ? x25 : 0));
                                }
                                x26 = (int64_t)RtWeakPtr_Resolve(x23);
                                x26->vfunc_12(x25);
                            }
                            loc_d1bbec:
                            RtWeakPtr_Reset_0x14d9154(&local_38);
                            x24 = (int64_t)((x24 + 8));
                        } while (x24 != x20);
                    }
                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                    sub_8bad48(x23);
                    x22 = (int64_t)((x22 + 40));
                } while (x22 != x21);
                if (x20 != x21) {
                    do {
                        sub_14d90fc(&local_20, (x20 + 24));
                        sub_14ec7dc(x22, &local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        x20 = (int64_t)((x20 + 40));
                    } while (x21 != x20);
                    if (x20 != x21) {
                        do {
                            sub_14d90fc(&local_20, (x20 + 32));
                            sub_14ec7dc(local_18, &local_20);
                            RtWeakPtr_Reset_0x14d9154(&local_20);
                            x20 = (int64_t)((x20 + 40));
                        } while (x21 != x20);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd8));
            if (x22 == 0) {
                auto call_38_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_38_1) + 0x8) = 100;
                *(int64_t*)((char*)(x28) + 0xd8) = call_38_1;
                *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
                *(int64_t*)(call_38_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_38_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_38_1 + 0x80)) = 0;
                memset@plt((call_38_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_38_1) + 0x78) = (call_38_1 + 0x80);
                *(int64_t*)((call_38_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_38_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_38_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_38_1) + 0x90) = (call_38_1 + 0x98);
                *(int32_t*)((char*)(call_38_1) + 0xa8) = 141;
                x20 = (int64_t)((call_38_1 + 0x80));
                x22 = (int64_t)(call_38_1);
            }
            auto call_39_1 = sub_11beda0(x22, 87);
            auto call_39_2 = sub_125ba1c(arg1);
            sub_d1c088(&local_20, call_39_2);
            x22 = (int64_t)(call_39_1);
            if (x23 != x20) {
                do {
                    sub_14d90fc(&local_38, x23);
                    sub_14ec7dc(x22, &local_38);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    x23 = (int64_t)((x23 + 16));
                } while (x20 != x23);
                if (x20 != x21) {
                    do {
                        sub_14d90fc(&local_38, (x20 + 8));
                        sub_14ec7dc(x25, &local_38);
                        RtWeakPtr_Reset_0x14d9154(&local_38);
                        x20 = (int64_t)((x20 + 16));
                    } while (x21 != x20);
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x21 != x8) {
                loc_d1be00: // loop header
                if (*(int64_t*)(x21) != arg1) {
                    x21 = (int64_t)((x21 + 8));
                    if (x8 != x21) goto loc_d1be00;
                    goto loc_d1be3c;
                }
                x20 = (int64_t)(((int64_t)((x8 - (x21 + 8))) >> 3));
                if ((x8 - (x21 + 8)) != 0) {
                    memmove@plt(x21);
                }
                *(int64_t*)((char*)(x24) + 0x10) = (x21 + (x20 << 3));
            }
            loc_d1be3c:
            if (*(int64_t*)((char*)(x24) + 0x20) == arg1) {
                *(int64_t*)((char*)(x24) + 0x20) = 0;
            }
            auto vcall_52_1 = arg1->vfunc_1();
            x0 = (int64_t)(vcall_52_1);
            if (x20 != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != x20) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 8));
                        RtWeakPtr_Reset_0x14d9154((x8 - 16));
                        int64_t prev_x8_54 = x8;
                        x8 = (int64_t)((x8 - 16));
                        x19 = (int64_t)((prev_x8_54 - 16));
                    } while (x20 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_d1be9c;
                }
                x0 = (int64_t)(x20);
                loc_d1be9c:
                auto call_57_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_57_1);
            }
            if (x19 != 0) {
                if (x21 != x19) {
                    x20 = (int64_t)(x21);
                    do {
                        RtWeakPtr_Reset_0x14d9154((x21 - 8));
                        RtWeakPtr_Reset_0x14d9154((x21 - 16));
                        x20 = (int64_t)((x20 - 0x28));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                        }
                        x21 = (int64_t)(x20);
                    } while (x19 != x21);
                    x0 = (int64_t)(local_40);
                    goto loc_d1bef4;
                }
                x0 = (int64_t)(x19);
                loc_d1bef4:
                auto call_66_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_66_1);
            }
        }
        return x0;
        // 0xd1b8d4..0xd1c088: 493 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 38 stack-frame save/restore/adjust; 112 basic blocks (16 unwind)
    }

    // helper @ 0xd1c3c8 (148 bytes, 37 instructions, role=shared_helper_d1, classCallers=35)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1c3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_d1c474(arg0, arg1, sp, *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380));
        sub_5afb78(sp, local_8);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0xd1c3c8..0xd1c45c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd1c45c (20 bytes, 5 instructions, role=shared_helper_d1, classCallers=42)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1c45c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d1c474(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380));
        // 0xd1c45c..0xd1c470: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd1c470 (4 bytes, 1 instructions, role=shared_helper_d1, classCallers=18)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1c470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d1c474(arg0);
        // 0xd1c470..0xd1c474: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x125c2c4 (80 bytes, 20 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125c2c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x0) + 0x50) != *(int64_t*)((char*)(x0) + 0x58)) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_12(*(int64_t*)(x20));
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 0x10));
            } while (x21 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        }
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        return x0;
        // 0x125c2c4..0x125c314: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23a21c0) ---
    //   [0] 0x81bd54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x81bf08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x81c200  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x81c32c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x81c60c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [93] 0x5af9f0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [94] 0x5ba478  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [96] 0x5af9f8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [97] 0x81c6c0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [98] 0x692054  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x6dc0c4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  own implementation (rendered above); introduced by HotUIAdaptor
};
