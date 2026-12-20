// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZombossMech_IceAge | VTable: 0x23d6040 (96 virtual slots) | type_info 0x2403580
// C++ name: ZombieAnimRig_ZombossMech_IceAge
// Inheritance (RTTI primary bases): ZombieAnimRig_ZombossMech_IceAge -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23d6350 (offset_to_top -16, 6 slots): 0xc0b830, 0xc0b888, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZombossMech_IceAge : public ZombieAnimRig_ZombossMech {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    uint8_t u8_298; // +0x298

    // vtable[0] @ 0xb91554 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ZombossMech_IceAge"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ce68));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257ce68) = call_1_1;
            auto call_1_2 = sub_14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_IceAge", call_1_2, g_data_0xb915bc);
            sub_b91630();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ce68));
        }
        return x0;
        // 0xb91554..0xb915bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb91708 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb91708..0xb91710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0b7d0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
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
        // 0xc0b7d0..0xc0b830: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[32] @ 0xb9219c (496 bytes, 124 instructions)
    // strings: ["almanac_idle"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "almanac_idle";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b9233c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b92280;
                goto loc_b92290;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b92280:
            memcpy@plt(x23, x22, x21);
            loc_b92290:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbfb0(this, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != 0));
        return x0;
        loc_b9233c:
        throw_length_error_0x5ac64c();
        // 0xb9219c..0xb9238c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[69] @ 0xb923e8 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_70ac70(arg1);
        local_10 = 0;
        local_0 = 0;
        auto vcall_0_2 = ((RtObject*)((arg1 + 32)))->vfunc_9(sp);
        x0 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xb923e8..0xb92478: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[70] @ 0xb92918 (2596 bytes, 649 instructions)
    // strings: ["trunk_base_damage1","tusk_front_damage1","dome_damage1","ear_damage1","tusk2_front_damage1","trunk_base_damage5","tusk_front_damage5","dome_damage5","ear_damage5","tusk2_front_damage5","trunk_base_damage3","tusk_front_damage3","dome_damage3","ear_damage3","tusk2_front_damage3","trunk_base_damage4","tusk_front_damage4","dome_damage4","ear_damage4","tusk2_front_damage4","trunk_base_damage2","tusk_front_damage2","dome_damage2","ear_damage2","tusk2_front_damage2","trunk_base_damage5","tusk_front_damage5","dome_damage5","ear_damage5","tusk2_front_damage5"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfd60) + (x8 << 2)) + g_data_0x1bcfd60)))))) { // jump table @ 0x1bcfd60
                case 0: goto loc_b92944;
                case 1: goto loc_b929f4;
                case 2: goto loc_b9299c;
                case 3: goto loc_b929c8;
                case 4: goto loc_b92970;
                case 5: goto loc_b92a20;
                default: goto loc_b92a4c;
            }
            loc_b92944:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cef0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b92a5c;
            loc_b92954: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cf10), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b92b70;
            loc_b92964: // loop header
            x0 = (int64_t)(g_data_0x257cef8);
            goto loc_b92a50;
        }
        loc_b92a4c:
        auto call_20_1 = sub_8ddcf8();
        x0 = (int64_t)(call_20_1);
        loc_b92a50: // loop header
        return x0;
        loc_b92970:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d170), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b92980: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d190), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b92cd8;
            loc_b92990: // loop header
            x0 = (int64_t)(g_data_0x257d178);
            goto loc_b92a50;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x257d170);
        if (((int32_t)(call_26_1)) == 0) goto loc_b92980;
        *(__int128*)(g_data_0x257d0f8) = 0.0;
        *(__int128*)((char*)(g_data_0x257d0f8) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257d0f8) + 0x9) = 0x35656761;
        *(__int128*)((char*)(g_data_0x257d0f8) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257d0f8) + 0x30) = 0.0;
        *(int32_t*)((char*)(g_data_0x257d0f8) + 0x21) = 0x356567;
        *(uint8_t*)((char*)(g_data_0x257d0f8) + 0x30) = 36;
        *(int64_t*)((char*)(g_data_0x257d0f8) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257d0f8) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257d0f8) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257d0f8) + 0x31) = *(__int128*)("trunk_base_damage5");
        *(uint8_t*)(g_data_0x257d0f8) = 24;
        *(uint16_t*)((char*)(g_data_0x257d0f8) + 0x41) = 13669;
        *(int64_t*)((char*)(g_data_0x257d0f8) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257d0f8) + 0x58) = 0;
        *(uint16_t*)((char*)(g_data_0x257d0f8) + 0x59) = 13669;
        *(uint8_t*)((char*)(g_data_0x257d0f8) + 0x18) = 22;
        *(int64_t*)((char*)(g_data_0x257d0f8) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257d0f8) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257d0f8) + 0x60) = 38;
        *(__int128*)((char*)(g_data_0x257d0f8) + 0x49) = *(__int128*)("tusk_front_damage5");
        *(int64_t*)((char*)(g_data_0x257d0f8) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x257d0f8) + 0x73) = 53;
        *(uint8_t*)((char*)(g_data_0x257d0f8) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257d0f8) + 0x43) = 0;
        *(uint8_t*)((char*)(g_data_0x257d0f8) + 0x5b) = 0;
        *(uint16_t*)((char*)(g_data_0x257d0f8) + 0x71) = 25959;
        *(int64_t*)((char*)(g_data_0x257d0f8) + 0x1) = *(int64_t*)("dome_damage5");
        *(int64_t*)((char*)(g_data_0x257d0f8) + 0x19) = *(int64_t*)("ear_damage5");
        *(__int128*)((char*)(g_data_0x257d0f8) + 0x61) = *(__int128*)("tusk2_front_damage5");
        *(uint8_t*)((char*)(g_data_0x257d0f8) + 0x74) = 0;
        __cxa_atexit@plt(g_data_0x562f50, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d170);
        goto loc_b92980;
        loc_b9299c:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d030), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b929ac: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d050), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b92e40;
            loc_b929bc: // loop header
            x0 = (int64_t)(g_data_0x257d038);
            goto loc_b92a50;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x257d030);
        if (((int32_t)(call_30_1)) == 0) goto loc_b929ac;
        *(__int128*)(g_data_0x257cfb8) = 0.0;
        *(__int128*)((char*)(g_data_0x257cfb8) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257cfb8) + 0x9) = 0x33656761;
        *(__int128*)((char*)(g_data_0x257cfb8) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257cfb8) + 0x30) = 0.0;
        *(int32_t*)((char*)(g_data_0x257cfb8) + 0x21) = 0x336567;
        *(uint8_t*)((char*)(g_data_0x257cfb8) + 0x30) = 36;
        *(int64_t*)((char*)(g_data_0x257cfb8) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257cfb8) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257cfb8) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257cfb8) + 0x31) = *(__int128*)("trunk_base_damage3");
        *(uint8_t*)(g_data_0x257cfb8) = 24;
        *(uint16_t*)((char*)(g_data_0x257cfb8) + 0x41) = 13157;
        *(int64_t*)((char*)(g_data_0x257cfb8) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257cfb8) + 0x58) = 0;
        *(uint16_t*)((char*)(g_data_0x257cfb8) + 0x59) = 13157;
        *(uint8_t*)((char*)(g_data_0x257cfb8) + 0x18) = 22;
        *(int64_t*)((char*)(g_data_0x257cfb8) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257cfb8) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257cfb8) + 0x60) = 38;
        *(__int128*)((char*)(g_data_0x257cfb8) + 0x49) = *(__int128*)("tusk_front_damage3");
        *(int64_t*)((char*)(g_data_0x257cfb8) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x257cfb8) + 0x73) = 51;
        *(uint8_t*)((char*)(g_data_0x257cfb8) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257cfb8) + 0x43) = 0;
        *(uint8_t*)((char*)(g_data_0x257cfb8) + 0x5b) = 0;
        *(uint16_t*)((char*)(g_data_0x257cfb8) + 0x71) = 25959;
        *(int64_t*)((char*)(g_data_0x257cfb8) + 0x1) = *(int64_t*)("dome_damage3");
        *(int64_t*)((char*)(g_data_0x257cfb8) + 0x19) = *(int64_t*)("ear_damage3");
        *(__int128*)((char*)(g_data_0x257cfb8) + 0x61) = *(__int128*)("tusk2_front_damage3");
        *(uint8_t*)((char*)(g_data_0x257cfb8) + 0x74) = 0;
        __cxa_atexit@plt(g_data_0x562e20, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d030);
        goto loc_b929ac;
        loc_b929c8:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d0d0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b929d8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d0f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b92fa8;
            loc_b929e8: // loop header
            x0 = (int64_t)(g_data_0x257d0d8);
            goto loc_b92a50;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x257d0d0);
        if (((int32_t)(call_34_1)) == 0) goto loc_b929d8;
        *(__int128*)(g_data_0x257d058) = 0.0;
        *(__int128*)((char*)(g_data_0x257d058) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257d058) + 0x9) = 0x34656761;
        *(__int128*)((char*)(g_data_0x257d058) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257d058) + 0x30) = 0.0;
        *(int32_t*)((char*)(g_data_0x257d058) + 0x21) = 0x346567;
        *(uint8_t*)((char*)(g_data_0x257d058) + 0x30) = 36;
        *(int64_t*)((char*)(g_data_0x257d058) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257d058) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257d058) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257d058) + 0x31) = *(__int128*)("trunk_base_damage4");
        *(uint8_t*)(g_data_0x257d058) = 24;
        *(uint16_t*)((char*)(g_data_0x257d058) + 0x41) = 13413;
        *(int64_t*)((char*)(g_data_0x257d058) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257d058) + 0x58) = 0;
        *(uint16_t*)((char*)(g_data_0x257d058) + 0x59) = 13413;
        *(uint8_t*)((char*)(g_data_0x257d058) + 0x18) = 22;
        *(int64_t*)((char*)(g_data_0x257d058) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257d058) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257d058) + 0x60) = 38;
        *(__int128*)((char*)(g_data_0x257d058) + 0x49) = *(__int128*)("tusk_front_damage4");
        *(int64_t*)((char*)(g_data_0x257d058) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x257d058) + 0x73) = 52;
        *(uint8_t*)((char*)(g_data_0x257d058) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257d058) + 0x43) = 0;
        *(uint8_t*)((char*)(g_data_0x257d058) + 0x5b) = 0;
        *(uint16_t*)((char*)(g_data_0x257d058) + 0x71) = 25959;
        *(int64_t*)((char*)(g_data_0x257d058) + 0x1) = *(int64_t*)("dome_damage4");
        *(int64_t*)((char*)(g_data_0x257d058) + 0x19) = *(int64_t*)("ear_damage4");
        *(__int128*)((char*)(g_data_0x257d058) + 0x61) = *(__int128*)("tusk2_front_damage4");
        *(uint8_t*)((char*)(g_data_0x257d058) + 0x74) = 0;
        __cxa_atexit@plt(g_data_0x562eb8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d0d0);
        goto loc_b929d8;
        loc_b929f4:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cf90), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b92a04: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cfb0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b93110;
            loc_b92a14: // loop header
            x0 = (int64_t)(g_data_0x257cf98);
            goto loc_b92a50;
        }
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x257cf90);
        if (((int32_t)(call_38_1)) == 0) goto loc_b92a04;
        *(__int128*)(g_data_0x257cf18) = 0.0;
        *(__int128*)((char*)(g_data_0x257cf18) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257cf18) + 0x9) = 0x32656761;
        *(__int128*)((char*)(g_data_0x257cf18) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257cf18) + 0x30) = 0.0;
        *(int32_t*)((char*)(g_data_0x257cf18) + 0x21) = 0x326567;
        *(uint8_t*)((char*)(g_data_0x257cf18) + 0x30) = 36;
        *(int64_t*)((char*)(g_data_0x257cf18) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257cf18) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257cf18) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257cf18) + 0x31) = *(__int128*)("trunk_base_damage2");
        *(uint8_t*)(g_data_0x257cf18) = 24;
        *(uint16_t*)((char*)(g_data_0x257cf18) + 0x41) = 12901;
        *(int64_t*)((char*)(g_data_0x257cf18) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257cf18) + 0x58) = 0;
        *(uint16_t*)((char*)(g_data_0x257cf18) + 0x59) = 12901;
        *(uint8_t*)((char*)(g_data_0x257cf18) + 0x18) = 22;
        *(int64_t*)((char*)(g_data_0x257cf18) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257cf18) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257cf18) + 0x60) = 38;
        *(__int128*)((char*)(g_data_0x257cf18) + 0x49) = *(__int128*)("tusk_front_damage2");
        *(int64_t*)((char*)(g_data_0x257cf18) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x257cf18) + 0x73) = 50;
        *(uint8_t*)((char*)(g_data_0x257cf18) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257cf18) + 0x43) = 0;
        *(uint8_t*)((char*)(g_data_0x257cf18) + 0x5b) = 0;
        *(uint16_t*)((char*)(g_data_0x257cf18) + 0x71) = 25959;
        *(int64_t*)((char*)(g_data_0x257cf18) + 0x1) = *(int64_t*)("dome_damage2");
        *(int64_t*)((char*)(g_data_0x257cf18) + 0x19) = *(int64_t*)("ear_damage2");
        *(__int128*)((char*)(g_data_0x257cf18) + 0x61) = *(__int128*)("tusk2_front_damage2");
        *(uint8_t*)((char*)(g_data_0x257cf18) + 0x74) = 0;
        __cxa_atexit@plt(g_data_0x562d88, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257cf90);
        goto loc_b92a04;
        loc_b92a20:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d210), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b92a30: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d230), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b93278;
            loc_b92a40: // loop header
            x0 = (int64_t)(g_data_0x257d218);
            goto loc_b92a50;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x257d210);
        if (((int32_t)(call_42_1)) == 0) goto loc_b92a30;
        *(__int128*)(g_data_0x257d198) = 0.0;
        *(__int128*)((char*)(g_data_0x257d198) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257d198) + 0x9) = 0x35656761;
        *(__int128*)((char*)(g_data_0x257d198) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257d198) + 0x30) = 0.0;
        *(int32_t*)((char*)(g_data_0x257d198) + 0x21) = 0x356567;
        *(uint8_t*)((char*)(g_data_0x257d198) + 0x30) = 36;
        *(int64_t*)((char*)(g_data_0x257d198) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257d198) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257d198) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257d198) + 0x31) = *(__int128*)("trunk_base_damage5");
        *(uint8_t*)(g_data_0x257d198) = 24;
        *(uint16_t*)((char*)(g_data_0x257d198) + 0x41) = 13669;
        *(int64_t*)((char*)(g_data_0x257d198) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257d198) + 0x58) = 0;
        *(uint16_t*)((char*)(g_data_0x257d198) + 0x59) = 13669;
        *(uint8_t*)((char*)(g_data_0x257d198) + 0x18) = 22;
        *(int64_t*)((char*)(g_data_0x257d198) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257d198) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257d198) + 0x60) = 38;
        *(__int128*)((char*)(g_data_0x257d198) + 0x49) = *(__int128*)("tusk_front_damage5");
        *(int64_t*)((char*)(g_data_0x257d198) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x257d198) + 0x73) = 53;
        *(uint8_t*)((char*)(g_data_0x257d198) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257d198) + 0x43) = 0;
        *(uint8_t*)((char*)(g_data_0x257d198) + 0x5b) = 0;
        *(uint16_t*)((char*)(g_data_0x257d198) + 0x71) = 25959;
        *(int64_t*)((char*)(g_data_0x257d198) + 0x1) = *(int64_t*)("dome_damage5");
        *(int64_t*)((char*)(g_data_0x257d198) + 0x19) = *(int64_t*)("ear_damage5");
        *(__int128*)((char*)(g_data_0x257d198) + 0x61) = *(__int128*)("tusk2_front_damage5");
        *(uint8_t*)((char*)(g_data_0x257d198) + 0x74) = 0;
        __cxa_atexit@plt(g_data_0x562fe8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d210);
        goto loc_b92a30;
        loc_b92a5c:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x257cef0);
        if (((int32_t)(call_22_1)) == 0) goto loc_b92954;
        *(__int128*)(g_data_0x257ce78) = 0.0;
        *(__int128*)((char*)(g_data_0x257ce78) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257ce78) + 0x9) = 0x31656761;
        *(__int128*)((char*)(g_data_0x257ce78) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257ce78) + 0x30) = 0.0;
        *(int32_t*)((char*)(g_data_0x257ce78) + 0x21) = 0x316567;
        *(uint8_t*)((char*)(g_data_0x257ce78) + 0x30) = 36;
        *(int64_t*)((char*)(g_data_0x257ce78) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257ce78) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257ce78) + 0x48) = 36;
        *(__int128*)((char*)(g_data_0x257ce78) + 0x31) = *(__int128*)("trunk_base_damage1");
        *(uint8_t*)(g_data_0x257ce78) = 24;
        *(uint16_t*)((char*)(g_data_0x257ce78) + 0x41) = 12645;
        *(int64_t*)((char*)(g_data_0x257ce78) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257ce78) + 0x58) = 0;
        *(uint16_t*)((char*)(g_data_0x257ce78) + 0x59) = 12645;
        *(uint8_t*)((char*)(g_data_0x257ce78) + 0x18) = 22;
        *(int64_t*)((char*)(g_data_0x257ce78) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257ce78) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257ce78) + 0x60) = 38;
        *(__int128*)((char*)(g_data_0x257ce78) + 0x49) = *(__int128*)("tusk_front_damage1");
        *(int64_t*)((char*)(g_data_0x257ce78) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x257ce78) + 0x73) = 49;
        *(uint8_t*)((char*)(g_data_0x257ce78) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257ce78) + 0x43) = 0;
        *(uint8_t*)((char*)(g_data_0x257ce78) + 0x5b) = 0;
        *(uint16_t*)((char*)(g_data_0x257ce78) + 0x71) = 25959;
        *(int64_t*)((char*)(g_data_0x257ce78) + 0x1) = *(int64_t*)("dome_damage1");
        *(int64_t*)((char*)(g_data_0x257ce78) + 0x19) = *(int64_t*)("ear_damage1");
        *(__int128*)((char*)(g_data_0x257ce78) + 0x61) = *(__int128*)("tusk2_front_damage1");
        *(uint8_t*)((char*)(g_data_0x257ce78) + 0x74) = 0;
        __cxa_atexit@plt(g_data_0x562cf0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257cef0);
        goto loc_b92954;
        loc_b92b70:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x257cf10);
        if (((int32_t)(call_24_1)) == 0) goto loc_b92964;
        sub_5db468(g_data_0x257cef8, g_data_0x257ce78, (g_data_0x257ce78 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257cef8, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x257cef8);
        loc_b932c8:
        __cxa_guard_release@plt();
        x0 = (int64_t)(x19);
        goto loc_b92a50;
        loc_b92cd8:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x257d190);
        if (((int32_t)(call_28_1)) == 0) goto loc_b92990;
        sub_5db468(g_data_0x257d178, g_data_0x257d0f8, (g_data_0x257d0f8 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d178, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x257d178);
        goto loc_b932c8;
        loc_b92e40:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x257d050);
        if (((int32_t)(call_32_1)) == 0) goto loc_b929bc;
        sub_5db468(g_data_0x257d038, g_data_0x257cfb8, (g_data_0x257cfb8 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d038, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x257d038);
        goto loc_b932c8;
        loc_b92fa8:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x257d0f0);
        if (((int32_t)(call_36_1)) == 0) goto loc_b929e8;
        sub_5db468(g_data_0x257d0d8, g_data_0x257d058, (g_data_0x257d058 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d0d8, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x257d0d8);
        goto loc_b932c8;
        loc_b93110:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x257cfb0);
        if (((int32_t)(call_40_1)) == 0) goto loc_b92a14;
        sub_5db468(g_data_0x257cf98, g_data_0x257cf18, (g_data_0x257cf18 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257cf98, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x257cf98);
        goto loc_b932c8;
        loc_b93278:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x257d230);
        if (((int32_t)(call_44_1)) == 0) goto loc_b92a40;
        sub_5db468(g_data_0x257d218, g_data_0x257d198, (g_data_0x257d198 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d218, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x257d218);
        goto loc_b932c8;
        // 0xb92918..0xb9333c: 649 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // vtable[71] @ 0xb923d0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return g_data_0x1c7dc30;
        // 0xb923d0..0xb923dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xb923dc (12 bytes, 3 instructions)
    // strings: ["intro"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "intro";
        // 0xb923dc..0xb923e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0xb9238c (32 bytes, 8 instructions)
    // strings: ["idle","stun"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(this->u8_298)) == 0) ? "stun" : "idle");
        // 0xb9238c..0xb923ac: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xb923ac (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return g_data_0x1c7dc30;
        // 0xb923ac..0xb923b8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[88] @ 0xb923b8 (12 bytes, 3 instructions)
    // strings: ["slingshot"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "slingshot";
        // 0xb923b8..0xb923c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[91] @ 0xb923c4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return g_data_0x1c7dc30;
        // 0xb923c4..0xb923d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb91630 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b91630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech_IceAge");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech_IceAge") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb91710, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb91630..0xb91708: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (96 slots of 0x23d6040) ---
    //   [0] 0xb91554  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb91708  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0b7d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [32] 0xb9219c  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [69] 0xb923e8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [70] 0xb92918  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [71] 0xb923d0  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [72] 0xb923dc  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [73] 0xb9238c  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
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
    //   [87] 0xb923ac  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [88] 0xb923b8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [89] 0x144a760  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [90] 0x144a76c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [91] 0xb923c4  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [92] 0x144a784  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [93] 0x144a790  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [94] 0x144a79c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [95] 0x144a7a8  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
};
