// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_CalendarButton | VTable: 0x2496970 (48 virtual slots) | type_info 0x2496b50
// C++ name: WorldMap_CalendarButton
// Inheritance (RTTI primary bases): WorldMap_CalendarButton -> UIButtonWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x2496b00 (offset_to_top -16, 4 slots): 0x110a2f8, 0x110a42c, 0x110a730, 0x5c2384
// Secondary vtable 0x2496b30 (offset_to_top -24, 3 slots): 0x110a35c, 0x110a498, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_CalendarButton : public UIButtonWidget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    __int128 u8_1b0; // +0x1b0
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8

    // vtable[0] @ 0x1109da4 (104 bytes, 26 instructions)
    // strings: ["WorldMap_CalendarButton"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b398));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b398) = call_1_1;
            auto call_1_2 = sub_d10f80();
            call_1_1->vfunc_8("WorldMap_CalendarButton", call_1_2, g_data_0x1109e0c);
            sub_1109e4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b398));
        }
        return x0;
        // 0x1109da4..0x1109e0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1109f2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1109f2c..0x1109f34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x110a294 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv0_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x110a294..0x110a2f8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x110a3c0 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv0_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x110a3c0..0x110a42c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x110a504 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIButtonWidget_vfunc_13_0xd115f0(this);
        return sub_110a530(this, arg1);
        // 0x110a504..0x110a530: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x110aa14 (168 bytes, 42 instructions)
    // strings: ["UI_Calendar"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "UI_Calendar";
        auto vcall_0_1 = this->vfunc_23(sp) /* UIWidget::vfunc_23 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x110aa14..0x110aabc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[47] @ 0x110a828 (492 bytes, 123 instructions)
    // strings: ["CalendarButton","ShowCalendar","[","["]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_108e6e0();
        if (((call_0_1) & 1) != 0) {
            local_18 = 28;
            local_0 = 0;
            local_0 = 24;
            local_28 = 0;
            std::string sso_18 = "CalendarButton";
            std::string sso_0 = "ShowCalendar";
            local_50 = 0;
            sub_c789f0(&sso_18, sp, &local_30);
            x0 = (int64_t)(local_50);
            if (&local_30 == x0) goto loc_110a924;
            if (x0 == 0) goto loc_110a930;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_110a92c;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14a2f54("[", /* sret_x8= */ &sso_18);
        auto call_4_3 = sub_ce49b0(&local_30, &sso_18);
        x0 = (int64_t)(call_4_3);
        if (((local_30) & 1) != 0) {
            x0 = (int64_t)(local_40);
            loc_110a94c:
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        loc_110a950:
        return x0;
        loc_110a924:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_110a92c:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_110a930:
        if (((local_18) & 1) != 0) {
            x0 = (int64_t)(local_28);
            goto loc_110a94c;
        }
        goto loc_110a950;
        // 0x110a828..0x110aa14: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x947e94 (344 bytes, 86 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_10dd91c(call_0_3, arg1);
        sub_10dd9c0(call_0_3, arg2);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x940818);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(call_0_3, sp, &local_18, 1);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x947e94..0x947fec: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa064d4 (540 bytes, 135 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a064d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        sub_a066f0(arg0, /* sret_x8= */ &local_30);
        x0 = (int64_t)(local_50);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(&local_30);
        if (x0 != 0) {
            if (x23 == x0) goto loc_a06544;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_a0655c;
        }
        local_20 = 0;
        loc_a0655c:
        x23 = (int64_t)(((int64_t)((x22 - x21)) >> 3));
        if ((x22 - x21) >= 1025) {
            x25 = (int64_t)(((x23 < 0xfffffffffffffff) ? x23 : 0xfffffffffffffff));
            x26 = (int64_t)(std_nothrow);
            do {
                auto call_7_1 = _ZnwmRKSt9nothrow_t@plt((x25 << 3), x26);
                x24 = (int64_t)(call_7_1);
                if (x24 != 0) goto loc_a065ac;
                x25 = (int64_t)(((uint64_t)(x25) >> 1));
            } while (x25 != 0);
            x24 = 0;
            goto loc_a065ac;
        }
        x24 = 0;
        x25 = 0;
        loc_a065ac:
        sub_a07cb4(x21, x22, sp, x23, x24, x25);
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a06600;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a065fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a065fc:
        ((auto(*)(...))(x8))(x0);
        loc_a06600:
        *(__int128*)(sret_x8) = *(__int128*)(arg0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_a06644;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a06640;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a06640:
        auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_22_1);
        loc_a06644:
        return x0;
        loc_a06544:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a0655c;
        // 0xa064d4..0xa066f0: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0xc74b98 (488 bytes, 122 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x20) + 0x28) != *(int64_t*)((char*)(x20) + 0x30)) {
            do {
                if ((uint64_t)(*(int64_t*)(x23)) < (uint64_t)(arg1)) {
                    if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x8)) > (uint64_t)(arg1)) {
                        x8 = (int64_t)(local_10);
                        if (x8 != local_18) {
                            *(int64_t*)(x8) = x23;
                            local_10 = (int64_t)((local_10 + 8));
                        } else {
                            sub_c7a718(&local_8, &local_20);
                        }
                    }
                }
                x23 = (int64_t)((x23 + 112));
            } while (x23 != *(int64_t*)((char*)(arg0) + 0x30));
        }
        auto call_7_1 = sub_8bf6fc();
        x0 = (int64_t)(call_7_1);
        x21 = (int64_t)(call_7_1);
        if (arg0 != x23) {
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                local_20 = (int64_t)(*(int64_t*)(x20));
                x8 = (int64_t)(*(int64_t*)(x20));
                x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4c0));
                x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4c8));
                if (x25 == x26) {
                } else {
                    loc_c74c7c:
                    if (((int32_t)(*(int32_t*)(x25))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))) {
                        if (((int32_t)(*(int32_t*)((char*)(x25) + 0xc))) == 0) {
                            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x8) + 0x60) - *(int64_t*)((char*)(x8) + 0x58))) >> 3) * x24)) <= (uint64_t)(*(int32_t*)((char*)(x25) + 0x8))) goto loc_c74cdc;
                        }
                        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x9 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            *(int64_t*)(x9) = x8;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            auto call_17_1 = sub_c7a718(sret_x8, &local_20);
                            x0 = (int64_t)(call_17_1);
                        }
                    }
                    loc_c74cdc:
                    x25 = (int64_t)((x25 + 16));
                    if (x25 != x26) goto loc_c74c78;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x23);
        }
        if (x20 != 0) {
            auto call_22_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        loc_c74c78: // loop header
        x8 = (int64_t)(local_20);
        goto loc_c74c7c;
        // 0xc74b98..0xc74d80: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0xc74e4c (460 bytes, 115 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "C");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_c75018(x19, 126, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xc74e4c..0xc75018: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc75018 (280 bytes, 70 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xc75018..0xc75130: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xc75390 (404 bytes, 101 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_c74e4c();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x20 = (int64_t)(call_2_1);
        x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        if (x22 != *(int64_t*)((char*)(x19) + 0x30)) {
            do {
                if ((uint64_t)(*(int64_t*)(x22)) < (uint64_t)(x20)) {
                    if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x8)) > (uint64_t)(x20)) {
                        x8 = (int64_t)(local_10);
                        if (x8 != local_18) {
                            *(int64_t*)(x8) = x22;
                            local_10 = (int64_t)((local_10 + 8));
                        } else {
                            sub_c7a718(&local_8, &local_20);
                        }
                    }
                }
                x22 = (int64_t)((x22 + 112));
            } while (x22 != *(int64_t*)((char*)(x19) + 0x30));
            if (x20 == x19) goto loc_c754b0;
            do {
                auto call_10_1 = sub_8bf6fc();
                auto call_10_2 = sub_123fa6c(call_10_1, *(int32_t*)((char*)(*(int64_t*)(x20)) + 0x10));
                if (((int32_t)(call_10_2)) == -1) goto loc_c754ec;
                x20 = (int64_t)((x20 + 8));
            } while (x19 != x20);
            x20 = 0;
            if (x19 != 0) goto loc_c754b8;
            goto loc_c754c4;
        }
        x20 = 0;
        loc_c754c4: // loop header
        return ((int32_t)x20);
        loc_c754b0:
        x20 = 0;
        if (x19 != 0) {
            loc_c754b8: // loop header
            operator_delete@plt(x19);
        }
        goto loc_c754c4;
        loc_c754ec:
        x20 = 1;
        if (x19 != 0) goto loc_c754b8;
        goto loc_c754c4;
        // 0xc75390..0xc75524: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xc757fc (488 bytes, 122 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c757fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_c78110();
        auto call_0_2 = sub_c75390();
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_c74e4c();
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_111b408(x20);
            local_8 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_3_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
            if (x22 != *(int64_t*)((char*)(x19) + 0x30)) {
                do {
                    if ((uint64_t)(*(int64_t*)(x22)) < (uint64_t)(x20)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x8)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(local_8);
                            if (x8 != local_10) {
                                *(int64_t*)(x8) = x22;
                                local_8 = (int64_t)((local_8 + 8));
                            } else {
                                sub_c7a718(sp, &local_18);
                            }
                        }
                    }
                    x22 = (int64_t)((x22 + 112));
                } while (x22 != *(int64_t*)((char*)(x19) + 0x30));
                if (x20 != x19) {
                    do {
                        auto call_11_1 = sub_8bf6fc();
                        auto call_11_2 = sub_123fa6c(call_11_1, *(int32_t*)((char*)(*(int64_t*)(x20)) + 0x10));
                        x22 = (int64_t)(*(int64_t*)(x20));
                        if (((int32_t)(call_11_2)) == -1) {
                            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x10))));
                            auto call_12_1 = sub_8bf6fc();
                            x0 = (int64_t)(call_12_1);
                            x8 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x4c8));
                            if (*(int64_t*)((char*)(x0) + 0x4c8) != *(int64_t*)((char*)(x0) + 0x4d0)) {
                                *(__int128*)(x8) = *(__int128*)(&local_18);
                                *(int64_t*)((char*)(x0) + 0x4c8) = (*(int64_t*)((char*)(x0) + 0x4c8) + 16);
                            } else {
                                sub_c7acc4((x0 + 1216), &local_18);
                            }
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x19 != x20);
                }
                if (x19 != 0) {
                    operator_delete@plt(x19);
                }
            }
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_21_1 = sub_9ebcec();
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0xc757fc..0xc759e4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xc759e4 (780 bytes, 195 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c759e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(__int128*)(arg0) = *(__int128*)(&g_data_0x1bae1e0) /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_c74e4c();
        x20 = (int64_t)(call_0_2);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x4d8));
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_111b408(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
            x9 = (int64_t)((call_3_1 - *(int64_t*)((char*)(x20) + 0x40)));
            if ((uint64_t)((call_3_1 - *(int64_t*)((char*)(x20) + 0x40))) < (uint64_t)(0)) {
                if ((uint64_t)(x24) < (uint64_t)(0)) goto loc_c75ac0;
                goto loc_c75c5c;
            }
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x9) * (unsigned __int128)(uint64_t)(0xc22e450672894ab7)) >> 64));
            if ((uint64_t)(x24) < (uint64_t)((x8 + ((int64_t)((((uint64_t)(v6_1) >> 16) * 0x1518000000000)) >> 32)))) {
                loc_c75ac0:
                auto call_7_1 = sub_c74e4c();
                auto call_7_2 = sub_8bf6fc();
                x20 = (int64_t)(call_7_1);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                x25 = (int64_t)(*(int64_t*)((char*)(call_7_2) + 0x4e8));
                if (x21 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_111b408(x21);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                x9 = (int64_t)((call_9_1 - *(int64_t*)((char*)(x20) + 0x40)));
                x22 = (int64_t)(call_9_1);
                x26 = 0x1518000000000;
                x27 = 86400;
                if true goto loc_c75c94;
                x9 = (int64_t)((x25 - x8));
                x24 = 0;
                if ((uint64_t)(x9) < (uint64_t)(0)) goto loc_c75ca8;
                loc_c75b38: // loop header
                x8 = (int64_t)((x8 + ((int64_t)((((uint64_t)(x9) / (uint64_t)(x27)) * x26)) >> 32)));
                x21 = 0;
                if (x25 == 0) goto loc_c75c60;
                loc_c75b4c: // loop header
                if (x24 == x8) goto loc_c75c60;
                auto call_13_1 = sub_8bf6fc();
                local_10 = 0;
                local_18 = 0;
                local_8 = 0;
                x21 = (int64_t)(call_13_1);
                x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                if (x25 != *(int64_t*)((char*)(x20) + 0x30)) {
                    do {
                        if ((uint64_t)(*(int64_t*)(x25)) < (uint64_t)(x22)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x8)) > (uint64_t)(x22)) {
                                x8 = (int64_t)(local_10);
                                if (x8 != local_18) {
                                    *(int64_t*)(x8) = x25;
                                    local_10 = (int64_t)((local_10 + 8));
                                } else {
                                    sub_c7a718(&local_8, &local_20);
                                }
                            }
                        }
                        x25 = (int64_t)((x25 + 112));
                    } while (x25 != *(int64_t*)((char*)(x20) + 0x30));
                    x0 = (int64_t)(local_8);
                    x8 = (int64_t)(local_10);
                    if (x0 != x8) {
                        x9 = (int64_t)(x0);
                        do {
                            x11 = (int64_t)(*(int64_t*)(x9));
                            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x14))) == 1) {
                                if ((uint64_t)(*(int64_t*)(x11)) < (uint64_t)(x24)) {
                                    if ((uint64_t)(*(int64_t*)((char*)(x11) + 0x8)) > (uint64_t)(x24)) {
                                        x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4c0));
                                        x12 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4c8));
                                        if (x10 != x12) {
                                            x11 = (int64_t)(*(int32_t*)((char*)(x11) + 0x10));
                                            loc_c75c14: // loop header
                                            if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x11)) {
                                                x10 = (int64_t)((x10 + 16));
                                                if (x12 != x10) goto loc_c75c14;
                                                goto loc_c75c3c;
                                            }
                                            if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) > 0) goto loc_c75cb8;
                                        }
                                    }
                                }
                            }
                            loc_c75c3c:
                            x9 = (int64_t)((x9 + 8));
                        } while (x9 != x8);
                    }
                    x21 = 0;
                    if (x0 == 0) goto loc_c75c60;
                    loc_c75c50: // loop header
                    local_10 = (int64_t)(x0);
                    operator_delete@plt(x0);
                    goto loc_c75c60;
                }
            }
        }
        loc_c75c5c:
        x21 = 0;
        loc_c75c60: // loop header
        return ((int32_t)x21);
        loc_c75c94:
        int64_t prev_x9_37 = x9;
        x9 = (int64_t)((x25 - x8));
        x24 = (int64_t)((x8 + ((int64_t)((((uint64_t)(prev_x9_37) / (uint64_t)(x27)) * x26)) >> 32)));
        if true goto loc_c75b38;
        loc_c75ca8:
        x8 = 0;
        x21 = 0;
        if (x25 != 0) goto loc_c75b4c;
        goto loc_c75c60;
        loc_c75cb8:
        *(__int128*)(arg0) = *(__int128*)(x10);
        x21 = 1;
        if (x0 != 0) goto loc_c75c50;
        goto loc_c75c60;
        // 0xc759e4..0xc75cf0: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // helper @ 0xc78110 (328 bytes, 82 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c78110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_c74e4c();
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x4c8));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x4c0));
        x21 = (int64_t)(call_0_2);
        if (*(int64_t*)((char*)(x19) + 0x4c0) != x8) {
            x24 = (int64_t)(&vtable_TimeMgr);
            x25 = 0xeeeeeeeeeeeeeeef;
            loc_c78160: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if (x26 != x9) {
                x10 = (int64_t)(*(int32_t*)(x20));
                loc_c78170: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x26) + 0x10))) != ((int32_t)x10)) {
                    x26 = (int64_t)((x26 + 112));
                    if (x9 != x26) goto loc_c78170;
                    goto loc_c78218;
                }
                if (x26 != 0) {
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x22 == 0) {
                        auto call_9_1 = operator_new@plt(104);
                        memset@plt(call_9_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_9_1;
                        *(int64_t*)(call_9_1) = x24;
                        x22 = (int64_t)(call_9_1);
                    }
                    auto call_10_1 = sub_111b408(x22);
                    x0 = (int64_t)(call_10_1);
                    if ((uint64_t)(x0) > (uint64_t)(*(int64_t*)((char*)(x26) + 0x8))) {
                        auto call_11_1 = sub_8bf6fc();
                        auto call_11_2 = sub_123fa6c(call_11_1, *(int32_t*)((char*)(x26) + 0x10));
                        x0 = (int64_t)(call_11_2);
                        if (((int32_t)x1) >= ((int32_t)(((uint64_t)(x0) >> 32)))) goto loc_c78214;
                        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x26) + 0x60) - *(int64_t*)((char*)(x26) + 0x58))) >> 3) * x25)) <= (uint64_t)(((int32_t)(x1)))) goto loc_c78214;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x4c8));
                    x20 = (int64_t)((x20 + 16));
                    if (x20 != x8) goto loc_c78160;
                    goto loc_c78240;
                }
            }
            loc_c78218:
            x22 = (int64_t)(((int64_t)((x8 - (x20 + 16))) >> 4));
            if ((x8 - (x20 + 16)) != 0) {
                auto call_17_1 = memmove@plt(x20);
                x0 = (int64_t)(call_17_1);
            }
            *(int64_t*)((char*)(x19) + 0x4c8) = (x20 + (x22 << 4));
            x8 = (int64_t)((x20 + (x22 << 4)));
            if (x20 != x8) goto loc_c78160;
        }
        loc_c78240:
        return x0;
        loc_c78214:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x4c8));
        goto loc_c78218;
        // 0xc78110..0xc78258: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xc786f4 (764 bytes, 191 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c786f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_a0 = 0, local_b0 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bae1e0) /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */;
        auto call_0_1 = sub_c759e4(sp);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            if (x0 == 0) goto loc_c78760;
            if (x20 == x0) goto loc_c78768;
            auto vcall_3_1 = x0->vfunc_2();
            local_a0 = (int64_t)(vcall_3_1);
            goto loc_c78780;
        }
        x0 = 1;
        loc_c78900:
        return x0;
        loc_c78760:
        local_a0 = 0;
        loc_c78780:
        local_b0 = (int64_t)(arg1);
        auto call_7_1 = operator_new@plt(352);
        sub_1384bd4(call_7_1);
        x0 = (int64_t)(local_a0);
        x19 = (int64_t)(call_7_1);
        if (x0 != 0) {
            if (&local_80 == x0) goto loc_c787c8;
            auto vcall_9_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_9_1);
            goto loc_c787e0;
        }
        local_30 = 0;
        loc_c787e0:
        local_70 = 0;
        local_40 = (int64_t)(local_b0);
        auto call_12_1 = operator_new@plt(80);
        auto v12_2 = &vtable_std_function_func_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_allocator_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool;
        *(int64_t*)(call_12_1) = (v12_2 + 16);
        x0 = (int64_t)(local_30);
        x1 = (int64_t)((call_12_1 + 0x10));
        x20 = (int64_t)(call_12_1);
        if (x0 != 0) {
            if (&local_10 == x0) goto loc_c7883c;
            auto vcall_14_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x20) + 0x30) = vcall_14_1;
            goto loc_c7884c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_c7884c:
        *(int64_t*)((char*)(x20) + 0x40) = local_40;
        sub_1385690(x19, &local_50, std::bit_cast<uint64_t>(*(__int128*)(&local_0)), simd_lane_u64(*(__int128*)(&local_0), 1), *(__int128*)(&local_0));
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_c7889c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c78898;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c78898:
        ((auto(*)(...))(x8))(x0);
        loc_c7889c:
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_c788c8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c788c4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c788c4:
        ((auto(*)(...))(x8))(x0);
        loc_c788c8:
        sub_81c4fc(x19);
        x0 = (int64_t)(local_a0);
        if (&local_80 != x0) {
            if (x0 == 0) goto loc_c788fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c788f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c788f8:
        ((auto(*)(...))(x8))(x0);
        loc_c788fc:
        x0 = 0;
        goto loc_c78900;
        loc_c78768:
        local_a0 = (int64_t)(&local_80);
        x0->vfunc_3(&local_80);
        goto loc_c78780;
        loc_c787c8:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_c787e0;
        loc_c7883c:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_c7884c;
        // 0xc786f4..0xc789f0: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 56 basic blocks (4 unwind)
    }

    // helper @ 0xc789f0 (1584 bytes, 396 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c789f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        sub_c757fc(arg0);
        auto call_0_2 = sub_c74e4c();
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x23);
        sub_c74b98(x22, call_2_1, /* sret_x8= */ &local_f0);
        x22 = (int64_t)(local_f0);
        x23 = (int64_t)(local_f8);
        if (x22 != 0) {
            local_f8 = (int64_t)(x22);
            operator_delete@plt(x22);
        }
        if (x22 != x23) {
            local_70 = 0;
            local_60 = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_c78ae8;
            local_70 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(arg0);
            goto loc_c78b7c;
        }
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_d0) = *(__int128*)(arg0);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_c78f1c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_d0 | 1));
                if (x19 != 0) goto loc_c78d94;
                goto loc_c78da4;
            }
            auto call_43_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_d8 = (int64_t)(x19);
            local_e0 = (int64_t)(call_43_1);
            local_d0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_43_1);
            loc_c78d94:
            memcpy@plt(x22, x21, x19);
            loc_c78da4:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        local_c0 = 0;
        local_b0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_c0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(arg1);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_c78f24;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_b0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_b0 | 1));
                if (x19 != 0) goto loc_c78e1c;
                goto loc_c78e2c;
            }
            auto call_52_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_b0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_52_1);
            loc_c78e1c:
            memcpy@plt(x21, x20, x19);
            loc_c78e2c:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        local_98 = 0;
        local_a8 = 0;
        local_90 = 0;
        local_98 = 38;
        *(int32_t*)((char*)(&local_98) + 0x11) = 0x726164;
        *(__int128*)((char*)(&local_98) + 0x1) = *(__int128*)("Ignored No Calendar");
        local_80 = 0;
        auto call_55_1 = sub_115f60c(&local_d0, &local_b0, &local_98, &local_80, /* sret_x8= */ &local_98);
        x0 = (int64_t)(call_55_1);
        if (((local_80) & 1) == 0) {
            if (((local_98) & 1) != 0) goto loc_c78ee4;
            loc_c78e8c: // loop header
            if (((local_b0) & 1) != 0) goto loc_c78ef4;
            loc_c78e94: // loop header
            if (((local_d0) & 1) != 0) {
                loc_c78e9c: // loop header
                auto call_59_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_59_1);
            }
            loc_c78ea4: // loop header
            return x0;
        }
        auto call_62_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_62_1);
        if (((local_98) & 1) == 0) goto loc_c78e8c;
        loc_c78ee4:
        auto call_63_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_63_1);
        if (((local_b0) & 1) == 0) goto loc_c78e94;
        loc_c78ef4:
        auto call_64_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_64_1);
        if (((local_d0) & 1) != 0) goto loc_c78e9c;
        goto loc_c78ea4;
        loc_c78ae8:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_60 | 1));
                if (x22 != 0) goto loc_c78b68;
                goto loc_c78b78;
            }
            auto call_17_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_17_1);
            loc_c78b68:
            memcpy@plt(x23, x21, x22);
            loc_c78b78:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            loc_c78b7c:
            local_50 = 0;
            local_40 = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(arg1);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c78f14;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_40 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_40 | 1));
                    if (x21 != 0) goto loc_c78bf0;
                    goto loc_c78c00;
                }
                auto call_26_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_26_1);
                loc_c78bf0:
                memcpy@plt(x22, x20, x21);
                loc_c78c00:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            local_28 = 0;
            local_38 = 0;
            local_20 = 0;
            std::string sso_28 = "Show Calendar";
            local_10 = 0;
            sub_115f60c(&local_60, &local_40, &sso_28, &local_10);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_c78d50;
                loc_c78c5c: // loop header
                if (((local_40) & 1) != 0) goto loc_c78d60;
                loc_c78c64: // loop header
                if (((local_60) & 1) != 0) {
                    loc_c78c6c: // loop header
                    operator_delete@plt(local_70);
                }
                loc_c78c74: // loop header
                auto call_34_1 = operator_new@plt(464);
                sub_12eaed4();
                sub_12eb6b0(call_34_1, 1);
                sub_81c4fc(call_34_1);
                auto call_34_5 = sub_c786f4(arg2, call_34_1);
                x0 = (int64_t)(call_34_5);
                x20 = (int64_t)(call_34_1);
                if (((x0) & 1) == 0) goto loc_c78ea4;
                sub_12eb6b0(x20, 0);
                auto call_35_2 = sub_8bf6fc();
                x21 = (int64_t)(call_35_2);
                x22 = (int64_t)TimeMgr::GetInstance();
                auto call_37_1 = sub_111b408(x22);
                sub_123fad4(x21, call_37_1);
                sub_123fb74(x21, call_37_1);
                sub_123fb24(x21, call_37_1);
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_c78ea4;
                local_f0 = (int64_t)(x20);
                auto vcall_38_1 = x0->vfunc_6(&local_f0);
                x0 = (int64_t)(vcall_38_1);
                goto loc_c78ea4;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_c78c5c;
            loc_c78d50:
            operator_delete@plt(local_38);
            if (((local_40) & 1) == 0) goto loc_c78c64;
            loc_c78d60:
            operator_delete@plt(local_50);
            if (((local_60) & 1) != 0) goto loc_c78c6c;
            goto loc_c78c74;
        }
        throw_length_error_0x5ac64c(&local_60);
        loc_c78f14:
        throw_length_error_0x5ac64c(&local_40);
        loc_c78f1c:
        throw_length_error_0x5ac64c(&local_d0);
        loc_c78f24:
        throw_length_error_0x5ac64c(&local_b0);
        // 0xc789f0..0xc79020: 396 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 95 basic blocks (5 unwind)
    }

    // helper @ 0xc79020 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c79020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_c74e4c();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        sub_c74b98(x19, call_2_1, /* sret_x8= */ sp);
        if (x19 != 0) {
            operator_delete@plt(x19);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0xc79020..0xc790dc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc7a718 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7a718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_c7a838;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c7a7c4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c7a7c4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c7a7d0: // loop header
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
        loc_c7a838:
        x23 = 0;
        goto loc_c7a7d0;
        // 0xc7a718..0xc7a85c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc7acc4 (328 bytes, 82 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7acc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_c7ade8;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_c7ad70;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_c7ad70:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c7ad7c: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_c7ade8:
        x23 = 0;
        goto loc_c7ad7c;
        // 0xc7acc4..0xc7ae0c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xce4224 (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_949798(*(int64_t*)(0x2593760), arg0);
        // 0xce4224..0xce4240: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce49b0 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce49b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_947e94(*(int64_t*)(0x2593760), arg0, arg1);
        // 0xce49b0..0xce49d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd110fc (196 bytes, 49 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d110fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "UIButtonWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd111c8, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd110fc..0xd111c0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x108e6e0 (96 bytes, 24 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
        x19 = 0x25a4618;
        if (((int32_t)(vcall_0_1)) == 2) {
            x0 = 1;
        } else {
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x38)))->vfunc_4();
            x0 = (int64_t)((((int32_t)(vcall_2_1)) == 1));
        }
        return x0;
        // 0x108e6e0..0x108e740: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x10dd9c0 (164 bytes, 41 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 336));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x160)) = 0;
            *(int64_t*)((char*)(arg0) + 0x158) = 0;
        }
        auto call_3_1 = sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x10dd9c0..0x10dda64: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1109e4c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1109e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("WorldMap_CalendarButton") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("WorldMap_CalendarButton");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1109f34, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1109e4c..0x1109f2c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x110a530 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_110a530(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        auto call_0_3 = sub_108e6e0();
        sub_153bc90(&local_20, 1);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            auto call_1_1 = sub_c79020();
            if (((call_1_1) & 1) != 0) goto loc_110a69c;
            sub_153bc20(&local_10, 150, 150, 150, 255);
            *(__int128*)(&local_20) = *(__int128*)(&local_10);
            goto loc_110a69c;
        }
        sub_153bc20(&local_10, 150, 150, 150, 255);
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        sub_110a760(/* sret_x8= */ &local_10);
        auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258b370, /* sret_x8= */ &local_30);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, &local_30, /* sret_x8= */ sp);
        auto call_3_6 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_3_3);
        if (((call_3_6) & 1) == 0) {
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 != 0) {
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_5_1);
                goto loc_110a63c;
            }
        }
        x21 = 0;
        loc_110a63c:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            auto call_8_1 = sub_152282c();
            auto vcall_8_2 = x21->vfunc_4(call_8_1);
            x21 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_9_2 = sub_5d7904(g_data_0x258b370);
        sub_152365c(call_9_2, 0, /* sret_x8= */ sp);
        sub_1550598(arg1, x21, &local_10, sp);
        loc_110a69c:
        this->u8_1b0 = *(__int128*)(&local_20);
        auto call_10_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x110a530..0x110a730: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (7 unwind)
    }

    // helper @ 0x110a760 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110a760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_5beae8();
        sub_5d7904(g_data_0x258b370);
        auto call_0_3 = sub_1523624();
        sub_5d7904(g_data_0x258b320);
        auto call_0_5 = sub_1523624();
        auto call_0_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 + call_0_1));
        float fv0_7 = ((((float)((int32_t)(((int32_t)(call_0_5))))) - ((float)((int32_t)(((int32_t)(call_0_3)))))) + call_0_6);
        auto call_0_8 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 * -2.0f));
        sub_5d7904(g_data_0x258b370);
        auto call_0_10 = sub_152362c();
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv0_7))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(call_0_8))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_0_3)))))))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_0_10)))))))));
        return call_0_10;
        // 0x110a760..0x110a828: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123fa6c (104 bytes, 26 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fa6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
        if (x9 != x10) {
            x8 = -1;
            x11 = (int64_t)(x9);
            do {
                bool cond_2 = (((int32_t)(*(int64_t*)(x11))) == ((int32_t)x1));
                int64_t prev_x11_2 = x11;
                x11 = (int64_t)((x11 + 0x10));
                x12 = (int64_t)(*(int64_t*)(prev_x11_2));
                if (cond_2) {
                    return ((x12 & 0xffffffff00000000) | (x12 & 0xffffffff));
                }
                x9 = (int64_t)(x11);
            } while (x10 != x9);
            return (0 | x8);
        }
        return (0 | -1);
        // 0x123fa6c..0x123fad4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x123fad4 (80 bytes, 20 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x4d8) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fad4..0x123fb24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123fb24 (80 bytes, 20 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fb24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x4e0) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fb24..0x123fb74: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123fb74 (80 bytes, 20 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x4e8) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fb74..0x123fbc4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12e95a0 (348 bytes, 87 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e95a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorTabbedInterface + 872)), 1, (&vtable_AdaptorTabbedInterface + 960));
        *(int64_t*)(arg0) = &vtable_AdaptorTabbedInterface;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        memset@plt((arg0 + 272), 0, 96);
        auto call_0_4 = sub_5afa28((arg0 + 272), g_data_0x1c7dc30, 0);
        return call_0_4;
        // 0x12e95a0..0x12e96fc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12eaed4 (628 bytes, 157 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eaed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_12e95a0(arg0);
        *(int64_t*)(arg0) = &vtable_AdaptorCalendarTabbedDialog;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorCalendarTabbedDialog + 872)), 1, (&vtable_AdaptorCalendarTabbedDialog + 960));
        *(uint8_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        std::string sso_30 = "UI_Calendar";
        sub_ce4224(&sso_30);
        x23 = (int64_t)((arg0 + 432));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        auto call_2_1 = sub_c74e4c();
        x20 = (int64_t)(call_2_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b408(x21);
        sub_c74b98(x20, call_4_1, /* sret_x8= */ &local_30);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x25 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_12eb0d0;
            auto call_6_1 = operator_new@plt(x20);
            local_10 = (int64_t)((call_6_1 + (x25 << 3)));
            x22 = (int64_t)(call_6_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_8 = (int64_t)((x22 + x20));
            }
        }
        sub_a064d4(sp, /* sret_x8= */ &local_18);
        x0 = (int64_t)(*(int64_t*)(x23));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x1b8) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x1b0) = local_18;
        *(int64_t*)((char*)(arg0) + 0x1b8) = local_20;
        *(int64_t*)((char*)(arg0) + 0x1c0) = local_28;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        *(int32_t*)((char*)(arg0) + 0x1c8) = 0x7f7fffff;
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_12eb0d0:
        throw_length_error_0x5ac8b8(sp);
        // 0x12eaed4..0x12eb148: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x12eb6b0 (160 bytes, 40 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(arg0);
        if (((arg1) & 1) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0xe8) != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                *(float*)((char*)(arg0) + 0x1c8) = (((TimeMgr*)(x20))->m_curTime + 0.1f);
                sub_12eb750(arg0, (((TimeMgr*)(x20))->m_curTime + 0.1f), 0.1f);
                return sub_12eb894(arg0);
            }
        }
        return x0;
        // 0x12eb6b0..0x12eb750: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12eb750 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1b8) == *(int64_t*)((char*)(x0) + 0x1b0)) {
            loc_12eb784: // loop header
            return x0;
        }
        x20 = 0;
        x21 = (int64_t)("%d");
        x23 = (int64_t)(g_data_0x2590748);
        do {
            sub_14d5764(x21, ((int32_t)((x20 + 1))), /* sret_x8= */ &local_8);
            auto v4_2 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
            auto call_4_3 = sub_757acc(&local_8, 0, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v4_2);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_4_3);
            *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
            *(int64_t*)(call_4_3) = 0;
            x20 = (int64_t)((x20 + 1));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_6_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_20);
            auto call_6_2 = sub_9cd28c(*(int64_t*)((char*)(call_6_1) + 0x210));
            x0 = (int64_t)(call_6_2);
            if (((local_20) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_7_1);
            }
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x1b8) - *(int64_t*)((char*)(arg0) + 0x1b0))) >> 3)) > (uint64_t)(x20));
        goto loc_12eb784;
        // 0x12eb750..0x12eb894: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x12eb894 (332 bytes, 83 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_c78304(arg0);
        if (((call_0_1) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            if (*(int64_t*)((char*)(arg0) + 0x1b8) != x8) {
                x21 = 0;
                do {
                    auto call_3_1 = sub_c772f8(*(int64_t*)((char*)(x8) + (x21 << 3)));
                    if (((call_3_1) & 1) != 0) goto loc_12eb984;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x1b8) - x8)) >> 3)) > (uint64_t)(x21));
            }
            std::string sso_0 = "CloseButton";
            auto call_5_1 = sub_81d418(arg0, sp, 0);
            x0 = (int64_t)(call_5_1);
            goto loc_12eb970;
        }
        sso_0 = "CloseButton";
        auto call_6_1 = sub_81d418(arg0, sp, 0);
        x0 = (int64_t)(call_6_1);
        loc_12eb970:
        loc_12eb998:
        return x0;
        loc_12eb984:
        auto vcall_9_1 = arg0->vfunc_102((((int32_t)x21) + 1));
        x0 = (int64_t)(vcall_9_1);
        goto loc_12eb998;
        // 0x12eb894..0x12eb9e0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1384bd4 (276 bytes, 69 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1384bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorStreakCalendarSinkDialog + 840)), 1, (&vtable_AdaptorStreakCalendarSinkDialog + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorStreakCalendarSinkDialog;
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)(&g_data_0x1bae1e0) /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */;
        std::string sso_0 = "SpinePinatas";
        auto call_0_3 = sub_ce4224(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x1384bd4..0x1384ce8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1385690 (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1385690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x22 = (int64_t)((arg0 + 272));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_13856f4;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_1385710;
        }
        local_20 = 0;
        loc_1385710:
        sub_d24354(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1385748;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1385744;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1385744:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1385748:
        *(int64_t*)((char*)(arg0) + 0x140) = arg2;
        *(int64_t*)((char*)(arg0) + 0x148) = arg3;
        return x0;
        loc_13856f4:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_1385710;
        // 0x1385690..0x1385778: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x2496970) ---
    //   [0] 0x1109da4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1109f2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x110a294  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x110a3c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x110a504  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xd11400  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [16] 0xd113e0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [17] 0xd113f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x110aa14  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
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
    //   [46] 0xd11410  inherited, implemented by UIButtonWidget; introduced by UIButtonWidget
    //   [47] 0x110a828  own implementation (rendered above); introduced by UIButtonWidget
};
