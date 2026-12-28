// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStickybombRice | VTable: 0x2480138 (121 virtual slots) | type_info 0x2480500 | sizeof: 0x10 (16 bytes)
// C++ name: PlantStickybombRice
// Inheritance (RTTI primary bases): PlantStickybombRice -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStickybombRice : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xfce360 (104 bytes, 26 instructions)
    // strings: ["PlantStickybombRice"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fe0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587fe0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantStickybombRice", call_1_2, &PlantStickybombRice_construct_0xfce3c8);
            PlantStickybombRice_registerClass_0xfce418();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fe0));
        }
        return x0;
        // 0xfce360..0xfce3c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfce4e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfce4e0..0xfce4e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1024e58 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1024e58..0x1024e7c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xfcf6d4 (664 bytes, 166 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_4 = 0;
        auto vcall_0_1 = this->vfunc_20(2, 0, /* sret_x8= */ &local_28) /* PlantFramework::vfunc_20 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(this);
        if (x19 != x23) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x21 != 0) {
                    auto call_6_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_6_2 = x21->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) {
                        auto call_7_1 = sub_fcea08(this, x21);
                        if (((call_7_1) & 1) == 0) goto loc_fcf858;
                    }
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                *(__int128*)(&local_0) = *(double*)((char*)(x21) + 0x18);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                Get_StickybombRiceProjectile_0xfcf4c0(this, &local_18, *(__int128*)(&local_0), *(float*)(&local_4), *(float*)((char*)(x21) + 0x20));
                RtWeakPtr_Reset_0x14d9154(&local_18);
                loc_fcf858:
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_13_1);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        if (x19 != 0) {
            if (this != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_28);
                goto loc_fcf8a0;
            }
            x0 = (int64_t)(x19);
            loc_fcf8a0:
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0xfcf6d4..0xfcf96c: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 42 basic blocks (7 unwind)
    }

    // vtable[18] @ 0xfceb9c (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantStickybombRice::vfunc_16 */;
            x21 = 0;
        } else {
            local_0 = 0;
            local_8 = 0;
            sub_fce8e8(this, sp);
            x0 = (int64_t)(local_0);
            if (x0 != local_8) {
                StickybombRiceProps* props_3_1 = Get_StickybombRiceProps_0xfced14(this);
                x22 = (int64_t)(props_3_1);
                if (((int32_t)(x22->ProjectileCount)) < 1) goto loc_fcecd8;
                x21 = 0;
                x25 = 0;
                loc_fcec34: // loop header
                auto call_5_1 = sub_871820(sp, -1, 1);
                auto call_5_2 = sub_fcea08(this, call_5_1);
                x0 = (int64_t)(call_5_2);
                x23 = (int64_t)(call_5_1);
                if (x23 != 0) {
                    if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) goto loc_fcec70;
                }
                if (local_8 != local_0) goto loc_fcec34;
                loc_fcec84:
                x25 = (int64_t)((((int32_t)x25) + 1));
                if (((int32_t)(x25)) < ((int32_t)(*(int32_t*)((char*)(x22) + 0x1cc)))) goto loc_fcec34;
                goto loc_fcecdc;
            }
            x21 = 0;
            if (x0 != 0) {
                loc_fceca0: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        loc_fceca8: // loop header
        return x21;
        loc_fcec70:
        auto call_9_1 = sub_fcee70(this, x23, ((int32_t)x20));
        x21 = (int64_t)(call_9_1);
        goto loc_fcec84;
        loc_fcecd8:
        x21 = 0;
        loc_fcecdc:
        x0 = (int64_t)(local_0);
        if (x0 != 0) goto loc_fceca0;
        goto loc_fceca8;
        // 0xfceb9c..0xfced14: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[33] @ 0xfce678 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        auto call_0_1 = sub_fce6c4(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), this->m_plant->m_position); // 0xfce6a4
            sub_fce7a4(this, (*(float*)((char*)(x20) + 0x18) >= this->m_plant->m_position), *(float*)((char*)(x20) + 0x18), this->m_plant->m_position);
        }
        return (x20 != 0);
        // 0xfce678..0xfce6c4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xfce670 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xfce670..0xfce678: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xfceb60 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = PlantFramework_vfunc_75_0x7c9038();
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(arg1)))) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0xc) = 228;
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) - 76)));
        }
        return x0;
        // 0xfceb60..0xfceb9c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64ba5c (640 bytes, 160 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64ba5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_64bcb8;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_64bb08;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_64bb08:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_64bb10: // loop header
            *(__int128*)((x0 + (x23 << 4))) = *(__int128*)(arg1);
            x8 = (int64_t)((x0 + (x24 << 4)));
            x9 = (int64_t)(((x0 + (x23 << 4)) + 0x10));
            x10 = (int64_t)((x0 + (x23 << 4)));
            x14 = (int64_t)((x22 - x20));
            if (x14 != 0) {
                x11 = (int64_t)(((x22 - 16) - x20));
                x12 = (int64_t)(((uint64_t)(((x22 - 16) - x20)) >> 4));
                x13 = (int64_t)((((uint64_t)(((x22 - 16) - x20)) >> 4) + 1));
                if ((uint64_t)((((uint64_t)(x11) >> 4) + 1)) >= (uint64_t)(4)) goto loc_64bba8;
                loc_64bb44: // loop header
                x14 = (int64_t)(x10);
                loc_64bb48: // loop header
                x12 = (int64_t)((x14 - 16));
                do {
                    *(__int128*)(x12) = *(__int128*)((x22 - 0x10));
                    x12 = (int64_t)((x12 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x20 != x22);
                loc_64bb5c: // loop header
                x10 = (int64_t)((x10 + ((~x11) & 0xfffffffffffffff0)));
            }
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_64bba8:
        auto v16_1 = ((uint64_t)((x22 + ((((uint64_t)((x14 - 16)) >> 4) << 4) ^ 0xfffffffffffffff0))) < (uint64_t)(((x0 + (x23 << 4)) - 12)));
        auto v16_2 = (((int32_t)(((uint64_t)((x22 - 12)) > (uint64_t)((x0 + (((x23 - 1) - ((uint64_t)((x14 - 16)) >> 4)) << 4)))))) & ((int32_t)(v16_1)));
        x1 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((x14 - 16)) >> 4) << 4)) - 12)) < (uint64_t)(((x0 + (x23 << 4)) - 8))));
        int64_t prev_x14_16 = x14;
        x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - ((uint64_t)((x14 - 16)) >> 4)) << 4)) - 4)) < (uint64_t)(x22)));
        x15 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 8))));
        x16 = (int64_t)(((uint64_t)((x22 - 8)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 12))));
        x17 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 8)) < (uint64_t)(((x0 + (x23 << 4)) - 4))));
        x18 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 4)) < (uint64_t)(x10)));
        if (((v16_2) & 1) != 0) goto loc_64bb44;
        if ((((int32_t)((((int32_t)x16) & ((int32_t)x1)))) & 1) != 0) goto loc_64bb44;
        if ((((int32_t)((((int32_t)x15) & ((int32_t)x17)))) & 1) != 0) goto loc_64bb44;
        bool cond_19 = ((((int32_t)((((int32_t)x14) & ((int32_t)x18)))) & 1) != 0);
        x14 = (int64_t)(x10);
        if (cond_19) goto loc_64bb48;
        int64_t prev_x12_20 = x12;
        x12 = (int64_t)(((x0 + (x23 << 4)) - 64));
        int64_t prev_x13_20 = x13;
        x13 = (int64_t)((x13 - (x13 & 3)));
        x14 = (int64_t)((x10 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        x15 = (int64_t)((prev_x13_20 & 3));
        x16 = (int64_t)((x22 - 64));
        x22 = (int64_t)((x22 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        do {
            *(__int128*)((char*)(x12) + 0x20) = *(__int128*)((char*)(x16) + 0x20);
            *(__int128*)((char*)(x12) + 0x30) = *(__int128*)((char*)(x16) + 0x30);
            *(__int128*)(x12) = *(__int128*)(x16);
            *(__int128*)((char*)(x12) + 0x10) = *(__int128*)((char*)(x16) + 0x10);
            x12 = (int64_t)((x12 - 0x40));
            x13 = (int64_t)((x13 - 4));
            x16 = (int64_t)((x16 - 64));
        } while (x13 != 0);
        if (x15 != 0) goto loc_64bb48;
        goto loc_64bb5c;
        loc_64bcb8:
        x0 = 0;
        goto loc_64bb10;
        // 0x64ba5c..0x64bcdc: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x870e68 (316 bytes, 79 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_38 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x21 != x25) {
            *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1babde0) /* rodata 0x1babde0: i32x4={16, 0, 1, 0} */;
            do {
                local_30 = 0;
                local_38 = 0;
                auto call_2_1 = sub_86f180(&local_30, ((int32_t)x20), x21);
                x0 = (int64_t)(call_2_1);
                if (arg3 != 0) {
                    *(__int128*)(&local_10) = *(__int128*)(&local_0);
                    auto call_3_1 = sub_8728a4(local_30, local_38, &local_10);
                    x0 = (int64_t)(call_3_1);
                }
                if (x23 != x26) {
                    do {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                            *(int64_t*)(x8) = *(int64_t*)(x23);
                            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        } else {
                            auto call_7_1 = sub_87262c(arg0, x23);
                            x0 = (int64_t)(call_7_1);
                        }
                        x23 = (int64_t)((x23 + 8));
                    } while (x26 != x23);
                }
                if (x23 != 0) {
                    auto call_11_1 = operator_delete@plt(x23);
                    x0 = (int64_t)(call_11_1);
                }
                x21 = (int64_t)((x21 + 16));
            } while (x21 != x25);
        }
        return x0;
        // 0x870e68..0x870fa4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x871320 (28 bytes, 7 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_871320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EntityFinder_BoardEntitySorter_ClosestByColumn;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg1);
        return;
        // 0x871320..0x87133c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x871820 (216 bytes, 54 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_871820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int32_t)(x1))) < (uint64_t)(5)) {
            x10 = (int64_t)((x8 - x9));
            if (x10 != 0) goto loc_871870;
        }
        x10 = -1;
        do {
            x20 = 0;
            if ((((int32_t)((((int32_t)((((int32_t)x10) >= 0))) | ((int32_t)x2)))) & 1) != 0) {
                if (x8 != x9) {
                    x10 = 0;
                    loc_8718bc:
                    x20 = (int64_t)(*(int64_t*)((x9 + (((int64_t)(int32_t)(((int32_t)x10))) << 3))));
                    x21 = (int64_t)((x9 + (((int64_t)(int32_t)(((int32_t)x10))) << 3)));
                    x22 = (int64_t)(((int64_t)((x8 - ((x9 + (((int64_t)(int32_t)(((int32_t)x10))) << 3)) + 0x8))) >> 3));
                    if ((x8 - (x21 + 0x8)) != 0) {
                        memmove@plt(x21);
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (x22 << 3));
                }
            }
            return x20;
            loc_871870:
            int64_t prev_x10_6 = x10;
            x10 = -1;
            x11 = 0;
            x12 = (int64_t)(((int64_t)(prev_x10_6) >> 3));
            s0 = (float)(-160.0f);
            s1 = (float)(76.0f);
            loc_87188c: // loop header
            auto v7_1 = ((((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(x9) + (x11 << 3))) + 0x1c) + s0) / s1))))) == ((int32_t)x1)) ? ((int32_t)x11) : ((int32_t)x10));
            x10 = (int64_t)(v7_1);
            if ((((int32_t)(x10)) & (1ULL << 31)) != 0) {
                x11 = (int64_t)((x11 + 1));
                if ((uint64_t)(x12) > (uint64_t)(x11)) goto loc_87188c;
            }
        } while ((((int32_t)x10) & (1ULL << 31)) != 0);
        goto loc_8718bc;
        // 0x871820..0x8718f8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8728a4 (1476 bytes, 369 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8728a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x28 = 7993;
        loc_8728f0: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x19 - 8));
        x25 = (int64_t)((x19 - 16));
        loc_872918:
        x8 = (int64_t)(((int64_t)((x19 - x21)) >> 3));
        x9 = (int64_t)((x19 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_872cf8;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x28) {
                auto call_7_1 = sub_8730bc(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_872e68(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            int64_t prev_x0_9 = x0;
            x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg2));
            x24 = (int64_t)(((int32_t)prev_x0_9));
            if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_11_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)(x23));
            if (((vcall_11_1) & 1) != 0) {
                x27 = (int64_t)(x22);
            } else {
                x27 = (int64_t)(x25);
                if (x21 == x27) goto loc_872b58;
                loc_8729d4: // loop header
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_16_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x27), *(int64_t*)(x23));
                if (((vcall_16_1) & 1) == 0) {
                    x27 = (int64_t)((x27 - 8));
                    if (x21 != x27) goto loc_8729d4;
                    goto loc_872b58;
                }
                *(int64_t*)(x21) = *(int64_t*)(x27);
                *(int64_t*)(x27) = *(int64_t*)(x21);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x26 = (int64_t)((x21 + 8));
            if ((uint64_t)(x26) >= (uint64_t)(x27)) {
                if (x26 != x23) goto loc_872ad4;
                goto loc_872b10;
            }
            loc_872a58:
            x25 = (int64_t)((x26 - 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_27_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)((x25 + 0x8)), *(int64_t*)(x23));
                x25 = (int64_t)((x25 + 0x8));
            } while (((vcall_27_1) & 1) != 0);
            x26 = (int64_t)((x25 + 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                x28 = (int64_t)((x27 - 8));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_31_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)((char*)(x27) - 0x8), *(int64_t*)(x23));
                x27 = (int64_t)(x28);
            } while (((vcall_31_1) & 1) == 0);
            if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_872a38;
            x26 = (int64_t)(x25);
            x28 = 7993;
            if (x26 != x23) {
                loc_872ad4:
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_36_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x23), *(int64_t*)(x26));
                if (((vcall_36_1) & 1) != 0) {
                    *(int64_t*)(x26) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x26);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_872b10:
            if (((int32_t)x24) == 0) {
                auto call_39_1 = sub_873208(x21, x26, arg2);
                auto call_39_2 = sub_873208((x26 + 8), x19, arg2);
                x0 = (int64_t)(call_39_2);
                x23 = (int64_t)((x26 + 8));
                x24 = (int64_t)(((int32_t)(call_39_1)));
                if (((x0) & 1) != 0) goto loc_872c88;
                if ((((int32_t)x24) & 1) != 0) goto loc_872ca0;
            }
            if ((x26 - x21) < (x19 - x26)) goto loc_872904;
            goto loc_8728d8;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bb0178) + (x8 << 2)) + g_data_0x1bb0178)))(x0);
        loc_8728d8: // loop header
        auto call_1_1 = sub_8728a4((x26 + 8), x19, arg2);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x26);
        x23 = (int64_t)(x21);
        goto loc_8728f0;
        loc_872904: // loop header
        auto call_3_1 = sub_8728a4(x21, x26, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 8));
        goto loc_872918;
        loc_872a38: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        x27 = (int64_t)(x28);
        goto loc_872a58;
        loc_872b58:
        x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)((x21 + 8));
        if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_45_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)(x22));
        x0 = (int64_t)(vcall_45_1);
        if (((x0) & 1) == 0) {
            if (x24 == x22) {
                loc_872dac:
                return x0;
            }
            x24 = (int64_t)((x21 + 16));
            loc_872b90: // loop header
            x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg2));
            if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_50_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)((char*)(x24) - 0x8));
            x0 = (int64_t)(vcall_50_1);
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x19 != x24) goto loc_872b90;
                goto loc_872dac;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x22) {
        } else {
            loc_872bf8:
            x23 = (int64_t)((x24 - 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_60_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((vcall_60_1) & 1) == 0);
            x24 = (int64_t)((x23 + 8));
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg2));
                x25 = (int64_t)((x22 - 8));
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_64_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(x21), *(int64_t*)((char*)(x22) - 0x8));
                x0 = (int64_t)(vcall_64_1);
                x22 = (int64_t)(x25);
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x25)) goto loc_872be4;
            x8 = 4;
            loc_872c64: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_8728f0;
            }
        }
        goto loc_872dac;
        loc_872be4: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x25);
        *(int64_t*)(x25) = *(int64_t*)(x23);
        x22 = (int64_t)(x25);
        goto loc_872bf8;
        loc_872c88:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x26));
        x23 = (int64_t)(x21);
        goto loc_872c64;
        loc_872ca0:
        x8 = 2;
        goto loc_872c64;
        loc_872cf8:
        auto call_77_1 = sub_872e68(x21, (x21 + 8), (x21 + 16), arg2);
        x0 = (int64_t)(call_77_1);
        x8 = (int64_t)((x21 + 24));
        x22 = (int64_t)((x21 + 16));
        if (x8 != x19) {
            x23 = 0;
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x9 = (int64_t)(*(int64_t*)(arg2));
                x24 = (int64_t)(x8);
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x24))) & 1) != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x9));
                }
                auto vcall_81_1 = ((auto(*)(...))(x9))(x0, *(int64_t*)(x24), *(int64_t*)(x22));
                x0 = (int64_t)(vcall_81_1);
                if (((x0) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)(x24));
                    x25 = (int64_t)(x23);
                    loc_872d54: // loop header
                    *(int64_t*)((char*)((x21 + x25)) + 0x18) = *(int64_t*)((char*)((x21 + x25)) + 0x10);
                    x26 = (int64_t)((x21 + x25));
                    if (x25 != -16) {
                        x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                        x8 = (int64_t)(*(int64_t*)(arg2));
                        if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                        }
                        auto vcall_86_1 = ((auto(*)(...))(x8))(x0, x22, *(int64_t*)((char*)(x26) + 0x8));
                        x0 = (int64_t)(vcall_86_1);
                        x25 = (int64_t)((x25 - 8));
                        if (((x0) & 1) != 0) goto loc_872d54;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                }
                x8 = (int64_t)((x24 + 8));
                x22 = (int64_t)(x24);
                x23 = (int64_t)((x23 + 8));
            } while (x8 != x19);
        }
        goto loc_872dac;
        // 0x8728a4..0x872e68: 369 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 38 stack-frame save/restore/adjust; 93 basic blocks (4 unwind)
    }

    // helper @ 0x872e68 (328 bytes, 82 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_872e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x23 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg3) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg3) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg3));
        if ((((int32_t)(*(int64_t*)((char*)(arg3) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_2_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg1), *(int64_t*)(arg0));
        x0 = (int64_t)((*(int64_t*)((char*)(arg3) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg3) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg3));
        x23 = (int64_t)(((int32_t)(vcall_2_1)));
        if ((((int32_t)(*(int64_t*)((char*)(arg3) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg2), *(int64_t*)(arg1));
        x0 = (int64_t)(vcall_4_1);
        if ((((int32_t)x23) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_872f48;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x2;
            x0 = 1;
            goto loc_872f9c;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            x0 = (int64_t)((*(int64_t*)((char*)(arg3) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg3) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg3));
            if ((((int32_t)(*(int64_t*)((char*)(arg3) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_10_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg1), *(int64_t*)(arg0));
            if (((vcall_10_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_872f88:
                x0 = 2;
                goto loc_872f9c;
            }
            loc_872f90:
            x0 = 1;
            goto loc_872f9c;
        }
        x0 = 0;
        loc_872f9c:
        return x0;
        loc_872f48:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x2;
        x0 = (int64_t)((*(int64_t*)((char*)(arg3) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg3) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg3));
        if ((((int32_t)(*(int64_t*)((char*)(arg3) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_14_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg2));
        if (((vcall_14_1) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_872f88;
        }
        goto loc_872f90;
        // 0x872e68..0x872fb0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x872fb0 (268 bytes, 67 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_872fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x24 = 0;
        auto call_0_1 = sub_872e68(arg0, arg1, arg2, arg4);
        x0 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg4) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg4));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)(*(int64_t*)((char*)(arg4) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_2_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg3), *(int64_t*)(arg2));
        x24 = (int64_t)(((int32_t)x21));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            x0 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg4) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg4));
            x24 = (int64_t)((((int32_t)x21) + 1));
            if ((((int32_t)(*(int64_t*)((char*)(arg4) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_5_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg2), *(int64_t*)(arg1));
            if (((vcall_5_1) & 1) != 0) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                x0 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg4) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg4));
                x24 = (int64_t)((((int32_t)x21) + 2));
                if ((((int32_t)(*(int64_t*)((char*)(arg4) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_8_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_8_1) & 1) != 0) {
                    *(int64_t*)(arg0) = *(int64_t*)(arg1);
                    *(int64_t*)(arg1) = *(int64_t*)(arg0);
                    x24 = (int64_t)((((int32_t)x21) + 3));
                }
            }
        }
        return ((int32_t)x24);
        // 0x872fb0..0x8730bc: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x8730bc (332 bytes, 83 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8730bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x24 = 0;
        auto call_0_1 = sub_872fb0(arg0, arg1, arg2, arg3, arg5);
        x0 = (int64_t)((*(int64_t*)((char*)(arg5) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg5) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg5));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)(*(int64_t*)((char*)(arg5) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_2_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg4), *(int64_t*)(arg3));
        x24 = (int64_t)(((int32_t)x21));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            x0 = (int64_t)((*(int64_t*)((char*)(arg5) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg5) + 0x8)) >> 1)));
            x8 = (int64_t)(*(int64_t*)(arg5));
            x24 = (int64_t)((((int32_t)x21) + 1));
            if ((((int32_t)(*(int64_t*)((char*)(arg5) + 0x8))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_5_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg3), *(int64_t*)(arg2));
            if (((vcall_5_1) & 1) != 0) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                x0 = (int64_t)((*(int64_t*)((char*)(arg5) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg5) + 0x8)) >> 1)));
                x8 = (int64_t)(*(int64_t*)(arg5));
                x24 = (int64_t)((((int32_t)x21) + 2));
                if ((((int32_t)(*(int64_t*)((char*)(arg5) + 0x8))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                }
                auto vcall_8_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg2), *(int64_t*)(arg1));
                if (((vcall_8_1) & 1) != 0) {
                    *(int64_t*)(arg1) = *(int64_t*)(arg2);
                    *(int64_t*)(arg2) = *(int64_t*)(arg1);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg5) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg5) + 0x8)) >> 1)));
                    x8 = (int64_t)(*(int64_t*)(arg5));
                    x24 = (int64_t)((((int32_t)x21) + 3));
                    if ((((int32_t)(*(int64_t*)((char*)(arg5) + 0x8))) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                    }
                    auto vcall_11_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)(arg1), *(int64_t*)(arg0));
                    if (((vcall_11_1) & 1) != 0) {
                        *(int64_t*)(arg0) = *(int64_t*)(arg1);
                        *(int64_t*)(arg1) = *(int64_t*)(arg0);
                        x24 = (int64_t)((((int32_t)x21) + 4));
                    }
                }
            }
        }
        return ((int32_t)x24);
        // 0x8730bc..0x873208: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x873208 (464 bytes, 116 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_873208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb0190) + (x8 << 2)) + g_data_0x1bb0190)))))) { // jump table @ 0x1bb0190
                case 0: case 1: goto loc_8733bc;
                case 2: goto loc_873258;
                case 3: goto loc_873294;
                case 4: goto loc_873380;
                case 5: goto loc_87339c;
                default: goto loc_8732ac;
            }
            loc_8733bc:
            return x0;
        }
        loc_8732ac:
        sub_872e68(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x23 = 0;
            x24 = 0;
            do {
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                x9 = (int64_t)(*(int64_t*)(arg2));
                x25 = (int64_t)(x8);
                if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x25))) & 1) != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x9));
                }
                auto vcall_11_1 = ((auto(*)(...))(x9))(x0, *(int64_t*)(x25), *(int64_t*)(x22));
                if (((vcall_11_1) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)(x25));
                    x27 = (int64_t)(x23);
                    loc_87330c: // loop header
                    *(int64_t*)((char*)((arg0 + x27)) + 0x18) = *(int64_t*)((char*)((arg0 + x27)) + 0x10);
                    x26 = (int64_t)((arg0 + x27));
                    if (x27 != -16) {
                        x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
                        x8 = (int64_t)(*(int64_t*)(arg2));
                        if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
                        }
                        auto vcall_16_1 = ((auto(*)(...))(x8))(x0, x22, *(int64_t*)((char*)(x26) + 0x8));
                        x27 = (int64_t)((x27 - 8));
                        if (((vcall_16_1) & 1) != 0) goto loc_87330c;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                    x0 = (int64_t)(((x25 + 8) == arg1));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    if (((int32_t)(x24)) == 8) goto loc_8733bc;
                }
                x8 = (int64_t)((x25 + 8));
                x22 = (int64_t)(x25);
                x23 = (int64_t)((x23 + 8));
            } while (x8 != arg1);
        }
        loc_8733b8:
        x0 = 1;
        goto loc_8733bc;
        loc_873258:
        x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x10) + ((int64_t)(*(int64_t*)((char*)(arg2) + 0x8)) >> 1)));
        x8 = (int64_t)(*(int64_t*)(arg2));
        if ((((int32_t)(*(int64_t*)((char*)(arg2) + 0x8))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0, *(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)(arg0));
        if (((vcall_4_1) & 1) != 0) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_8733b8;
        loc_873294:
        sub_872e68(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_8733b8;
        loc_873380:
        sub_872fb0(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_8733b8;
        loc_87339c:
        sub_8730bc(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_8733b8;
        // 0x873208..0x8733d8: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xc497cc (76 bytes, 19 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c497cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 856)))->vfunc_12();
        x20 = (int64_t)((arg0 + 856));
        if (((int32_t)(vcall_0_1)) != -1) {
            auto call_1_1 = sub_6622f0(x20, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 0;
        }
        return x0;
        // 0xc497cc..0xc49818: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xc4d520 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0;
        sub_10b035c(/* sret_x8= */ sp);
        x8 = (int64_t)((((int32_t)(local_0)) < ((int32_t)((((int32_t)(((int32_t)(arg1)))) + 9)))));
        x9 = (int64_t)((((int32_t)(local_0)) >= 0));
        return (((int32_t)x8) & ((int32_t)x9));
        // 0xc4d520..0xc4d588: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfce2f8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantStickybombRice_getRtClass_0xfce2f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fe0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587fe0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantStickybombRice", call_1_2, &PlantStickybombRice_construct_0xfce3c8);
            PlantStickybombRice_registerClass_0xfce418();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fe0));
        }
        return x0;
        // 0xfce2f8..0xfce360: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfce3c8 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantStickybombRice_construct_0xfce3c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantStickybombRice;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xfce3c8..0xfce418: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfce418 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantStickybombRice_registerClass_0xfce418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantStickybombRice";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantStickybombRice_buildSymbols_0xfce4e8, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfce418..0xfce4e0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfce4e8 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantStickybombRice_buildSymbols_0xfce4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587fe0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587fe0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantStickybombRice", call_1_2, &PlantStickybombRice_construct_0xfce3c8);
            PlantStickybombRice_registerClass_0xfce418();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587fe0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587fe0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587fe0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantStickybombRice", call_3_2, &PlantStickybombRice_construct_0xfce3c8);
            PlantStickybombRice_registerClass_0xfce418();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587fe0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xfce4e8..0xfce670: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xfce6c4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fce6c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_fce8e8(this, sp);
        x0 = (int64_t)(local_0);
        if (x0 != local_8) {
            do {
                auto call_1_1 = sub_871820(sp, -1, 1);
                auto call_1_2 = sub_fcea08(this, call_1_1);
                x0 = (int64_t)(call_1_2);
                x20 = (int64_t)(call_1_1);
                if (x20 != 0) {
                    if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) goto loc_fce774;
                }
                x0 = (int64_t)(local_0);
            } while (local_8 != x0);
        }
        x20 = 0;
        if (x0 != 0) {
            loc_fce744: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_fce74c: // loop header
        return x20;
        loc_fce774:
        x0 = (int64_t)(local_0);
        if (x0 != 0) goto loc_fce744;
        goto loc_fce74c;
        // 0xfce6c4..0xfce7a4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xfce7a4 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fce7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        if (((arg1) & 1) != 0) {
            auto call_1_1 = sub_12723ec();
            x0 = (int64_t)(call_1_1);
        } else {
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
            x0 = (int64_t)(props_2_1);
            x19 = (int64_t)(props_2_1);
            if (x0 != 0) {
                x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_StickybombRice>((void*)(x19));
            }
            local_0 = 0;
            local_0 = 14;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_6_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0xfce7a4..0xfce8e8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xfce8e8 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fce8e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_8 = 0, local_c = 0;
        sub_10b035c(this->m_plant, /* sret_x8= */ &local_30);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_8 = (int64_t)(((int32_t)(local_30)));
        local_c = (int64_t)(((int32_t)((((int32_t)(local_34)) - 1))));
        *(double*)(&local_10) = 6.365987422e-314;
        sub_64ba5c(&local_18, &local_8);
        local_8 = 0;
        local_c = (int64_t)(((int32_t)((((int32_t)(local_34)) - 1))));
        local_10 = (int64_t)(((int32_t)((((int32_t)(local_30)) - 1))));
        x8 = (int64_t)(local_34);
        x9 = (int64_t)(local_30);
        x10 = (int64_t)(local_20);
        x11 = 3;
        x12 = (int64_t)((((int32_t)(local_30)) - 1));
        x13 = (int64_t)((((int32_t)(local_34)) - 1));
        if ((uint64_t)(x10) < (uint64_t)(local_28)) {
            *(int32_t*)(x10) = 0;
            *(int32_t*)((char*)(x10) + 0x4) = ((int32_t)x13);
            *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)x12);
            *(int32_t*)((char*)(x10) + 0xc) = ((int32_t)x11);
            local_20 = (int64_t)((x10 + 16));
        } else {
            sub_64ba5c(&local_18, &local_8);
            x8 = (int64_t)(local_34);
            x9 = (int64_t)(local_30);
        }
        sub_871320(&local_8, sp);
        sub_870e68(arg1, 2, &local_18, &local_8);
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            auto call_4_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xfce8e8..0xfcea08: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xfcea08 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fcea08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = sub_5d8abc((arg1 + 8));
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) == 0) goto loc_fceaac;
                auto call_3_1 = sub_c56a54(arg1, 13);
                if (((call_3_1) & 1) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) == 0) {
                            auto call_6_1 = sub_c3e430(arg1);
                            if (((call_6_1) & 1) == 0) {
                                auto call_7_1 = sub_c4d520(arg1, 1);
                                x0 = (int64_t)(call_7_1);
                                if (((x0) & 1) != 0) {
                                    StickybombBomb* props_8_1 = Get_StickybombBomb_0xfcf018(x0, arg1);
                                    if (((props_8_1) & 1) == 0) goto loc_fcead8;
                                }
                            }
                        }
                    }
                }
            }
            x19 = 0;
        }
        loc_fceab0: // loop header
        return (((int32_t)x19) & 1);
        loc_fceaac:
        x19 = 1;
        goto loc_fceab0;
        loc_fcead8:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->m_plant + 272));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        auto vcall_13_5 = arg1->vfunc_93(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(((int32_t)(vcall_13_5)));
        goto loc_fceab0;
        // 0xfcea08..0xfceb60: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xfced14 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto Get_StickybombRiceProps_0xfced14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<StickybombRiceProps>((void*)(x19));
        }
        return x19;
        // 0xfced14..0xfcee70: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfcee70 (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fcee70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        StickybombRiceProps* props_0_1 = Get_StickybombRiceProps_0xfced14(this);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(props_0_1);
        if (arg1 != 0) {
            local_18 = 0;
            local_20 = 0;
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x20));
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = ((auto(*)(...))(x24))(arg1, call_2_1);
                x0 = (int64_t)(((((vcall_2_2) & 1) != 0) ? arg1 : 0));
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(((((vcall_2_2) & 1) != 0) ? arg1 : 0))) + 0x2d0));
            } else {
                auto call_3_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_3_2 = ((auto(*)(...))(x24))(arg1, call_3_1);
                if (((vcall_3_2) & 1) == 0) goto loc_fcefb8;
                auto call_4_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                x0 = (int64_t)(((((vcall_4_2) & 1) != 0) ? arg1 : 0));
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(((((vcall_4_2) & 1) != 0) ? arg1 : 0))) + 0x1d0));
            }
            auto vcall_5_1 = ((auto(*)(...))(x8))(x0, *(float*)((char*)(x22) + 0x1c4));
            *(float*)(&local_18) = vcall_5_1;
            *(float*)(&local_1c) = s1;
            *(float*)(&local_20) = s2;
            auto call_5_2 = sub_1276144(this->m_plant, 0, ((int32_t)x21));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            sub_fcf214(this, call_5_2, &local_18, &local_10, 0.1f, 0.1f);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)(call_5_2);
            goto loc_fcefbc;
        }
        loc_fcefb8:
        x21 = 0;
        loc_fcefbc:
        return x21;
        // 0xfcee70..0xfcf018: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xfcf018 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto Get_StickybombBomb_0xfcf018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_c3e44c(arg1, 61);
        x19 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            std::string sso_10 = "stickybomb";
            auto call_1_1 = sub_c497cc(arg1, &sso_10);
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_4_1 = sub_5d8abc((x19 + 32));
                x19 = (int64_t)((x19 + 32));
                if (((call_4_1) & 1) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(x19);
                    if (x19 != 0) {
                        StickybombBomb* cast_vcall_12_1 = rt_dynamic_cast<StickybombBomb>((void*)(x19));
                        if ((((int32_t)((cast_vcall_12_1 != nullptr))) & 1) != 0) {
                            x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x80))) > 2));
                            goto loc_fcf1a0;
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
            }
        }
        x0 = 0;
        loc_fcf1a0:
        return x0;
        // 0xfcf018..0xfcf214: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xfcf214 (684 bytes, 171 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fcf214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        StickybombRiceProps* props_0_1 = Get_StickybombRiceProps_0xfced14();
        auto call_0_2 = sub_14ceebc((props_0_1->ProjectileLobHeight * farg0));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_5)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        *(int64_t*)((char*)(call_0_2) + 0x1380) = ((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624));
        float fv0_8 = (fmaxf((props_0_1->ProjectileLobHeight * farg0), 0.0f) - fminf((props_0_1->ProjectileLobHeight * farg0), 0.0f));
        auto v0_9 = (((uint64_t)(*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_10 = (0x9d2c5680 & ((v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) << 7));
        auto v0_11 = (0xefc60000 & ((v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))) << 15));
        auto v0_12 = (v0_11 ^ (v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))));
        float fv0_13 = (fminf((props_0_1->ProjectileLobHeight * farg0), 0.0f) + (fv0_8 * (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f)));
        auto call_0_14 = sub_14ceebc(fv0_13, (props_0_1->ProjectileTimeOfFlight * farg1));
        float fv0_15 = (fmaxf((props_0_1->ProjectileTimeOfFlight * farg1), 0.0f) - fminf((props_0_1->ProjectileTimeOfFlight * farg1), 0.0f));
        auto v0_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_17 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_14) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_18 = *(int64_t*)((char*)(call_0_14) + (((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1) - (((uint64_t)(v0_16) >> 1) * 624)) << 3));
        auto v0_19 = *(int64_t*)((char*)(call_0_14) + (((*(int64_t*)((char*)(call_0_14) + 0x1380) + 397) - (((uint64_t)(v0_17) >> 1) * 624)) << 3));
        auto v0_20 = ((v0_18 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_18)) & 1)))) & 0x9908b0df) ^ v0_19) ^ ((uint64_t)(v0_20) >> 1));
        *(int64_t*)((char*)(call_0_14) + 0x1380) = ((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1) - (((uint64_t)(v0_16) >> 1) * 624));
        auto v0_21 = (((uint64_t)(*(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_22 = (0x9d2c5680 & ((v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3))) << 7));
        auto v0_23 = (0xefc60000 & ((v0_22 ^ (v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)))) << 15));
        auto v0_24 = (v0_23 ^ (v0_22 ^ (v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)))));
        float fv0_25 = (fminf((props_0_1->ProjectileTimeOfFlight * farg1), 0.0f) + (fv0_15 * (((float)((uint64_t)((v0_24 ^ ((uint64_t)(v0_24) >> 18))))) * 2.3283064e-10f)));
        sub_ca2d50(arg1, arg2, (props_0_1->ProjectileLobHeight + fv0_13), (props_0_1->ProjectileTimeOfFlight + fv0_25));
        auto call_0_27 = RtWeakPtr_CopyAssign_0x14d920c((arg1 + 304), arg3);
        x0 = (int64_t)(call_0_27);
        x19 = (int64_t)(props_0_1);
        if (arg1 != 0) {
            StickybombRiceProjectile* cast_vcall_3_1 = rt_dynamic_cast<StickybombRiceProjectile>((void*)(arg1));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            x8 = (int64_t)cast_vcall_3_1;
            goto loc_fcf484;
        }
        x8 = 0;
        loc_fcf484:
        *(int64_t*)((x8 + 372)) = *(int64_t*)((char*)(x19) + 0x1d0);
        *(int64_t*)((x8 + 380)) = *(int64_t*)((char*)(x19) + 0x1d8);
        return x0;
        // 0xfcf214..0xfcf4c0: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 19 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xfcf4c0 (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto Get_StickybombRiceProjectile_0xfcf4c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_8 = 0;
        *(float*)(&local_10) = farg0;
        *(float*)(&local_14) = farg1;
        *(float*)(&local_18) = farg2;
        Get_StickybombRiceProps_0xfced14(this);
        this->m_plant->m_currentPlantActionIdx = 1;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(this->m_plant);
        x23 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x23 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x23->vfunc_4(call_5_1);
            x1 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x23 : 0));
        } else {
            x1 = 0;
        }
        auto call_7_1 = sub_1276144(x22, x1, 1);
        *(int64_t*)((char*)(call_7_1) + 0xf8) = (*(int64_t*)((char*)(call_7_1) + 0xf8) | 0x1000);
        *(int32_t*)((char*)(call_7_1) + 0xf4) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0xbc)));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_fcf214(this, call_7_1, &local_10, &local_8, 1.0f, 0.15f);
        auto call_7_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_5);
        x22 = (int64_t)(call_7_1);
        if (x22 != 0) {
            StickybombRiceProjectile* cast_vcall_10_1 = rt_dynamic_cast<StickybombRiceProjectile>((void*)(x22));
            x0 = (int64_t)((cast_vcall_10_1 != nullptr));
            x8 = (int64_t)cast_vcall_10_1;
            goto loc_fcf65c;
        }
        x8 = 0;
        loc_fcf65c:
        *(int64_t*)((x8 + 372)) = *(int64_t*)((char*)(x20) + 0x1e0);
        *(int64_t*)((x8 + 380)) = *(int64_t*)((char*)(x20) + 0x1e8);
        this->m_plant->m_currentPlantActionIdx = -1;
        return x0;
        // 0xfcf4c0..0xfcf6d4: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x12723ec (304 bytes, 76 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12723ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 280), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x19 = (int64_t)(call_2_1);
                goto loc_127245c;
            }
        }
        x19 = 0;
        loc_127245c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        x19->vfunc_34(&local_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x12723ec..0x127251c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2480138) ---
    //   [0] 0xfce360  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfce4e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1024e58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7c9b50  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xfcf6d4  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xfceb9c  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0xfce678  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfce670  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0xfceb60  own implementation (rendered above); introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
