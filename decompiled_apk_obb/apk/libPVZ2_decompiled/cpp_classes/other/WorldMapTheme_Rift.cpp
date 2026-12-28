// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMapTheme_Rift | VTable: 0x24d5c78 (5 virtual slots) | type_info 0x24d5ca0
// C++ name: WorldMapTheme_Rift
// Inheritance (RTTI primary bases): WorldMapTheme_Rift -> WorldMapThemeBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMapTheme_Rift : public WorldMapThemeBase {
public:
    // vtable[0] @ 0x14328e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14328e0..0x14328e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14328e4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14328e4..0x14328e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14322b4 (1244 bytes, 311 instructions) - deleting destructor (calls operator delete)
    // strings: ["UIWorldMapBackButton","UIWorldMapAlmanacButton","UIWorldMapMiniGameButton","UIWorldMapZenGardenButton","UIWorldMapStoreButton","UIWorldMapCoinBank","UIWorldMapGemBank","UIWorldMapFuelBank","WorldMap"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        local_50 = 0;
        local_58 = 0;
        local_58 = 40;
        local_40 = 0;
        local_28 = 0;
        local_20 = 0;
        local_8 = 0;
        local_10 = 0;
        local_38 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        std::string sso_58 = "UIWorldMapBackButton";
        local_80 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_0_1);
        local_88 = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("UIWorldMapAlmanacButton") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("UIWorldMapAlmanacButton");
        local_90 = 0;
        local_98 = 0;
        auto call_0_2 = operator_new@plt(32);
        local_98 = (int64_t)(call_0_2);
        local_a0 = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x18) = 0;
        *(__int128*)(&local_88) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x10) = *(int64_t*)((char*)("UIWorldMapMiniGameButton") + 0x10);
        *(__int128*)(call_0_2) = *(__int128*)("UIWorldMapMiniGameButton");
        local_a8 = 0;
        local_b0 = 0;
        auto call_0_3 = operator_new@plt(32);
        local_b0 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x19) = 0;
        *(__int128*)((char*)(&sso_58) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_3) + 0x9) = *(__int128*)((char*)("UIWorldMapZenGardenButton") + 0x9);
        *(__int128*)(call_0_3) = *(__int128*)("UIWorldMapZenGardenButton");
        sub_6de860(&local_8, &sso_58, ((char*)(&sso_58) + 96), /* sret_x8= */ &sso_58);
        x19 = (int64_t)(&sso_58);
        if (((local_a0) & 1) == 0) {
            if (((local_88) & 1) != 0) goto loc_1432598;
            loc_14323fc: // loop header
            if (((local_70) & 1) != 0) goto loc_14325a8;
            loc_1432404: // loop header
            loc_1432414: // loop header
            local_58 = 0;
            local_60 = 0;
            local_58 = 42;
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            sso_58 = "UIWorldMapStoreButton";
            local_88 = 0;
            local_90 = 0;
            std::string sso_70 = "UIWorldMapCoinBank";
            local_88 = 34;
            local_70 = 36;
            local_98 = 0;
            local_a0 = 0;
            *(__int128*)((char*)(x19) + 0x31) = *(__int128*)("UIWorldMapGemBank");
            local_a0 = 36;
            local_a8 = 0;
            local_b0 = 0;
            *(__int128*)((char*)(x19) + 0x49) = *(__int128*)("UIWorldMapFuelBank");
            *(uint16_t*)((char*)(x19) + 0x59) = 27502;
            sub_6de860(((char*)(&local_8) + 24), &sso_58, ((char*)(&sso_58) + 96), /* sret_x8= */ &local_8);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            x19 = (int64_t)(&local_8);
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            x19 = (int64_t)((x19 + 56));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            local_38 = 257;
            sub_5afa28(x19, "WorldMap", 8);
            auto call_13_2 = sub_7d97d4(&local_58, &local_8);
            x0 = (int64_t)(call_13_2);
            if (((local_40) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_14_1);
            }
            if (x19 == 0) goto loc_14325c8;
            x8 = (int64_t)(local_28);
            if (x8 == x19) goto loc_14325bc;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x19 != x8);
            x0 = (int64_t)(local_20);
            goto loc_14325c0;
        }
        operator_delete@plt(local_b0);
        if (((local_88) & 1) == 0) goto loc_14323fc;
        loc_1432598:
        operator_delete@plt(local_98);
        if (((local_70) & 1) == 0) goto loc_1432404;
        loc_14325a8:
        operator_delete@plt(local_80);
        if (((local_58) & 1) != 0) goto loc_143240c;
        goto loc_1432414;
        loc_14325bc:
        x0 = (int64_t)(x19);
        loc_14325c0:
        auto call_27_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_27_1);
        loc_14325c8:
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1432608;
            }
            x0 = (int64_t)(x19);
            loc_1432608:
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        // 0x14322b4..0x1432790: 311 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 78 basic blocks (3 unwind)
    }

    // vtable[3] @ 0x1432790 (292 bytes, 73 instructions) - deleting destructor (calls operator delete)
    // strings: ["UIWorldMapCoinBank","UIWorldMapGemBank"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "UIWorldMapCoinBank";
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(call_0_1);
        auto call_2_1 = sub_ce46e4(sp);
        if (((call_2_1) & 1) != 0) {
        } else {
        }
        sub_5bfbbc();
        sso_0 = "UIWorldMapGemBank";
        auto call_5_2 = sub_5beb44(sp);
        x19 = (int64_t)(call_5_2);
        auto call_7_1 = sub_5bfbbc(x19, 1);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x1432790..0x14328b4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x14328b4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_139259c();
        auto call_0_2 = sub_62d280();
        return sub_13925a8(((((call_0_2) & 1) == 0) ? 7 : (7 + 1)));
        // 0x14328b4..0x14328d8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62d280 (204 bytes, 51 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_8bf6fc();
        auto call_2_2 = sub_123fa0c();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto call_3_1 = sub_13a19f0();
            auto call_3_2 = sub_13a30d0(call_3_1, x19);
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_5_2 = sub_123ef84();
                    sub_8bf6fc();
                    auto call_5_4 = sub_123fa0c();
                    auto call_5_5 = sub_13a19f0();
                    auto call_5_6 = sub_13a30d0(call_5_5, call_5_4);
                    auto call_5_7 = sub_d9f340((call_5_6 + 64));
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_2)))) >= ((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x28)))));
                }
            }
        }
        return x0;
        // 0x62d280..0x62d34c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x6de860 (788 bytes, 197 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6de860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_6dea44;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_6dea2c;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6dea30;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x24 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x24 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x24 == arg2) {
                loc_6deb44:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x25);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6deb64;
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_6de9c8;
                        goto loc_6de9d8;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_21_1);
                    loc_6de9c8:
                    auto call_22_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_6de9d8:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x25 = (int64_t)((x25 + 24));
            } while (arg2 != x25);
            goto loc_6deb44;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_6deb44;
        loc_6dea2c:
        x0 = (int64_t)(x22);
        loc_6dea30:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_6dea44:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_37_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_37_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_37_1);
            x22 = (int64_t)(call_37_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x21);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6deb5c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                            x22 = (int64_t)((x22 + 0x1));
                            if (x23 != 0) goto loc_6deb18;
                            goto loc_6deb28;
                        }
                        auto call_44_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x22) + 0x8) = x23;
                        *(int64_t*)((char*)(x22) + 0x10) = call_44_1;
                        *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                        x22 = (int64_t)(call_44_1);
                        loc_6deb18:
                        auto call_45_1 = memcpy@plt(x22, x24, x23);
                        x0 = (int64_t)(call_45_1);
                        loc_6deb28:
                        *(uint8_t*)((char*)(x22) + x23) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while (arg2 != x21);
            }
            goto loc_6deb44;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6deb5c:
        throw_length_error_0x5ac64c(x22);
        loc_6deb64:
        throw_length_error_0x5ac64c(x21);
        // 0x6de860..0x6deb74: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0x7d97d4 (308 bytes, 77 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d97d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_7d9908();
        auto call_0_2 = sub_7d9b88(call_0_1, (arg1 + 24));
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) != 0) {
            sub_7d9e08(x0, *(uint8_t*)((char*)(arg1) + 0x31));
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x32))) != 0) goto loc_7d985c;
            goto loc_7d98b0;
        }
        x20 = (int64_t)(*(int64_t*)(g_data_0x2570d20));
        x22 = (int64_t)(*(int64_t*)((char*)(g_data_0x2570d20) + 0x8));
        if (x20 != x22) {
            do {
                auto call_4_1 = sub_5beb44(x20);
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_5bfbbc(x0, 0);
                }
                x20 = (int64_t)((x20 + 24));
            } while (x22 != x20);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x32))) != 0) {
            loc_7d985c:
            std::string sso_0 = "UIWorldMapEventBar";
            auto call_8_1 = sub_7da2dc(sp);
            x20 = (int64_t)(call_8_1);
            sub_5bfbbc(x20, 1);
        }
        loc_7d98b0:
        auto call_11_1 = sub_94259c(*(int64_t*)(0x2593760), (arg1 + 56));
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x7d97d4..0x7d9908: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x7d9908 (640 bytes, 160 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto call_0_1 = sub_7da07c(&local_30);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(((int32_t)(call_2_1)));
        x26 = 0x25a4618;
        x27 = (int64_t)(*(int64_t*)(arg1));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x27 != x28) {
            x25 = 1;
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x27);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7d9b4c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_7d9a28;
                        goto loc_7d9a38;
                    }
                    auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_10_1);
                    loc_7d9a28:
                    memcpy@plt(x23, x22, x21);
                    loc_7d9a38:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_13_1 = sub_7da07c(&local_10);
                x21 = (int64_t)(call_13_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_5be3c0(x21, x19);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 8)));
                sub_5bfbbc(x21, 1);
                *(int32_t*)((char*)(x21) + 0x6c) = ((int32_t)x25);
                sub_5bd7b0(x21);
                *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)x25);
                sub_5bd7b0(x21);
                auto call_15_5 = sub_5bdc04(x21);
                auto call_15_6 = sub_6d0e88(*(int64_t*)(x26), *(float*)(call_15_5));
                auto call_15_7 = sub_6d0e88(*(int64_t*)(x26), *(float*)((char*)(call_15_5) + 0x4), *(float*)((char*)(call_15_5) + 0x4));
                sub_5c1a08(x21, (call_15_6 + ((float)((int32_t)x20))), call_15_7);
                s8 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x60))); // 0x7d9ae0
                auto call_15_9 = sub_6d0e88(*(int64_t*)(x26), *(float*)(call_15_5), *(float*)((char*)(x21) + 0x60));
                auto call_15_10 = sub_6d0e74(*(int64_t*)(x26), 9);
                float fv15_11 = (((call_15_9 + s8) + ((float)((int32_t)(((int32_t)(call_15_10)))))) + ((float)((int32_t)x20)));
                x0 = (int64_t)(call_15_10);
                x20 = (int64_t)(((int32_t)(fv15_11)));
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        return x0;
        loc_7d9b4c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7d9908..0x7d9b88: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7d9b88 (640 bytes, 160 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto call_0_1 = sub_7da07c(&local_30);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        x0 = (int64_t)(call_2_1);
        x25 = 0x25a4618;
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            x24 = 3;
            x28 = (int64_t)((-((int32_t)x0)));
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7d9dcc;
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        if (x20 != 0) goto loc_7d9ca8;
                        goto loc_7d9cb8;
                    }
                    auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_10_1);
                    loc_7d9ca8:
                    memcpy@plt(x22, x21, x20);
                    loc_7d9cb8:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_13_1 = sub_7da07c(&local_10);
                x20 = (int64_t)(call_13_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_5be3c0(x20, x19);
                *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 8)));
                sub_5bfbbc(x20, 1);
                *(int32_t*)((char*)(x20) + 0x6c) = ((int32_t)x24);
                sub_5bd7b0(x20);
                *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)x24);
                sub_5bd7b0(x20);
                auto call_15_5 = sub_5bdc04(x20);
                auto call_15_6 = sub_6d0e88(*(int64_t*)(x25), *(float*)(call_15_5));
                auto call_15_7 = sub_6d0e88(*(int64_t*)(x25), *(float*)((char*)(call_15_5) + 0x4), *(float*)((char*)(call_15_5) + 0x4));
                sub_5c1a08(x20, (call_15_6 + ((float)((int32_t)x28))), call_15_7);
                s8 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x60))); // 0x7d9d60
                auto call_15_9 = sub_6d0e88(*(int64_t*)(x25), *(float*)(call_15_5), *(float*)((char*)(x20) + 0x60));
                auto call_15_10 = sub_6d0e74(*(int64_t*)(x25), 5);
                float fv15_11 = (((float)((int32_t)x28)) - ((call_15_9 + s8) + ((float)((int32_t)(((int32_t)(call_15_10)))))));
                x0 = (int64_t)(call_15_10);
                x26 = (int64_t)((x26 + 24));
                x28 = (int64_t)(((int32_t)(fv15_11)));
            } while (x27 != x26);
        }
        return x0;
        loc_7d9dcc:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7d9b88..0x7d9e08: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7d9e08 (360 bytes, 90 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(((((arg1) & 1) != 0) ? g_data_0x2570d38 : g_data_0x2570d20)));
        x25 = (int64_t)(*(int64_t*)((char*)(((((arg1) & 1) != 0) ? g_data_0x2570d38 : g_data_0x2570d20)) + 0x8));
        if (x24 != x25) {
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x24);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_7d9f48;
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)(x26);
                        if (x19 != 0) goto loc_7d9ecc;
                        goto loc_7d9edc;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_7d9ecc:
                    memcpy@plt(x21, x20, x19);
                    loc_7d9edc:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                auto call_11_1 = sub_7da1ac(sp);
                x19 = (int64_t)(call_11_1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_13_1 = sub_a3e2d8(x19);
                *(int32_t*)((char*)(x19) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x90))) & 0xfffffff7)));
                x0 = (int64_t)(call_13_1);
                x24 = (int64_t)((x24 + 24));
            } while (x25 != x24);
        }
        return x0;
        loc_7d9f48:
        throw_length_error_0x5ac64c(sp);
        // 0x7d9e08..0x7d9f70: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x7da07c (304 bytes, 76 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da07c..0x7da1ac: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x7da1ac (304 bytes, 76 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da1ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da1ac..0x7da2dc: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x7da2dc (304 bytes, 76 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da2dc..0x7da40c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x8f5670 (556 bytes, 139 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f5670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x19 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            local_8 = (int64_t)(x0);
            local_10 = (int64_t)(x19);
            x19 = (int64_t)((&local_18 | 1));
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_30 = 0;
                local_40 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5838;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_8f572c;
                    goto loc_8f573c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_8f572c:
                memcpy@plt(x25, arg3, x24);
                loc_8f573c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                local_18 = 0;
                local_28 = 0;
                auto call_8_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_8_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5840;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x19);
                    if (x24 != 0) goto loc_8f5798;
                    goto loc_8f57a8;
                }
                auto call_12_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_12_1);
                loc_8f5798:
                memcpy@plt(x25, arg5, x24);
                loc_8f57a8:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                x22->vfunc_5(&local_30, ((int32_t)x21), &local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(*(int32_t*)((char*)(local_8) + 0x50));
            x19 = (int64_t)(local_10);
        }
        *(int32_t*)((char*)(x0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_21_1 = sub_96c98c();
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_8f5838:
        throw_length_error_0x5ac64c(&local_30);
        loc_8f5840:
        throw_length_error_0x5ac64c(&local_18);
        // 0x8f5670..0x8f589c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0xa3e2d8 (88 bytes, 22 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        sub_a3e330(arg0);
        auto vcall_0_2 = arg0->vfunc_53();
        if (((vcall_0_2) & 1) != 0) {
            sub_13f7a84(arg0);
            x8 = 1;
        } else {
            sub_13f7ae4(arg0);
            x8 = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x209) = ((int32_t)x8);
        return sub_a3e444(arg0);
        // 0xa3e2d8..0xa3e330: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa3e330 (276 bytes, 69 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_34 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x208))) == 0) {
            auto call_1_1 = sub_5bdc04(arg0);
            local_30 = (int64_t)(*(int64_t*)(call_1_1));
            local_28 = 0;
            local_10 = 0;
            local_18 = 0;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0xa3e380
            local_0 = 0;
            *(float*)(&local_34) = (std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)(call_1_1)) >> 32)))) + (s0 * -0.8f));
            auto call_1_2 = sub_13f7ea0(arg0, &local_30, &local_18, sp, 3, 2, 0.3f, std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)(call_1_1)) >> 32)))));
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            if (((local_18) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_4_1);
            }
            *(uint8_t*)((char*)(arg0) + 0x208) = 1;
        }
        return x0;
        // 0xa3e330..0xa3e444: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa3e444 (496 bytes, 124 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4dc8(arg0);
        auto call_0_2 = sub_cabc68();
        x19 = (int64_t)(arg0);
        if (((int32_t)(call_0_2)) == 11) {
            auto call_1_1 = sub_c5e294();
            auto vcall_1_2 = call_1_1->vfunc_13();
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(vcall_1_2)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x209))) == 0) goto loc_a3e570;
            auto vcall_2_1 = x20->vfunc_3(0xd21c78);
            x2 = (int64_t)(vcall_2_1);
            x3 = (int64_t)("EASQMap");
            x19 = 0xd21c78;
            goto loc_a3e530;
        }
        sub_ce4dc8();
        auto call_3_2 = sub_cabc68();
        x0 = (int64_t)(call_3_2);
        if (((int32_t)(x0)) == 12) {
            auto call_4_1 = sub_c5e294();
            auto vcall_4_2 = call_4_1->vfunc_13();
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(vcall_4_2)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x209))) == 0) goto loc_a3e5b8;
            auto vcall_5_1 = x20->vfunc_3(0xd21c78);
            x2 = (int64_t)(vcall_5_1);
            x3 = (int64_t)("EASQZen");
            x19 = 0xd21c78;
            loc_a3e530:
            auto call_6_1 = sub_8f5670(x20, x19, x2, x3, ((int32_t)x21), "ButtonShowing");
            x0 = (int64_t)(call_6_1);
        }
        loc_a3e548: // loop header
        return x0;
        loc_a3e570:
        arg0->vfunc_48(/* sret_x8= */ &local_20);
        auto call_9_2 = sub_8f5008(x20, 0xd21c78, "EASQMap", ((int32_t)x21), &local_20);
        x0 = (int64_t)(call_9_2);
        if (((local_20) & 1) == 0) goto loc_a3e548;
        auto call_10_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_10_1);
        goto loc_a3e548;
        loc_a3e5b8:
        arg0->vfunc_48(/* sret_x8= */ &local_8);
        auto call_11_2 = sub_8f5008(x20, 0xd21c78, "EASQZen", ((int32_t)x21), &local_8);
        x0 = (int64_t)(call_11_2);
        if (((local_8) & 1) == 0) goto loc_a3e548;
        auto call_12_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_12_1);
        goto loc_a3e548;
        // 0xa3e444..0xa3e634: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xd21c78 (4 bytes, 1 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd21c78..0xd21c7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd9f340 (572 bytes, 143 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_d9f57c(x19, 120, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd9f340..0xd9f57c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xd9f57c (280 bytes, 70 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f57c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xd9f57c..0xd9f694: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x139259c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_139259c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)(&g_data_0x2592d80);
        // 0x139259c..0x13925a8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13925a8 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13925a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(&g_data_0x2592d80) = ((int32_t)(arg0));
        return;
        // 0x13925a8..0x13925b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13f7a84 (96 bytes, 24 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 1;
        sub_5c1a08(arg0, *(double*)((char*)(arg0) + 0x1b0), *(float*)((char*)(arg0) + 0x1b4));
        *(int32_t*)((char*)(arg0) + 0x1f4) = 0x3f800000;
        auto vcall_0_2 = arg0->vfunc_21();
        x0 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_5bfbbc(arg0, 1);
        // 0x13f7a84..0x13f7ae4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f7ae4 (92 bytes, 23 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 4;
        sub_5c1a08(arg0, *(double*)((char*)(arg0) + 0x1b8), *(float*)((char*)(arg0) + 0x1bc));
        *(int32_t*)((char*)(arg0) + 0x1f4) = 0;
        auto vcall_0_2 = arg0->vfunc_21();
        x0 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            return sub_5bfbbc(arg0, 0);
        }
        return x0;
        // 0x13f7ae4..0x13f7b40: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f7ea0 (180 bytes, 45 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(float*)((char*)(arg0) + 0x1a0) = farg0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = *(int64_t*)(arg1);
        auto call_0_1 = sub_5bdc04(arg0);
        *(int64_t*)((char*)(arg0) + 0x1b0) = *(int64_t*)(call_0_1);
        x0 = (int64_t)((arg0 + 448));
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 472));
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_3_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        *(int32_t*)((char*)(arg0) + 0x1a8) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x1ac) = ((int32_t)x19);
        *(uint16_t*)((char*)(arg0) + 0x1f0) = 257;
        return x0;
        // 0x13f7ea0..0x13f7f54: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24d5c78) ---
    //   [0] 0x14328e0  own implementation (rendered above); introduced by WorldMapTheme_Rift
    //   [1] 0x14328e4  own implementation (rendered above); introduced by WorldMapTheme_Rift; deleting destructor (calls operator delete)
    //   [2] 0x14322b4  own implementation (rendered above); introduced by WorldMapTheme_Rift; deleting destructor (calls operator delete)
    //   [3] 0x1432790  own implementation (rendered above); introduced by WorldMapTheme_Rift; deleting destructor (calls operator delete)
    //   [4] 0x14328b4  own implementation (rendered above); introduced by WorldMapTheme_Rift
};
