// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantButtercup | VTable: 0x2486068 (121 virtual slots) | type_info 0x2486430 | sizeof: 0x58 (88 bytes)
// C++ name: PlantButtercup
// Inheritance (RTTI primary bases): PlantButtercup -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantButtercup : public PlantFramework {
public:
    // Member Fields (11 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    float f32_34; // +0x34
    int64_t ptr_38; // +0x38
    float f32_3c; // +0x3c
    int64_t ptr_40; // +0x40
    int32_t i32_48; // +0x48
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x1003bf4 (104 bytes, 26 instructions)
    // strings: ["PlantButtercup"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588270));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588270) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantButtercup", call_1_2, &PlantButtercup_construct_0x1003c5c);
            PlantButtercup_registerClass_0x1003ccc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588270));
        }
        return x0;
        // 0x1003bf4..0x1003c5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1003d90 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1003d90..0x1003d98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x102778c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantButtercup;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_10277e4;
            }
            x0 = (int64_t)(x21);
            loc_10277e4:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x102778c..0x1027800: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1027800 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantButtercup;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_1027858;
            }
            x0 = (int64_t)(x21);
            loc_1027858:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1027800..0x102787c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x10041ec (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        PlantFramework_vfunc_14_0x7c9588(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10042b0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10042ac);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_float);
        auto call_0_2 = sub_5c70e8(arg1, &local_38, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x10041ec..0x10042ac: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1004ac8 (968 bytes, 242 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_4 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        x20 = 0;
        x21 = 0x200;
        loc_1004b18:
        auto call_2_1 = sub_ce4d8c();
        if (x20 < *(int32_t*)((char*)(call_2_1) + 0xd8)) {
            x22 = 0;
            loc_1004b34: // loop header
            auto call_5_1 = sub_ce4d8c();
            if (x22 >= *(int32_t*)((char*)(call_5_1) + 0xdc)) goto loc_1004b10;
            auto call_6_1 = sub_ce4d8c();
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)(*(int32_t*)((char*)((call_6_1 + x21)) + (x22 << 2)));
            if (((int32_t)(*(int32_t*)((char*)((x0 + x21)) + (x22 << 2)))) == 0) goto loc_1004b30;
            if (((int32_t)x8) == 3) goto loc_1004b30;
            local_38 = (int64_t)(((int32_t)x20));
            local_3c = (int64_t)(((int32_t)x22));
            auto call_8_1 = sub_aa3074(x0, &local_38);
            if (((call_8_1) & 1) != 0) goto loc_1004b30;
            sub_10b035c(this->m_plant, /* sret_x8= */ &local_38);
            x8 = (int64_t)(local_3c);
            x9 = (int64_t)(((int32_t)(local_38)));
            x10 = (int64_t)((x22 == (((int32_t)(local_3c)) + 1)));
            x11 = (int64_t)((x22 == (((int32_t)(local_3c)) - 1)));
            x12 = (int64_t)((x22 == local_3c));
            if (x20 > x9) {
                if (((int32_t)((((int32_t)x12) | ((int32_t)((((int32_t)x10) | ((int32_t)x11))))))) != 0) goto loc_1004bc8;
            }
            if (x22 != x8) goto loc_1004b30;
            if (x20 != (x9 & 0xffffffff)) goto loc_1004b30;
            loc_1004bc8:
            local_38 = (int64_t)(((int32_t)x20));
            local_3c = (int64_t)(((int32_t)x22));
            x8 = (int64_t)(local_58);
            if ((uint64_t)(x8) < (uint64_t)(local_60)) {
                *(int32_t*)(x8) = ((int32_t)x20);
                *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x22);
                local_58 = (int64_t)((x8 + 0x8));
                x22 = (int64_t)((x22 + 1));
                goto loc_1004b34;
            }
            sub_9bcc84(&local_50, &local_38);
            goto loc_1004b30;
        }
        auto call_16_1 = sub_b043cc(local_50, local_58);
        x0 = (int64_t)(call_16_1);
        if (x20 != x8) {
            x25 = 76;
            do {
                local_38 = 0;
                local_40 = 0;
                sub_86f2ec(&local_38, 2, ((int32_t)(*(int32_t*)(x20))), ((int32_t)(*(int32_t*)((char*)(x20) + 0x4))));
                x21 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4));
                x22 = (int64_t)(*(int32_t*)(x20));
                if (x26 != x27) {
                    do {
                        x23 = (int64_t)(*(int64_t*)(x26));
                        if (x23 != 0) {
                            auto call_20_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_20_2 = x23->vfunc_4(call_20_1);
                            if (((vcall_20_2) & 1) != 0) {
                                *(__int128*)(&local_0) = *(double*)((char*)(x23) + 0x18);
                                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x23 + 8));
                                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
                                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x23 + 8));
                                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
                                Get_ButtercupProjectile_0x10048fc(this, &local_30, *(__int128*)(&local_0), *(float*)(&local_4), *(float*)((char*)(x23) + 0x20));
                                RtWeakPtr_Reset_0x14d9154(&local_20);
                                RtWeakPtr_Reset_0x14d9154(&local_18);
                                RtWeakPtr_Reset_0x14d9154(&local_30);
                                RtWeakPtr_Reset_0x14d9154(&local_28);
                            }
                        }
                        x26 = (int64_t)((x26 + 8));
                    } while (x27 != x26);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                Get_ButtercupProjectile_0x10048fc(this, &local_10, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x21) * ((int32_t)x25)))) + 222)))))), 0.0f);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(local_38);
                if (x0 != 0) {
                    local_40 = (int64_t)(x0);
                    auto call_24_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_24_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != local_58);
        }
        if (x20 != 0) {
            auto call_28_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_1004b10: // loop header
        x20 = (int64_t)((x20 + 1));
        x21 = (int64_t)((x21 + 20));
        goto loc_1004b18;
        loc_1004b30: // loop header
        x22 = (int64_t)((x22 + 1));
        goto loc_1004b34;
        // 0x1004ac8..0x1004e90: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 59 basic blocks (10 unwind)
    }

    // vtable[18] @ 0x1004490 (716 bytes, 179 instructions)
    // strings: ["ButtercupProjectile"]
    // floats: [-64]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        float s2 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0, local_c = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (x21 != 0) {
            if ((((int32_t)x0) & 1) == 0) {
                auto call_2_1 = sub_1276144(this->m_plant, arg1, ((int32_t)x22));
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                local_8 = 0;
                local_10 = 0;
                x19 = (int64_t)(call_2_1);
                if (x19 != 0) {
                    auto call_3_1 = sub_5d8abc(&local_18);
                    if (((call_3_1) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        ButtercupProps* props_8_2 = Get_ButtercupProps_0x1004090(this);
                        auto vcall_8_3 = x21->vfunc_90(*(float*)((char*)(props_8_2) + 0x218));
                        *(float*)(&local_8) = vcall_8_3;
                        *(float*)(&local_c) = d1;
                        *(float*)(&local_10) = s2;
                        ButtercupProps* props_8_4 = Get_ButtercupProps_0x1004090(this);
                        *(float*)(&local_8) = (vcall_8_3 + (props_8_4->AmountToAimLeftOfZombie * -64.0f));
                        sub_9b1718((vcall_8_3 + (props_8_4->AmountToAimLeftOfZombie * -64.0f)), d1, /* sret_x8= */ &local_20);
                        if (((int32_t)(local_20)) == -1) {
                            if (((int32_t)(local_24)) == -1) {
                                local_8 = (int64_t)(this->m_plant->m_position);
                                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20))));
                            }
                        }
                        ButtercupProjectile* cast_vcall_13_1 = rt_dynamic_cast<ButtercupProjectile>((void*)(x19));
                        if ((((int32_t)((cast_vcall_13_1 != nullptr))) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
                            RtWeakPtr_CopyAssign_0x14d920c((x19 + 392), sp);
                            RtWeakPtr_Reset_0x14d9154(sp);
                            ButtercupProps* props_14_5 = Get_ButtercupProps_0x1004090(this);
                            sub_100475c(this, x19, &local_8, (props_14_5 + 496));
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
            }
        }
        return x19;
        // 0x1004490..0x100475c: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // vtable[24] @ 0x102787c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x102787c..0x1027884: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x10048ec (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_30 = 0;
        this->ptr_38 = 0;
        this->i32_48 = 0;
        this->ptr_40 = 0;
        return;
        // 0x10048ec..0x10048fc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x10053f8 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg2 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg2->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = arg2->vfunc_4(call_2_1);
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    auto vcall_3_1 = this->vfunc_110(arg2) /* PlantButtercup::vfunc_110 */;
                    x0 = (int64_t)(vcall_3_1);
                    if (((x0) & 1) != 0) {
                        this->m_plant->m_currentPlantActionIdx = 0;
                        auto call_4_1 = sub_1271f48(this->m_plant);
                        if (((call_4_1) & 1) != 0) {
                            auto vcall_5_1 = this->vfunc_16() /* PlantButtercup::vfunc_16 */;
                            x0 = (int64_t)(vcall_5_1);
                        } else {
                            auto vcall_6_1 = this->vfunc_18(arg2, 0) /* PlantButtercup::vfunc_18 */;
                            x0 = (int64_t)(vcall_6_1);
                        }
                        this->m_plant->m_currentPlantActionIdx = -1;
                    }
                }
            }
        }
        return x0;
        // 0x10053f8..0x10054bc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x1003f20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1003f20..0x1003f28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x1004f78 (840 bytes, 210 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x22 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x22->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto vcall_2_1 = this->vfunc_110(x22) /* PlantButtercup::vfunc_110 */;
                if (((vcall_2_1) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((x8 & 327680) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                        x0 = (int64_t)(this->ptr_18);
                        if ((uint64_t)(x0) < (uint64_t)(this->ptr_20)) {
                            sub_14d90ec(x0, &local_10);
                            this->ptr_18 = (this->ptr_18 + 8);
                        } else {
                            sub_6a1bd8((this + 16), &local_10);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        this->vfunc_59() /* PlantFramework::vfunc_59 */;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    }
                    if ((((int32_t)x8) & (1ULL << 19)) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                        x0 = (int64_t)(this->ptr_18);
                        if ((uint64_t)(x0) < (uint64_t)(this->ptr_20)) {
                            sub_14d90ec(x0, &local_10);
                            this->ptr_18 = (this->ptr_18 + 8);
                        } else {
                            sub_6a1bd8((this + 16), &local_10);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        auto call_12_3 = ZombiePirateBarrel_getRtClass_0xbc1444();
                        auto vcall_12_4 = x22->vfunc_4(call_12_3);
                        if (((vcall_12_4) & 1) != 0) {
                            auto call_13_1 = ZombiePirateBarrel_getRtClass_0xbc1444();
                            auto vcall_13_2 = x22->vfunc_4(call_13_1);
                            if (((vcall_13_2) & 1) != 0) {
                                x22 = (int64_t)RtWeakPtr_Resolve((x22 + 1104));
                                if (x22 == 0) goto loc_1005228;
                            }
                        }
                        this->m_plant->m_currentPlantActionIdx = 0;
                        auto call_19_1 = sub_1271f48(this->m_plant);
                        if (((call_19_1) & 1) != 0) {
                            this->vfunc_16() /* PlantButtercup::vfunc_16 */;
                        } else {
                            this->vfunc_18(x22, 0) /* PlantButtercup::vfunc_18 */;
                        }
                        this->m_plant->m_currentPlantActionIdx = -1;
                    }
                    if (x22 != 0) {
                        if ((((int32_t)(*(int64_t*)((char*)(arg1) + 0x10))) & 1) != 0) {
                            this->m_plant->m_currentPlantActionIdx = 0;
                            auto call_25_1 = sub_1271f48(this->m_plant);
                            if (((call_25_1) & 1) != 0) {
                                this->vfunc_16() /* PlantButtercup::vfunc_16 */;
                            } else {
                                this->vfunc_18(x22, 0) /* PlantButtercup::vfunc_18 */;
                            }
                            this->m_plant->m_currentPlantActionIdx = -1;
                        }
                    }
                }
            }
        }
        loc_1005228:
        auto call_29_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_29_1);
        return x0;
        // 0x1004f78..0x10052c0: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (9 unwind)
    }

    // vtable[81] @ 0x100532c (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg1 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    auto vcall_3_1 = this->vfunc_110(arg1) /* PlantButtercup::vfunc_110 */;
                    if (((vcall_3_1) & 1) != 0) {
                        this->m_plant->m_currentPlantActionIdx = 0;
                        auto call_4_1 = sub_1271f48(this->m_plant);
                        if (((call_4_1) & 1) != 0) {
                            this->vfunc_16() /* PlantButtercup::vfunc_16 */;
                        } else {
                            this->vfunc_18(arg1, 0) /* PlantButtercup::vfunc_18 */;
                        }
                        this->m_plant->m_currentPlantActionIdx = -1;
                    }
                }
            }
        }
        return PlantFramework_vfunc_81_0x7c8e18(this, arg1);
        // 0x100532c..0x10053f8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[84] @ 0x10054bc (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (arg1 != 0) {
            auto vcall_1_1 = this->vfunc_110(arg1) /* PlantButtercup::vfunc_110 */;
            if (((vcall_1_1) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                x0 = (int64_t)(this->ptr_18);
                if ((uint64_t)(x0) < (uint64_t)(this->ptr_20)) {
                    sub_14d90ec(x0, &local_10);
                    this->ptr_18 = (this->ptr_18 + 8);
                } else {
                    sub_6a1bd8((this + 16), &local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                this->vfunc_59() /* PlantFramework::vfunc_59 */;
            }
        }
        return 0;
        // 0x10054bc..0x10055d0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[85] @ 0x10055d0 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg1 != 0) {
            auto vcall_1_1 = this->vfunc_110(arg1) /* PlantButtercup::vfunc_110 */;
            if (((vcall_1_1) & 1) != 0) {
                this->m_plant->m_currentPlantActionIdx = 0;
                auto call_2_1 = sub_1271f48(this->m_plant);
                if (((call_2_1) & 1) != 0) {
                    this->vfunc_16() /* PlantButtercup::vfunc_16 */;
                } else {
                    this->vfunc_18(arg1, 0) /* PlantButtercup::vfunc_18 */;
                }
                this->m_plant->m_currentPlantActionIdx = -1;
            }
        }
        return 0;
        // 0x10055d0..0x1005658: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[110] @ 0x1003f28 (360 bytes, 90 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x21 = 0, x23 = 0;
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
            x21 = (int64_t)(this->ptr_10);
            x23 = (int64_t)(this->ptr_18);
            loc_1003f78:
            if (x23 != x21) {
                auto call_4_1 = sub_5ab660(x21, sp);
                if (((call_4_1) & 1) == 0) goto loc_1003f74;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            if (this->ptr_18 == x21) goto loc_1003fd4;
        }
        loc_1003fa4: // loop header
        x8 = 0;
        loc_1003fa8: // loop header
        return (((int32_t)x8) & 1);
        loc_1003f74: // loop header
        x21 = (int64_t)((x21 + 8));
        goto loc_1003f78;
        loc_1003fd4:
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x10 = (int64_t)(this->m_plant->m_teamFlags);
        if ((((int32_t)(x10)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x9) & 1) != 0) goto loc_1003ff4;
        }
        x8 = 0;
        if ((((int32_t)x10) & 1) == 0) goto loc_1003fa8;
        if ((((int32_t)x9) & (1ULL << 1)) == 0) goto loc_1003fa8;
        loc_1003ff4:
        ButtercupProps* props_13_1 = Get_ButtercupProps_0x1004090(this);
        auto call_13_2 = sub_1366e28((props_13_1 + 456), arg1);
        if (((call_13_2) & 1) != 0) goto loc_1003fa4;
        auto call_14_1 = sub_c3e204(arg1);
        if (((call_14_1) & 1) != 0) goto loc_1003fa4;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) != 0) goto loc_1003fa4;
        auto call_16_1 = sub_c3e258(arg1);
        if (((call_16_1) & 1) != 0) goto loc_1003fa4;
        auto call_17_1 = sub_c3e44c(arg1, 1);
        if (((call_17_1) & 1) != 0) goto loc_1003fa4;
        auto call_18_1 = sub_c3e44c(arg1, 2);
        if (((call_18_1) & 1) != 0) goto loc_1003fa4;
        auto call_19_1 = sub_c3e44c(arg1, 23);
        if (((call_19_1) & 1) != 0) goto loc_1003fa4;
        auto vcall_20_1 = arg1->vfunc_76();
        x8 = (int64_t)((((int32_t)(vcall_20_1)) ^ 1));
        goto loc_1003fa8;
        // 0x1003f28..0x1004090: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c70e8 (60 bytes, 15 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c70e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 684)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2a0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 732)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)((char*)(arg2) + 0x28);
        return;
        // 0x5c70e8..0x5c7124: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb043cc (220 bytes, 55 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b043cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xb043cc..0xb044a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc9e848 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9e848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x80) = farg0;
        return;
        // 0xc9e848..0xc9e850: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca2ae4 (620 bytes, 155 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca2ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0, (*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = (fmaxf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f));
        float fv0_12 = (fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) + (fv0_11 * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f)));
        auto call_0_13 = sub_14ceebc(fv0_12, (*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        float fv0_14 = (fmaxf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f));
        auto v0_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_17 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624)) << 3));
        auto v0_18 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397) - (((uint64_t)(v0_16) >> 1) * 624)) << 3));
        auto v0_19 = ((v0_17 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_17)) & 1)))) & 0x9908b0df) ^ v0_18) ^ ((uint64_t)(v0_19) >> 1));
        *(int64_t*)((char*)(call_0_13) + 0x1380) = ((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624));
        auto v0_20 = (((uint64_t)(*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_21 = (0x9d2c5680 & ((v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) << 7));
        auto v0_22 = (0xefc60000 & ((v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))) << 15));
        double fv0_23 = simd_pack_f32x2((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)));
        auto v0_24 = (v0_22 ^ (v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)), ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))); // 0xca2cc8
        s1 = (float)(((((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) < ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))) ? ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) : ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20)))); // 0xca2cd0
        float fv0_25 = (fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) + (fv0_14 * (((float)((uint64_t)((v0_24 ^ ((uint64_t)(v0_24) >> 18))))) * 2.3283064e-10f)));
        float vl0_26_x = ((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float vl0_27_y = ((*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_28 = ((*(float*)((char*)(arg1) + 0x8) - *(float*)((char*)(arg0) + 0x20)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_29 = (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * (*(float*)((char*)(arg2) + 0x28) + fv0_25)) * -0.125f);
        *(float*)((char*)(arg0) + 0x90) = vl0_26_x;
        *(float*)((char*)(arg0) + 0x94) = vl0_27_y;
        float fv0_30 = ((*(float*)((char*)(arg2) + 0x28) + fv0_25) * ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29)));
        *(int32_t*)((char*)(arg0) + 0x9c) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(float*)((char*)(arg0) + 0x98) = (fv0_28 - (fv0_30 * 0.5f));
        *(float*)((char*)(arg0) + 0xa4) = ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29));
        return call_0_13;
        // 0xca2ae4..0xca2d50: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1003b8c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantButtercup_getRtClass_0x1003b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588270));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588270) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantButtercup", call_1_2, &PlantButtercup_construct_0x1003c5c);
            PlantButtercup_registerClass_0x1003ccc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588270));
        }
        return x0;
        // 0x1003b8c..0x1003bf4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1003c5c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto PlantButtercup_construct_0x1003c5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantButtercup;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        return call_0_1;
        // 0x1003c5c..0x1003ccc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1003ccc (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantButtercup_registerClass_0x1003ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantButtercup";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantButtercup_buildSymbols_0x1003d98, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1003ccc..0x1003d90: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1003d98 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantButtercup_buildSymbols_0x1003d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588270));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588270) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantButtercup", call_1_2, &PlantButtercup_construct_0x1003c5c);
            PlantButtercup_registerClass_0x1003ccc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588270));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588270));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588270) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantButtercup", call_3_2, &PlantButtercup_construct_0x1003c5c);
            PlantButtercup_registerClass_0x1003ccc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588270));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1003d98..0x1003f20: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1004090 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto Get_ButtercupProps_0x1004090(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ButtercupProps>((void*)(x19));
        }
        return x19;
        // 0x1004090..0x10041ec: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10042ac (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_10042ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10042ac..0x10042b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10042b0 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_10042b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xbc))) != -1) {
                auto call_2_1 = sub_1271f48();
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    auto vcall_3_1 = arg0->vfunc_16();
                    x0 = (int64_t)(vcall_3_1);
                } else {
                    *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    if (x20 != x24) {
                        x26 = (int64_t)(&vtable_TimeMgr);
                        do {
                            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x90));
                            x21 = (int64_t)RtWeakPtr_Resolve(x20);
                            auto vcall_10_2 = ((auto(*)(...))(x22))(arg0, x21, 0);
                            x21 = (int64_t)(vcall_10_2);
                            if (x21 != 0) {
                                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                                if (x22 == 0) {
                                    auto call_12_1 = operator_new@plt(104);
                                    memset@plt(call_12_1, 0, 104);
                                    *(int64_t*)((char*)(x25) + 0x10) = call_12_1;
                                    *(int64_t*)(call_12_1) = x26;
                                    x22 = (int64_t)(call_12_1);
                                }
                                sub_c9e848(x21, (*(float*)((char*)(x22) + 0x24) - farg0));
                            }
                            auto call_14_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                            x0 = (int64_t)(call_14_1);
                            x20 = (int64_t)((x20 + 8));
                        } while (x24 != x20);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    }
                    *(int32_t*)((x8 + 264)) = -1;
                }
            }
        }
        return x0;
        // 0x10042b0..0x1004490: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x100475c (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_100475c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        auto call_0_1 = sub_ca2ae4(arg1, arg2, arg3);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (arg1 != 0) {
            ButtercupProjectile* cast_vcall_3_1 = rt_dynamic_cast<ButtercupProjectile>((void*)(arg1));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            if (((x0) & 1) != 0) {
                *(int64_t*)((arg1 + 372)) = *(int64_t*)(arg2);
                *(int32_t*)((char*)(arg1) + 0x17c) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
                this->u8_30 = simd_insert_u64(0.0, 0, g_data_0x100489c);
                this->ptr_40 = this;
                this->i32_48 = 1;
                this->ptr_50 = g_data_0x103ed20;
                *(int32_t*)((char*)(arg1) + 0x1b0) = 1;
                *(int64_t*)((char*)(arg1) + 0x1a8) = this;
                *(__int128*)((arg1 + 408)) = this->u8_30;
                *(int64_t*)((char*)(arg1) + 0x1b8) = g_data_0x103ed20;
                ButtercupProps* props_4_1 = Get_ButtercupProps_0x1004090(this);
                auto vcall_4_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                x0 = (int64_t)(vcall_4_2);
                x21 = (int64_t)(props_4_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x274));
                    x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x27c));
                } else {
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x270));
                    x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x278));
                }
                *(int32_t*)((char*)(arg1) + 0x180) = ((int32_t)x8);
                *(int32_t*)((char*)(arg1) + 0x184) = ((int32_t)x9);
            }
        }
        return x0;
        // 0x100475c..0x100489c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x100489c (80 bytes, 20 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100489c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x20) {
                do {
                    auto call_2_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_2_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                *(int64_t*)((char*)(arg0) + 0x18) = x21;
            }
        }
        return x0;
        // 0x100489c..0x10048ec: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10048fc (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto Get_ButtercupProjectile_0x10048fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(float*)(&local_10) = farg0;
        *(float*)(&local_14) = farg1;
        *(float*)(&local_18) = farg2;
        this->m_plant->m_currentPlantActionIdx = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x21 = (int64_t)(this->m_plant);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_2_1);
                goto loc_100498c;
            }
        }
        x22 = 0;
        loc_100498c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = sub_1276144(x21, x22, 1);
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)(call_4_2);
        if (x0 != 0) {
            *(int64_t*)((char*)(x21) + 0xf8) = (*(int64_t*)((char*)(x21) + 0xf8) | 0x1000);
            ButtercupProjectile* cast_vcall_7_1 = rt_dynamic_cast<ButtercupProjectile>((void*)(x21));
            if ((((int32_t)((cast_vcall_7_1 != nullptr))) & 1) != 0) {
                auto call_8_1 = sub_5d8abc(arg1);
                if (((call_8_1) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                    RtWeakPtr_CopyAssign_0x14d920c((x21 + 392), &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
            }
            ButtercupProps* props_10_1 = Get_ButtercupProps_0x1004090(this);
            auto call_10_2 = sub_100475c(this, x21, &local_10, (props_10_1 + 560));
            x0 = (int64_t)(call_10_2);
        }
        this->m_plant->m_currentPlantActionIdx = -1;
        return x0;
        // 0x10048fc..0x1004ac8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x103ed04 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103ed04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103ed04..0x103ed20: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103ed20 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103ed20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103ed20..0x103ed3c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2486068) ---
    //   [0] 0x1003bf4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1003d90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x102778c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1027800  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x10041ec  own implementation (rendered above); introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x1004ac8  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x1004490  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x102787c  own implementation (rendered above); introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x10048ec  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0x10053f8  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1003f20  own implementation (rendered above); introduced by PlantFramework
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
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x1004f78  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x100532c  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x10054bc  own implementation (rendered above); introduced by PlantFramework
    //   [85] 0x10055d0  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0x1003f28  own implementation (rendered above); introduced by PlantFramework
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
