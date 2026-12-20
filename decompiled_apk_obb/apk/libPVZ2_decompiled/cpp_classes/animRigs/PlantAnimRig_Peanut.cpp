// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Peanut | VTable: 0x2461708 (68 virtual slots) | type_info 0x2461970
// C++ name: PlantAnimRig_Peanut
// Inheritance (RTTI primary bases): PlantAnimRig_Peanut -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2461938 (offset_to_top -16, 6 slots): 0x101abcc, 0x101abd4, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Peanut : public PlantAnimRig {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_24c; // +0x24c
    int32_t i32_28c; // +0x28c
    uint8_t u8_424; // +0x424
    int32_t i32_428; // +0x428

    // vtable[0] @ 0xecbc04 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Peanut"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587068));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587068) = call_1_1;
            auto call_1_2 = sub_5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Peanut", call_1_2, g_data_0xecbc6c);
            sub_ecbcc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587068));
        }
        return x0;
        // 0xecbc04..0xecbc6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xecbd8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xecbd8c..0xecbd94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101aba8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x101aba8..0x101abcc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xecc014 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_21_0x5c7484(this);
        this->u8_424 = 0;
        this->i32_428 = 0;
        return sub_ecb514(this, 0, -1);
        // 0xecc014..0xecc048: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xecc050 (476 bytes, 119 instructions)
    // strings: ["IDLE2_DAMAGE3","IDLE2_DAMAGE2","IDLE_DAMAGE1","IDLE","IDLE_DAMAGE2","IDLE_DAMAGE3","IDLE2_DAMAGE1","IDLE3_DAMAGE1"]
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = sub_14cee00(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->i32_28c);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) {
                if (((int32_t)x8) != 3) goto loc_ecc114;
                if ((((int32_t)x0) & 1) != 0) goto loc_ecc144;
                sub_5afa28(sp, "IDLE2_DAMAGE3", 13);
                goto loc_ecc188;
            }
            if ((((int32_t)x0) & 1) != 0) goto loc_ecc12c;
            sub_5afa28(sp, "IDLE2_DAMAGE2", 13);
            goto loc_ecc188;
        }
        auto v7_1 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        x8 = (int64_t)((((int32_t)x0) - ((int32_t)((((int32_t)(v7_1)) * 3)))));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_ecc174;
            sub_5afa28(sp, "IDLE_DAMAGE1", 12);
            goto loc_ecc188;
        }
        sub_5afa28(sp, "IDLE2_DAMAGE1", 13);
        loc_ecc188:
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(this, sp, 3, &local_18);
        if (((int32_t)(this->i32_24c)) != 1) {
            *(double*)((this + 588)) = 5e-324;
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return 1;
        loc_ecc114:
        sub_5afa28(sp, "IDLE", 4);
        goto loc_ecc188;
        loc_ecc12c:
        sub_5afa28(sp, "IDLE_DAMAGE2", 12);
        goto loc_ecc188;
        loc_ecc144:
        sub_5afa28(sp, "IDLE_DAMAGE3", 12);
        goto loc_ecc188;
        loc_ecc174:
        sub_5afa28(sp, "IDLE3_DAMAGE1", 13);
        goto loc_ecc188;
        // 0xecc050..0xecc22c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[34] @ 0xecc22c (716 bytes, 179 instructions)
    // strings: ["ATTACK_DAMAGE3","ATTACK_DAMAGE2","ATTACK_DAMAGE1","ATTACK","ATTACK2_DAMAGE1","ATTACK2"]
    // floats: [1e-323]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(this->i32_28c);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) {
                if (((int32_t)x8) != 3) goto loc_ecc2d4;
                sub_5afa28(&local_8, "ATTACK_DAMAGE3", 14);
                goto loc_ecc2ac;
            }
            sub_5afa28(&local_8, "ATTACK_DAMAGE2", 14);
            loc_ecc2ac:
            x8 = 1;
            goto loc_ecc328;
        }
        if (((int32_t)(this->u8_424)) != 0) {
            sub_5afa28(&local_8, "ATTACK_DAMAGE1", 14);
        } else {
            sub_5afa28(&local_8, "ATTACK2_DAMAGE1", 15);
        }
        loc_ecc320:
        x8 = (int64_t)((((int32_t)(this->u8_424)) ^ 1));
        loc_ecc328:
        this->u8_424 = ((int32_t)x8);
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ecc4a4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ecc3b4;
                goto loc_ecc3c4;
            }
            auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_19_1);
            loc_ecc3b4:
            memcpy@plt(x23, x22, x21);
            loc_ecc3c4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_22_1 = sub_9dbdb8(this, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_22_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(this->i32_24c)) != 2) {
                *(double*)((this + 588)) = 1e-323;
            }
            x19 = 1;
            if (((local_8) & 1) != 0) {
                loc_ecc458: // loop header
                operator_delete@plt(local_18);
            }
            loc_ecc460: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (((local_8) & 1) != 0) goto loc_ecc458;
        goto loc_ecc460;
        loc_ecc2d4:
        if (((int32_t)(this->u8_424)) != 0) {
            sub_5afa28(&local_8, "ATTACK", 6);
        } else {
            sub_5afa28(&local_8, "ATTACK2", 7);
        }
        goto loc_ecc320;
        loc_ecc4a4:
        throw_length_error_0x5ac64c();
        // 0xecc22c..0xecc4f8: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // vtable[50] @ 0xecc048 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 3;
        // 0xecc048..0xecc050: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xecb514 (412 bytes, 103 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ecb514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x20) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x428))) == ((int32_t)x2)) goto loc_ecb664;
        }
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)x2);
        std::string sso_10 = "Plantfood_Helmet2";
        sub_9db8d0(arg0, &sso_10, (((int32_t)((((int32_t)x2) == 0))) & ((int32_t)x20)));
        auto call_4_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("Plantfood_Helmet2_Damage2") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("Plantfood_Helmet2_Damage2");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        if ((((int32_t)x20) & 1) != 0) {
        }
        sub_9db8d0(arg0, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_8_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_8_1);
        *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("Plantfood_Helmet2_damage1") + 0x9);
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(__int128*)(call_8_1) = *(__int128*)("Plantfood_Helmet2_damage1");
        *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
        if ((((int32_t)x20) & 1) != 0) {
        }
        auto call_10_1 = sub_9db8d0(arg0, &local_10);
        x0 = (int64_t)(call_10_1);
        if (((local_10) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_11_1);
        }
        loc_ecb664:
        return x0;
        // 0xecb514..0xecb6b0: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xecbcc4 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ecbcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Peanut";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xecbd94, 1072, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xecbcc4..0xecbd8c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2461708) ---
    //   [0] 0xecbc04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xecbd8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5c572c  inherited, implemented by PlantAnimRig; introduced by Sexy::RtObject
    //   [3] 0x101aba8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0xecc014  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0xecc050  own implementation (rendered above); introduced by PlantAnimRig
    //   [34] 0xecc22c  own implementation (rendered above); introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0x5c6e40  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0xecc048  own implementation (rendered above); introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0x5c8e20  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [58] 0x5c8e54  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [59] 0x5c8e84  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
