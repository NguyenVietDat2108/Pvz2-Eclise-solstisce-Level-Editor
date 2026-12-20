// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZombossMech_Future | VTable: 0x2392480 (96 virtual slots) | type_info 0x23927c0
// C++ name: ZombieAnimRig_ZombossMech_Future
// Inheritance (RTTI primary bases): ZombieAnimRig_ZombossMech_Future -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2392790 (offset_to_top -16, 6 slots): 0x721878, 0x7218d0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZombossMech_Future : public ZombieAnimRig_ZombossMech {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    int32_t i32_298; // +0x298

    // vtable[0] @ 0x7203c8 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ZombossMech_Future"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e690));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e690) = call_1_1;
            auto call_1_2 = sub_14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Future", call_1_2, g_data_0x720430);
            sub_7204a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e690));
        }
        return x0;
        // 0x7203c8..0x720430: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x720580 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x720580..0x720588: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x721818 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->u8_280) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x721818..0x721878: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x7207ec (4028 bytes, 1007 instructions)
    // strings: ["Zomboss_Damage_State_1_Dome","Zomboss_Damage_State_1_foot","Zomboss_Damage_State_1_Foot_Back","Zomboss_Damage_State_1_Head","Zomboss_Damage_State_1_Head_Layer","Zomboss_Damage_State_1_Jaw","Zomboss_Damage_State_5_Dome","Zomboss_Damage_State_5_foot","Zomboss_Damage_State_5_Foot_Back","Zomboss_Damage_State_5_Head","Zomboss_Damage_State_5_Head_Layer","Zomboss_Damage_State_5_Jaw","Zomboss_Damage_State_3_Dome","Zomboss_Damage_State_3_foot","Zomboss_Damage_State_3_Foot_Back","Zomboss_Damage_State_3_Head","Zomboss_Damage_State_3_Head_Layer","Zomboss_Damage_State_3_Jaw","Zomboss_Damage_State_4_Dome","Zomboss_Damage_State_4_foot","Zomboss_Damage_State_4_Foot_Back","Zomboss_Damage_State_4_Head","Zomboss_Damage_State_4_Head_Layer","Zomboss_Damage_State_4_Jaw","Zomboss_Damage_State_2_Dome","Zomboss_Damage_State_2_foot","Zomboss_Damage_State_2_Foot_Back","Zomboss_Damage_State_2_Head","Zomboss_Damage_State_2_Head_Layer","Zomboss_Damage_State_2_Jaw","Zomboss_Damage_State_6_Dome","Zomboss_Damage_State_6_foot","Zomboss_Damage_State_6_Foot_Back","Zomboss_Damage_State_6_Head","Zomboss_Damage_State_6_Head_Layer","Zomboss_Damage_State_6_Jaw"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba17e0) + (x8 << 2)) + g_data_0x1ba17e0)))))) { // jump table @ 0x1ba17e0
                case 0: goto loc_720820;
                case 1: goto loc_7208d0;
                case 2: goto loc_720878;
                case 3: goto loc_7208a4;
                case 4: goto loc_72084c;
                case 5: goto loc_7208fc;
                default: goto loc_720928;
            }
            loc_720820:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e730), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_720948;
            loc_720830: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e750), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_720b0c;
            loc_720840: // loop header
            x19 = (int64_t)(g_data_0x256e738);
            goto loc_720930;
        }
        loc_720928:
        auto call_20_1 = sub_8ddcf8();
        x19 = (int64_t)(call_20_1);
        loc_720930: // loop header
        return x19;
        loc_72084c:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256ea30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_72085c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256ea50), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_720d28;
            loc_72086c: // loop header
            x19 = (int64_t)(g_data_0x256ea38);
            goto loc_720930;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x256ea30);
        if (((int32_t)(call_26_1)) == 0) goto loc_72085c;
        *(int64_t*)(g_data_0x256e9a0) = 0;
        *(int64_t*)((char*)(g_data_0x256e9a0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256e9a0) + 0x10) = 0;
        auto call_27_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e9a0) + 0x10) = call_27_1;
        *(__int128*)(g_data_0x256e9a0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256e9a0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_27_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_27_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_5_Dome") + 0xb);
        *(__int128*)(call_27_1) = *(__int128*)("Zomboss_Damage_State_5_Dome");
        *(int64_t*)((char*)((g_data_0x256e9a0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e9a0 + 0x18)) + 0x10) = 0;
        auto call_27_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256e9a0) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256e9a0) + 0x28) = call_27_2;
        *(int64_t*)((g_data_0x256e9a0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_27_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_27_2) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_5_foot") + 0xb);
        *(__int128*)(call_27_2) = *(__int128*)("Zomboss_Damage_State_5_foot");
        *(int64_t*)((char*)((g_data_0x256e9a0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e9a0 + 0x30)) + 0x10) = 0;
        auto call_27_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256e9a0) + 0x40) = call_27_3;
        *(__int128*)((char*)(g_data_0x256e9a0) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256e9a0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_27_3) + 0x20) = 0;
        *(__int128*)(call_27_3) = *(__int128*)("Zomboss_Damage_State_5_Foot_Back");
        *(__int128*)((char*)(call_27_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_5_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256e9a0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e9a0 + 0x48)) + 0x10) = 0;
        auto call_27_4 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256e9a0) + 0x48) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256e9a0) + 0x58) = call_27_4;
        *(int64_t*)((g_data_0x256e9a0 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_27_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_27_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_5_Head") + 0xb);
        *(__int128*)(call_27_4) = *(__int128*)("Zomboss_Damage_State_5_Head");
        *(int64_t*)((char*)((g_data_0x256e9a0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e9a0 + 0x60)) + 0x10) = 0;
        auto call_27_5 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_27_5) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256e9a0) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256e9a0) + 0x70) = call_27_5;
        *(int64_t*)((g_data_0x256e9a0 + 0x78)) = 0;
        *(__int128*)(call_27_5) = *(__int128*)("Zomboss_Damage_State_5_Head_Layer");
        *(__int128*)((char*)(call_27_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_5_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_27_5) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256e9a0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e9a0 + 0x78)) + 0x10) = 0;
        auto call_27_6 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e9a0) + 0x88) = call_27_6;
        *(__int128*)((char*)(call_27_6) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_5_Jaw") + 0xa);
        *(__int128*)(call_27_6) = *(__int128*)("Zomboss_Damage_State_5_Jaw");
        *(uint8_t*)((char*)(call_27_6) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256e9a0) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x547fa0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256ea30);
        goto loc_72085c;
        loc_720878:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e8b0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_720888: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e8d0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_720f44;
            loc_720898: // loop header
            x19 = (int64_t)(g_data_0x256e8b8);
            goto loc_720930;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x256e8b0);
        if (((int32_t)(call_30_1)) == 0) goto loc_720888;
        *(int64_t*)(g_data_0x256e820) = 0;
        *(int64_t*)((char*)(g_data_0x256e820) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256e820) + 0x10) = 0;
        auto call_31_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e820) + 0x10) = call_31_1;
        *(__int128*)(g_data_0x256e820) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256e820 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_31_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_31_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_3_Dome") + 0xb);
        *(__int128*)(call_31_1) = *(__int128*)("Zomboss_Damage_State_3_Dome");
        *(int64_t*)((char*)((g_data_0x256e820 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e820 + 0x18)) + 0x10) = 0;
        auto call_31_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256e820) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256e820) + 0x28) = call_31_2;
        *(int64_t*)((g_data_0x256e820 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_31_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_31_2) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_3_foot") + 0xb);
        *(__int128*)(call_31_2) = *(__int128*)("Zomboss_Damage_State_3_foot");
        *(int64_t*)((char*)((g_data_0x256e820 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e820 + 0x30)) + 0x10) = 0;
        auto call_31_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256e820) + 0x40) = call_31_3;
        *(__int128*)((char*)(g_data_0x256e820) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256e820 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_31_3) + 0x20) = 0;
        *(__int128*)(call_31_3) = *(__int128*)("Zomboss_Damage_State_3_Foot_Back");
        *(__int128*)((char*)(call_31_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_3_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256e820 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e820 + 0x48)) + 0x10) = 0;
        auto call_31_4 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256e820) + 0x48) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256e820) + 0x58) = call_31_4;
        *(int64_t*)((g_data_0x256e820 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_31_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_31_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_3_Head") + 0xb);
        *(__int128*)(call_31_4) = *(__int128*)("Zomboss_Damage_State_3_Head");
        *(int64_t*)((char*)((g_data_0x256e820 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e820 + 0x60)) + 0x10) = 0;
        auto call_31_5 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_31_5) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256e820) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256e820) + 0x70) = call_31_5;
        *(int64_t*)((g_data_0x256e820 + 0x78)) = 0;
        *(__int128*)(call_31_5) = *(__int128*)("Zomboss_Damage_State_3_Head_Layer");
        *(__int128*)((char*)(call_31_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_3_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_31_5) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256e820 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e820 + 0x78)) + 0x10) = 0;
        auto call_31_6 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e820) + 0x88) = call_31_6;
        *(__int128*)((char*)(call_31_6) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_3_Jaw") + 0xa);
        *(__int128*)(call_31_6) = *(__int128*)("Zomboss_Damage_State_3_Jaw");
        *(uint8_t*)((char*)(call_31_6) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256e820) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x547e40, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e8b0);
        goto loc_720888;
        loc_7208a4:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e970), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_7208b4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e990), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_721160;
            loc_7208c4: // loop header
            x19 = (int64_t)(g_data_0x256e978);
            goto loc_720930;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x256e970);
        if (((int32_t)(call_34_1)) == 0) goto loc_7208b4;
        *(int64_t*)(g_data_0x256e8e0) = 0;
        *(int64_t*)((char*)(g_data_0x256e8e0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256e8e0) + 0x10) = 0;
        auto call_35_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e8e0) + 0x10) = call_35_1;
        *(__int128*)(g_data_0x256e8e0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256e8e0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_35_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_35_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_4_Dome") + 0xb);
        *(__int128*)(call_35_1) = *(__int128*)("Zomboss_Damage_State_4_Dome");
        *(int64_t*)((char*)((g_data_0x256e8e0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e8e0 + 0x18)) + 0x10) = 0;
        auto call_35_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256e8e0) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256e8e0) + 0x28) = call_35_2;
        *(int64_t*)((g_data_0x256e8e0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_35_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_35_2) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_4_foot") + 0xb);
        *(__int128*)(call_35_2) = *(__int128*)("Zomboss_Damage_State_4_foot");
        *(int64_t*)((char*)((g_data_0x256e8e0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e8e0 + 0x30)) + 0x10) = 0;
        auto call_35_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256e8e0) + 0x40) = call_35_3;
        *(__int128*)((char*)(g_data_0x256e8e0) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256e8e0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_35_3) + 0x20) = 0;
        *(__int128*)(call_35_3) = *(__int128*)("Zomboss_Damage_State_4_Foot_Back");
        *(__int128*)((char*)(call_35_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_4_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256e8e0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e8e0 + 0x48)) + 0x10) = 0;
        auto call_35_4 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256e8e0) + 0x48) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256e8e0) + 0x58) = call_35_4;
        *(int64_t*)((g_data_0x256e8e0 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_35_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_35_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_4_Head") + 0xb);
        *(__int128*)(call_35_4) = *(__int128*)("Zomboss_Damage_State_4_Head");
        *(int64_t*)((char*)((g_data_0x256e8e0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e8e0 + 0x60)) + 0x10) = 0;
        auto call_35_5 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_35_5) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256e8e0) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256e8e0) + 0x70) = call_35_5;
        *(int64_t*)((g_data_0x256e8e0 + 0x78)) = 0;
        *(__int128*)(call_35_5) = *(__int128*)("Zomboss_Damage_State_4_Head_Layer");
        *(__int128*)((char*)(call_35_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_4_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_35_5) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256e8e0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e8e0 + 0x78)) + 0x10) = 0;
        auto call_35_6 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e8e0) + 0x88) = call_35_6;
        *(__int128*)((char*)(call_35_6) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_4_Jaw") + 0xa);
        *(__int128*)(call_35_6) = *(__int128*)("Zomboss_Damage_State_4_Jaw");
        *(uint8_t*)((char*)(call_35_6) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256e8e0) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x547ef0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e970);
        goto loc_7208b4;
        loc_7208d0:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e7f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_7208e0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e810), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_72137c;
            loc_7208f0: // loop header
            x19 = (int64_t)(g_data_0x256e7f8);
            goto loc_720930;
        }
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x256e7f0);
        if (((int32_t)(call_38_1)) == 0) goto loc_7208e0;
        *(int64_t*)(g_data_0x256e760) = 0;
        *(int64_t*)((char*)(g_data_0x256e760) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256e760) + 0x10) = 0;
        auto call_39_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e760) + 0x10) = call_39_1;
        *(__int128*)(g_data_0x256e760) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256e760 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_39_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_39_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_2_Dome") + 0xb);
        *(__int128*)(call_39_1) = *(__int128*)("Zomboss_Damage_State_2_Dome");
        *(int64_t*)((char*)((g_data_0x256e760 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e760 + 0x18)) + 0x10) = 0;
        auto call_39_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256e760) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256e760) + 0x28) = call_39_2;
        *(int64_t*)((g_data_0x256e760 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_39_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_39_2) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_2_foot") + 0xb);
        *(__int128*)(call_39_2) = *(__int128*)("Zomboss_Damage_State_2_foot");
        *(int64_t*)((char*)((g_data_0x256e760 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e760 + 0x30)) + 0x10) = 0;
        auto call_39_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256e760) + 0x40) = call_39_3;
        *(__int128*)((char*)(g_data_0x256e760) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256e760 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_39_3) + 0x20) = 0;
        *(__int128*)(call_39_3) = *(__int128*)("Zomboss_Damage_State_2_Foot_Back");
        *(__int128*)((char*)(call_39_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_2_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256e760 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e760 + 0x48)) + 0x10) = 0;
        auto call_39_4 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256e760) + 0x48) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256e760) + 0x58) = call_39_4;
        *(int64_t*)((g_data_0x256e760 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_39_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_39_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_2_Head") + 0xb);
        *(__int128*)(call_39_4) = *(__int128*)("Zomboss_Damage_State_2_Head");
        *(int64_t*)((char*)((g_data_0x256e760 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e760 + 0x60)) + 0x10) = 0;
        auto call_39_5 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_39_5) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256e760) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256e760) + 0x70) = call_39_5;
        *(int64_t*)((g_data_0x256e760 + 0x78)) = 0;
        *(__int128*)(call_39_5) = *(__int128*)("Zomboss_Damage_State_2_Head_Layer");
        *(__int128*)((char*)(call_39_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_2_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_39_5) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256e760 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e760 + 0x78)) + 0x10) = 0;
        auto call_39_6 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e760) + 0x88) = call_39_6;
        *(__int128*)((char*)(call_39_6) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_2_Jaw") + 0xa);
        *(__int128*)(call_39_6) = *(__int128*)("Zomboss_Damage_State_2_Jaw");
        *(uint8_t*)((char*)(call_39_6) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256e760) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x547d90, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e7f0);
        goto loc_7208e0;
        loc_7208fc:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256eaf0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_72090c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256eb10), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_721598;
            loc_72091c: // loop header
            x19 = (int64_t)(g_data_0x256eaf8);
            goto loc_720930;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x256eaf0);
        if (((int32_t)(call_42_1)) == 0) goto loc_72090c;
        *(int64_t*)(g_data_0x256ea60) = 0;
        *(int64_t*)((char*)(g_data_0x256ea60) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256ea60) + 0x10) = 0;
        auto call_43_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256ea60) + 0x10) = call_43_1;
        *(__int128*)(g_data_0x256ea60) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256ea60 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_43_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_43_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_6_Dome") + 0xb);
        *(__int128*)(call_43_1) = *(__int128*)("Zomboss_Damage_State_6_Dome");
        *(int64_t*)((char*)((g_data_0x256ea60 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256ea60 + 0x18)) + 0x10) = 0;
        auto call_43_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256ea60) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256ea60) + 0x28) = call_43_2;
        *(int64_t*)((g_data_0x256ea60 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_43_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_43_2) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_6_foot") + 0xb);
        *(__int128*)(call_43_2) = *(__int128*)("Zomboss_Damage_State_6_foot");
        *(int64_t*)((char*)((g_data_0x256ea60 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256ea60 + 0x30)) + 0x10) = 0;
        auto call_43_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256ea60) + 0x40) = call_43_3;
        *(__int128*)((char*)(g_data_0x256ea60) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256ea60 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_43_3) + 0x20) = 0;
        *(__int128*)(call_43_3) = *(__int128*)("Zomboss_Damage_State_6_Foot_Back");
        *(__int128*)((char*)(call_43_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_6_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256ea60 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256ea60 + 0x48)) + 0x10) = 0;
        auto call_43_4 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256ea60) + 0x48) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256ea60) + 0x58) = call_43_4;
        *(int64_t*)((g_data_0x256ea60 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_43_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_43_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_6_Head") + 0xb);
        *(__int128*)(call_43_4) = *(__int128*)("Zomboss_Damage_State_6_Head");
        *(int64_t*)((char*)((g_data_0x256ea60 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256ea60 + 0x60)) + 0x10) = 0;
        auto call_43_5 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_43_5) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256ea60) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256ea60) + 0x70) = call_43_5;
        *(int64_t*)((g_data_0x256ea60 + 0x78)) = 0;
        *(__int128*)(call_43_5) = *(__int128*)("Zomboss_Damage_State_6_Head_Layer");
        *(__int128*)((char*)(call_43_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_6_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_43_5) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256ea60 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256ea60 + 0x78)) + 0x10) = 0;
        auto call_43_6 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256ea60) + 0x88) = call_43_6;
        *(__int128*)((char*)(call_43_6) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_6_Jaw") + 0xa);
        *(__int128*)(call_43_6) = *(__int128*)("Zomboss_Damage_State_6_Jaw");
        *(uint8_t*)((char*)(call_43_6) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256ea60) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x548050, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256eaf0);
        goto loc_72090c;
        loc_720948:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x256e730);
        if (((int32_t)(call_22_1)) == 0) goto loc_720830;
        *(int64_t*)(g_data_0x256e6a0) = 0;
        *(int64_t*)((char*)(g_data_0x256e6a0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256e6a0) + 0x10) = 0;
        auto call_23_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e6a0) + 0x10) = call_23_1;
        *(__int128*)(g_data_0x256e6a0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x256e6a0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_23_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_23_1) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_1_Dome") + 0xb);
        *(__int128*)(call_23_1) = *(__int128*)("Zomboss_Damage_State_1_Dome");
        *(int64_t*)((char*)((g_data_0x256e6a0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e6a0 + 0x18)) + 0x10) = 0;
        auto call_23_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256e6a0) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256e6a0) + 0x28) = call_23_2;
        *(int64_t*)((g_data_0x256e6a0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_23_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_23_2) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_1_foot") + 0xb);
        *(__int128*)(call_23_2) = *(__int128*)("Zomboss_Damage_State_1_foot");
        *(int64_t*)((char*)((g_data_0x256e6a0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e6a0 + 0x30)) + 0x10) = 0;
        auto call_23_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256e6a0) + 0x40) = call_23_3;
        *(__int128*)((char*)(g_data_0x256e6a0) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x256e6a0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_23_3) + 0x20) = 0;
        *(__int128*)(call_23_3) = *(__int128*)("Zomboss_Damage_State_1_Foot_Back");
        *(__int128*)((char*)(call_23_3) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_1_Foot_Back") + 0x10);
        *(int64_t*)((char*)((g_data_0x256e6a0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e6a0 + 0x48)) + 0x10) = 0;
        auto call_23_4 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x256e6a0) + 0x48) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256e6a0) + 0x58) = call_23_4;
        *(int64_t*)((g_data_0x256e6a0 + 0x60)) = 0;
        *(uint8_t*)((char*)(call_23_4) + 0x1b) = 0;
        *(__int128*)((char*)(call_23_4) + 0xb) = *(__int128*)((char*)("Zomboss_Damage_State_1_Head") + 0xb);
        *(__int128*)(call_23_4) = *(__int128*)("Zomboss_Damage_State_1_Head");
        *(int64_t*)((char*)((g_data_0x256e6a0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e6a0 + 0x60)) + 0x10) = 0;
        auto call_23_5 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_23_5) + 0x20) = 114;
        *(__int128*)((char*)(g_data_0x256e6a0) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x256e6a0) + 0x70) = call_23_5;
        *(int64_t*)((g_data_0x256e6a0 + 0x78)) = 0;
        *(__int128*)(call_23_5) = *(__int128*)("Zomboss_Damage_State_1_Head_Layer");
        *(__int128*)((char*)(call_23_5) + 0x10) = *(__int128*)((char*)("Zomboss_Damage_State_1_Head_Layer") + 0x10);
        *(uint8_t*)((char*)(call_23_5) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x256e6a0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256e6a0 + 0x78)) + 0x10) = 0;
        auto call_23_6 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e6a0) + 0x88) = call_23_6;
        *(__int128*)((char*)(call_23_6) + 0xa) = *(__int128*)((char*)("Zomboss_Damage_State_1_Jaw") + 0xa);
        *(__int128*)(call_23_6) = *(__int128*)("Zomboss_Damage_State_1_Jaw");
        *(uint8_t*)((char*)(call_23_6) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x256e6a0) + 0x78) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        __cxa_atexit@plt(g_data_0x547ce0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e730);
        goto loc_720830;
        loc_720b0c:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x256e750);
        if (((int32_t)(call_24_1)) == 0) goto loc_720840;
        sub_5db468(g_data_0x256e738, g_data_0x256e6a0, (g_data_0x256e6a0 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256e738, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e750);
        x19 = (int64_t)(g_data_0x256e738);
        goto loc_720930;
        loc_720d28:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x256ea50);
        if (((int32_t)(call_28_1)) == 0) goto loc_72086c;
        sub_5db468(g_data_0x256ea38, g_data_0x256e9a0, (g_data_0x256e9a0 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256ea38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256ea50);
        x19 = (int64_t)(g_data_0x256ea38);
        goto loc_720930;
        loc_720f44:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x256e8d0);
        if (((int32_t)(call_32_1)) == 0) goto loc_720898;
        sub_5db468(g_data_0x256e8b8, g_data_0x256e820, (g_data_0x256e820 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256e8b8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e8d0);
        x19 = (int64_t)(g_data_0x256e8b8);
        goto loc_720930;
        loc_721160:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x256e990);
        if (((int32_t)(call_36_1)) == 0) goto loc_7208c4;
        sub_5db468(g_data_0x256e978, g_data_0x256e8e0, (g_data_0x256e8e0 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256e978, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e990);
        x19 = (int64_t)(g_data_0x256e978);
        goto loc_720930;
        loc_72137c:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x256e810);
        if (((int32_t)(call_40_1)) == 0) goto loc_7208f0;
        sub_5db468(g_data_0x256e7f8, g_data_0x256e760, (g_data_0x256e760 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256e7f8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e810);
        x19 = (int64_t)(g_data_0x256e7f8);
        goto loc_720930;
        loc_721598:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x256eb10);
        if (((int32_t)(call_44_1)) == 0) goto loc_72091c;
        sub_5db468(g_data_0x256eaf8, g_data_0x256ea60, (g_data_0x256ea60 + 144));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256eaf8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256eb10);
        x19 = (int64_t)(g_data_0x256eaf8);
        goto loc_720930;
        // 0x7207ec..0x7217a8: 1007 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 89 basic blocks (18 unwind)
    }

    // vtable[87] @ 0x7217a8 (112 bytes, 28 instructions)
    // strings: ["linktile1_start","linktile2_start","linktile3_start","linktile4_start","linktile5_start"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x8 = (int64_t)(this);
        x9 = (int64_t)((((int32_t)(this->i32_298)) + 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x8->i32_298)) + 1)))) <= (uint64_t)(5)) {
            x0 = (int64_t)("linktile1_start");
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba17f8) + (x9 << 2)) + g_data_0x1ba17f8)))))) { // jump table @ 0x1ba17f8
                case 0: {
                    return ZombieAnimRig_ZombossMech_vfunc_87_0x144a748(x8);
                }
                case 1: break;
                case 2: {
                    x0 = (int64_t)("linktile2_start");
                    break;
                }
                case 3: {
                    return "linktile3_start";
                }
                case 4: {
                    return "linktile4_start";
                }
                case 5: {
                    return "linktile5_start";
                }
                default: goto loc_7217e0;
            }
            return x0;
        }
        loc_7217e0:
        return ZombieAnimRig_ZombossMech_vfunc_87_0x144a748(x8);
        // 0x7217a8..0x721818: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7204a8 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7204a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech_Future");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech_Future") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x720588, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7204a8..0x720580: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14468f0 (104 bytes, 26 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14468f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594d20) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech", call_1_2, g_data_0x14469c0);
            sub_1446a30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d20));
        }
        return x0;
        // 0x14468f0..0x1446958: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1446a30 (224 bytes, 56 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1446a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1446b18, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1446a30..0x1446b10: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (96 slots of 0x2392480) ---
    //   [0] 0x7203c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x720580  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x721818  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x1446ca4  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x8dc27c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [33] 0x8dc460  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [35] 0x8dca58  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [36] 0x8dcb30  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [37] 0x8dcd1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [38] 0x8dce60  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [39] 0x8dcedc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [40] 0x8dd56c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [41] 0x8dd628  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0x8dd83c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0x675474  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0x8ddd64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [56] 0x8dddd0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0x1447338  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [68] 0x1447574  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [69] 0x14496a0  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [70] 0x7207ec  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [71] 0x144a688  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [72] 0x144a694  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [73] 0x144a6a0  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [74] 0x144a6ac  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [75] 0x144a6b8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [76] 0x144a6c4  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [77] 0x144a6d0  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [78] 0x144a6dc  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [79] 0x144a6e8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [80] 0x144a6f4  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [81] 0x144a700  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [82] 0x144a70c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [83] 0x144a718  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [84] 0x144a724  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [85] 0x144a730  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [86] 0x144a73c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [87] 0x7217a8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [88] 0x144a754  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [89] 0x144a760  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [90] 0x144a76c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [91] 0x144a778  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [92] 0x144a784  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [93] 0x144a790  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [94] 0x144a79c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [95] 0x144a7a8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
};
