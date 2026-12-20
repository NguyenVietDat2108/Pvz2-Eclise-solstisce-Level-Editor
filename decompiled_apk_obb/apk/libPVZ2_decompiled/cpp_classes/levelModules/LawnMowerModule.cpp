// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LawnMowerModule | VTable: 0x24ce680 (19 virtual slots) | type_info 0x24ce7e0
// C++ name: LawnMowerModule
// Inheritance (RTTI primary bases): LawnMowerModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class LawnMowerModule : public LevelModule {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x13b793c (104 bytes, 26 instructions)
    // strings: ["LawnMowerModule"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, g_data_0x13b79a4);
            sub_13b79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        return x0;
        // 0x13b793c..0x13b79a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13b7aa8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13b7aa8..0x13b7ab0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13b7f20 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LawnMowerModule;
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_13b7f78;
            }
            x0 = (int64_t)(x21);
            loc_13b7f78:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            this->ptr_20 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13b7f20..0x13b7fbc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13b7fbc (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LawnMowerModule;
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_13b8014;
            }
            x0 = (int64_t)(x21);
            loc_13b8014:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            this->ptr_20 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13b7fbc..0x13b8060: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13b85dc (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13b8678);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe620, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x13b85dc..0x13b8678: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x13b8060 (1028 bytes, 257 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_98 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x8->vfunc_3();
        x21 = (int64_t)(call_2_4);
        x23 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b4))) != 0) {
            auto call_7_1 = sub_1429ba8();
            sub_1240f14(x20, /* sret_x8= */ &local_20);
            auto call_7_3 = sub_d95710(call_7_1, &local_20);
            x21 = (int64_t)(call_7_3);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_88 = 0;
            local_98 = 0;
            local_88 = 16;
            if (x21 != 0) {
                auto call_10_1 = sub_1429ba8();
                auto call_10_2 = sub_d95894(call_10_1, x21);
                x0 = (int64_t)(call_10_2);
                x8 = (int64_t)((call_10_2 + 56));
                if (&local_88 != (x0 + 56)) {
                    auto v11_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x38)) >> 1) : *(int64_t*)((char*)(x0) + 0x40));
                    sub_5afa28(&local_88, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), v11_1);
                }
            }
            sub_14cf3cc(&local_88, /* sret_x8= */ &local_8);
            auto call_12_2 = sub_12443f4(x20, &local_8);
            sub_8200bc(&local_20, call_12_2);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_14_1 = sub_d6b99c(&local_20, 0);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e1) = ((int32_t)((((int32_t)(call_14_1)) & 1)));
            auto call_14_2 = sub_d6b99c(&local_20, 1);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e2) = ((int32_t)((((int32_t)(call_14_2)) & 1)));
            auto call_14_3 = sub_d6b99c(&local_20, 2);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e3) = ((int32_t)((((int32_t)(call_14_3)) & 1)));
            auto call_14_4 = sub_d6b99c(&local_20, 3);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e4) = ((int32_t)((((int32_t)(call_14_4)) & 1)));
            auto call_14_5 = sub_d6b99c(&local_20, 4);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e5) = ((int32_t)((((int32_t)(call_14_5)) & 1)));
            if (x20 == 0) goto loc_13b8310;
            x8 = (int64_t)(local_78);
            if (x8 == x20) goto loc_13b8304;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (x20 != x8);
            x0 = (int64_t)(local_70);
            goto loc_13b8308;
        }
        auto call_18_1 = sub_14051d8();
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e5) = ((int32_t)((((int32_t)((((int32_t)(call_18_1)) != 1))) * 0x1010101)));
        *(int32_t*)((*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8) + 737)) = ((int32_t)((((int32_t)((((int32_t)(call_18_1)) != 1))) * 0x1010101)));
        loc_13b8340:
        auto call_27_1 = sub_13b8464(this);
        x0 = (int64_t)(call_27_1);
        return x0;
        loc_13b8304:
        x0 = (int64_t)(x20);
        loc_13b8308:
        operator_delete@plt(x0);
        loc_13b8310:
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        goto loc_13b8340;
        // 0x13b8060..0x13b8464: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6f68d0 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f68d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dff8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256dff8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LevelMutatorMowerSpawnModule", call_1_2, g_data_0x6f6998);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dff8));
        }
        return x0;
        // 0x6f68d0..0x6f6934: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6f6a18 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f6a18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f6a18..0x6f6a30: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a1868 (260 bytes, 65 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a1868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        auto call_0_1 = sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0x100000001);
        *(uint16_t*)((char*)(arg0) + 0x22) = 255;
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg0) + 0x28);
        *(uint16_t*)((char*)(arg0) + 0x4c) = 1;
        return call_0_1;
        // 0x7a1868..0x7a196c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x8200bc (320 bytes, 80 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8200bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x28));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(uint8_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20)));
        *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x22)));
        if (arg0 != arg1) {
            auto call_3_1 = sub_7c3464(arg0, *(int64_t*)((char*)(arg1) + 0x28), *(int64_t*)((char*)(arg1) + 0x30));
            x0 = (int64_t)(call_3_1);
        }
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(uint8_t*)((char*)(arg0) + 0x4c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4c)));
        *(uint8_t*)((char*)(arg0) + 0x4d) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4d)));
        return x0;
        // 0x8200bc..0x8201fc: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd6b99c (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)((1 << (((int32_t)((((int32_t)(arg1)) + 1))) & 31)))) & ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) != 0);
        return v0_1;
        // 0xd6b99c..0xd6b9b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6ba94 (1232 bytes, 308 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ba94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 1;
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        x20 = 1;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = ((int32_t)x20);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(uint16_t*)((char*)(arg0) + 0x22) = 255;
        *(uint16_t*)((char*)(arg0) + 0x4c) = ((int32_t)x20);
        sub_1182b6c();
        sub_13e2260(arg0, /* sret_x8= */ &local_30);
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = *(int64_t*)((arg0 + 0x28));
        x21 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(call_2_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        x23 = (int64_t)(&local_10);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
        if (x27 != x28) {
            x26 = (int64_t)((x23 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d6bee4;
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)(x26);
                        if (x22 != 0) goto loc_d6bc28;
                        goto loc_d6bc38;
                    }
                    auto call_14_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_14_1);
                    loc_d6bc28:
                    memcpy@plt(x24, x23, x22);
                    loc_d6bc38:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_17_1 = sub_1175f18(x20, &local_10);
                local_c = (int64_t)(((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
                    *(int32_t*)(x8) = ((int32_t)x0);
                    *(int64_t*)((char*)(arg0) + 0x30) = (x8 + 0x4);
                    if (((local_10) & 1) != 0) goto loc_d6bc80;
                    goto loc_d6bc88;
                }
                sub_7be730(x21, &local_c);
                if (((local_10) & 1) != 0) {
                    loc_d6bc80:
                    operator_delete@plt(local_20);
                }
                loc_d6bc88:
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = 0;
        x9 = 0;
        x24 = 0;
        x25 = 1;
        x26 = 0x3ffffffffffffffe;
        if ((uint64_t)(0) < (uint64_t)(0)) {
            loc_d6bccc:
            *(uint8_t*)(x9) = ((int32_t)x25);
            local_18 = (int64_t)((local_18 + 1));
            if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(3)) goto loc_d6bcbc;
            goto loc_d6bd6c;
        }
        do {
            int64_t prev_x9_28 = x9;
            x9 = (int64_t)(((x9 - x20) + 1));
            x21 = (int64_t)((prev_x9_28 - x20));
            if (x9 >= 0) {
                x8 = (int64_t)((x8 - x20));
                if ((uint64_t)(x8) <= (uint64_t)(x26)) {
                    x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x23 != 0) goto loc_d6bd20;
                    x22 = 0;
                    goto loc_d6bd2c;
                }
                x23 = 0x7fffffffffffffff;
                loc_d6bd20:
                auto call_33_1 = operator_new@plt(x23);
                x22 = (int64_t)(call_33_1);
                loc_d6bd2c:
                *(uint8_t*)((x22 + x21)) = ((int32_t)x25);
                if (x21 >= 1) {
                    memcpy@plt(x22, x20, x21);
                }
                if (x20 != 0) {
                    operator_delete@plt(x20);
                }
                if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(3)) goto loc_d6bcbc;
                loc_d6bd6c:
                *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22))) | 1)));
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_41_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_41_1;
                x8 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22))) & 1));
                x9 = (int64_t)(local_10);
                x10 = (int64_t)((local_18 - local_10));
                if ((local_18 - x9) != 0) {
                    x11 = 1;
                    x12 = 0;
                    do {
                        x13 = (int64_t)((x12 + 1));
                        if (((int32_t)(*(uint8_t*)((char*)(x9) + x12))) != 0) {
                            auto v44_1 = (((int32_t)((((int32_t)x11) << (((int32_t)((((int32_t)x12) + 1))) & 31)))) | ((int32_t)((((int32_t)x8) & 0xffff))));
                            x8 = (int64_t)(v44_1);
                        }
                        x12 = (int64_t)(x13);
                    } while (x10 != x12);
                }
                *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)x8);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_47_1 = operator_new@plt(104);
                    memset@plt(call_47_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_47_1;
                    *(int64_t*)(call_47_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_47_1);
                }
                auto call_48_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_48_1;
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_49_1 = operator_new@plt(104);
                    memset@plt(call_49_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_49_1;
                    *(int64_t*)(call_49_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_49_1);
                }
                auto call_50_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_50_1;
                x0 = (int64_t)(local_10);
                if (x0 != 0) {
                    local_18 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                auto call_52_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                x0 = (int64_t)(call_52_1);
                return x0;
            }
            throw_length_error_0x5ac8b8(&local_10);
            loc_d6bcbc: // loop header
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(local_18);
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while ((uint64_t)(x9) >= (uint64_t)(x8));
        goto loc_d6bccc;
        loc_d6bee4:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd6ba94..0xd6bf64: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 70 basic blocks (6 unwind)
    }

    // helper @ 0xd95894 (116 bytes, 29 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) == 0) {
            loc_d958a0: // loop header
            x0 = 0;
        } else {
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            x11 = (int64_t)((x1 + 384));
            x12 = 0xaaaaaaaaaaaaaaab;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                if (x0 != 0) {
                    x14 = (int64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20)));
                    x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                    if (x14 != 0) {
                        x13 = 0;
                        x14 = (int64_t)((((int64_t)(x14) >> 7) * x12));
                        x15 = (int64_t)((x11 - x15));
                        do {
                            x15 = (int64_t)((x15 - 384));
                            if (x15 == 0) {
                                loc_d95904:
                                return x0;
                            }
                            x13 = (int64_t)((x13 + 1));
                        } while ((uint64_t)(x14) > (uint64_t)(x13));
                    }
                }
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x10) > (uint64_t)(x9));
            goto loc_d958a0;
        }
        goto loc_d95904;
        // 0xd95894..0xd95908: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x12443f4 (724 bytes, 181 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12443f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_60 = 0, local_68 = 0;
        local_0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x22 = 0x100000000;
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)((local_0 + 16));
            x27 = (int64_t)((((int64_t)(x8) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x28 = (int64_t)(v1_1);
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x26) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x26 - 15));
                    x23 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                }
                if ((((uint64_t)(x28) < (uint64_t)(x23)) ? x28 : x23) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x21);
                    if (((int32_t)(call_6_1)) != 0) goto loc_12444bc;
                }
                if (x23 == x28) goto loc_12445fc;
                loc_12444bc:
                x24 = (int64_t)((x24 + x22));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 104));
            } while ((uint64_t)(x27) > (uint64_t)(x25));
        }
        do {
            sub_7a1868(&local_10);
            if (&local_10 != arg1) {
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(&local_10, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v10_1);
            }
            sub_d6ba94(&local_10);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_13_1 = sub_111b214(x20);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (x0 != *(int64_t*)((char*)(arg0) + 0x248)) {
                sub_8200bc(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x240) = (*(int64_t*)((char*)(arg0) + 0x240) + 104);
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) + 104));
                if (arg0 != 0) goto loc_124459c;
                goto loc_12445d4;
            }
            sub_1254870((arg0 + 568), &local_10);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (arg0 != 0) {
                loc_124459c:
                x8 = (int64_t)(local_68);
                if (x8 != arg0) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 8));
                        x8 = (int64_t)((x8 - 16));
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_60);
                    goto loc_12445cc;
                }
                x0 = (int64_t)(arg0);
                loc_12445cc:
                operator_delete@plt(x0);
            }
            loc_12445d4:
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x19 = (int64_t)((x20 - 104));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            loc_1244610:
            return x19;
            loc_12445fc:
        } while ((((int32_t)x25) & (1ULL << 31)) != 0);
        x19 = (int64_t)((local_0 + (((int64_t)(x24) >> 32) * 104)));
        goto loc_1244610;
        // 0x12443f4..0x12446c8: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0x124fdec (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124fdec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_124fe14: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 104);
            x22 = (int64_t)((x21 - 104));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
            if (x23 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                if (x8 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 8));
                        x8 = (int64_t)((x8 - 16));
                    } while (x23 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    goto loc_124fe60;
                }
                x0 = (int64_t)(x23);
                loc_124fe60:
                *(int64_t*)((char*)(x21) - 0x10) = x23;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
            if (x0 != 0) {
                *(int64_t*)((char*)(x21) - 0x38) = x0;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_124fe14;
            goto loc_124fe0c;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_124fe0c: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
        goto loc_124fe14;
        // 0x124fdec..0x124feb4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1254870 (432 bytes, 108 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x24 = 0x276276276276276;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x13b13b13b13b13b));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_1254934;
                x0 = 0;
                goto loc_1254940;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_1254934:
            auto call_5_1 = operator_new@plt((x24 * 104));
            x0 = (int64_t)(call_5_1);
            loc_1254940:
            local_10 = (int64_t)((x0 + (x23 * 104)));
            local_18 = (int64_t)((x0 + (x24 * 104)));
            local_8 = (int64_t)((x0 + (x23 * 104)));
            sub_8200bc((x0 + (x23 * 104)), arg1);
            local_10 = (int64_t)((local_10 + 104));
            x9 = (int64_t)((local_10 + 104));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x20 != x23) {
                x8 = (int64_t)(local_8);
                do {
                    sub_8200bc((x8 - 104), (x20 - 104));
                    local_8 = (int64_t)((local_8 - 104));
                    x8 = (int64_t)((local_8 - 104));
                    x20 = (int64_t)((x20 - 104));
                } while (x23 != x20);
                x9 = (int64_t)(local_10);
                goto loc_12549b0;
            }
            x8 = (int64_t)(local_8);
            loc_12549b0:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            auto call_11_1 = sub_124fdec(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x1254870..0x1254a20: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x13b79e4 (196 bytes, 49 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b79e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMowerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13b7ab0, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13b79e4..0x13b7aa8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b8464 (376 bytes, 94 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13b8464(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        local_4 = (int64_t)(((int32_t)(((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0xcc))) == 0) ? 0 : 0x7fffffff))));
        auto call_0_2 = sub_14051d8();
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0xcc))) == 0) ? 0 : 0x7fffffff));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) >= (uint64_t)(2)) {
            if (((int32_t)x0) == 3) goto loc_13b84d4;
            if (((int32_t)x0) != 4) goto loc_13b84dc;
            x22 = 1;
            goto loc_13b84d8;
        }
        local_4 = 0;
        x22 = 0;
        loc_13b84dc:
        x8 = (int64_t)(this->ptr_20);
        x9 = (int64_t)(this->ptr_28);
        x20 = (int64_t)((this + 24));
        if (x8 != x9) {
            *(int32_t*)(x8) = ((int32_t)x22);
            this->ptr_20 = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
            if (x8 == x9) goto loc_13b8560;
            loc_13b84fc: // loop header
            *(int32_t*)(x8) = ((int32_t)(local_4));
            this->ptr_20 = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
            if (x8 == x9) goto loc_13b8578;
            loc_13b8510: // loop header
            *(int32_t*)(x8) = ((int32_t)(local_4));
            this->ptr_20 = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
            if (x8 == x9) goto loc_13b8590;
            loc_13b8524: // loop header
            *(int32_t*)(x8) = ((int32_t)(local_4));
            this->ptr_20 = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
            if (x8 == x9) goto loc_13b85a8;
            loc_13b8538: // loop header
            *(int32_t*)(x8) = ((int32_t)(local_4));
            this->ptr_20 = (x8 + 0x4);
            goto loc_13b85b4;
        }
        auto call_13_1 = sub_5ff174(x20, &local_4);
        x0 = (int64_t)(call_13_1);
        x8 = (int64_t)(this->ptr_20);
        x9 = (int64_t)(this->ptr_28);
        if (x8 != x9) goto loc_13b84fc;
        loc_13b8560:
        auto call_14_1 = sub_5ff174(x20, &local_4);
        x0 = (int64_t)(call_14_1);
        x8 = (int64_t)(this->ptr_20);
        x9 = (int64_t)(this->ptr_28);
        if (x8 != x9) goto loc_13b8510;
        loc_13b8578:
        auto call_15_1 = sub_5ff174(x20, &local_4);
        x0 = (int64_t)(call_15_1);
        x8 = (int64_t)(this->ptr_20);
        x9 = (int64_t)(this->ptr_28);
        if (x8 != x9) goto loc_13b8524;
        loc_13b8590:
        auto call_16_1 = sub_5ff174(x20, &local_4);
        x0 = (int64_t)(call_16_1);
        x8 = (int64_t)(this->ptr_20);
        if (x8 != this->ptr_28) goto loc_13b8538;
        loc_13b85a8:
        auto call_17_1 = sub_5ff174(x20, &local_4);
        x0 = (int64_t)(call_17_1);
        loc_13b85b4:
        return x0;
        loc_13b84d4:
        x22 = 0x7fffffff;
        loc_13b84d8:
        local_4 = (int64_t)(((int32_t)x22));
        goto loc_13b84dc;
        // 0x13b8464..0x13b85dc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x13e2260 (688 bytes, 172 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e2260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14cf3cc(/* sret_x8= */ &local_50);
        auto call_0_2 = toupper@plt(*(uint8_t*)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60)));
        *(uint8_t*)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60)) = ((int32_t)(call_0_2));
        sub_14d5764("%sDangerRoomProps", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), /* sret_x8= */ &local_38);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        sub_14cfd1c(&local_38, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x23));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_11bedc4(x20, 10, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_3);
        if (((local_38) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13e2260..0x13e2510: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 29 basic blocks (7 unwind)
    }

    // helper @ 0x14051d8 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14051d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_6f68d0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            return sub_6f6a18();
        }
        return x0;
        // 0x14051d8..0x1405218: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24ce680) ---
    //   [0] 0x13b793c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13b7aa8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13b7f20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13b7fbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x13b85dc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x13b8060  own implementation (rendered above); introduced by LevelModule
};
