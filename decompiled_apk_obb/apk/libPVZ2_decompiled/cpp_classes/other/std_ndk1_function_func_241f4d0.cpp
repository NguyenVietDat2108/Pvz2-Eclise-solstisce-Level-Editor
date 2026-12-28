// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE | VTable: 0x241f488 (9 virtual slots) | type_info 0x241f4d0
// C++ name: std::__ndk1::__function::__func<isStreakMaintained(std::__ndk1::function<void (AdaptorCalendarTabbedDialog*)> const&, AdaptorCalendarTabbedDialog*)::$_0, std::__ndk1::allocator<isStreakMaintained(std::__ndk1::function<void (AdaptorCalendarTabbedDialog*)> const&, AdaptorCalendarTabbedDialog*)::$_0>, void (bool)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE -> NSt6__ndk110__function6__baseIFvbEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_isStreakMaintained_std_ndk1_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_ndk1_allocator_isStreakMaintained_std_ndk1_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool : public std_function_base_F_void_bool {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xc7ae0c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_allocator_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xc7ae0c..0xc7ae50: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc7ae50 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_allocator_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_c7ae9c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c7ae98;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c7ae98:
        ((auto(*)(...))(x8))(x0);
        loc_c7ae9c:
        return operator_delete@plt(this);
        // 0xc7ae50..0xc7aeac: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc7aeac (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_allocator_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_c7af0c;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x20) + 0x30) = vcall_2_1;
            goto loc_c7af1c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_c7af1c:
        *(int64_t*)((char*)(x20) + 0x40) = this->ptr_40;
        return x20;
        loc_c7af0c:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_c7af1c;
        // 0xc7aeac..0xc7af48: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xc7af48 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto v0_1 = &vtable_std_function_func_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_allocator_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((arg1 + 0x10));
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_c7af9c;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_c7afb0;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_c7afb0:
        *(int64_t*)((char*)(arg1) + 0x40) = this->ptr_40;
        return x0;
        loc_c7af9c:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        auto vcall_4_1 = ((RtObject*)(this->ptr_30))->vfunc_3();
        x0 = (int64_t)(vcall_4_1);
        goto loc_c7afb0;
        // 0xc7af48..0xc7afc4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xc7afc4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xc7afc4..0xc7aff8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xc7aff8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_c7b034;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c7b030;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c7b030:
        ((auto(*)(...))(x8))(x0);
        loc_c7b034:
        return operator_delete@plt(this);
        // 0xc7aff8..0xc7b044: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xc7b044 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_c78628(((int32_t)(*(uint8_t*)(arg1))));
        sub_12eb6b0(this->ptr_40, 0);
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_6(sp);
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xc7b044..0xc7b0c0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc7b0c0 (28 bytes, 7 instructions)
    // strings: ["Z18isStreakMaintainedRKNSt6__ndk18functionIFvP27AdaptorCalendarTabbedDialogEEES2_E3$_0"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "Z18isStreakMaintainedRKNSt6__ndk18functionIFvP27AdaptorCalendarTabbedDialogEEES2_E3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0xc7b0c0..0xc7b0dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xc7b0dc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xc7b0dc..0xc7b0e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b82ac (1000 bytes, 250 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b82ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        std::string sso_60 = "DailyTimer";
        auto call_0_1 = sub_81cc84(arg0, &sso_60, (((int32_t)(((int32_t)(arg1)))) & 1));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_c790ec();
            sub_14a2f54("[", /* sret_x8= */ &local_48);
            local_30 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 27);
            sub_ce6bac(call_3_1, &local_48, &local_30, /* sret_x8= */ &local_60);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            std::string sso_18 = "DailyTimerText";
            sub_81c924(arg0, &sso_18, &local_60);
            local_18 = 0;
            local_20 = 0;
            local_18 = 18;
            local_28 = 0;
            local_21 = 114;
            sub_81cc84(arg0, &local_18, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_c73024(*(int64_t*)((char*)(arg0) + 0x1b8), /* sret_x8= */ &local_10);
            auto call_11_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
            if (((call_11_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                if (x20 != 0) {
                    sso_18 = "RewardText";
                    sub_81cc84(arg0, &sso_18, 0);
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 18;
                    local_21 = 114;
                    sub_81cc84(arg0, &local_18, 1);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 18;
                    local_21 = 114;
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_81ca6c(arg0, &local_18, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                }
            }
            auto call_23_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_23_1);
            if (((local_60) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_24_1);
            }
        }
        return x0;
        // 0x5b82ac..0x5b8694: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 55 basic blocks (10 unwind)
    }

    // helper @ 0x5b8da8 (2384 bytes, 596 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b8da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_51 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        std::string sso_40 = "RewardImage";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_40);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a0));
        sso_40 = "RewardSeedPacket";
        auto call_2_1 = sub_125bf1c(x20, &sso_40);
        x22 = (int64_t)(call_2_1);
        sso_40 = "RewardPlant";
        auto call_4_1 = sub_125bf1c(x20, &sso_40);
        x20 = (int64_t)(call_4_1);
        x21->vfunc_44(0);
        x22->vfunc_44(0);
        x20->vfunc_44(0);
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_50 = 0;
        sub_81cc84(arg0, &local_40, 0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 36;
        local_51 = 29285;
        *(__int128*)(&local_20) = *(__int128*)("CheckmarkContainer");
        sso_40 = "CheckmarkContainer";
        sub_81cc84(arg0, &sso_40, 0);
        sso_40 = "DailyTimer";
        sub_81cc84(arg0, &sso_40, 0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 32;
        *(__int128*)(&local_10) = *(__int128*)("AmountBackground");
        sso_40 = "AmountBackground";
        sub_81cc84(arg0, &sso_40, 1);
        sub_14d5980("x", *(int32_t*)((char*)(arg0) + 0x168), /* sret_x8= */ &local_b0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a0));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_5b91d4;
            sub_5ba964(&local_b0, g_data_0x1c48058, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 32;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            local_51 = 0;
            sub_81cc84(arg0, &local_40, 0);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 29285;
            *(__int128*)(&local_41) = *(__int128*)(&local_20);
            sub_81cc84(arg0, &local_40, 1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            x23 = 1;
            goto loc_5b91d8;
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_50 = 0;
        sub_81cc84(arg0, &local_40, 1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_98);
        sub_81c924(arg0, &local_40, &local_98);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        auto call_27_1 = sub_78dc64(*(int64_t*)(0x2575a38));
        sub_81ca04(arg0, &local_40, call_27_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        loc_5b91d4:
        x23 = 0;
        loc_5b91d8:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        auto v30_1 = (((int32_t)((((int32_t)x24) == 1))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) == 1))));
        sub_c73440(*(int64_t*)((char*)(arg0) + 0x1b8), v30_1, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b0))) == 2), /* sret_x8= */ &local_98);
        sub_81c994(arg0, &local_40, &local_98);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) != 2) {
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
            if (((int32_t)(x24)) != 24) {
                if (((int32_t)x24) != 3) goto loc_5b936c;
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x21 == 0) {
                    auto call_36_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_36_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
                    *(int64_t*)((call_36_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x18) = call_36_1;
                    *(int64_t*)((char*)(call_36_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_36_1) + 0x38) = 0;
                    *(int64_t*)(call_36_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_36_1) + 0x8) = (call_36_1 + 0x10);
                    *(int32_t*)((char*)(call_36_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_36_1);
                }
                auto call_37_1 = sub_5badac((x21 + 8), (arg0 + 312));
                x22 = (int64_t)(call_37_1);
                if ((x21 + 16) == x22) goto loc_5b93d4;
                RtWeakPtr_InitNull_0x14d90dc(&local_98);
                RtWeakPtr_CopyAssign_0x14d920c(&local_98, (x22 + 56));
                goto loc_5b93dc;
            }
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            x8 = (int64_t)((arg0 + 312));
            if (&local_40 != x8) {
                auto v40_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x148) : (x8 + 1));
                auto v40_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x138)) >> 1) : *(int64_t*)((char*)(arg0) + 0x140));
                sub_5afa28(&local_40, v40_1, v40_2);
            }
            sub_91be80(x22, &local_40);
            x22->vfunc_44(1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        loc_5b94f8:
        sso_40 = "AmountText";
        sub_81c924(arg0, &sso_40, &local_b0);
        sso_40 = "BackgroundShadow";
        auto call_66_1 = sub_81cc84(arg0, &sso_40, ((int32_t)x23));
        x0 = (int64_t)(call_66_1);
        if (((local_b0) & 1) != 0) {
            auto call_69_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        loc_5b936c:
        sub_1292084(&local_98, (arg0 + 272), /* sret_x8= */ &local_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
        sub_1421460(x21, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x21->vfunc_44(1);
        if (((int32_t)x24) == 23) {
            *(int32_t*)((char*)(x21) + 0x28c) = ((int32_t)(0x3f333333 /* 0.7f */));
        }
        loc_5b94f4:
        RtWeakPtr_Reset_0x14d9154();
        goto loc_5b94f8;
        loc_5b93d4:
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        loc_5b93dc:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_98);
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)((x22 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5b95cc;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x21 << 1))));
                x24 = (int64_t)((&local_80 | 1));
                if (x21 != 0) goto loc_5b94ac;
                goto loc_5b94bc;
            }
            auto call_57_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_57_1);
            loc_5b94ac:
            memcpy@plt(x24, x22, x21);
            loc_5b94bc:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        sub_125eb40(x20, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x20->vfunc_44(1);
        goto loc_5b94f4;
        loc_5b95cc:
        throw_length_error_0x5ac64c(&local_80);
        // 0x5b8da8..0x5b96f8: 596 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 116 basic blocks (22 unwind)
    }

    // helper @ 0x81c994 (112 bytes, 28 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUILabel_getRtClass_0x93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x20->vfunc_104(arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81c994..0x81ca04: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81ca04 (104 bytes, 26 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ca04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUILabel_getRtClass_0x93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_93dc84(x20, arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81ca04..0x81ca6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d5, classCallers=16)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91be80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 528));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)((char*)(arg1) + 0x38);
        *(__int128*)((arg0 + 568)) = *(__int128*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 552)) = *(__int128*)((char*)(arg1) + 0x18);
        return sub_91beec(arg0);
        // 0x91be80..0x91beec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93dc84 (28 bytes, 7 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93dc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x228));
            if (x8 != 0) {
                *(int64_t*)((char*)(x0) + 0x238) = x1;
                return sub_16514b8(x8);
            }
        }
        return x0;
        // 0x93dc84..0x93dca0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x9cd0a4 (248 bytes, 62 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cd0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x21) >= (uint64_t)(0x222222222222223)) goto loc_9cd144;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 120));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_667fd4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                    x21 = (int64_t)((x21 + 120));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_9cd144:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9cd0a4..0x9cd19c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9cd28c (460 bytes, 115 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cd28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x128) != 0) {
            auto call_1_1 = sub_9cd0a4(sp, (x8 + 88));
            x0 = (int64_t)(call_1_1);
            if (x8 == x20) {
                loc_9cd2d4: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x118) - *(int64_t*)((char*)(arg0) + 0x110)));
                if ((*(int64_t*)((char*)(arg0) + 0x118) - x8) == 0) goto loc_9cd39c;
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a0))) == 0) goto loc_9cd390;
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
                goto loc_9cd39c;
            }
            x22 = 0;
            x23 = 0;
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                auto call_8_1 = sub_8bf6fc();
                auto call_8_2 = sub_123fa6c(call_8_1, *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x128)) + 0x10));
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (x23 << 3)));
                if (x23 < ((int64_t)(int32_t)(((int32_t)x1)))) {
                    auto call_9_1 = sub_5b8da8(x20, 2);
                    x0 = (int64_t)(call_9_1);
                } else {
                    if (x23 < ((int64_t)(x0) >> 32)) {
                        auto call_11_1 = sub_5b8da8(x20, 1);
                        x0 = (int64_t)(call_11_1);
                        x22 = 1;
                    } else {
                        auto call_12_1 = sub_5b8da8(x20, 0);
                        x0 = (int64_t)(call_12_1);
                    }
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x20)) >> 3) * x24)) > (uint64_t)(x23));
            if ((((int32_t)x22) & 1) == 0) goto loc_9cd2d4;
            loc_9cd39c:
            if (x20 != 0) {
                if (arg0 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x78)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x78));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_0);
                    goto loc_9cd3d0;
                }
                x0 = (int64_t)(x20);
                loc_9cd3d0:
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_9cd390:
        auto call_16_1 = sub_5b82ac(x0, 1);
        x0 = (int64_t)(call_16_1);
        goto loc_9cd39c;
        // 0x9cd28c..0x9cd458: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0xc73024 (40 bytes, 10 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(arg0);
        x10 = (int64_t)(*(uint8_t*)((arg0 + 0x70)));
        if ((((int32_t)(*(uint8_t*)((x9 + 0x70)))) & 1) == 0) {
            if (((uint64_t)(x10) >> 1) == 0) goto loc_c73044;
            loc_c73038: // loop header
            return sub_5b3d24();
        }
        if (*(int64_t*)((char*)(x9) + 0x78) != 0) goto loc_c73038;
        loc_c73044:
        return RtWeakPtr_InitNull_0x14d90dc(x8);
        // 0xc73024..0xc7304c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc73440 (44 bytes, 11 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(sret_x8);
        if (((arg1) & 1) != 0) {
            return sub_153bb9c(x8, (x0 + 536));
        }
        if ((((int32_t)x2) & 1) != 0) {
            return sub_153bb9c(x8, (x0 + 520));
        }
        return sub_153bb9c(x8, (x0 + 504));
        // 0xc73440..0xc7346c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc74e4c (460 bytes, 115 instructions, role=helper_d4, classCallers=12)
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

    // helper @ 0xc75018 (280 bytes, 70 instructions, role=helper_d5, classCallers=12)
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

    // helper @ 0xc772f8 (88 bytes, 22 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c772f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa6c(call_0_1, *(int32_t*)((char*)(arg0) + 0x10));
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x60) - *(int64_t*)((char*)(arg0) + 0x58))) >> 3) * 0xeeeeeeeeeeeeeeef);
        auto v0_4 = (((int32_t)((((int32_t)x1) < ((int32_t)(((uint64_t)(call_0_2) >> 32)))))) & ((int32_t)(((uint64_t)(v0_3) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x1))))))));
        return v0_4;
        // 0xc772f8..0xc77350: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc78304 (444 bytes, 111 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c78304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x4c8) - *(int64_t*)((char*)(call_0_1) + 0x4c0)));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x22) >> 60) != 0) goto loc_c78480;
            auto call_2_1 = operator_new@plt(x0);
            local_10 = (int64_t)((call_2_1 + (x22 << 4)));
            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x4c0));
            x19 = (int64_t)((*(int64_t*)((char*)(x19) + 0x4c8) - *(int64_t*)((char*)(x19) + 0x4c0)));
            x20 = (int64_t)(call_2_1);
            if ((*(int64_t*)((char*)(x19) + 0x4c8) - x1) >= 1) {
                memcpy@plt(x20, x1, x19);
                local_8 = (int64_t)((x20 + x19));
            }
        }
        auto call_4_1 = sub_c74e4c();
        x20 = (int64_t)(call_4_1);
        if (x19 != x22) {
            x23 = 0xeeeeeeeeeeeeeeef;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                if (x24 != x8) {
                    x9 = (int64_t)(*(int32_t*)(x19));
                    loc_c783bc: // loop header
                    if (((int32_t)(*(int32_t*)((char*)(x24) + 0x10))) != ((int32_t)x9)) {
                        x24 = (int64_t)((x24 + 112));
                        if (x8 != x24) goto loc_c783bc;
                        goto loc_c78410;
                    }
                    if (x24 != 0) {
                        auto call_12_1 = sub_8bf6fc();
                        auto call_12_2 = sub_123fa6c(call_12_1, *(int32_t*)((char*)(x24) + 0x10));
                        if (((int32_t)x1) < ((int32_t)(((uint64_t)(call_12_2) >> 32)))) {
                            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x60) - *(int64_t*)((char*)(x24) + 0x58))) >> 3) * x23)) > (uint64_t)(((int32_t)(x1)))) goto loc_c7846c;
                        }
                    }
                }
                loc_c78410:
                x19 = (int64_t)((x19 + 16));
            } while (x19 != x22);
            x20 = 0;
            if (x19 != 0) {
                loc_c78428: // loop header
                operator_delete@plt(x19);
            }
            loc_c78434: // loop header
            return ((int32_t)x20);
        }
        x20 = 0;
        if (x19 != 0) goto loc_c78428;
        goto loc_c78434;
        loc_c7846c:
        x20 = 1;
        if (x19 != 0) goto loc_c78428;
        goto loc_c78434;
        loc_c78480:
        throw_length_error_0x5ac8b8(sp);
        // 0xc78304..0xc784c0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0xc78628 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c78628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x4c0));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x4c8));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x8 != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0xc))) == 1) {
                    if ((((int32_t)x19) & 1) != 0) {
                        x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                    } else {
                        *(int32_t*)((char*)(x8) + 0x4) = 0;
                        *(int32_t*)((char*)(x8) + 0x8) = 0;
                        x10 = 0;
                    }
                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)((((int32_t)x10) + 1)));
                }
                x8 = (int64_t)((x8 + 16));
            } while (x9 != x8);
        }
        auto call_7_1 = sub_8bf6fc();
        x19 = (int64_t)(call_7_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_9_1 = sub_111b408(x20);
        sub_123fad4(x19, call_9_1);
        return sub_123fb74(x19, call_9_1);
        // 0xc78628..0xc786f4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc790ec (284 bytes, 71 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c790ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_c74e4c();
            x19 = (int64_t)(call_3_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_5_1 = sub_111b408(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
            x9 = (int64_t)((call_5_1 - *(int64_t*)((char*)(x19) + 0x40)));
            x22 = 86400;
            if true {
                x22 = (int64_t)(((x8 + x22) + ((int64_t)((((uint64_t)(x9) / (uint64_t)(x22)) * 0x1518000000000)) >> 32)));
            }
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_9_1 = sub_111b408(x19);
            x0 = (int64_t)((x22 - call_9_1));
            goto loc_c791f8;
        }
        x0 = 0;
        loc_c791f8:
        return x0;
        // 0xc790ec..0xc79208: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xce629c (712 bytes, 178 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce629c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x21 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x21)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce6394;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce63a0;
        }
        sub_5ba964(sret_x8, "[", 39);
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_16_1);
        loc_ce64a0:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_ce6394:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce63a0:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_14_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_14_1);
        goto loc_ce64a0;
        // 0xce629c..0xce6564: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (8 unwind)
    }

    // helper @ 0xce6bac (264 bytes, 66 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce629c(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6bac..0xce6cb4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x123fa6c (104 bytes, 26 instructions, role=helper_d4, classCallers=6)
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

    // helper @ 0x125eb40 (584 bytes, 146 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125eb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 664));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_4_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_c6ef30(x20, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 752));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x21 = (int64_t)((arg0 + 760));
            if (x8 == x23) goto loc_125ecc4;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_125ecc8;
        }
        x21 = (int64_t)((arg0 + 760));
        loc_125ecd8:
        *(int64_t*)((char*)(arg0) + 0x2f0) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg0) + 0x300) = local_10;
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_21_3);
        return x0;
        loc_125ecc4:
        x0 = (int64_t)(x23);
        loc_125ecc8:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_125ecd8;
        // 0x125eb40..0x125ed88: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12eb6b0 (160 bytes, 40 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x12eb750 (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x12eb894 (332 bytes, 83 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x16514b8 (68 bytes, 17 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16514b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x1;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x20 != 0) {
                sub_16b5c2c(x20);
                auto call_2_2 = operator_delete@plt(x20);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        return x0;
        // 0x16514b8..0x16514fc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x241f488) ---
    //   [0] 0xc7ae0c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [1] 0xc7ae50  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE; deleting destructor (calls operator delete)
    //   [2] 0xc7aeac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE; deleting destructor (calls operator delete)
    //   [3] 0xc7af48  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [4] 0xc7afc4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [5] 0xc7aff8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [6] 0xc7b044  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [7] 0xc7b0c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [8] 0xc7b0dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
};
