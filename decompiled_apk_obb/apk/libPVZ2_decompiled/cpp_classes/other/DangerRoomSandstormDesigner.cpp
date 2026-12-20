// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomSandstormDesigner | VTable: 0x2491280 (23 virtual slots) | type_info 0x2491340
// C++ name: DangerRoomSandstormDesigner
// Inheritance (RTTI primary bases): DangerRoomSandstormDesigner -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomSandstormDesigner : public DangerRoomLevelDesigner {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    float f32_2c; // +0x2c
    float f32_30; // +0x30
    float f32_34; // +0x34
    uint8_t u8_38; // +0x38
    float f32_3c; // +0x3c
    float f32_40; // +0x40
    uint8_t u8_44; // +0x44
    uint8_t u8_5b; // +0x5b

    // vtable[0] @ 0x10be680 (104 bytes, 26 instructions)
    // strings: ["DangerRoomSandstormDesigner"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a4c0) = call_1_1;
            auto call_1_2 = sub_1315e98();
            call_1_1->vfunc_8("DangerRoomSandstormDesigner", call_1_2, g_data_0x10be6e8);
            sub_10be7ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4c0));
        }
        return x0;
        // 0x10be680..0x10be6e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10be88c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10be88c..0x10be894: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10bfb40 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_10bfba4;
            }
            x0 = (int64_t)(x20);
            loc_10bfba4:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10bfb40..0x10bfbc8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x10bf414 (896 bytes, 224 instructions)
    // floats: [1.90979621187e-313]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        s0 = (float)(simd_scvtf(*(float*)(arg1))); // 0x10bf45c
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x60)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x40)))));
        s1 = (float)(simd_ucvtf(this->u8_28)); // 0x10bf478
        auto v0_2 = ((((int32_t)((((int32_t)(v0_1)) * ((int32_t)(((int32_t)(this->f32_34))))))) > ((int32_t)(((int32_t)(((this->f32_30 * s0) + s1)))))) ? ((int32_t)(((int32_t)(((this->f32_30 * s0) + s1))))) : ((int32_t)((((int32_t)(v0_1)) * ((int32_t)(((int32_t)(this->f32_34))))))));
        auto v0_3 = ((((int32_t)(((int32_t)((this->f32_2c * s0))))) < ((int32_t)(((int32_t)((this->f32_34 * ((float)((int32_t)(((int32_t)(v0_1))))))))))) ? ((int32_t)(((int32_t)((this->f32_2c * s0))))) : ((int32_t)(((int32_t)((this->f32_34 * ((float)((int32_t)(((int32_t)(v0_1)))))))))));
        auto v0_4 = (((int32_t)((1 - ((int32_t)(v0_2))))) + ((int32_t)(((((int32_t)(v0_2)) < ((int32_t)(v0_3))) ? ((int32_t)(v0_3)) : ((int32_t)(v0_2))))));
        auto call_0_5 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), v0_4, (this->f32_2c * s0), ((this->f32_30 * s0) + s1), (this->f32_34 * ((float)((int32_t)(((int32_t)(v0_1)))))), this->f32_34);
        x0 = (int64_t)(call_0_5);
        x21 = (int64_t)(((int32_t)(call_0_5)));
        x22 = (int64_t)(this);
        x24 = (int64_t)((((int32_t)(v0_1)) * ((int32_t)(((int32_t)(this->f32_34))))));
        x25 = (int64_t)(((int32_t)(((this->f32_30 * s0) + s1))));
        x26 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(((int32_t)(call_0_5))))));
        if (((int32_t)((((int32_t)(v0_2)) + ((int32_t)(((int32_t)(x0))))))) >= 1) {
            *(double*)(&local_30) = 1.90979621187e-313;
            s1 = (float)(simd_scvtf(*(float*)(arg1))); // 0x10bf4fc
            s0 = (float)(simd_ucvtf(this->u8_38)); // 0x10bf500
            auto v1_1 = ((((int32_t)(((int32_t)(((this->f32_40 * s1) + s0))))) < ((int32_t)(this->u8_44))) ? ((int32_t)(((int32_t)(((this->f32_40 * s1) + s0))))) : ((int32_t)(this->u8_44)));
            auto v1_2 = ((((int32_t)(((int32_t)((this->f32_3c * s1))))) < ((int32_t)(this->u8_44))) ? ((int32_t)(((int32_t)((this->f32_3c * s1))))) : ((int32_t)(this->u8_44)));
            local_28 = (int64_t)(((int32_t)(v1_1)));
            sub_10bf794(this, arg1, &local_28, (this->f32_3c * s1), s1, (this->f32_40 * s1));
            sub_10bf888(&local_28, *(int64_t*)((char*)(arg1) + 0x8), /* sret_x8= */ &local_10);
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x30)) - 0x10));
            x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x27) - 0x8))) {
                sub_14d90ec(x0, &local_10);
                *(int64_t*)((char*)(x27) - 0x10) = (*(int64_t*)((char*)(x27) - 0x10) + 8);
            } else {
                sub_8db024((x27 - 24), &local_10);
            }
            RtWeakPtr_Reset_0x14d9154();
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_8 = (int64_t)(((int32_t)((this->u8_5b - 1))));
            auto v4_2 = (((int64_t)((*(int64_t*)((char*)(arg2) + 0x30) - *(int64_t*)((char*)(arg2) + 0x28))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
            x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
            x10 = (int64_t)((this->u8_5b - 1));
            x22 = 0xaaaaaaaaaaaaaaab;
            if ((uint64_t)((v4_2 - 1)) > (uint64_t)(x10)) {
                x11 = 0;
                if (0 == 0) {
                } else {
                    loc_10bf5e4:
                    *(int32_t*)(x11) = ((int32_t)x10);
                    local_18 = (int64_t)((x11 + 0x4));
                    goto loc_10bf600;
                }
                loc_10bf5f0:
                sub_5ff174(&local_10, &local_8);
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                loc_10bf600:
                local_8 = (int64_t)(((int32_t)((local_8 + 1))));
                x10 = (int64_t)((local_8 + 1));
                if ((uint64_t)(((((int64_t)((x9 - x8)) >> 3) * x22) - 1)) > (uint64_t)(x10)) goto loc_10bf5d8;
            }
            if (((int32_t)x26) >= 2) {
                auto v12_1 = ((((int32_t)((~((int32_t)x24)))) <= ((int32_t)((~((int32_t)x25))))) ? ((int32_t)((~((int32_t)x25)))) : (~((int32_t)x24)));
                x9 = (int64_t)(local_18);
                x22 = (int64_t)((((int32_t)x21) - ((int32_t)(v12_1))));
                x24 = 24;
                do {
                    x0 = (int64_t)(local_10);
                    if (x0 == x9) goto loc_10bf704;
                    auto call_14_1 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), ((uint64_t)((x9 - x0)) >> 2));
                    sub_10bf888(&local_28, *(int64_t*)((char*)(arg1) + 0x8), /* sret_x8= */ &local_8);
                    auto v14_3 = (*(int64_t*)((char*)(arg2) + 0x28) + (*(int32_t*)((char*)(local_10) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_14_1)))))) << 2)) * x24));
                    x0 = (int64_t)(*(int64_t*)((v14_3 + 0x8)));
                    x21 = (int64_t)(((int32_t)(call_14_1)));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                    x26 = (int64_t)((v14_3 + 0x8));
                    x27 = (int64_t)(*(int32_t*)((char*)(local_10) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_14_1)))))) << 2)));
                    if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x26) + 0x8))) {
                        sub_14d90ec(x0, &local_8);
                        *(int64_t*)(x26) = (*(int64_t*)(x26) + 8);
                    } else {
                        sub_8db024((x25 + (x27 * x24)), &local_8);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    int64_t prev_x21_17 = x21;
                    x21 = (int64_t)((local_10 + (((int32_t)(x21)) << 2)));
                    x25 = (int64_t)(((int64_t)((local_18 - ((local_10 + (((int32_t)(prev_x21_17)) << 2)) + 4))) >> 2));
                    if ((local_18 - (x21 + 4)) != 0) {
                        memmove@plt(x21);
                    }
                    local_18 = (int64_t)((x21 + (x25 << 2)));
                    x9 = (int64_t)((x21 + (x25 << 2)));
                    x22 = (int64_t)((((int32_t)x22) - 1));
                } while (((int32_t)(x22)) > 2);
            }
            x0 = (int64_t)(local_10);
            loc_10bf704:
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_10bf5d8: // loop header
        x11 = (int64_t)(local_18);
        if (x11 == local_20) goto loc_10bf5f0;
        goto loc_10bf5e4;
        // 0x10bf414..0x10bf794: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8db024 (496 bytes, 124 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8db190;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8db0d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8db0d0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8db0dc: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8db130;
            }
            x24 = (int64_t)(x23);
            loc_8db130:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8db190:
        x19 = 0;
        goto loc_8db0dc;
        // 0x8db024..0x8db214: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa7359c (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7359c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d88));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577d88) = call_1_1;
            auto call_1_2 = sub_8d0554();
            call_1_1->vfunc_8("StormZombieSpawnerProps", call_1_2, g_data_0xa7366c);
            sub_a736f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d88));
        }
        return x0;
        // 0xa7359c..0xa73604: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa736f0 (828 bytes, 207 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a736f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 18;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        std::string sso_20 = "sandstorm";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "snowstorm";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_6_1 = sub_1624024();
        if (call_6_1 != 0) {
            auto call_7_1 = sub_162413c();
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) {
                sso_20 = "StormType";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_a73888;
            }
            x0 = (int64_t)(x19);
            loc_a73888:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        if (call_19_1 != 0) {
            auto call_20_1 = sub_162413c();
            x0 = (int64_t)(call_20_1);
            if (x0 != 0) {
                sso_20 = "StormZombieInstruction";
                x0->vfunc_5(&sso_20, g_data_0xa73a34, 16, 0);
            }
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            x19 = (int64_t)(call_24_1);
            if (x0 != 0) {
                auto call_25_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_25_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_25_1) + 0xf) = *(int64_t*)((char*)("StormZombieSpawnerProps") + 0xf);
                *(__int128*)(call_25_1) = *(__int128*)("StormZombieSpawnerProps");
                *(uint8_t*)((char*)(call_25_1) + 0x17) = 0;
                auto vcall_25_2 = x19->vfunc_5(&local_20, g_data_0xa73c44, 144, 0);
                x0 = (int64_t)(vcall_25_2);
                if (((local_20) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_26_1);
                }
            }
        }
        return x0;
        // 0xa736f0..0xa73a2c: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (4 unwind)
    }

    // helper @ 0x10be7ac (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10be7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("DangerRoomSandstormDesigner") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomSandstormDesigner");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x10be894, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10be7ac..0x10be88c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10bf794 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10bf794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x54))) != 0) {
            auto call_1_1 = sub_1557fec(*(int64_t*)((char*)(arg1) + 0x8), *(uint8_t*)((char*)(arg0) + 0x57), *(uint8_t*)((char*)(arg0) + 0x58));
            auto call_1_2 = sub_1557fec(*(int64_t*)((char*)(arg1) + 0x8), *(uint8_t*)((char*)(arg0) + 0x55), *(uint8_t*)((char*)(arg0) + 0x56));
            auto v1_3 = ((((int32_t)(((int32_t)(call_1_1)))) >= 0) ? ((int32_t)(((int32_t)(call_1_1)))) : (((int32_t)(((int32_t)(call_1_1)))) + 1));
            auto v1_4 = (((int32_t)((((int32_t)(((int32_t)(call_1_1)))) - 1))) + ((int32_t)((((int32_t)(call_1_2)) - ((int32_t)(((int32_t)(v1_3))) >> 1)))));
            auto v1_5 = ((((int32_t)((((int32_t)(call_1_2)) - ((int32_t)(((int32_t)(v1_3))) >> 1)))) < ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x59)))) ? ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x59))) : ((int32_t)((((int32_t)(call_1_2)) - ((int32_t)(((int32_t)(v1_3))) >> 1)))));
            auto v1_6 = ((((int32_t)(v1_4)) > ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5a)))) ? ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5a))) - ((int32_t)(v1_4))))) : 0);
            auto v1_7 = (((int32_t)((((int32_t)(((int32_t)(call_1_1)))) - 1))) + ((int32_t)((((int32_t)(v1_6)) + ((int32_t)(v1_5))))));
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)((((int32_t)(v1_6)) + ((int32_t)(v1_5))));
            x9 = (int64_t)(v1_7);
        } else {
            s0 = (float)(simd_scvtf(*(float*)(arg1))); // 0x10bf82c
            auto v2_1 = (((int32_t)(((int32_t)ceilf((*(float*)((char*)(arg0) + 0x48) * s0))))) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x46))));
            auto v2_2 = ((((int32_t)(v2_1)) < ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x46)))) ? ((int32_t)(v2_1)) : ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x46))));
            auto v2_3 = ((((int32_t)(v2_2)) > ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x45)))) ? ((int32_t)(v2_2)) : ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x45))));
            auto v2_4 = (((int32_t)(((int32_t)ceilf((*(float*)((char*)(arg0) + 0x50) * s0))))) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4d))));
            auto v2_5 = ((((int32_t)(v2_4)) < ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4d)))) ? ((int32_t)(v2_4)) : ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4d))));
            auto v2_6 = ((((int32_t)(v2_5)) > ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4c)))) ? ((int32_t)(v2_5)) : ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4c))));
            x8 = (int64_t)(v2_3);
            x9 = (int64_t)(v2_6);
        }
        *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)x8);
        *(int32_t*)((char*)(arg2) + 0xc) = ((int32_t)x9);
        return x0;
        // 0x10bf794..0x10bf888: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x10bf888 (696 bytes, 174 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10bf888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_a7359c(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 79, 1);
        *(int64_t*)((char*)(call_0_2) + 0x80) = *(int64_t*)((char*)(arg0) + 0x8);
        auto call_0_3 = sub_1557fc0(arg1, 4);
        *(int32_t*)((char*)(call_0_2) + 0x88) = 0;
        *(int32_t*)((char*)(call_0_2) + 0x74) = ((int32_t)((((int32_t)(call_0_3)) + 2)));
        *(int32_t*)((char*)(call_0_2) + 0x78) = 0x40000000;
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 10;
        auto call_2_1 = sub_5e5924((x23 + 8), &local_10);
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_7_1 = sub_1557fc0(arg1, (((int32_t)((1 - ((int32_t)(*(int32_t*)(arg0)))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))));
        x23 = (int64_t)((((int32_t)(call_7_1)) + ((int32_t)(*(int32_t*)(arg0)))));
        if (((int32_t)(x23)) >= 1) {
            x21 = (int64_t)((x20 + 88));
            x24 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                local_18 = 0;
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x22 != *(int64_t*)((char*)(x21) + 0x10)) {
                    RtWeakPtr_InitNull_0x14d90dc(x22);
                    RtWeakPtr_CopyAssign_0x14d920c(x22, &local_10);
                    *(uint8_t*)((char*)(x22) + 0x8) = ((int32_t)(local_18));
                    *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 16);
                } else {
                    sub_10bfbc8(x21, &local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (((int32_t)(x24)) < ((int32_t)x23));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_13_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_6);
        return x0;
        // 0x10bf888..0x10bfb40: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (7 unwind)
    }

    // helper @ 0x10bfbc8 (556 bytes, 139 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10bfbc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_10bfd60;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_10bfc78;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_10bfc78:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_10bfc84: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x20) - 0x8) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_10bfcf8;
            }
            x24 = (int64_t)(x23);
            loc_10bfcf8:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10bfd60:
        x19 = 0;
        goto loc_10bfc84;
        // 0x10bfbc8..0x10bfdf4: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x1557fec (68 bytes, 17 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        auto v0_2 = ((uint64_t)(call_0_1) / (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        auto v0_3 = (((int32_t)(call_0_1)) - (((int32_t)(v0_2)) * ((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        return (((int32_t)(v0_3)) + ((int32_t)(((int32_t)(arg1)))));
        // 0x1557fec..0x1558030: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x2491280) ---
    //   [0] 0x10be680  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10be88c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b32dc  inherited, implemented by PropertySheetBase; introduced by Sexy::RtObject
    //   [3] 0x10bfb40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b33e4  inherited, implemented by DangerRoomLevelDesigner; introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x10bf414  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [21] 0x5b3400  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [22] 0x5b3404  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
};
