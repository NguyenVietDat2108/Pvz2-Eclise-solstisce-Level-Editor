// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorThymedEventTabbedDialog | VTable: 0x24bf650 (105 virtual slots) | type_info 0x24bfea0 | sizeof: 0x1e0 (480 bytes)
// C++ name: AdaptorThymedEventTabbedDialog
// Inheritance (RTTI primary bases): AdaptorThymedEventTabbedDialog -> AdaptorTabbedInterface -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24bf9a8 (offset_to_top -184, 9 slots): 0x12f070c, 0x12f0740, 0x5afa00, 0x5afa04, 0x12ea164, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24bfa00 (offset_to_top -192, 4 slots): 0x12f0714, 0x12f0768, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorThymedEventTabbedDialog : public AdaptorTabbedInterface {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_190; // +0x190
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    int32_t i32_1d0; // +0x1d0

    // vtable[0] @ 0x12f0024 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorThymedEventTabbedDialog_getRtClass_0x12eff74(this);
        // 0x12f0024..0x12f0028: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12f0148 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12f0148..0x12f0150: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12f04ac (608 bytes, 152 instructions) - deleting destructor (calls operator delete)
    // strings: ["$"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventTabbedDialog + 872)), 1, (&vtable_AdaptorThymedEventTabbedDialog + 960));
        this->vtable = &vtable_AdaptorThymedEventTabbedDialog;
        this->u8_b8 = fv0_1;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->ptr_1c8 + 8));
        auto call_0_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_0_4) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(this->ptr_1a0);
        if (x0 != 0) {
            this->ptr_1a8 = x0;
            operator_delete@plt(x0);
        }
        auto call_15_1 = AdaptorTabbedInterface_vfunc_2_0x12f17a8(this);
        x0 = (int64_t)(call_15_1);
        return x0;
        loc_12f056c:
        x20 = 0;
        loc_12f0570:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (this->ptr_1c8 + 8));
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_8aeb28(x20);
            goto loc_12f0600;
        }
        goto loc_12f0604;
        // 0x12f04ac..0x12f070c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (10 unwind)
    }

    // vtable[3] @ 0x12f071c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorThymedEventTabbedDialog_vfunc_2_0x12f04ac(this);
        return operator_delete@plt(this);
        // 0x12f071c..0x12f0740: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12f161c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        x0 = (int64_t)(this->ptr_1c8);
        if (x0 != 0) {
            auto call_1_1 = sub_5bd5c0();
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->u8_1c0)) != 0) {
            this->u8_1c0 = 0;
            return sub_13fd9f4();
        }
        return x0;
        // 0x12f161c..0x12f1660: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x12f1660 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Sexy_Widget_vfunc_37_0x14cc070(this);
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        x0 = (int64_t)(this->ptr_1c8);
        if (x0 != 0) {
            x0->vfunc_13(arg1);
        }
        auto call_2_1 = sub_154eb48(arg1);
        return call_2_1;
        // 0x12f1660..0x12f16d0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x12f07d4 (244 bytes, 61 instructions)
    // strings: ["ThymedEventTabbedDialog"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ThymedEventTabbedDialog") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("ThymedEventTabbedDialog");
        *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
        auto call_2_2 = sub_d1c3c8(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x12f07d4..0x12f08c8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x12f08c8 (376 bytes, 94 instructions)
    // strings: ["TabButtonList"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_12e9784(this);
        sub_12f0a40(this);
        std::string sso_0 = "TabButtonList";
        auto call_0_3 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_3);
        sub_11ff69c(x20, /* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x19 = (int64_t)((((int64_t)((uint64_t)((this->ptr_1a8 - this->ptr_1a0)) << 29)) >> 32));
        if ((uint64_t)(((int64_t)((local_8 - x8)) >> 3)) <= (uint64_t)(x19)) {
        } else {
            loc_12f098c:
            ((RtObject*)(*(int64_t*)((char*)(x8) + (x19 << 3))))->vfunc_44(0);
            goto loc_12f0974;
        }
        do {
            auto call_6_1 = sub_8bf6fc();
            auto call_6_2 = sub_1245b9c(call_6_1, 24);
            if (((call_6_2) & 1) == 0) {
                auto call_7_1 = sub_13ff564();
                if (((call_7_1) & 1) != 0) {
                    auto call_8_1 = sub_8bf6fc();
                    *(int32_t*)((char*)(call_8_1) + 0x8) = 24;
                    auto call_8_2 = sub_8bf6fc();
                    sub_12458dc(call_8_2, 24);
                }
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                auto call_10_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_10_1);
            }
            return x0;
            loc_12f0974: // loop header
            x8 = (int64_t)(local_0);
            x19 = (int64_t)((x19 + 1));
        } while ((uint64_t)(((int64_t)((local_8 - x8)) >> 3)) <= (uint64_t)(x19));
        goto loc_12f098c;
        // 0x12f08c8..0x12f0a40: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[101] @ 0x12f0c3c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        sub_81c54c(this);
        x0 = (int64_t)(this->ptr_190);
        if (x0 != 0) {
            x0->vfunc_6();
        }
        return sub_96c79c(*(int64_t*)(0x2513070), 0x13fa260);
        // 0x12f0c3c..0x12f0c98: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x12f15a0 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_1a0);
        x20 = (int64_t)(((int32_t)((((int32_t)(arg1)) - 1))));
        if ((uint64_t)(((int64_t)((x0->ptr_1a8 - x0->ptr_1a0)) >> 3)) > (uint64_t)(x20)) {
            this->i32_1d0 = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x20 << 3))) + 0x48)));
            AdaptorTabbedInterface_vfunc_102_0x12e9d84(this);
            x0 = (int64_t)(this->ptr_1c8);
            if (x0 != 0) {
                sub_1257074(x0, this->i32_1d0);
            }
            auto call_3_1 = sub_8bf6fc();
            return sub_145774c(call_3_1, *(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_1a0) + (x20 << 3))) + 0x50), 0);
        }
        return x0;
        // 0x12f15a0..0x12f161c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x12f0c98 (1084 bytes, 271 instructions)
    // strings: ["%d","%d","Label"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_b8 = 0, local_e8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_1a0);
        x9 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((x0->ptr_1a8 - x0->ptr_1a0)) >> 3)) > (uint64_t)(x9)) {
            auto call_1_1 = sub_d6f850();
            sub_d6f0c8(call_1_1, *(int64_t*)((char*)(x8) + (x9 << 3)), /* sret_x8= */ &local_78);
            sub_14d5764("%d", ((int32_t)((((int32_t)x21) + 1))), /* sret_x8= */ &local_40);
            auto v1_4 = (((((int32_t)(*(uint8_t*)(g_data_0x2590748))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2590748) + 0x10) : (g_data_0x2590748 + 1));
            auto v1_5 = (((((int32_t)(*(uint8_t*)(g_data_0x2590748))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2590748)) >> 1) : *(int64_t*)((char*)(g_data_0x2590748) + 0x8));
            auto call_1_6 = sub_757acc(&local_40, 0, v1_4, v1_5);
            local_70 = (int64_t)(*(int64_t*)((char*)(call_1_6) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_1_6);
            *(int64_t*)((char*)(call_1_6) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_6) + 0x10) = 0;
            *(int64_t*)(call_1_6) = 0;
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
            x21 = (int64_t)((((int32_t)x21) + 1));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            sub_14d5764("%d", ((int32_t)x21), /* sret_x8= */ &local_8);
            auto v3_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2590760))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2590760) + 0x10) : (g_data_0x2590760 + 1));
            auto v3_3 = (((((int32_t)(*(uint8_t*)(g_data_0x2590760))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2590760)) >> 1) : *(int64_t*)((char*)(g_data_0x2590760) + 0x8));
            auto call_3_4 = sub_757acc(&local_8, 0, v3_2, v3_3);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_3_4) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_3_4);
            *(int64_t*)(call_3_4) = 0;
            *(int64_t*)((char*)(call_3_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_4) + 0x10) = 0;
            auto call_3_5 = sub_60fb50(&local_20, "Label", 5);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_3_5) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_3_5);
            *(int64_t*)((char*)(call_3_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_5) + 0x10) = 0;
            *(int64_t*)(call_3_5) = 0;
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_78);
            sub_6c0748(x21, /* sret_x8= */ &local_8);
            sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
            sub_81c924(this, &local_40, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_15_1 = sub_125bf1c(this->ptr_e8, &local_60);
            *(__int128*)((char*)(&local_88) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x12f1594);
            local_88 = (int64_t)(&vtable_Sexy_Delegate1_bool);
            *(__int128*)((char*)(&local_88) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x12f10d4);
            local_e8 = (int64_t)(&vtable_Sexy_Delegate1_ThymedEventDefinition);
            *(__int128*)((char*)(&local_88) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12f1588);
            local_b8 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_a1de28(*(int64_t*)((char*)(call_15_1) + 0x210), x19, &local_e8, &local_b8, &local_88, /* sret_x8= */ &local_88);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_19_1 = RtWeakPtr_Reset_0x14d9154(&local_78);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x12f0c98..0x12f10d4: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 54 basic blocks (9 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bd5c0 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bd5c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)((arg0 + 280));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        do {
            if (*(int64_t*)((char*)(arg0) + 0x130) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x120) == 0) goto loc_5bd608;
            }
            x20->vfunc_40();
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) != ((int32_t)x21));
            x21 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))));
        } while (cond_3);
        loc_5bd608:
        return arg0->vfunc_25();
        // 0x5bd5c0..0x5bd624: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c0748 (136 bytes, 34 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c0748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c((arg0 + 216), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6c0748..0x6c07d0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x7fa4d0 (520 bytes, 130 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fa4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_7fa644;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7fa57c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7fa57c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7fa588: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7fa5e4;
            }
            x24 = (int64_t)(x23);
            loc_7fa5e4:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7fa644:
        x19 = 0;
        goto loc_7fa588;
        // 0x7fa4d0..0x7fa6d8: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x81cb30 (184 bytes, 46 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cb30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUIImage_getRtClass_0x14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_5b3d24(arg2, /* sret_x8= */ sp);
                sub_1421460(x20, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cb30..0x81cbe8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xa1de28 (2264 bytes, 566 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1de28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_ab = 0, local_b0 = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        *(__int128*)((arg0 + 300)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x120) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x140) = *(int64_t*)((char*)(arg2) + 0x28);
        *(__int128*)((arg0 + 348)) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x170) = *(int64_t*)((char*)(arg3) + 0x28);
        *(__int128*)((arg0 + 396)) = *(__int128*)((char*)(arg4) + 0x14);
        *(__int128*)((char*)(arg0) + 0x180) = *(__int128*)((char*)(arg4) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x1a0) = *(int64_t*)((char*)(arg4) + 0x28);
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 20;
        *(uint16_t*)((char*)(&local_a0) + 0x9) = 25710;
        *(int64_t*)((char*)(&local_a0) + 0x1) = *(int64_t*)("Background");
        local_ab = 0;
        sub_81cb30(arg0, &local_a0, (arg1 + 96));
        x28 = (int64_t)(&local_a0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 20;
        *(uint16_t*)((char*)(x28) + 0x9) = 28271;
        *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("EnergyIcon");
        local_ab = 0;
        auto call_2_1 = sub_12c4b88(1, *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + 0x48));
        sub_81cb30(arg0, &local_a0, call_2_1);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        local_a0 = 0;
        local_a8 = 0;
        local_a0 = 30;
        local_a8 = (int64_t)(*(int64_t*)((char*)("DescriptionText") + 0x7));
        local_b0 = 0;
        *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("DescriptionText");
        local_b0 = 0;
        sub_14cfa34((*(int64_t*)((char*)(arg0) + 0x110) + 24), /* sret_x8= */ &local_70);
        sub_14a2e4c(&local_70, /* sret_x8= */ &local_88);
        sub_81c924(arg0, &local_a0, &local_88);
        if (((local_88) & 1) == 0) {
            if (((local_70) & 1) != 0) goto loc_a1e0cc;
            loc_a1dfbc: // loop header
            if (((local_a0) & 1) != 0) {
                loc_a1dfc4: // loop header
                operator_delete@plt(local_b0);
            }
            loc_a1dfcc: // loop header
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 16;
            *(int64_t*)((char*)(x28) + 0x1) = 0x747865546f666e49;
            sub_14cfd1c((*(int64_t*)((char*)(arg0) + 0x110) + 48), /* sret_x8= */ &local_70);
            sub_14a2e4c(&local_70, /* sret_x8= */ &local_88);
            sub_81c924(arg0, &local_a0, &local_88);
            if (((local_88) & 1) != 0) goto loc_a1e0e0;
            if (((local_70) & 1) != 0) goto loc_a1e0f0;
            loc_a1e030: // loop header
            if (((local_a0) & 1) != 0) {
                loc_a1e038: // loop header
                operator_delete@plt(local_b0);
            }
            loc_a1e040: // loop header
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 20;
            *(uint16_t*)((char*)(x28) + 0x9) = 28271;
            *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("PlayButton");
            local_ab = 0;
            auto call_12_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_a0);
            x20 = (int64_t)(call_12_1);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            auto call_14_1 = sub_d6e584();
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
            x21 = (int64_t)(call_14_1);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_a1e104;
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
            goto loc_a1e168;
        }
        operator_delete@plt(local_98);
        if (((local_70) & 1) == 0) goto loc_a1dfbc;
        loc_a1e0cc:
        operator_delete@plt(local_80);
        if (((local_a0) & 1) != 0) goto loc_a1dfc4;
        goto loc_a1dfcc;
        loc_a1e0e0:
        operator_delete@plt(local_98);
        if (((local_70) & 1) == 0) goto loc_a1e030;
        loc_a1e0f0:
        operator_delete@plt(local_80);
        if (((local_a0) & 1) != 0) goto loc_a1e038;
        goto loc_a1e040;
        loc_a1e104:
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_a1e154;
                goto loc_a1e164;
            }
            auto call_26_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_26_1);
            loc_a1e154:
            memcpy@plt(x24, x23, x22);
            loc_a1e164:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_a1e168:
            sub_d7104c(x21, &local_50, /* sret_x8= */ &local_68);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_68);
            if (x21 != 0) {
                auto call_36_1 = ThymedEventQuest_getRtClass_0x68fd80();
                auto vcall_36_2 = x21->vfunc_4(call_36_1);
                if (((vcall_36_2) & 1) != 0) {
                    auto call_37_1 = sub_68d620(x21);
                    x2 = (int64_t)(((int32_t)(call_37_1)));
                    goto loc_a1e214;
                }
            }
            x2 = 0;
            loc_a1e214:
            auto call_39_1 = sub_13fd538(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + 0x48), ((int32_t)x2));
            local_88 = 0;
            local_90 = 0;
            local_98 = 0;
            sub_5b5b84(&local_88, "[", 12);
            sub_14d5980("%", ((int32_t)(((int32_t)(call_39_1)))), /* sret_x8= */ &local_70);
            sub_14a4c04(&local_88, "{", &local_70, /* sret_x8= */ &local_a0);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            local_30 = 0;
            local_40 = 0;
            if (((local_a0) & 1) == 0) {
                local_40 = (int64_t)(local_b0);
                *(__int128*)(&local_30) = *(__int128*)(x28);
            } else {
                sub_5b5b84(&local_30, local_b0, local_a8);
            }
            sub_a3b33c(x20, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_48_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_68);
            if (((call_48_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_68);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_68);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 2) {
                        x20->vfunc_50(1);
                        sub_14a2f54("[", /* sret_x8= */ &local_18);
                        sub_a3b33c(x20, &local_18);
                        if (((local_18) & 1) != 0) {
                            operator_delete@plt(local_28);
                        }
                        local_88 = 0;
                        local_90 = 0;
                        local_98 = 0;
                        local_88 = 20;
                        sub_81cc84(arg0, &local_88, 0);
                        if (((local_88) & 1) != 0) {
                            operator_delete@plt(local_98);
                        }
                    }
                }
            }
            std::string sso_88 = "GradientOverlay";
            auto call_63_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_88);
            x21 = (int64_t)(call_63_1);
            auto call_65_1 = operator_new@plt(304);
            sub_12ddf3c(call_65_1);
            sso_88 = "ThymedEventLevelSpine";
            sub_81c1b4(call_65_1, x21, &sso_88);
            x20 = (int64_t)(call_65_1);
            *(int32_t*)((char*)(x20) + 0x12c) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + 0x48)));
            sub_81c3a0(x20);
            *(int64_t*)((char*)(arg0) + 0x1b0) = x20;
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            auto call_69_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
            x0 = (int64_t)(call_69_1);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_50);
        // 0xa1de28..0xa1e700: 566 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 126 basic blocks (21 unwind)
    }

    // helper @ 0xa2f2f0 (164 bytes, 41 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2f2f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (*(int64_t*)((char*)(x0) + 0x218) == *(int64_t*)((char*)(x0) + 0x210)) {
        } else {
            loc_a2f330:
            if (*(int64_t*)(x9) != x1) goto loc_a2f324;
        }
        do {
            if (x8 == x9) {
                if (x8 != *(int64_t*)((char*)(x0) + 0x220)) {
                    *(int64_t*)(x8) = x1;
                    *(int64_t*)((char*)(x0) + 0x218) = (*(int64_t*)((char*)(x0) + 0x218) + 8);
                } else {
                    auto call_7_1 = sub_a2f528((x0 + 528), sp);
                    x0 = (int64_t)(call_7_1);
                }
            }
            return x0;
            loc_a2f324: // loop header
            x9 = (int64_t)((x9 + 8));
        } while (x8 == x9);
        goto loc_a2f330;
        // 0xa2f2f0..0xa2f394: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xa2f528 (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2f528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a2f648;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a2f5d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a2f5d4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a2f5e0: // loop header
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
        loc_a2f648:
        x23 = 0;
        goto loc_a2f5e0;
        // 0xa2f528..0xa2f66c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x11ff69c (248 bytes, 62 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ff69c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x210) != *(int64_t*)((char*)(x0) + 0x218)) {
            do {
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 != 0) {
                    auto call_2_1 = HotUIButton_getRtClass_0xa39dc0();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    x0 = (int64_t)(vcall_2_2);
                    if (((x0) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x8 == *(int64_t*)((char*)(sret_x8) + 0x10)) goto loc_11ff738;
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        goto loc_11ff728;
                    }
                }
                loc_11ff728: // loop header
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        return x0;
        loc_11ff738:
        auto call_8_1 = sub_11ffa50(sret_x8, sp);
        x0 = (int64_t)(call_8_1);
        goto loc_11ff728;
        // 0x11ff69c..0x11ff794: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11ffa50 (324 bytes, 81 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ffa50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_11ffb70;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11ffafc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11ffafc:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_11ffb08: // loop header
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
        loc_11ffb70:
        x23 = 0;
        goto loc_11ffb08;
        // 0x11ffa50..0x11ffb94: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1240280 (80 bytes, 20 instructions, role=helper_d2, classCallers=51)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x9 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(v0_1) > (uint64_t)(x9)) {
            x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x10));
            if ((uint64_t)((x8 + 1)) >= (uint64_t)(2)) {
                return (x8 == x1);
            }
        }
        return 0;
        // 0x1240280..0x12402d0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x12402d0 (200 bytes, 50 instructions, role=helper_d2, classCallers=51)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12402d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        if ((uint64_t)(v0_1) > (uint64_t)(*(int32_t*)((char*)(x19) + 0x48))) {
            x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x21 * 24))) + 0x10));
            if (x8 == *(int64_t*)((char*)(arg1) + 0x50)) {
                if ((uint64_t)((x8 + 1)) > (uint64_t)(1)) goto loc_1240354;
            }
            auto call_3_1 = sub_13fd330(((int32_t)x21));
            *(int32_t*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) = 0;
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) + 0x4) = ((int32_t)(call_3_1));
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x50);
        }
        loc_1240354:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12402d0..0x1240398: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x12458dc (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12458dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != *(int64_t*)((char*)(x0) + 0x230)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x228) = (x8 + 0x4);
        } else {
            sub_1254b64((x0 + 544), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x12458dc..0x124598c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1257074 (60 bytes, 15 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1257074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(arg1));
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fdc0(call_0_1, *(int32_t*)((char*)(arg0) + 0x1e8));
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(call_0_2));
        *(int64_t*)((arg0 + 420)) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(call_0_2));
        return call_0_2;
        // 0x1257074..0x12570b0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c4b88 (144 bytes, 36 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c4b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_13fef8c(((int32_t)(arg1)), /* sret_x8= */ sp);
        auto call_0_2 = sub_12c4570(sp, ((int32_t)(((int32_t)(arg0)))));
        x19 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12c4b88..0x12c4c18: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12ddf3c (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ddf3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventLevelSpine + 840)), 1, (&vtable_AdaptorThymedEventLevelSpine + 928));
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorThymedEventLevelSpine;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x128) = 0;
        return call_0_1;
        // 0x12ddf3c..0x12ddf8c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e9784 (1156 bytes, 289 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e9784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            std::string sso_60 = "CloseButton";
            auto call_1_1 = sub_125bf1c(x20, &sso_60);
            x21 = (int64_t)(call_1_1);
            sub_a3b324(x21, 0, (arg0 + 184));
            sso_60 = "TabButtonList";
            auto call_3_2 = sub_125bf1c(x20, &sso_60);
            x20 = (int64_t)(call_3_2);
            sub_11ff69c(x20, /* sret_x8= */ &local_60);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
            x22 = (int64_t)((arg0 + 344));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x160) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(x22) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
            }
            *(int64_t*)((char*)(arg0) + 0x158) = local_60;
            *(int64_t*)((char*)(arg0) + 0x160) = local_68;
            *(int64_t*)((char*)(arg0) + 0x168) = local_70;
            x8 = (int64_t)(local_60);
            if (local_68 != x8) goto loc_12e98e8;
            loc_12e98a4: // loop header
            auto vcall_8_1 = arg0->vfunc_102(1);
            x0 = (int64_t)(vcall_8_1);
        }
        return x0;
        loc_12e98e8:
        local_20 = (int64_t)((arg0 + 320));
        x20 = (int64_t)("%d");
        x21 = (int64_t)(g_data_0x2590748);
        x23 = 0;
        x27 = (int64_t)((arg0 + 296));
        do {
            auto call_12_1 = sub_6b0520(*(int64_t*)((char*)(x8) + (x23 << 3)));
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((call_12_1 + 0x28));
            if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(x8);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12e9b4c;
                x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x24 << 1))));
                    if (x24 != 0) goto loc_12e999c;
                    goto loc_12e99ac;
                }
                auto call_18_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(x27);
                x26 = (int64_t)(call_18_1);
                loc_12e999c:
                memcpy@plt(x26, x25, x24);
                loc_12e99ac:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            sub_81ccc0(arg0, &local_60, ((int32_t)((x23 + 1))), 0, 0);
            sub_14d5764(x20, ((int32_t)((x23 + 1))), /* sret_x8= */ &local_28);
            auto v21_3 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
            auto call_21_4 = sub_757acc(&local_28, 0, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v21_3);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_21_4) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_21_4);
            *(int64_t*)((char*)(call_21_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_21_4) + 0x10) = 0;
            *(int64_t*)(call_21_4) = 0;
            x24 = (int64_t)((x23 + 1));
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            sub_81cc84(arg0, &local_40, 0);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (*(int64_t*)((char*)(*(int64_t*)(x22)) + (x23 << 3)) + 608));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if (x25 != *(int64_t*)((char*)(arg0) + 0x138)) {
                RtWeakPtr_InitNull_0x14d90dc(x25);
                RtWeakPtr_CopyAssign_0x14d920c(x25, &local_28);
                *(int64_t*)((char*)(arg0) + 0x130) = (*(int64_t*)((char*)(arg0) + 0x130) + 8);
            } else {
                sub_7fa4d0(x27, &local_28);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (*(int64_t*)((char*)(*(int64_t*)(x22)) + (x23 << 3)) + 600));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x25 != *(int64_t*)((char*)(arg0) + 0x150)) {
                RtWeakPtr_InitNull_0x14d90dc(x25);
                RtWeakPtr_CopyAssign_0x14d920c(x25, &local_28);
                *(int64_t*)((char*)(arg0) + 0x148) = (*(int64_t*)((char*)(arg0) + 0x148) + 8);
            } else {
                sub_7fa4d0(local_20, &local_28);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            arg0->vfunc_103(((int32_t)x23));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
            x23 = (int64_t)(x24);
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x160) - x8)) >> 3)) > (uint64_t)(x23));
        goto loc_12e98a4;
        loc_12e9b4c:
        throw_length_error_0x5ac64c(&local_60);
        // 0x12e9784..0x12e9c08: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 61 basic blocks (10 unwind)
    }

    // helper @ 0x12ea164 (32 bytes, 8 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorTabbedInterface_0xb8_vfunc_4_0x12ea164(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this - 184));
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            return x0->vfunc_102();
        }
        return x0->vfunc_101();
        // 0x12ea164..0x12ea184: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12eff74 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto AdaptorThymedEventTabbedDialog_getRtClass_0x12eff74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590a10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590a10) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590778));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x778) = call_2_1;
                auto call_2_2 = HotUIAdaptor_getRtClass_0x81bcec();
                call_2_1->vfunc_8("AdaptorTabbedInterface", call_2_2, &AdaptorTabbedInterface_construct_0x12e9308);
                AdaptorTabbedInterface_registerClass_0x12e9348();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorThymedEventTabbedDialog", x2, &AdaptorThymedEventTabbedDialog_construct_0x12f0028);
            AdaptorThymedEventTabbedDialog_registerClass_0x12f0068();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590a10));
        }
        return x0;
        // 0x12eff74..0x12f0024: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12f0028 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorThymedEventTabbedDialog_construct_0x12f0028(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1e0);
        sub_12f0244();
        return call_0_1;
        // 0x12f0028..0x12f0068: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12f0068 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto AdaptorThymedEventTabbedDialog_registerClass_0x12f0068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("AdaptorThymedEventTabbedDialog") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorThymedEventTabbedDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorThymedEventTabbedDialog_buildSymbols_0x12f0150, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12f0068..0x12f0148: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12f0150 (244 bytes, 61 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto AdaptorThymedEventTabbedDialog_buildSymbols_0x12f0150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = AdaptorThymedEventTabbedDialog_getRtClass_0x12eff74(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = AdaptorThymedEventTabbedDialog_getRtClass_0x12eff74();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "AdaptorTabbedInterface";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x12f0150..0x12f0244: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12f0244 (580 bytes, 145 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f0244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_12e95a0(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventTabbedDialog + 872)), 1, (&vtable_AdaptorThymedEventTabbedDialog + 960));
        *(int32_t*)((char*)(arg0) + 0x1d0) = -1;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorThymedEventTabbedDialog;
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x12f0488);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x111ae8c, &local_38);
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        sub_13fdcc4(/* sret_x8= */ &local_38);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)((x8 - x21));
        x23 = (int64_t)((arg0 + 416));
        if (x20 != 0) {
            x25 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_12f040c;
            auto call_2_1 = operator_new@plt(x20);
            local_18 = (int64_t)((call_2_1 + (x25 << 3)));
            x22 = (int64_t)(call_2_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_10 = (int64_t)((x22 + x20));
            }
        }
        sub_13fc644(&local_8, /* sret_x8= */ &local_20);
        x0 = (int64_t)(*(int64_t*)(x23));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x1a8) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x1a0) = local_20;
        *(int64_t*)((char*)(arg0) + 0x1a8) = local_28;
        *(int64_t*)((char*)(arg0) + 0x1b0) = local_30;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 1;
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_12f040c:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x12f0244..0x12f0488: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x12f0488 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f0488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 1;
        return;
        // 0x12f0488..0x12f0494: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f0494 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f0494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x12f0494..0x12f04ac: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f070c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorThymedEventTabbedDialog_0xb8_vfunc_0_0x12f070c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorThymedEventTabbedDialog_vfunc_2_0x12f04ac((this - 184));
        // 0x12f070c..0x12f0714: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f0714 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorThymedEventTabbedDialog_0xc0_vfunc_0_0x12f0714(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorThymedEventTabbedDialog_vfunc_2_0x12f04ac((this - 192));
        // 0x12f0714..0x12f071c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f0740 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorThymedEventTabbedDialog_0xb8_vfunc_1_0x12f0740(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorThymedEventTabbedDialog_vfunc_2_0x12f04ac((this - 184));
        return operator_delete@plt((this - 184));
        // 0x12f0740..0x12f0768: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f0768 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto AdaptorThymedEventTabbedDialog_0xc0_vfunc_1_0x12f0768(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorThymedEventTabbedDialog_vfunc_2_0x12f04ac((this - 192));
        return operator_delete@plt((this - 192));
        // 0x12f0768..0x12f0790: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f0a40 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_12f0a40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788(this);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_20 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_18, 1);
        x20 = (int64_t)(call_0_7);
        if (x20 != 0) {
            auto call_1_1 = EnergyBank_getRtClass_0x1256c44();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x8 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        } else {
            x8 = 0;
        }
        this->ptr_1c8 = x8;
        auto call_3_1 = sub_14d8788();
        sub_14d89ec(call_3_1, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        sub_5bfbbc(this->ptr_1c8, 1);
        *(int32_t*)((char*)(this->ptr_1c8) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_1c8) + 0x90))) | 10)));
        sub_1257074(this->ptr_1c8, *(int32_t*)((char*)(*(int64_t*)(this->ptr_1a0)) + 0x48));
        std::string sso_0 = "TouchTranslationLayer";
        auto call_3_5 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_3_5);
        sub_a2f2f0(x20, this->ptr_1c8);
        x20->vfunc_26(/* sret_x8= */ sp);
        auto call_5_3 = sub_5bdc04(this->ptr_1c8);
        s8 = (float)(simd_scvtf(*(float*)(&local_0))); // 0x12f0ba8
        sub_5bd7b0(this->ptr_1c8, *(float*)(&local_0));
        s0 = (float)(simd_scvtf(*(float*)((char*)(this->ptr_1c8) + 0x58))); // 0x12f0bbc
        auto call_5_5 = sub_5c1a08(this->ptr_1c8, (s8 - s0), *(float*)((char*)(call_5_3) + 0x4));
        x0 = (int64_t)(call_5_5);
        return x0;
        // 0x12f0a40..0x12f0c3c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12f10d4 (1204 bytes, 301 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f10d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (x22 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d0))) != -1) {
                auto call_2_1 = sub_d6e584();
                local_80 = 0;
                local_70 = 0;
                x20 = (int64_t)(call_2_1);
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    local_80 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_70) = *(__int128*)(arg1);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12f149c;
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_70 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((&local_70 | 1));
                        if (x21 != 0) goto loc_12f1190;
                        goto loc_12f11a0;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_70 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_12f1190:
                    memcpy@plt(x23, x22, x21);
                    loc_12f11a0:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                sub_d7104c(x20, &local_70, /* sret_x8= */ &local_88);
                if (((local_70) & 1) != 0) {
                    operator_delete@plt(local_80);
                }
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_88);
                if (((call_13_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_88);
                    if (x20 != 0) {
                        arg0->vfunc_101();
                        *(int32_t*)((char*)(*(int64_t*)(0x2574520)) + 0x1458) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d0)));
                        x19 = (int64_t)RtWeakPtr_Resolve(&local_88);
                        x19->vfunc_17();
                        local_58 = 0;
                        local_58 = 20;
                        local_40 = 0;
                        local_40 = 8;
                        local_50 = 0;
                        std::string sso_58 = "LTE Events";
                        x19 = (int64_t)RtWeakPtr_Resolve(&local_88);
                        auto call_27_2 = sub_68e414(x19);
                        local_30 = 0;
                        local_20 = 0;
                        x0 = (int64_t)(call_27_2);
                        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                            local_30 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                            *(__int128*)(&local_20) = *(__int128*)(x0);
                        } else {
                            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_12f14a4;
                            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                            if ((uint64_t)(x19) < (uint64_t)(23)) {
                                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                                x21 = (int64_t)((&local_20 | 1));
                                if (x19 != 0) goto loc_12f13d8;
                                goto loc_12f13e8;
                            }
                            auto call_33_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                            x21 = (int64_t)(call_33_1);
                            loc_12f13d8:
                            memcpy@plt(x21, x20, x19);
                            loc_12f13e8:
                            *(uint8_t*)((char*)(x21) + x19) = 0;
                        }
                        local_8 = 0;
                        local_18 = 0;
                        sub_115f60c(&sso_58, &local_40, &local_20, &local_8);
                        if (((local_8) & 1) != 0) goto loc_12f1464;
                        if (((local_20) & 1) != 0) goto loc_12f1474;
                        loc_12f1418: // loop header
                        if (((local_40) & 1) != 0) goto loc_12f1484;
                        loc_12f1420: // loop header
                    }
                }
                loc_12f1430: // loop header
                auto call_41_1 = RtWeakPtr_Reset_0x14d9154(&local_88);
                x0 = (int64_t)(call_41_1);
            }
        }
        return x0;
        loc_12f1464:
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_12f1418;
        loc_12f1474:
        operator_delete@plt(local_30);
        if (((local_40) & 1) == 0) goto loc_12f1420;
        loc_12f1484:
        operator_delete@plt(local_50);
        if (((local_58) & 1) != 0) goto loc_12f1428;
        goto loc_12f1430;
        loc_12f149c:
        throw_length_error_0x5ac64c(&local_70);
        loc_12f14a4:
        throw_length_error_0x5ac64c(&local_20);
        // 0x12f10d4..0x12f1588: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (8 unwind)
    }

    // helper @ 0x12f1588 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f1588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_101();
        // 0x12f1588..0x12f1594: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f1594 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f1594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x1c8), (((int32_t)(arg1)) & 1));
        // 0x12f1594..0x12f15a0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f1ac8 (28 bytes, 7 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f1ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x12f1ac8..0x12f1ae4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f1ae4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f1ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x12f1ae4..0x12f1b00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f1b00 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f1b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0, (((int32_t)x1) & 1));
        // 0x12f1b00..0x12f1b20: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13fa260 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fa260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13fa260..0x13fa264: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13fd9f4 (220 bytes, 55 instructions, role=helper_d1, classCallers=51)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_8bf6fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_13fdad0();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_13fdcc4(/* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                if (x20 != x23) {
                    do {
                        auto call_3_1 = sub_1240280(x19, *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x50), *(int32_t*)((char*)(*(int64_t*)(x20)) + 0x48));
                        x0 = (int64_t)(call_3_1);
                        x21 = (int64_t)(*(int64_t*)(x20));
                        if (((x0) & 1) == 0) {
                            auto call_4_1 = sub_12402d0(x19, x21);
                            x0 = (int64_t)(call_4_1);
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x23 != x20);
                }
                if (x20 != 0) {
                    auto call_8_1 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        return x0;
        // 0x13fd9f4..0x13fdad0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x13fdcc4 (504 bytes, 126 instructions, role=helper_d2, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70();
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
                x22 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x22;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                x8 = (int64_t)(x22);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            goto loc_13fddc0;
        }
        x20 = 0;
        x22 = 0;
        loc_13fddc0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_13fde6c;
            auto call_14_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_14_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_14_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_14_1 + (x23 << 3));
            bool cond_14 = ((x22 - x20) < 1);
            x21 = (int64_t)(call_14_1);
            int64_t prev_x22_14 = x22;
            x22 = (int64_t)(call_14_1);
            x23 = (int64_t)((prev_x22_14 - x20));
            if (cond_14) goto loc_13fde24;
            memcpy@plt(x21, x20, x23);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x23);
            x21 = (int64_t)((x21 + x23));
            goto loc_13fde24;
        }
        x21 = 0;
        x22 = 0;
        loc_13fde24:
        sub_1401dd4(x22, x21);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_13fde6c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13fdcc4..0x13fdebc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x13ff564 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_20 = "ThymedEvents";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_20);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_1243d60(call_1_1, 120);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_1245b9c(call_2_1, 24);
                x19 = (int64_t)(((int32_t)(call_2_2)));
                if ((((int32_t)x19) & 1) != 0) goto loc_13ff644;
                sub_13fdcc4(/* sret_x8= */ &local_8);
                sub_13fc644(&local_8, /* sret_x8= */ &local_20);
                x0 = (int64_t)(local_20);
                x19 = (int64_t)((local_28 != local_20));
                if (x0 != 0) {
                    local_28 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_8);
                if (x0 == 0) goto loc_13ff648;
                operator_delete@plt(x0);
                goto loc_13ff648;
            }
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        loc_13ff644:
        x19 = 0;
        loc_13ff648:
        return ((int32_t)x19);
        // 0x13ff564..0x13ff6a4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x1401dd4 (1632 bytes, 408 instructions, role=helper_d3, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_1401e18: // loop header
        x21 = (int64_t)((x20 - 8));
        x28 = (int64_t)((x20 - 16));
        loc_1401e34:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 3));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_140220c;
            x22 = (int64_t)((x19 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_1402434(x19, (x19 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                auto v7_2 = *(int32_t*)((char*)(*(int64_t*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))) + 0x48);
                x0 = (int64_t)(call_7_1);
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x21));
                x9 = (int64_t)(*(int64_t*)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8))));
                x23 = (int64_t)((x19 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(v7_2))) goto loc_1401fd8;
                *(int64_t*)(x24) = x8;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x24));
                x9 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401f8c;
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x24) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401fcc;
                *(int64_t*)(x23) = x8;
                *(int64_t*)(x22) = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401fd4;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x23) = x9;
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_1401fd8;
            }
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)(*(int64_t*)(x22));
            x10 = (int64_t)(*(int64_t*)(x21));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x48));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x48));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
                if (((int32_t)x13) >= ((int32_t)x12)) goto loc_1401f94;
                *(int64_t*)(x19) = x10;
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_1401fd8;
            }
            if (((int32_t)x13) < ((int32_t)x12)) {
                *(int64_t*)(x22) = x10;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401fc4;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x22) = x9;
                loc_1401fb4:
                x0 = 2;
                goto loc_1401fd8;
            }
            x0 = 0;
            loc_1401fd8:
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
            x10 = (int64_t)(*(int64_t*)(x19));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x48));
            if (((int32_t)(x9)) < ((int32_t)(x11))) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x19 == x8) goto loc_1402104;
                loc_1402004: // loop header
                x12 = (int64_t)(*(int64_t*)(x8));
                if (((int32_t)(*(int32_t*)((char*)(x12) + 0x48))) >= ((int32_t)x11)) {
                    x8 = (int64_t)((x8 - 8));
                    if (x19 != x8) goto loc_1402004;
                    goto loc_1402104;
                }
                *(int64_t*)(x19) = x12;
                *(int64_t*)(x8) = x10;
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x19 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_14020a0;
                goto loc_14020c4;
            }
            loc_140205c:
            x9 = (int64_t)((x23 - 8));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x48));
            do {
                int64_t prev_x9_38 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x9_38 + 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) < ((int32_t)x10));
            x23 = (int64_t)((x9 + 8));
            do {
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)((x8 - 0x8));
                x12 = (int64_t)(*(int64_t*)((prev_x8_40 - 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x48))) >= ((int32_t)x10));
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_1402048;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_14020a0:
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
                    *(int64_t*)(x23) = x8;
                    *(int64_t*)(x22) = x9;
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_14020c4:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_140258c(x19, x23);
                auto call_46_2 = sub_140258c((x23 + 8), x20);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_14021b8;
                if ((((int32_t)x24) & 1) != 0) goto loc_14021c8;
            }
            if ((x23 - x19) < (x20 - x23)) goto loc_1401e24;
            goto loc_1401e08;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c40ca4) + (x8 << 2)) + g_data_0x1c40ca4)))))) { // jump table @ 0x1c40ca4
            case 0: case 1: goto loc_14022e4;
            case 2: goto loc_14021e8;
            case 3: goto loc_1402300;
            case 4: goto loc_1402330;
            default: goto loc_14022e4;
        }
        loc_14022e4: // loop header
        return x0;
        loc_1401e08: // loop header
        auto call_1_1 = sub_1401dd4((x23 + 8), x20);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x23);
        goto loc_1401e18;
        loc_1401e24: // loop header
        auto call_3_1 = sub_1401dd4(x19, x23);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x23 + 8));
        goto loc_1401e34;
        loc_1401f8c:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_1401fd8;
        loc_1401f94:
        *(int64_t*)(x19) = x9;
        *(int64_t*)(x22) = x8;
        x9 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)x11)) {
            *(int64_t*)(x22) = x9;
            *(int64_t*)(x21) = x8;
            goto loc_1401fb4;
        }
        loc_1401fc4:
        x0 = 1;
        goto loc_1401fd8;
        loc_1401fcc:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_1401fd8;
        loc_1401fd4:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_1401fd8;
        loc_1402048: // loop header
        *(int64_t*)(x9) = x12;
        *(int64_t*)(x8) = x11;
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_140205c;
        loc_1402104:
        x8 = (int64_t)((x19 + 8));
        x10 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
            if (x8 == x21) goto loc_14022e4;
            x8 = (int64_t)((x19 + 16));
            loc_1402124: // loop header
            x11 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x11) + 0x48)))) {
                x8 = (int64_t)((x8 + 8));
                if (x20 != x8) goto loc_1402124;
                goto loc_14022e4;
            }
            *(int64_t*)((char*)(x8) - 0x8) = x10;
            *(int64_t*)(x21) = x11;
        }
        if (x8 == x21) {
        } else {
            loc_1402160:
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
            do {
                bool cond_61 = (((int32_t)x10) >= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x48))));
                int64_t prev_x8_61 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)(*(int64_t*)(prev_x8_61));
            } while (cond_61);
            x11 = (int64_t)((x8 - 8));
            do {
                x12 = (int64_t)(*(int64_t*)((x21 - 0x8)));
                x21 = (int64_t)((x21 - 0x8));
            } while (((int32_t)x10) < ((int32_t)(*(int32_t*)((char*)(x12) + 0x48))));
            if ((uint64_t)(x11) < (uint64_t)(x21)) goto loc_1402158;
            x8 = 4;
            x19 = (int64_t)(x11);
            loc_140219c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_1401e18;
            }
        }
        goto loc_14022e4;
        loc_1402158: // loop header
        *(int64_t*)((char*)(x8) - 0x8) = x12;
        *(int64_t*)(x21) = x9;
        goto loc_1402160;
        loc_14021b8:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x23));
        goto loc_140219c;
        loc_14021c8:
        x8 = 2;
        x19 = (int64_t)(x22);
        goto loc_140219c;
        loc_14021e8:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            *(int64_t*)(x19) = x8;
            *(int64_t*)((char*)(x20) - 0x8) = x9;
        }
        goto loc_14022e4;
        loc_140220c:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            if (((int32_t)x12) >= ((int32_t)x13)) goto loc_1402254;
            *(int64_t*)(x19) = x10;
            goto loc_1402264;
        }
        if (((int32_t)x12) < ((int32_t)x13)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            *(int64_t*)((char*)(x19) + 0x10) = x8;
            if (((int32_t)x12) >= ((int32_t)x11)) goto loc_1402274;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x19) + 0x8) = x9;
            goto loc_1402274;
        }
        loc_1402270:
        x8 = (int64_t)(x10);
        loc_1402274:
        x9 = (int64_t)((x19 + 24));
        if (x9 != x20) {
            x10 = 0;
            loc_1402294:
            x11 = (int64_t)(*(int64_t*)(x9));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
                x8 = (int64_t)(x10);
                loc_14022ac: // loop header
                *(int64_t*)((char*)((x19 + x8)) + 0x18) = *(int64_t*)((char*)((x19 + x8)) + 0x10);
                x13 = (int64_t)((x19 + x8));
                if (x8 != -16) {
                    x8 = (int64_t)((x8 - 8));
                    if (((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x48)))) goto loc_14022ac;
                }
                *(int64_t*)((char*)(x13) + 0x10) = x11;
            }
            x11 = (int64_t)((x9 + 8));
            if (x11 != x20) goto loc_1402288;
        }
        goto loc_14022e4;
        loc_1402254:
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        if (((int32_t)x12) < ((int32_t)x11)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            loc_1402264:
            *(int64_t*)((char*)(x19) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_1402274;
        }
        goto loc_1402270;
        loc_1402288: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x11);
        x10 = (int64_t)((x10 + 8));
        goto loc_1402294;
        loc_1402300:
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
            if (((int32_t)x13) >= ((int32_t)x12)) goto loc_1402414;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x20) - 0x8) = x8;
            goto loc_14022e4;
        }
        if (((int32_t)x13) >= ((int32_t)x12)) goto loc_14022e4;
        *(int64_t*)((char*)(x19) + 0x8) = x10;
        *(int64_t*)((char*)(x20) - 0x8) = x9;
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_14022e4;
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        goto loc_14022e4;
        loc_1402330:
        return sub_1402434(x19, (x19 + 8), (x19 + 16), x21);
        loc_1402414:
        *(int64_t*)(x19) = x9;
        *(int64_t*)((char*)(x19) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) >= ((int32_t)x11)) goto loc_14022e4;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        *(int64_t*)((char*)(x20) - 0x8) = x8;
        goto loc_14022e4;
        // 0x1401dd4..0x1402434: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 108 basic blocks (1 unwind)
    }

    // helper @ 0x1402434 (344 bytes, 86 instructions, role=helper_d4, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1402434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int32_t*)((*(int64_t*)(arg0) + 0x48)));
        x9 = (int64_t)(*(int64_t*)(arg2));
        x10 = (int64_t)((*(int64_t*)(arg0) + 0x48));
        x11 = (int64_t)(*(int64_t*)(arg0));
        x12 = (int64_t)(*(int64_t*)(arg1));
        x13 = (int64_t)((*(int64_t*)(arg1) + 0x48));
        x14 = (int64_t)((*(int64_t*)(arg2) + 0x48));
        x15 = (int64_t)(*(int32_t*)((*(int64_t*)(arg1) + 0x48)));
        x16 = (int64_t)(*(int32_t*)((*(int64_t*)(arg2) + 0x48)));
        if (((int32_t)(*(int32_t*)((*(int64_t*)(x1) + 0x48)))) < ((int32_t)(*(int32_t*)((*(int64_t*)(x0) + 0x48))))) {
            if (((int32_t)x16) >= ((int32_t)x15)) goto loc_14024b8;
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x2) = x11;
            x8 = 1;
            goto loc_14024e0;
        }
        if (((int32_t)x16) < ((int32_t)x15)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x12;
            x8 = (int64_t)(*(int64_t*)(x1));
            x9 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_14024f4;
            *(int64_t*)(x0) = x8;
            *(int64_t*)(x1) = x9;
            x8 = 2;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)((*(int64_t*)(x2) + 72));
            goto loc_140250c;
        }
        x8 = 0;
        x10 = (int64_t)(x14);
        loc_140250c:
        x11 = (int64_t)(*(int64_t*)(x3));
        if (((int32_t)(*(int32_t*)((char*)(x11) + 0x48))) < ((int32_t)(*(int32_t*)(x10)))) {
            *(int64_t*)(x2) = x11;
            *(int64_t*)(x3) = x9;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)(*(int64_t*)(x1));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x10;
            x9 = (int64_t)(*(int64_t*)(x1));
            x10 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x1) = x10;
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_14024b8:
        *(int64_t*)(x0) = x12;
        *(int64_t*)(x1) = x11;
        x9 = (int64_t)(*(int64_t*)(x2));
        x12 = (int64_t)((*(int64_t*)(x2) + 0x48));
        if (((int32_t)(*(int32_t*)((x9 + 0x48)))) < ((int32_t)x8)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x11;
            x8 = 2;
            loc_14024e0:
            x9 = (int64_t)(x11);
            goto loc_140250c;
        }
        x8 = 1;
        x10 = (int64_t)(x12);
        goto loc_140250c;
        loc_14024f4:
        x8 = 1;
        x9 = (int64_t)(x12);
        x10 = (int64_t)(x13);
        goto loc_140250c;
        // 0x1402434..0x140258c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x140258c (660 bytes, 165 instructions, role=helper_d4, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_140258c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c40cbc) + (x8 << 2)) + g_data_0x1c40cbc)))))) { // jump table @ 0x1c40cbc
                case 0: case 1: goto loc_140280c;
                case 2: goto loc_14025d0;
                case 3: goto loc_14025f4;
                case 4: goto loc_1402650;
                case 5: goto loc_1402668;
                default: goto loc_1402624;
            }
            loc_140280c:
            return x0;
        }
        loc_1402624:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            if (((int32_t)x12) >= ((int32_t)x13)) goto loc_140275c;
            *(int64_t*)(arg0) = x10;
            goto loc_140276c;
        }
        if (((int32_t)x12) < ((int32_t)x13)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (((int32_t)x12) >= ((int32_t)x11)) goto loc_140277c;
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            goto loc_140277c;
        }
        loc_1402778:
        x8 = (int64_t)(x10);
        loc_140277c:
        x9 = (int64_t)((arg0 + 24));
        if (x9 != arg1) {
            x10 = 0;
            x11 = 0;
            loc_14027a0:
            x12 = (int64_t)(*(int64_t*)(x9));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48));
            if (((int32_t)(*(int32_t*)((char*)(x12) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
                x14 = (int64_t)(x10);
                loc_14027b8: // loop header
                *(int64_t*)((char*)((arg0 + x14)) + 0x18) = *(int64_t*)((char*)((arg0 + x14)) + 0x10);
                x8 = (int64_t)((arg0 + x14));
                if (x14 != -16) {
                    x14 = (int64_t)((x14 - 8));
                    if (((int32_t)x13) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x48)))) goto loc_14027b8;
                }
                *(int64_t*)((char*)(x8) + 0x10) = x12;
                x0 = (int64_t)(((x9 + 8) == arg1));
                x11 = (int64_t)((((int32_t)x11) + 1));
                if (((int32_t)(x11)) == 8) goto loc_140280c;
            }
            x12 = (int64_t)((x9 + 8));
            if (x12 != arg1) goto loc_1402794;
        }
        loc_1402808:
        x0 = 1;
        goto loc_140280c;
        loc_14025d0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
        }
        goto loc_1402808;
        loc_14025f4:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
            if (((int32_t)x13) >= ((int32_t)x12)) goto loc_140273c;
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
            goto loc_1402808;
        }
        if (((int32_t)x13) < ((int32_t)x12)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
            }
        }
        goto loc_1402808;
        loc_1402650:
        sub_1402434(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_1402808;
        loc_1402668:
        sub_1402434(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)((arg0 + 24));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            *(int64_t*)(x23) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
            x8 = (int64_t)(*(int64_t*)(x23));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x48));
            x10 = (int64_t)(*(int64_t*)(x22));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x23) = x10;
                x10 = (int64_t)(*(int64_t*)(x21));
                if (((int32_t)x9) < ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    *(int64_t*)((char*)(arg0) + 0x10) = x10;
                    x11 = (int64_t)(*(int64_t*)(arg0));
                    if (((int32_t)x9) < ((int32_t)(*(int32_t*)((char*)(x11) + 0x48)))) {
                        *(int64_t*)(arg0) = x8;
                        *(int64_t*)((char*)(arg0) + 0x8) = x11;
                    }
                }
            }
        }
        goto loc_1402808;
        loc_140273c:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)x11)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
        }
        goto loc_1402808;
        loc_140275c:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        if (((int32_t)x12) < ((int32_t)x11)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            loc_140276c:
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_140277c;
        }
        goto loc_1402778;
        loc_1402794: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x12);
        x10 = (int64_t)((x10 + 8));
        goto loc_14027a0;
        // 0x140258c..0x1402820: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x145774c (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145774c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_1453a98();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x2d8)) >= (uint64_t)(arg1)) {
            if ((((int32_t)x20) & 1) == 0) goto loc_1457778;
        }
        *(int64_t*)((char*)(x0) + 0x2d8) = arg1;
        loc_1457778:
        return sub_1453978();
        // 0x145774c..0x1457784: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (105 slots of 0x24bf650) ---
    //   [0] 0x12f0024  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12f0148  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12f04ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12f071c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x12f161c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12f1660  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x12ea184  inherited, implemented by AdaptorTabbedInterface; introduced by Sexy::WidgetContainer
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
    //   [94] 0x12ea148  inherited, implemented by AdaptorTabbedInterface; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x12f07d4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x12f08c8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x12f0c3c  own implementation (rendered above); introduced by AdaptorTabbedInterface
    //   [102] 0x12f15a0  own implementation (rendered above); introduced by AdaptorTabbedInterface
    //   [103] 0x12f0c98  own implementation (rendered above); introduced by AdaptorTabbedInterface
    //   [104] 0x12ea0e4  inherited, implemented by AdaptorTabbedInterface; introduced by AdaptorTabbedInterface
};
