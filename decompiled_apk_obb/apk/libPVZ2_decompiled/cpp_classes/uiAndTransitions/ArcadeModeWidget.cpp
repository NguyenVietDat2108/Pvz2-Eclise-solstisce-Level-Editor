// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArcadeModeWidget | VTable: 0x23854e0 (94 virtual slots) | type_info 0x2385830
// C++ name: ArcadeModeWidget
// Inheritance (RTTI primary bases): ArcadeModeWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x23857e0 (offset_to_top -184, 9 slots): 0x6861a0, 0x6861cc, 0x686548, 0x5afa04, 0x68657c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class ArcadeModeWidget : public Sexy_Widget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f0; // +0x1f0

    // vtable[2] @ 0x686124 (124 bytes, 31 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ArcadeModeWidget;
        this->ptr_b8 = (&vtable_ArcadeModeWidget + 784);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        this->ptr_1e8 = 0;
        sub_686018((this + 224));
        OwnedResourceManager_vfunc_0_0x134678c((this + 192));
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x686124..0x6861a0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6861a8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ArcadeModeWidget_vfunc_2_0x686124(this);
        return operator_delete@plt(this);
        // 0x6861a8..0x6861cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x6862e4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_52_0x14cc354(this);
        return sub_686308(this);
        // 0x6862e4..0x686308: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x686544 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x686544..0x686548: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x68654c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            loc_686554: // loop header
            return x0;
        }
        if (*(int64_t*)((char*)(x8) + 0x1c8) == 0) {
            if (*(int64_t*)((char*)(x8) + 0x1b8) == 0) goto loc_686554;
        }
        return ((RtObject*)((x8 + 432)))->vfunc_59((x8 + 224), x8, *(int64_t*)((char*)(x8) + 0x1d8));
        // 0x68654c..0x68657c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x686018 (268 bytes, 67 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != x21) {
                do {
                    sub_686f14((x20 - 200));
                    x20 = (int64_t)((x20 - 200));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                goto loc_686060;
            }
            x0 = (int64_t)(x21);
            loc_686060:
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_6860c0;
            loc_686078: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_6860d0;
            loc_686080: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_6860e0;
            loc_686088: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_6860f0;
            loc_686090: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_686100;
            loc_686098: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_686110;
            loc_6860a0: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_686078;
        loc_6860c0:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_686080;
        loc_6860d0:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_686088;
        loc_6860e0:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_686090;
        loc_6860f0:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_686098;
        loc_686100:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_6860a0;
        loc_686110:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x686018..0x686124: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x686308 (572 bytes, 143 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_686308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x26 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(g_data_0x256c920) + 0x8));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(g_data_0x256c920) + 0xc));
        auto call_0_3 = sub_152362c(this->ptr_1e0);
        auto v0_4 = ((((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_0_2))))))) - ((int32_t)(call_0_3))))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_0_2))))))) - ((int32_t)(call_0_3))))) : (((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_0_2))))))) - ((int32_t)(call_0_3))))) + 1));
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_48 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)((((int32_t)(call_0_6)) + ((int32_t)(((int32_t)(call_0_1)))))))))));
        local_54 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 65);
        sub_14cfd1c((this + 248), /* sret_x8= */ &local_18);
        sub_14a2e4c(&local_18, /* sret_x8= */ &local_30);
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_7)))));
        sub_12bb13c(this->ptr_1e8, &local_30, &local_8, 1);
        x19 = (int64_t)(this);
        x26 = 0x25a4618;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        ((RtObject*)(this->ptr_1e8))->vfunc_53(&local_48);
        auto call_4_2 = sub_a28e6c(this->ptr_1f0, 0);
        auto call_4_3 = sub_9dbcc4();
        auto call_4_4 = sub_9dbcd0(call_4_2, (call_4_3 * 0.95f), 0.95f);
        x0 = (int64_t)(call_4_4);
        x19 = (int64_t)(this->ptr_1f0);
        if (x19 != 0) {
            auto call_5_1 = sub_6d0e74(*(int64_t*)(x26), 0);
            auto call_5_2 = sub_6d0e74(*(int64_t*)(x26), -11);
            local_30 = (int64_t)(((int32_t)(((int32_t)(call_5_1)))));
            auto vcall_5_3 = x19->vfunc_53(&local_30);
            x0 = (int64_t)(vcall_5_3);
        }
        return x0;
        // 0x686308..0x686544: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x9dbcc4 (12 bytes, 3 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9dbcc4..0x9dbcd0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dbcd0 (12 bytes, 3 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28) = farg0;
        return;
        // 0x9dbcd0..0x9dbcdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa28e6c (12 bytes, 3 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3));
        // 0xa28e6c..0xa28e78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bb13c (484 bytes, 121 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bb13c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_2c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        local_2c = 0;
        local_24 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        sub_63772c(((char*)(&local_20) + 56));
        local_c0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_98 = 0;
        local_20 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
            local_48 = 0;
        }
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_18;
        *(__int128*)(x22) = *(__int128*)(&local_8);
        local_24 = (int64_t)(*(int64_t*)(arg2));
        local_2c = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x278)) {
            auto call_4_1 = sub_12bba20(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x270) = (*(int64_t*)((char*)(arg0) + 0x270) + 168);
            x0 = (int64_t)(call_4_1);
            if (((local_b0) & 1) == 0) goto loc_12bb24c;
            goto loc_12bb290;
        }
        auto call_6_1 = sub_12c022c((arg0 + 616), &local_20);
        x0 = (int64_t)(call_6_1);
        if (((local_b0) & 1) == 0) {
            loc_12bb24c:
            if (((local_98) & 1) != 0) goto loc_12bb2a0;
            loc_12bb254: // loop header
            if (((local_40) & 1) != 0) {
                loc_12bb25c: // loop header
                auto call_9_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_9_1);
            }
            loc_12bb264: // loop header
            return x0;
        }
        loc_12bb290:
        auto call_12_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_12_1);
        if (((local_98) & 1) == 0) goto loc_12bb254;
        loc_12bb2a0:
        auto call_13_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_13_1);
        if (((local_40) & 1) != 0) goto loc_12bb25c;
        goto loc_12bb264;
        // 0x12bb13c..0x12bb320: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x12bba20 (532 bytes, 133 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bba20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) - 0xc) = *(int64_t*)((char*)(arg1) + 0x14);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x20));
        x20 = (int64_t)((arg0 + 0x20));
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            auto call_2_1 = sub_5b5b84(x20, *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x28));
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(__int128*)((char*)((arg0 + 0x78)) - 0x14) = *(__int128*)((char*)(arg1) + 0x64);
        *(__int128*)((char*)((arg0 + 0x78)) - 0x30) = *(__int128*)((char*)(arg1) + 0x48);
        *(__int128*)((char*)((arg0 + 0x78)) - 0x20) = *(__int128*)((char*)(arg1) + 0x58);
        *(__int128*)((char*)((arg0 + 0x78)) - 0x40) = *(__int128*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x22 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12bbbd8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_12bbb24;
                goto loc_12bbb34;
            }
            auto call_9_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x23;
            *(int64_t*)((char*)(arg0) + 0x88) = call_9_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_9_1);
            loc_12bbb24:
            auto call_10_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_10_1);
            loc_12bbb34:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x90));
        x23 = (int64_t)((arg0 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12bbbe0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_12bbbac;
                goto loc_12bbbbc;
            }
            auto call_18_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x98) = x24;
            *(int64_t*)((char*)(arg0) + 0xa0) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0x90) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_18_1);
            loc_12bbbac:
            auto call_19_1 = memcpy@plt(x23, x21, x24);
            x0 = (int64_t)(call_19_1);
            loc_12bbbbc:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        return x0;
        loc_12bbbd8:
        throw_length_error_0x5ac64c(x22);
        loc_12bbbe0:
        throw_length_error_0x5ac64c(x23);
        // 0x12bba20..0x12bbc34: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x12c022c (512 bytes, 128 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c022c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcf3cf3cf3cf3cf3d;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d));
        x22 = (int64_t)(arg1);
        x23 = 0x186186186186186;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xc30c30c30c30c2)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_12c03a8;
            }
            auto call_3_1 = operator_new@plt((x23 * 168));
            x19 = (int64_t)(call_3_1);
            loc_12c02d0: // loop header
            auto call_4_1 = sub_12bba20((x19 + (x20 * 168)), arg1);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x20_4 = x20;
            x20 = (int64_t)((x19 + (x20 * 168)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)(((x19 + (prev_x20_4 * 168)) + 168));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x26 = 168;
            if (x22 != x25) {
                do {
                    auto call_5_1 = sub_12bba20((x20 - 168), (x22 - 168));
                    x0 = (int64_t)(call_5_1);
                    x20 = (int64_t)((x20 - 168));
                    x22 = (int64_t)((x22 - 168));
                } while (x25 != x22);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_12c031c;
            }
            x22 = (int64_t)(x25);
            loc_12c031c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x23 * x26));
            if (x25 != x22) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x18))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x25) - 0x8));
                        x0 = (int64_t)(call_10_1);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x30))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x25) - 0x20));
                        x0 = (int64_t)(call_12_1);
                    }
                    x19 = (int64_t)((x25 - 168));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x88))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x25) - 0x78));
                        x0 = (int64_t)(call_14_1);
                    }
                    x25 = (int64_t)(x19);
                } while (x22 != x25);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12c03a8:
        x19 = 0;
        goto loc_12c02d0;
        // 0x12c022c..0x12c042c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (94 slots of 0x23854e0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x686124  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x6861a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x14cc4f8  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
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
    //   [52] 0x6862e4  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x686544  own implementation (rendered above); introduced by ArcadeModeWidget
    //   [93] 0x68654c  own implementation (rendered above); introduced by ArcadeModeWidget
};
