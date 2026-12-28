// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypeLilyPad | VTable: 0x2445328 (18 virtual slots) | type_info 0x24453c0 | sizeof: 0x118 (280 bytes)
// C++ name: PlantTypeLilyPad
// Inheritance (RTTI primary bases): PlantTypeLilyPad -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypeLilyPad : public PlantType {
public:
    // Member Fields (22 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    void* PlantFramework; // +0x20 (PlantType :: std::string, default="")
    void* AnimRigClass; // +0x38 (PlantType :: std::string, default="")
    void* PopAnim; // +0x50 (PlantType :: std::string, default="")
    uint64_t Properties; // +0x68 (PlantType :: RtWeakPtr<PlantPropertySheet>)
    bool Enabled; // +0x70 (PlantType :: bool, default=true)
    bool Premium; // +0x71 (PlantType :: bool, default=false)
    int64_t Families; // +0x78 (PlantType :: std::vector<std::string>, default=[])
    int32_t MasteryType; // +0x90 (PlantType :: PlantMasteryFocusType)
    void* HomeWorld; // +0x98 (PlantType :: std::string, default="")
    void* AlmanacBackdropName; // +0xb0 (PlantType :: std::string, default="")
    float SeedChooserVerticalOffset; // +0xc8 (PlantType :: float, default=0.75)
    float SeedChooserBigVerticalOffset; // +0xcc (PlantType :: float, default=0.35)
    float SeedChooserBigHorizontalOffset; // +0xd0 (PlantType :: float, default=0)
    float SeedChooserBigScale; // +0xd4 (PlantType :: float, default=1.4)
    int32_t BundleVerticalOffset; // +0xdc (PlantType :: long, default=80)
    bool HideInPlantViewers; // +0xe0 (PlantType :: bool, default=false)
    bool DenyPlantfoodCooldownReset; // +0xe1 (PlantType :: bool, default=false)
    bool CannotBeImitated; // +0xe2 (PlantType :: bool, default=false)
    float SeasonsVerticalOffset; // +0xe4 (PlantType :: float, default=0)
    int64_t PlantResourceGroups; // +0xe8 (PlantType :: std::vector<std::string>, default=[])
    int64_t PlantPreviewResourceGroups; // +0x100 (PlantType :: std::vector<std::string>, default=[])

    // vtable[0] @ 0xdeff34 (100 bytes, 25 instructions)
    // strings: ["PlantTypeLilyPad"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585fd0) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypeLilyPad", call_1_2, &PlantTypeLilyPad_construct_0xdeff98);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fd0));
        }
        return x0;
        // 0xdeff34..0xdeff98: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdeffe8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdeffe8..0xdefff0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1012010 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0x1012010..0x1012034: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xdefff0 (852 bytes, 213 instructions)
    // strings: ["GridItemLilyPadProps","PlantTangleKelp"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(arg2);
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        local_20 = (int64_t)(*(int64_t*)(arg2));
        auto call_2_1 = sub_9b9c18(x0, &local_20);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x21 == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x198) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
                x21 = (int64_t)(call_4_1);
            }
            local_20 = 0;
            local_30 = 0;
            local_20 = 14;
            auto call_5_1 = sub_5d08ec((x21 + 8), &local_20);
            x22 = (int64_t)(call_5_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
            auto call_12_2 = sub_13f63e4(x21, 1);
            x21 = (int64_t)(call_12_2);
            if (x21 != 0) {
                x22 = (int64_t)rt_dynamic_cast<GridItemLilyPadProps>((void*)(x21));
                goto loc_df01d4;
            }
            x22 = 0;
            loc_df01d4:
            RtWeakPtr_Reset_0x14d9154(&local_38);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            std::string sso_0 = "PlantTangleKelp";
            sub_133909c(x20, sp, /* sret_x8= */ &local_18);
            auto call_19_2 = sub_5d8abc(&local_18);
            auto call_19_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_19_3);
            x21 = (int64_t)(((int32_t)(call_19_2)));
            if ((((int32_t)x21) & 1) != 0) {
                x8 = 50;
            } else {
                auto call_23_1 = sub_1337970(x20, (x22 + 256));
                x0 = (int64_t)(call_23_1);
                if (((x0) & 1) == 0) goto loc_df0290;
                x8 = 9;
            }
            local_20 = (int64_t)(((int32_t)x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
            } else {
                auto call_27_1 = sub_80e174(arg3, &local_20);
                x0 = (int64_t)(call_27_1);
            }
        }
        loc_df0290:
        return x0;
        // 0xdefff0..0xdf0344: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc6d080 (304 bytes, 76 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_PlantType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 32), 0, 72);
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        *(uint16_t*)((char*)(arg0) + 0x70) = 1;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0x503ecccccd;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(uint16_t*)((char*)(arg0) + 0xe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe2) = 0;
        *(int32_t*)((char*)(arg0) + 0x114) = 0;
        *(__int128*)((char*)(arg0) + 0x80) = 0.0;
        *(__int128*)((char*)(arg0) + 0xb8) = 0.0;
        *(__int128*)((char*)(arg0) + 0xa8) = 0.0;
        *(__int128*)((char*)(arg0) + 0x98) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf4) = 0.0;
        *(__int128*)((char*)(arg0) + 0xe4) = 0.0;
        *(__int128*)((char*)(arg0) + 0xc8) = *(__int128*)(&g_data_0x1be2f00) /* rodata 0x1be2f00: f32x4={0.75f, 0.35f, 0.0f, 1.4f} */;
        *(__int128*)((arg0 + 260)) = 0.0;
        return call_0_3;
        // 0xc6d080..0xc6d1b0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xdefed0 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantTypeLilyPad_getRtClass_0xdefed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585fd0) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypeLilyPad", call_1_2, &PlantTypeLilyPad_construct_0xdeff98);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fd0));
        }
        return x0;
        // 0xdefed0..0xdeff34: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdeff98 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto PlantTypeLilyPad_construct_0xdeff98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_c6d080();
        *(int64_t*)(call_0_1) = &vtable_PlantTypeLilyPad;
        return call_0_1;
        // 0xdeff98..0xdeffe8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1337970 (404 bytes, 101 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1337970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        sub_9e9b28(&local_8, (arg0 + 136));
        x20 = (int64_t)(arg1);
        if (x19 != x24) {
            x23 = 0;
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_6_2 = sub_1364888(arg1, x21);
                x19 = (int64_t)((x19 + 8));
                x23 = (int64_t)((((int32_t)x23) | ((int32_t)(call_6_2))));
            } while (x24 != x19);
            if (x19 != 0) goto loc_1337a3c;
            goto loc_1337a70;
        }
        x23 = 0;
        if (x19 != 0) {
            loc_1337a3c:
            if (arg1 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_1337a68;
            }
            x0 = (int64_t)(x19);
            loc_1337a68:
            operator_delete@plt(x0);
        }
        loc_1337a70:
        return (((int32_t)x23) & 1);
        // 0x1337970..0x1337b04: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x133909c (316 bytes, 79 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133909c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
        } else {
        }
        auto call_3_1 = sub_163a83c();
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x21 = (int64_t)(call_3_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x80)))->vfunc_4(x21);
                if (((vcall_8_2) & 1) != 0) goto loc_1339174;
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        auto call_10_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_10_1);
        loc_1339188:
        return x0;
        loc_1339174:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_11_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_11_2);
        goto loc_1339188;
        // 0x133909c..0x13391d8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x1364888 (444 bytes, 111 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_13649c8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13649bc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_13649c8;
                    }
                    if (x20 == 0) goto loc_13649c8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_13649c8;
                }
                loc_13649bc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_13649c8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1364888..0x1364a44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x13f63e4 (164 bytes, 41 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f63e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 104));
        auto call_0_3 = sub_13f6488((arg0 + 112), 1, sp, (arg0 + 8), ((int32_t)(((int32_t)(arg1)))));
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_0_3);
        return x19;
        // 0x13f63e4..0x13f6488: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2445328) ---
    //   [0] 0xdeff34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdeffe8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  inherited, implemented by PlantType; introduced by Sexy::RtObject
    //   [3] 0x1012010  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xc6d2a8  inherited, implemented by PlantType; introduced by PlantType
    //   [8] 0xc6e274  inherited, implemented by PlantType; introduced by PlantType
    //   [9] 0xc6e410  inherited, implemented by PlantType; introduced by PlantType
    //   [10] 0xc6e360  inherited, implemented by PlantType; introduced by PlantType
    //   [11] 0xc6e430  inherited, implemented by PlantType; introduced by PlantType
    //   [12] 0xdefff0  own implementation (rendered above); introduced by PlantType
    //   [13] 0xc6e4d4  inherited, implemented by PlantType; introduced by PlantType
    //   [14] 0xc6f214  inherited, implemented by PlantType; introduced by PlantType
    //   [15] 0xc6e520  inherited, implemented by PlantType; introduced by PlantType
    //   [16] 0xc6f938  inherited, implemented by PlantType; introduced by PlantType
    //   [17] 0xc6d690  inherited, implemented by PlantType; introduced by PlantType
};
