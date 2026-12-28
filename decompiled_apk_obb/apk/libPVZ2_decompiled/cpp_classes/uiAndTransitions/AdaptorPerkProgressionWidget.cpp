// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorPerkProgressionWidget | VTable: 0x24a1080 (101 virtual slots) | type_info 0x24a1430 | sizeof: 0x120 (288 bytes)
// C++ name: AdaptorPerkProgressionWidget
// Inheritance (RTTI primary bases): AdaptorPerkProgressionWidget -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24a13b8 (offset_to_top -184, 9 slots): 0x118b6dc, 0x118b710, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24a1410 (offset_to_top -192, 4 slots): 0x118b6e4, 0x118b738, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorPerkProgressionWidget : public HotUIAdaptor {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int32_t i32_118; // +0x118

    // vtable[0] @ 0x118b27c (104 bytes, 26 instructions)
    // strings: ["AdaptorPerkProgressionWidget"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258cae8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cae8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorPerkProgressionWidget", call_1_2, &AdaptorPerkProgressionWidget_construct_0x118b2e4);
            AdaptorPerkProgressionWidget_registerClass_0x118b34c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258cae8));
        }
        return x0;
        // 0x118b27c..0x118b2e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x118b42c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x118b42c..0x118b434: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x118b5c4 (280 bytes, 70 instructions) - deleting destructor (calls operator delete)
    // strings: ["ProgressBarInnerScroll"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkProgressionWidget + 840)), 1, (&vtable_AdaptorPerkProgressionWidget + 928));
        this->u8_b8 = fv0_1;
        this->vtable = &vtable_AdaptorPerkProgressionWidget;
        std::string sso_0 = "ProgressBarInnerScroll";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        call_0_2->vfunc_16(0, 0);
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            x0->vfunc_16(0, 0);
            sub_81c4d8(this->ptr_110);
            this->ptr_110 = 0;
        }
        auto call_4_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x118b5c4..0x118b6dc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x118b6ec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorPerkProgressionWidget_vfunc_2_0x118b5c4(this);
        return operator_delete@plt(this);
        // 0x118b6ec..0x118b710: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x118b768 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        if (((int32_t)(this->i32_118)) <= 4) {
            this->vfunc_100() /* AdaptorPerkProgressionWidget::vfunc_100 */;
            this->i32_118 = ((int32_t)((((int32_t)(this->i32_118)) + 1)));
        }
        return ((RtObject*)(this->ptr_110))->vfunc_33();
        // 0x118b768..0x118b7bc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x118b7bc (336 bytes, 84 instructions)
    // strings: ["ProgressBarInnerScroll","RiftPerkProgressionDisplay"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "ProgressBarInnerScroll";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = operator_new@plt(368);
        sub_7d1dd4();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xa) = *(__int128*)((char*)("RiftPerkProgressionDisplay") + 0xa);
        *(__int128*)(call_2_3) = *(__int128*)("RiftPerkProgressionDisplay");
        *(uint8_t*)((char*)(call_2_3) + 0x1a) = 0;
        sub_81c1b4(call_2_1, x20, sp);
        x21 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        this->ptr_110 = x21;
        sub_81c3a0(x21);
        auto call_4_2 = sub_7d3a1c(x21);
        auto vcall_4_3 = x20->vfunc_52(*(int32_t*)((char*)(x20) + 0x44), *(int32_t*)((char*)(x20) + 0x48), ((int32_t)(call_4_2)), *(int32_t*)((char*)(x20) + 0x50));
        x0 = (int64_t)(vcall_4_3);
        return x0;
        // 0x118b7bc..0x118b90c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[100] @ 0x118b90c (248 bytes, 62 instructions)
    // strings: ["ProgressBarScroll"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0;
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this->ptr_110);
        if (x20 != 0) {
            auto call_1_1 = AdaptorRiftPerkProgressionDisplay_getRtClass_0x7d1a14();
            x20->vfunc_4(call_1_1);
        } else {
        }
        sub_7d29b0(/* sret_x8= */ &local_20);
        std::string sso_8 = "ProgressBarScroll";
        auto call_3_2 = sub_125bf1c(x19, &sso_8);
        x19 = (int64_t)(call_3_2);
        auto call_5_1 = sub_1692be8(*(int64_t*)((char*)(x19) + 0x218), &local_20, 0);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x118b90c..0x118ba04: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62ed44 (100 bytes, 25 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ed44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_139f014((x0 + 16));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    return sub_62eda8(sret_x8, (x0 + 40));
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x62ed44..0x62eda8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62eda8 (388 bytes, 97 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62eda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_62eecc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_62eec4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_62ee78;
                            goto loc_62ee88;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_62ee78:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_62ee88:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_62eec4:
        throw_length_error_0x5ac64c(x20);
        loc_62eecc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x62eda8..0x62ef2c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x7d1dd4 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d1dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        *(int64_t*)(arg0) = &vtable_AdaptorRiftPerkProgressionDisplay;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressionDisplay + 840)), 1, (&vtable_AdaptorRiftPerkProgressionDisplay + 928));
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(uint8_t*)((char*)(arg0) + 0x114) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        return call_0_1;
        // 0x7d1dd4..0x7d1e2c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7d29b0 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d29b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_44 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0;
        sub_7d2c38(arg0, /* sret_x8= */ &local_80);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        x21 = (int64_t)(vcall_2_1);
        if (*(int64_t*)((char*)(arg0) + 0x148) == x8) {
            x24 = 0;
        } else {
            x24 = 0;
            x25 = 0;
            do {
                sub_7d3b5c(&local_40, (*(int64_t*)((char*)(x8) + (x25 << 3)) + 296));
                auto call_9_2 = sub_123f328(x21);
                x22 = (int64_t)(((int32_t)(call_9_2)));
                x26 = (int64_t)(local_44);
                if (((local_68) & 1) == 0) {
                    if (((local_50) & 1) != 0) goto loc_7d2b24;
                    loc_7d2aa0: // loop header
                    if (((int32_t)x26) > ((int32_t)x22)) goto loc_7d2b3c;
                    loc_7d2aa8: // loop header
                    if (x25 == 0) goto loc_7d2b38;
                    sub_7d3b5c(&local_40, (*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x140) + (x25 << 3))) - 0x8) + 296));
                    sub_7d3b5c(sp, (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x140)) + (x25 << 3)) + 296));
                    x22 = (int64_t)(local_44);
                    x26 = (int64_t)(local_4);
                    if (((local_28) & 1) != 0) goto loc_7d2a3c;
                    if (((local_10) & 1) != 0) goto loc_7d2a4c;
                    loc_7d2af0:
                    if (((local_68) & 1) != 0) goto loc_7d2a5c;
                    loc_7d2af8:
                    if (((local_50) & 1) != 0) {
                        loc_7d2b00:
                        operator_delete@plt(local_60);
                    }
                    loc_7d2b08:
                    x24 = (int64_t)(((((int32_t)x22) == ((int32_t)x26)) ? ((int32_t)x24) : ((int32_t)x25)));
                    goto loc_7d2b3c;
                }
                operator_delete@plt(local_78);
                if (((local_50) & 1) == 0) goto loc_7d2aa0;
                loc_7d2b24:
                operator_delete@plt(local_60);
                if (((int32_t)x26) <= ((int32_t)x22)) goto loc_7d2aa8;
                loc_7d2b3c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x148) - x8)) >> 3)) > (uint64_t)(x25));
        }
        auto call_24_1 = sub_6d0e74(*(int64_t*)(0x25a4618), -295);
        auto v24_2 = (((int32_t)(*(int32_t*)((char*)(local_80) + (((int64_t)(int32_t)(((int32_t)x24))) << 2)))) + ((int32_t)(((int32_t)(call_24_1)))));
        *(int32_t*)(sret_x8) = ((int32_t)(v24_2));
        *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_7d2a3c: // loop header
        operator_delete@plt(local_38);
        if (((local_10) & 1) != 0) {
            loc_7d2a4c: // loop header
            operator_delete@plt(local_20);
            if (((local_68) & 1) == 0) goto loc_7d2af8;
            loc_7d2a5c: // loop header
            operator_delete@plt(local_78);
            if (((local_50) & 1) != 0) goto loc_7d2b00;
            goto loc_7d2b08;
        }
        goto loc_7d2af0;
        loc_7d2b38:
        x24 = 0;
        goto loc_7d2b3c;
        // 0x7d29b0..0x7d2c38: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (4 unwind)
    }

    // helper @ 0x7d2c38 (356 bytes, 89 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d2c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        local_0 = 26;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        std::string sso_0 = "PerkEntryList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x23 = (int64_t)((x20 + 8));
        if (x23 == x22) {
        } else {
            loc_7d2cdc: // loop header
            auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x44))) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x44))));
            auto v5_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c))) + 1));
            local_0 = (int64_t)(((int32_t)((((int32_t)(v5_1)) + ((int32_t)(((int32_t)(v5_2))) >> 1)))));
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x9 = (int64_t)((((int32_t)(v5_1)) + ((int32_t)(((int32_t)(v5_2))) >> 1)));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_7d2cc8;
            auto call_6_1 = sub_7be730(sret_x8, sp);
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x23 != x22) goto loc_7d2cdc;
        }
        do {
            return x0;
            loc_7d2cc8: // loop header
            *(int32_t*)(x8) = ((int32_t)x9);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x4);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        } while (x23 == x22);
        goto loc_7d2cdc;
        // 0x7d2c38..0x7d2d9c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x7d3a1c (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d3a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d9 = 0.0;
        int64_t local_0 = 0;
        sub_62ed44(/* sret_x8= */ sp);
        auto call_0_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 100.0f);
        x0 = (int64_t)(call_0_2);
        s8 = (float)(100.0f);
        d9 = (double)(call_0_2);
        if (x20 != 0) {
            if (x21 != x20) {
                x8 = (int64_t)(x21);
                x22 = (int64_t)(x21);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_7d3aa8;
            }
            x0 = (int64_t)(x20);
            loc_7d3aa8:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        float fv10_1 = ((s9 * ((float)((uint64_t)(((int64_t)((x21 - x20)) >> 5))))) + (((float)((uint64_t)((((int64_t)((x21 - x20)) >> 5) - 1)))) * s8));
        return (fv10_1 + -2.0f);
        // 0x7d3a1c..0x7d3b5c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x7d3b5c (392 bytes, 98 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d3b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7d3cb8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_7d3c04;
                goto loc_7d3c14;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x22;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_7d3c04:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_7d3c14:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7d3cc0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_7d3c8c;
                goto loc_7d3c9c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x23;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_7d3c8c:
            auto call_16_1 = memcpy@plt(x22, x21, x23);
            x0 = (int64_t)(call_16_1);
            loc_7d3c9c:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        return x0;
        loc_7d3cb8:
        throw_length_error_0x5ac64c(arg0);
        loc_7d3cc0:
        throw_length_error_0x5ac64c(x22);
        // 0x7d3b5c..0x7d3ce4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x118b214 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto AdaptorPerkProgressionWidget_getRtClass_0x118b214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258cae8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cae8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorPerkProgressionWidget", call_1_2, &AdaptorPerkProgressionWidget_construct_0x118b2e4);
            AdaptorPerkProgressionWidget_registerClass_0x118b34c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258cae8));
        }
        return x0;
        // 0x118b214..0x118b27c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x118b2e4 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto AdaptorPerkProgressionWidget_construct_0x118b2e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(288);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkProgressionWidget + 840)), 1, (&vtable_AdaptorPerkProgressionWidget + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorPerkProgressionWidget;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int32_t*)((char*)(call_0_1) + 0x118) = 0;
        return call_0_1;
        // 0x118b2e4..0x118b34c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x118b34c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto AdaptorPerkProgressionWidget_registerClass_0x118b34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("AdaptorPerkProgressionWidget") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorPerkProgressionWidget");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorPerkProgressionWidget_buildSymbols_0x118b434, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x118b34c..0x118b42c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x118b434 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto AdaptorPerkProgressionWidget_buildSymbols_0x118b434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258cae8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cae8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorPerkProgressionWidget", call_1_2, &AdaptorPerkProgressionWidget_construct_0x118b2e4);
            AdaptorPerkProgressionWidget_registerClass_0x118b34c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258cae8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258cae8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cae8) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorPerkProgressionWidget", call_3_2, &AdaptorPerkProgressionWidget_construct_0x118b2e4);
            AdaptorPerkProgressionWidget_registerClass_0x118b34c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258cae8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x118b434..0x118b5c4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x118b6dc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto AdaptorPerkProgressionWidget_0xb8_vfunc_0_0x118b6dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorPerkProgressionWidget_vfunc_2_0x118b5c4((this - 184));
        // 0x118b6dc..0x118b6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x118b6e4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto AdaptorPerkProgressionWidget_0xc0_vfunc_0_0x118b6e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorPerkProgressionWidget_vfunc_2_0x118b5c4((this - 192));
        // 0x118b6e4..0x118b6ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x118b710 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto AdaptorPerkProgressionWidget_0xb8_vfunc_1_0x118b710(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorPerkProgressionWidget_vfunc_2_0x118b5c4((this - 184));
        return operator_delete@plt((this - 184));
        // 0x118b710..0x118b738: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x118b738 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto AdaptorPerkProgressionWidget_0xc0_vfunc_1_0x118b738(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorPerkProgressionWidget_vfunc_2_0x118b5c4((this - 192));
        return operator_delete@plt((this - 192));
        // 0x118b738..0x118b760: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f328 (8 bytes, 2 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x140);
        // 0x123f328..0x123f330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139f014 (572 bytes, 143 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_139f250(x19, 119, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139f014..0x139f250: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139f250 (280 bytes, 70 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x139f250..0x139f368: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24a1080) ---
    //   [0] 0x118b27c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x118b42c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x118b5c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x118b6ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x118b768  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0x118b7bc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x118b90c  own implementation (rendered above); introduced by HotUIAdaptor
};
