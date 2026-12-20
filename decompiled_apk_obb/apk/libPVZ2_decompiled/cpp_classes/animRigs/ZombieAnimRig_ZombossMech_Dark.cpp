// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ZombossMech_Dark | VTable: 0x23e33a8 (96 virtual slots) | type_info 0x23e36f0
// C++ name: ZombieAnimRig_ZombossMech_Dark
// Inheritance (RTTI primary bases): ZombieAnimRig_ZombossMech_Dark -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23e36b8 (offset_to_top -16, 6 slots): 0xc0195c, 0xc019b4, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ZombossMech_Dark : public ZombieAnimRig_ZombossMech {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    uint8_t u8_298; // +0x298

    // vtable[0] @ 0xb07154 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ZombossMech_Dark"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579998));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2579998) = call_1_1;
            auto call_1_2 = sub_14468f0();
            call_1_1->vfunc_8("ZombieAnimRig_ZombossMech_Dark", call_1_2, g_data_0xb071bc);
            sub_b07230();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579998));
        }
        return x0;
        // 0xb07154..0xb071bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb07310 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb07310..0xb07318: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc018f0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc018f0..0xc01950: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xb07520 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_298 = 0;
        return;
        // 0xb07520..0xb07528: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xb07528 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_298)) == 0) {
            sub_14d90fc(sp, arg1);
            local_18 = 0;
            local_8 = 0;
            x0 = (int64_t)((sp + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b07688;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_8 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_b075e8;
                    goto loc_b075f8;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_b075e8:
                memcpy@plt(x23, x22, x21);
                loc_b075f8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x28);
            ZombieAnimRig_ZombossMech_vfunc_67_0x1447338(this, sp);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp);
            this->u8_298 = 1;
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_b07688:
        throw_length_error_0x5ac64c();
        // 0xb07528..0xb076b8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[68] @ 0xb076b8 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        this->vfunc_67(sp) /* ZombieAnimRig_ZombossMech_Dark::vfunc_67 */;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xb076b8..0xb07784: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[70] @ 0xb07794 (1620 bytes, 405 instructions)
    // strings: ["dragon_damage_nose","dragon_damage_beak","dragon_damage_jaw","dragon_damage_cheek","dragon_damage_snout","dragon_damage_eyeball","dragon_damage_eye"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfc14) + (x8 << 2)) + g_data_0x1bcfc14)))))) { // jump table @ 0x1bcfc14
                case 0: goto loc_b077c0;
                case 1: goto loc_b07870;
                case 2: goto loc_b07818;
                case 3: goto loc_b07844;
                case 4: goto loc_b077ec;
                case 5: goto loc_b0789c;
                default: goto loc_b078c8;
            }
            loc_b077c0:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25799b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b078d8;
            loc_b077d0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25799d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b07944;
            loc_b077e0: // loop header
            x0 = (int64_t)(g_data_0x25799c0);
            goto loc_b078cc;
        }
        loc_b078c8:
        auto call_20_1 = sub_8ddcf8();
        x0 = (int64_t)(call_20_1);
        loc_b078cc: // loop header
        return x0;
        loc_b077ec:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579ab8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b077fc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579ad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b07a04;
            loc_b0780c: // loop header
            x0 = (int64_t)(g_data_0x2579ac0);
            goto loc_b078cc;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2579ab8);
        if (((int32_t)(call_26_1)) == 0) goto loc_b077fc;
        *(int64_t*)((char*)(g_data_0x2579aa0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2579aa0) + 0x10) = 0;
        *(int64_t*)(g_data_0x2579aa0) = 0;
        *(uint8_t*)(g_data_0x2579aa0) = 36;
        *(uint16_t*)((char*)(g_data_0x2579aa0) + 0x11) = 27489;
        *(__int128*)((char*)(g_data_0x2579aa0) + 0x1) = *(__int128*)("dragon_damage_beak");
        *(uint8_t*)((char*)(g_data_0x2579aa0) + 0x13) = 0;
        __cxa_atexit@plt(g_data_0x560660, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579ab8);
        goto loc_b077fc;
        loc_b07818:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579a38), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b07828: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579a58), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b07ac0;
            loc_b07838: // loop header
            x0 = (int64_t)(g_data_0x2579a40);
            goto loc_b078cc;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2579a38);
        if (((int32_t)(call_30_1)) == 0) goto loc_b07828;
        *(int64_t*)((char*)(g_data_0x2579a20) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2579a20) + 0x10) = 0;
        *(int64_t*)(g_data_0x2579a20) = 0;
        *(uint8_t*)(g_data_0x2579a20) = 34;
        *(__int128*)((char*)(g_data_0x2579a20) + 0x1) = *(__int128*)("dragon_damage_jaw");
        *(uint16_t*)((char*)(g_data_0x2579a20) + 0x11) = 119;
        __cxa_atexit@plt(g_data_0x560620, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579a38);
        goto loc_b07828;
        loc_b07844:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579a78), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b07854: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579a98), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b07b80;
            loc_b07864: // loop header
            x0 = (int64_t)(g_data_0x2579a80);
            goto loc_b078cc;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2579a78);
        if (((int32_t)(call_34_1)) == 0) goto loc_b07854;
        *(int64_t*)(g_data_0x2579a60) = 0;
        *(uint8_t*)(g_data_0x2579a60) = 38;
        *(int64_t*)((char*)(g_data_0x2579a60) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2579a60) + 0x10) = 0;
        *(int32_t*)((char*)(g_data_0x2579a60) + 0x11) = 0x6b6565;
        *(__int128*)((char*)(g_data_0x2579a60) + 0x1) = *(__int128*)("dragon_damage_cheek");
        __cxa_atexit@plt(g_data_0x560640, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579a78);
        goto loc_b07854;
        loc_b07870:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25799f8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b07880: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579a18), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b07c40;
            loc_b07890: // loop header
            x0 = (int64_t)(g_data_0x2579a00);
            goto loc_b078cc;
        }
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x25799f8);
        if (((int32_t)(call_38_1)) == 0) goto loc_b07880;
        *(int64_t*)(g_data_0x25799e0) = 0;
        *(uint8_t*)(g_data_0x25799e0) = 38;
        *(int64_t*)((char*)(g_data_0x25799e0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25799e0) + 0x10) = 0;
        *(int32_t*)((char*)(g_data_0x25799e0) + 0x11) = 0x74756f;
        *(__int128*)((char*)(g_data_0x25799e0) + 0x1) = *(__int128*)("dragon_damage_snout");
        __cxa_atexit@plt(g_data_0x560600, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25799f8);
        goto loc_b07880;
        loc_b0789c:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579b10), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b078ac: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579b30), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b07d24;
            loc_b078bc: // loop header
            x0 = (int64_t)(g_data_0x2579b18);
            goto loc_b078cc;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x2579b10);
        if (((int32_t)(call_42_1)) == 0) goto loc_b078ac;
        *(__int128*)(g_data_0x2579ae0) = 0.0;
        *(__int128*)((char*)(g_data_0x2579ae0) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2579ae0) = 42;
        *(uint8_t*)((char*)(g_data_0x2579ae0) + 0x18) = 34;
        *(__int128*)((char*)(g_data_0x2579ae0) + 0x1) = *(__int128*)("dragon_damage_eyeball");
        *(int64_t*)((char*)(g_data_0x2579ae0) + 0xe) = *(int64_t*)((char*)("dragon_damage_eyeball") + 0xd);
        *(uint8_t*)((char*)(g_data_0x2579ae0) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x2579ae0) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x2579ae0) + 0x19) = *(__int128*)("dragon_damage_eye");
        *(uint16_t*)((char*)(g_data_0x2579ae0) + 0x29) = 101;
        __cxa_atexit@plt(g_data_0x560680, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579b10);
        goto loc_b078ac;
        loc_b078d8:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x25799b8);
        if (((int32_t)(call_22_1)) == 0) goto loc_b077d0;
        *(int64_t*)((char*)(g_data_0x25799a0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25799a0) + 0x10) = 0;
        *(int64_t*)(g_data_0x25799a0) = 0;
        *(uint8_t*)(g_data_0x25799a0) = 36;
        *(uint16_t*)((char*)(g_data_0x25799a0) + 0x11) = 25971;
        *(__int128*)((char*)(g_data_0x25799a0) + 0x1) = *(__int128*)("dragon_damage_nose");
        *(uint8_t*)((char*)(g_data_0x25799a0) + 0x13) = 0;
        __cxa_atexit@plt(g_data_0x5605e0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25799b8);
        goto loc_b077d0;
        loc_b07944:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x25799d8);
        if (((int32_t)(call_24_1)) == 0) goto loc_b077e0;
        sub_5db468(g_data_0x25799c0, g_data_0x25799a0, (g_data_0x25799a0 + 24));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25799c0, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x25799c0);
        loc_b07d74:
        __cxa_guard_release@plt();
        x0 = (int64_t)(x19);
        goto loc_b078cc;
        loc_b07a04:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2579ad8);
        if (((int32_t)(call_28_1)) == 0) goto loc_b0780c;
        sub_5db468(g_data_0x2579ac0, g_data_0x2579aa0, (g_data_0x2579aa0 + 24));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579ac0, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x2579ac0);
        goto loc_b07d74;
        loc_b07ac0:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2579a58);
        if (((int32_t)(call_32_1)) == 0) goto loc_b07838;
        sub_5db468(g_data_0x2579a40, g_data_0x2579a20, (g_data_0x2579a20 + 24));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579a40, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x2579a40);
        goto loc_b07d74;
        loc_b07b80:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x2579a98);
        if (((int32_t)(call_36_1)) == 0) goto loc_b07864;
        sub_5db468(g_data_0x2579a80, g_data_0x2579a60, (g_data_0x2579a60 + 24));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579a80, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x2579a80);
        goto loc_b07d74;
        loc_b07c40:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x2579a18);
        if (((int32_t)(call_40_1)) == 0) goto loc_b07890;
        sub_5db468(g_data_0x2579a00, g_data_0x25799e0, (g_data_0x25799e0 + 24));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579a00, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x2579a00);
        goto loc_b07d74;
        loc_b07d24:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x2579b30);
        if (((int32_t)(call_44_1)) == 0) goto loc_b078bc;
        sub_5db468(g_data_0x2579b18, g_data_0x2579ae0, (g_data_0x2579ae0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579b18, g_data_0x2513000);
        x19 = (int64_t)(g_data_0x2579b18);
        goto loc_b07d74;
        // 0xb07794..0xb07de8: 405 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // vtable[86] @ 0xc01950 (12 bytes, 3 instructions)
    // strings: ["summoning"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "summoning";
        // 0xc01950..0xc0195c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0xb07784 (16 bytes, 4 instructions)
    // floats: [-457397040349184]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(float*)(sret_x8) = -25.0f;
        *(float*)((char*)(sret_x8) + 0x4) = -125.0f;
        return;
        // 0xb07784..0xb07794: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb07230 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b07230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieAnimRig_ZombossMech_Dark") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ZombossMech_Dark");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb07318, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb07230..0xb07310: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (96 slots of 0x23e33a8) ---
    //   [0] 0xb07154  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb07310  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc018f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [20] 0xb07520  own implementation (rendered above); introduced by PopAnimRig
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
    //   [67] 0xb07528  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [68] 0xb076b8  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [69] 0x14496a0  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [70] 0xb07794  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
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
    //   [86] 0xc01950  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
    //   [87] 0x144a748  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [88] 0x144a754  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [89] 0x144a760  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [90] 0x144a76c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [91] 0x144a778  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [92] 0x144a784  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [93] 0x144a790  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [94] 0x144a79c  inherited, implemented by ZombieAnimRig_ZombossMech; introduced by ZombieAnimRig_ZombossMech
    //   [95] 0xb07784  own implementation (rendered above); introduced by ZombieAnimRig_ZombossMech
};
