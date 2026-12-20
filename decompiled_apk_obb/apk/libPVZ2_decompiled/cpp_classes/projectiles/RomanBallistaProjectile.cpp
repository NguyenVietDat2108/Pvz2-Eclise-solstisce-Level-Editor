// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RomanBallistaProjectile | VTable: 0x2412608 (53 virtual slots) | type_info 0x24127e0
// C++ name: RomanBallistaProjectile
// Inheritance (RTTI primary bases): RomanBallistaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x24127c0 (offset_to_top -16, 4 slots): 0xc11170, 0xc111b0, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class RomanBallistaProjectile : public Projectile {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0xbe7b18 (104 bytes, 26 instructions)
    // strings: ["RomanBallistaProjectile"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257eec8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257eec8) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("RomanBallistaProjectile", call_1_2, g_data_0xbe7b80);
            sub_be7bf0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257eec8));
        }
        return x0;
        // 0xbe7b18..0xbe7b80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbe7cd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbe7cd0..0xbe7cd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc110e8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RomanBallistaProjectile;
        this->ptr_10 = (&vtable_RomanBallistaProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 376));
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0xc110e8..0xc11128: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc11128 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RomanBallistaProjectile;
        this->ptr_10 = (&vtable_RomanBallistaProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0xc11128..0xc11170: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xbe7fb4 (728 bytes, 182 instructions)
    // strings: ["ZombieRomanBallistaProps","\\W^"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_5d8abc((this + 376));
        x22 = (int64_t)((this + 376));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            if (x21 != 0) {
                x8 = (int64_t)rt_dynamic_cast<ZombieRomanBallistaProps>((void*)(x21));
                goto loc_be80b4;
            }
            x8 = 0;
            loc_be80b4:
            sub_be828c((x8 + 608), /* sret_x8= */ &local_20);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_11_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_11_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                *(int64_t*)((call_11_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_11_1;
                *(int64_t*)((char*)(call_11_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_11_1) + 0x38) = 0;
                *(int64_t*)(call_11_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_11_1) + 0x8) = (call_11_1 + 0x10);
                *(int32_t*)((char*)(call_11_1) + 0x3c) = -1;
                x21 = (int64_t)(call_11_1);
            }
            auto call_12_1 = sub_5e5924((x21 + 8), &local_20);
            x22 = (int64_t)(call_12_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
            }
            auto call_15_1 = sub_5d8abc(&local_18);
            if (((call_15_1) & 1) != 0) {
                auto call_16_1 = sub_ce4d8c();
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                auto call_16_4 = sub_aae9f0(call_16_1, &local_10, 0xfffffffb, 6, -1);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                call_16_4->vfunc_13(sp);
                call_16_4->vfunc_62();
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_19_1 = Projectile_vfunc_41_0xca065c(this, arg1);
        x0 = (int64_t)(call_19_1);
        return (((int32_t)x0) & 1);
        // 0xbe7fb4..0xbe828c: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fb0a4 (260 bytes, 65 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fb0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5fb9b8();
        auto call_0_2 = sub_14a4318(0, (((int32_t)(call_0_1)) - 1));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x11 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x19 = (int64_t)(sret_x8);
        if ((*(int64_t*)((char*)(arg1) + 0x8) - x8) != 0) {
            x9 = 0;
            x10 = 0;
            x11 = (int64_t)(((int64_t)(x11) >> 5));
            do {
                x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x18))) + ((int32_t)x10)));
                if (((int32_t)x0) < ((int32_t)(x10))) goto loc_5fb11c;
                x8 = (int64_t)((x8 + 32));
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x9) < (uint64_t)(x11));
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_5fb10c: // loop header
        return x0;
        loc_5fb11c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_5fb10c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_5fb188;
                goto loc_5fb198;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_5fb188:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_5fb198:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_5fb10c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x5fb0a4..0x5fb1a8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x5fb808 (432 bytes, 108 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fb808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x22 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x22 == 0) goto loc_5fb994;
                if (((uint64_t)(x22) >> 59) == 0) goto loc_5fb8ac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x22 = 0x7ffffffffffffff;
            loc_5fb8ac:
            auto call_6_1 = operator_new@plt((x22 << 5));
            x0 = (int64_t)(call_6_1);
            loc_5fb8b4: // loop header
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)((x0 + (x21 << 5))) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            *(int32_t*)((char*)((x0 + (x21 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x0 + (x22 << 5)));
            x10 = (int64_t)(((x0 + (x21 << 5)) + 32));
            x11 = (int64_t)((x0 + (x21 << 5)));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x8) {
                x11 = (int64_t)((x11 - 8));
                x12 = (int64_t)(((x21 - 1) - ((uint64_t)(((x13 - 32) - x8)) >> 5)));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x13) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x13) - 0x20);
                    *(int64_t*)((char*)(x13) - 0x18) = 0;
                    *(int64_t*)((char*)(x13) - 0x10) = 0;
                    *(int64_t*)((char*)(x13) - 0x20) = 0;
                    *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)(x13) - 0x8)));
                    x11 = (int64_t)((x11 - 0x20));
                    x13 = (int64_t)((x13 - 32));
                } while (x8 != x13);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)((x0 + (x12 << 5)));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5fb93c;
            }
            x20 = (int64_t)(x8);
            loc_5fb93c:
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        x0 = (int64_t)(call_15_1);
                    }
                    x8 = (int64_t)(x19);
                } while (x20 != x8);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5fb994:
        x0 = 0;
        goto loc_5fb8b4;
        // 0x5fb808..0x5fb9b8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x5fb9b8 (312 bytes, 78 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fb9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x25 = (int64_t)(*(int64_t*)(arg1));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x25 != x26) {
            x19 = 0;
            x27 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_5fbae4;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x27);
                        if (x20 != 0) goto loc_5fba6c;
                        goto loc_5fba7c;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_5fba6c:
                    memcpy@plt(x22, x21, x20);
                    loc_5fba7c:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x18))) + ((int32_t)x19)));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((x25 + 32));
            } while (x26 != x25);
            goto loc_5fbab0;
        }
        x19 = 0;
        loc_5fbab0:
        return ((int32_t)x19);
        loc_5fbae4:
        throw_length_error_0x5ac64c(sp);
        // 0x5fb9b8..0x5fbaf0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x629054 (104 bytes, 26 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_629054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        }
        auto call_2_1 = sub_1095244(x8, *(int32_t*)((char*)(arg0) + 0x54));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_2_1));
        return call_2_1;
        // 0x629054..0x6290bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x62ef2c (220 bytes, 55 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ef2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x8 = (int64_t)((x0 + 0xa0));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_62ef94;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x8);
                goto loc_62eff0;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_62eff0:
        return x0;
        loc_62ef94:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_62efdc;
                goto loc_62efec;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_62efdc:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_62efec:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_62eff0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x62ef2c..0x62f008: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x921e8c (580 bytes, 145 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_921e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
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
        sub_14cfd1c(arg0, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x23));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_9220d0(x19, 140, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        return x19;
        // 0x921e8c..0x9220d0: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x9221e8 (1184 bytes, 296 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9221e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(arg0);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            local_38 = (int64_t)((arg1 + 1));
            local_28 = (int64_t)(((char*)(&local_60) + 24));
            x25 = (int64_t)((&local_40 | 1));
            do {
                local_70 = 0;
                local_60 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_70 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_60) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9225c8;
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_60 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_9222d0;
                        goto loc_9222e0;
                    }
                    auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_8_1);
                    x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                    loc_9222d0:
                    memcpy@plt(x24, x23, x22);
                    loc_9222e0:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_11_1 = sub_603560(local_28, (x27 + 24));
                x0 = (int64_t)(call_11_1);
                if (x28 == x26) {
                    x21 = 0;
                    if (x28 != 0) goto loc_922508;
                    goto loc_922548;
                }
                loc_922380: // loop header
                local_48 = 0;
                local_50 = 0;
                local_40 = 0;
                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                    local_50 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(x28);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9225b8;
                    x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_40 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)(x25);
                        if (x22 != 0) goto loc_9223f4;
                        goto loc_922404;
                    }
                    auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_28_1);
                    x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                    loc_9223f4:
                    auto call_29_1 = memcpy@plt(x24, x23, x22);
                    x0 = (int64_t)(call_29_1);
                    loc_922404:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto v31_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                x8 = (int64_t)(((uint64_t)(local_40) >> 1));
                x9 = (int64_t)(*(uint8_t*)(arg1));
                x21 = (int64_t)((((int32_t)(local_40)) & 1));
                if (x2 == v31_1) {
                    x0 = (int64_t)(((((int32_t)x21) == 0) ? x25 : local_50));
                    x1 = (int64_t)((((((int32_t)x9) & 1) == 0) ? local_38 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if (((int32_t)x21) != 0) goto loc_922498;
                    if (x2 == 0) goto loc_9224ac;
                    x8 = (int64_t)((-x8));
                    x9 = (int64_t)(x25);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9224e0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_9224ac;
                }
                x22 = 0;
                if (((int32_t)x21) == 0) {
                } else {
                    loc_9224d4:
                    auto call_45_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_45_1);
                }
                loc_9224dc:
                if (((int32_t)x22) == 0) {
                    loc_9224e0:
                    x28 = (int64_t)((x28 + 24));
                    if (x28 != x26) goto loc_922380;
                    x21 = 0;
                    if (x28 != 0) goto loc_922508;
                    goto loc_922548;
                }
                x21 = 1;
                if (x28 != 0) {
                    loc_922508:
                    x8 = (int64_t)(local_80);
                    if (x8 != x28) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x28 != x8);
                        x0 = (int64_t)(local_78);
                        goto loc_922540;
                    }
                    x0 = (int64_t)(x28);
                    loc_922540:
                    auto call_58_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_58_1);
                }
                loc_922548:
                if (((local_60) & 1) != 0) {
                    auto call_60_1 = operator_delete@plt(local_70);
                    x0 = (int64_t)(call_60_1);
                }
                if (((int32_t)x21) != 0) goto loc_922584;
                x27 = (int64_t)((x27 + 48));
            } while (x27 != local_20);
        }
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(arg1);
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        loc_922584:
        return x0;
        do {
            if ((uint64_t)(x22) < (uint64_t)(-16)) {
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)(sret_x8) = ((int32_t)((x22 << 1)));
                    if (x22 != 0) goto loc_922358;
                    goto loc_922368;
                }
                auto call_18_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
                *(int64_t*)((char*)(sret_x8) + 0x10) = call_18_1;
                *(int64_t*)(sret_x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_18_1);
                x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                loc_922358:
                auto call_19_1 = memcpy@plt(x24, x23, x22);
                x0 = (int64_t)(call_19_1);
                loc_922368:
                *(uint8_t*)((char*)(x24) + x22) = 0;
                x22 = 1;
                if (((int32_t)((((int32_t)(local_40)) & 1))) == 0) {
                    goto loc_9224dc;
                }
                goto loc_9224d4;
            }
            throw_length_error_0x5ac64c(sret_x8);
            loc_922498:
            if (x2 != 0) {
                auto call_41_1 = memcmp@plt();
                x0 = (int64_t)(call_41_1);
                if (((int32_t)(x0)) != 0) {
                    x22 = 0;
                    goto loc_9224d4;
                }
            }
            loc_9224ac:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
        } while (((local_60) & 1) != 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_70;
        *(__int128*)(sret_x8) = *(__int128*)(&local_60);
        x22 = 1;
        if (((int32_t)x21) == 0) goto loc_9224dc;
        goto loc_9224d4;
        loc_9225b8:
        throw_length_error_0x5ac64c(&local_40);
        loc_9225c8:
        throw_length_error_0x5ac64c(&local_60);
        // 0x9221e8..0x922688: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 91 basic blocks (5 unwind)
    }

    // helper @ 0xa7b314 (176 bytes, 44 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7b314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        sub_a7b3c4(arg0);
        auto call_0_2 = sub_a7c518((arg0 + 16), arg1);
        x0 = (int64_t)(call_0_2);
        if ((arg0 + 24) != x0) {
            auto call_1_1 = sub_a7aae4(sret_x8, *(int64_t*)((char*)(sret_x8) + 0x8), *(int64_t*)((char*)(x0) + 0x38), *(int64_t*)((char*)(x0) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa7b314..0xa7b3c4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xbe4a40 (224 bytes, 56 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be4a40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieRomanBallistaProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieRomanBallistaProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbe4c04, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbe4a40..0xbe4b20: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbe7bf0 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be7bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("RomanBallistaProjectile") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("RomanBallistaProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbe7cd8, 0x180, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbe7bf0..0xbe7cd0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbe828c (260 bytes, 65 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be828c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_c169d0(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_5fb0a4((arg0 + 56), sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_0);
                goto loc_be830c;
            }
            x0 = (int64_t)(sret_x8);
            loc_be830c:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xbe828c..0xbe8390: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xc169d0 (500 bytes, 125 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c169d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            x27 = (int64_t)((sp | 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((x25 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x28));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c16b40;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x27);
                        if (x20 != 0) goto loc_c16a90;
                        goto loc_c16aa0;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_c16a90:
                    auto call_9_1 = memcpy@plt(x22, x21, x20);
                    x0 = (int64_t)(call_9_1);
                    loc_c16aa0:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x38))));
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_10;
                    *(__int128*)(x8) = *(__int128*)(&local_0);
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 0;
                    *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_18));
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 32);
                } else {
                    auto call_13_1 = sub_5fb808(sret_x8, sp);
                    x0 = (int64_t)(call_13_1);
                    if (((local_0) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_14_1);
                    }
                }
                x25 = (int64_t)((x25 + 64));
            } while (x26 != x25);
        }
        return x0;
        loc_c16b40:
        throw_length_error_0x5ac64c(sp);
        // 0xc169d0..0xc16bc4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0xc3c17c (244 bytes, 61 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3c17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x76))) != 0));
        return ((int32_t)x19);
        // 0xc3c17c..0xc3c270: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xc3c38c (300 bytes, 75 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3c38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 160));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 224));
            sub_c58bf4((x20 + 244), 0, &local_10, (x20 + 8), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))), /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14d91c8((arg0 + 1088), &local_8);
            auto call_5_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_7);
        }
        return x0;
        // 0xc3c38c..0xc3c4b8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc3cde0 (800 bytes, 200 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3cde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_c3ce58;
            }
        }
        x20 = 0;
        loc_c3ce58:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_2 = sub_5d8abc((arg0 + 168));
        x22 = (int64_t)((arg0 + 168));
        if (((call_4_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_8aeb28(x21);
        }
        sub_14d90e4(&local_10, 0);
        sub_14d91c8(x22, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_10_4 = sub_1069ac4(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_10_4 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(x22, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1be1200) /* rodata 0x1be1200: i32x4={1360, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        sub_9dbc20(call_10_4, &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 224));
        auto call_10_14 = sub_5ac2b0((x20 + 244), 0, &local_10, (x20 + 8), 1);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_8dd940(call_10_4, (call_10_14 + 256));
        sub_8dd980(call_10_4);
        sub_9e08ac(call_10_4, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))) == 1));
        call_10_4->vfunc_50(*(int32_t*)((char*)(x20) + 0xf0));
        auto call_10_20 = sub_c3e8f0(arg0);
        *(float*)((char*)(arg0) + 0x198) = call_10_20;
        ZombieAnimRig* props_10_21 = Zombie_GetAnimRig_0x6de754(arg0);
        arg0->vfunc_118();
        sub_8ddaa4(props_10_21);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        sub_9dbcdc(call_10_4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_10_31 = sub_c3d144(arg0);
        x0 = (int64_t)(call_10_31);
        return x0;
        // 0xc3cde0..0xc3d100: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (10 unwind)
    }

    // helper @ 0x137809c (744 bytes, 186 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137809c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        x22 = (int64_t)(call_0_3);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_11_1 = sub_163a83c();
        auto call_11_2 = sub_1366ec8((*(int64_t*)((char*)(x22) + 0xb8) + (*(int32_t*)((char*)(arg0) + 0x10) * 40)), call_11_1);
        if (((call_11_2) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                x21 = (int64_t)(call_13_1);
            }
            auto call_14_1 = sub_5e5924((x21 + 8), (x22 + 208));
            x22 = (int64_t)(call_14_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            auto call_17_5 = sub_5ab660(&local_10, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_17_5)))) & 1) == 0) goto loc_13782a4;
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        auto call_19_1 = sub_14d90ec(sret_x8, arg1);
        x0 = (int64_t)(call_19_1);
        loc_13782c0:
        return x0;
        loc_13782a4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_20_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_20_3);
        goto loc_13782c0;
        // 0x137809c..0x1378384: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (9 unwind)
    }

    // helper @ 0x1405b10 (656 bytes, 164 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 118, /* sret_x8= */ &local_18);
        loc_1405bc0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = sub_1377d88();
            auto vcall_8_3 = x19->vfunc_4(call_8_2);
            if (((vcall_8_3) & 1) != 0) goto loc_1405c84;
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_1405bc0;
        }
        x19 = 0;
        loc_1405d08:
        sub_14ea1fc(&local_18);
        return x19;
        loc_1405c84:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_16_1 = sub_1377d88();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x19 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_1405d08;
        // 0x1405b10..0x1405da0: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2412608) ---
    //   [0] 0xbe7b18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbe7cd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc110e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc11128  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x5fd958  inherited, implemented by Projectile; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x10b0124  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0xca12d8  inherited, implemented by Projectile; introduced by RealObject
    //   [17] 0xc9e554  inherited, implemented by Projectile; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0xca3020  inherited, implemented by Projectile; introduced by RealObject
    //   [20] 0xca2040  inherited, implemented by Projectile; introduced by RealObject
    //   [21] 0xca30a4  inherited, implemented by Projectile; introduced by RealObject
    //   [22] 0xc9f438  inherited, implemented by Projectile; introduced by RealObject
    //   [23] 0x5fd964  inherited, implemented by Projectile; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xca0d00  inherited, implemented by Projectile; introduced by RealObject
    //   [28] 0xca1300  inherited, implemented by Projectile; introduced by RealObject
    //   [29] 0x7bf6f8  inherited, implemented by ModularRealObject; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xc9f50c  inherited, implemented by Projectile; introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xbe7fb4  own implementation (rendered above); introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
