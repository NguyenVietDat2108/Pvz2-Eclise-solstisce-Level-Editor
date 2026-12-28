// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypeHotPotato | VTable: 0x2456218 (18 virtual slots) | type_info 0x24562b0 | sizeof: 0x180 (384 bytes)
// C++ name: PlantTypeHotPotato
// Inheritance (RTTI primary bases): PlantTypeHotPotato -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypeHotPotato : public PlantType {
public:
    // Member Fields (32 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    uint64_t TypeName_size; // +0x10 (ObjectTypeDescriptor::TypeName.__size_ :: uint64_t)
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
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
    int64_t TargetableGridItemTypes; // +0x118 (PlantTypeHotPotato :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t UnlockedTargetableGridItemTypes; // +0x140 (PlantTypeHotPotato :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    int64_t UnlockedWorldsAvailable; // +0x168 (PlantTypeHotPotato :: std::vector<std::string>, default=[])
    int64_t UnlockedWorldsAvailable_end; // +0x170 (PlantTypeHotPotato::UnlockedWorldsAvailable.__end_ :: int64_t)

    // vtable[0] @ 0xe6fda8 (104 bytes, 26 instructions)
    // strings: ["PlantTypeHotPotato"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586738));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586738) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypeHotPotato", call_1_2, &PlantTypeHotPotato_construct_0xe6fe10);
            PlantTypeHotPotato_registerClass_0xe6fe50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586738));
        }
        return x0;
        // 0xe6fda8..0xe6fe10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe70018 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe70018..0xe70020: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1016388 (324 bytes, 81 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_PlantTypeHotPotato;
        x20 = (int64_t)(this->UnlockedWorldsAvailable);
        if (x20 != 0) {
            x8 = (int64_t)(this->UnlockedWorldsAvailable_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->UnlockedWorldsAvailable);
                goto loc_10163f0;
            }
            x0 = (int64_t)(x20);
            loc_10163f0:
            this->UnlockedWorldsAvailable_end = x20;
            operator_delete@plt(x0);
        }
        this->UnlockedTargetableGridItemTypes = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->UnlockedTargetableGridItemTypes);
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_150);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_158);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_150);
                goto loc_101644c;
            }
            x0 = (int64_t)(x22);
            loc_101644c:
            this->ptr_158 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->TargetableGridItemTypes = x21;
        x20 = (int64_t)(&this->TargetableGridItemTypes);
        x22 = (int64_t)(this->ptr_128);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_130);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_128);
                goto loc_10164a4;
            }
            x0 = (int64_t)(x22);
            loc_10164a4:
            this->ptr_130 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantType_vfunc_2_0xc6f760(this);
        // 0x1016388..0x10164cc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10164cc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantTypeHotPotato_vfunc_2_0x1016388(this);
        return operator_delete@plt(this);
        // 0x10164cc..0x10164f0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xe703d8 (1644 bytes, 411 instructions)
    // strings: ["PlantTypeHotPotato"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        local_48 = 0;
        local_38 = 0;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(this);
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x3f8) - *(int64_t*)((char*)(arg1) + 0x3f0)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x3f0));
        if (x23 != 0) {
            x25 = (int64_t)(((int64_t)(x23) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_e708f0;
            auto call_2_1 = operator_new@plt(x23);
            local_48 = (int64_t)((call_2_1 + (x25 << 3)));
            x22 = (int64_t)(call_2_1);
            x28 = (int64_t)(((char*)(&local_38) + 8));
            if (x23 <= 0) goto loc_e7064c;
            memcpy@plt(x22, x24, x23);
            x27 = (int64_t)((x22 + x23));
            if (x23 == 0) goto loc_e7064c;
            x25 = (int64_t)(x28);
            x28 = (int64_t)((this + 9));
            do {
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 != 0) {
                    auto call_6_1 = PacketCursor_getRtClass_0xcb7b88();
                    auto vcall_6_2 = x23->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) {
                        x24 = (int64_t)RtWeakPtr_Resolve((x23 + 56));
                        sub_1225590(x24, /* sret_x8= */ &local_30);
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_30);
                        auto v15_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x8))) >> 1) : *(int64_t*)((char*)((x24 + 0x8)) + 0x8));
                        x2 = (int64_t)(v15_2);
                        x8 = (int64_t)((x24 + 0x8));
                        x9 = (int64_t)(*(uint8_t*)((x24 + 0x8)));
                        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + 0x8))) >> 1));
                        x11 = (int64_t)(this->TypeName);
                        if (x2 == ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : x11_size)) {
                            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x28 : this->TypeName_data));
                            if ((((int32_t)x9) & 1) != 0) goto loc_e7060c;
                            if (x2 == 0) goto loc_e7084c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((-x10));
                            loc_e705d4: // loop header
                            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                if (x9 != 0) goto loc_e705d4;
                                goto loc_e7084c;
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                    }
                }
                loc_e7062c:
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x27);
            x27 = 0;
            x28 = (int64_t)(x25);
            goto loc_e70650;
        }
        x28 = (int64_t)(((char*)(&local_38) + 8));
        loc_e7064c:
        x27 = 0;
        loc_e70650: // loop header
        auto call_29_1 = sub_e70bcc(*(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x22 = (int64_t)(call_29_1);
        if (x22 != 0) {
            auto call_30_1 = sub_1366428(&this->TargetableGridItemTypes, x22);
            x23 = (int64_t)(((int32_t)(call_30_1)));
            if (((int32_t)x27) == 0) goto loc_e7068c;
            auto call_31_1 = sub_1366428(&this->UnlockedTargetableGridItemTypes, x22);
            x21 = (int64_t)(((int32_t)(call_31_1)));
            goto loc_e70690;
        }
        x23 = 0;
        loc_e7068c:
        x21 = 0;
        loc_e70690:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            auto call_35_1 = operator_new@plt(8);
            sub_9b9a50(call_35_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
        }
        auto call_36_1 = sub_9ba0b4(x0, arg2, 1);
        x20 = (int64_t)(call_36_1);
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
            if (x20 != 0) {
                PlantTypeHotPotato* cast_vcall_44_1 = rt_dynamic_cast<PlantTypeHotPotato>((void*)(x20));
                x20 = (int64_t)(((int32_t)((cast_vcall_44_1 != nullptr))));
            }
        }
        if (x22 != 0) {
            auto vcall_47_1 = x22->vfunc_69();
            x0 = (int64_t)(vcall_47_1);
        } else {
            x0 = 0;
        }
        if ((((int32_t)((((int32_t)x20) | (~((int32_t)((((int32_t)x23) | ((int32_t)x21)))))))) & 1) == 0) {
            if ((((int32_t)x0) & 1) == 0) goto loc_e7080c;
        }
        local_50 = (int64_t)(((int32_t)(((((int32_t)x27) == 0) ? 4 : (4 + 1)))));
        x0 = (int64_t)(local_10);
        x8 = (int64_t)(((((int32_t)x27) == 0) ? 4 : (4 + 1)));
        x9 = (int64_t)(*(int64_t*)((char*)(local_10) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(x0) + 0x8) = (x9 + 0x4);
            x0 = (int64_t)(local_38);
            if (x0 != 0) goto loc_e70814;
            goto loc_e7081c;
        }
        sub_80e174(x0, &local_50);
        loc_e7080c:
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            loc_e70814:
            *(int64_t*)(x28) = x0;
            auto call_56_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_56_1);
        }
        loc_e7081c:
        return x0;
        loc_e7060c:
        if (x2 != 0) {
            auto call_24_1 = memcmp@plt();
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((int32_t)(((int32_t)(call_24_1)))) == 0) goto loc_e7085c;
            goto loc_e7062c;
        }
        loc_e7084c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        loc_e7085c:
        x28 = (int64_t)(x25);
        x22 = (int64_t)RtWeakPtr_Resolve((x23 + 56));
        HotPotatoProps* props_64_2 = Get_HotPotatoProps_0xe70a44(x22);
        nzcv = arm64_fcmp_nzcv(props_64_2->CanRemoveOctopus, 0.0f); // 0xe708dc
        RtWeakPtr_Reset_0x14d9154(&local_20, props_64_2->CanRemoveOctopus);
        x27 = (int64_t)((props_64_2->CanRemoveOctopus != 0.0f));
        goto loc_e70650;
        loc_e708f0:
        throw_length_error_0x5ac8b8(&local_38);
        // 0xe703d8..0xe70a44: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 106 basic blocks (19 unwind)
    }

    // vtable[16] @ 0x10164f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10164f0..0x10164f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xe70cc4 (380 bytes, 95 instructions)
    // strings: ["HotPotatoProps"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = PlantType_vfunc_17_0xc6d690(this);
        x19 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x0 = 1;
        } else {
            x22 = (int64_t)(this->UnlockedWorldsAvailable);
            x23 = (int64_t)(this->UnlockedWorldsAvailable_end);
            if (x22_end != x22) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x20 = (int64_t)(v3_1);
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x22));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                    if (v4_1 == x20) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x20 == 0) goto loc_e70d98;
                            x8 = (int64_t)((x22 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x21);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_e70d8c;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_e70d98;
                        }
                        if (x20 == 0) goto loc_e70d98;
                        auto call_12_1 = memcmp@plt(x0, x21, x20);
                        if (((int32_t)(call_12_1)) == 0) goto loc_e70d98;
                    }
                    loc_e70d8c:
                    x22 = (int64_t)((x22 + 24));
                } while (x22 != x23);
            }
            loc_e70d98:
            auto call_14_1 = sub_c6cd8c(this, -1, -1, 0);
            x19 = (int64_t)(call_14_1);
            HotPotatoProps* cast_vcall_16_1 = rt_dynamic_cast<HotPotatoProps>((void*)(x19));
            nzcv = arm64_fcmp_nzcv(cast_vcall_16_1->CanRemoveOctopus, 0.0f); // 0xe70e1c
            auto v16_2 = (((int32_t)((x23 != x22))) & ((int32_t)((cast_vcall_16_1->CanRemoveOctopus != 0.0f))));
            x0 = (int64_t)(v16_2);
        }
        return x0;
        // 0xe70cc4..0xe70e40: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc6d080 (304 bytes, 76 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0xe6fd40 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantTypeHotPotato_getRtClass_0xe6fd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586738));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586738) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypeHotPotato", call_1_2, &PlantTypeHotPotato_construct_0xe6fe10);
            PlantTypeHotPotato_registerClass_0xe6fe50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586738));
        }
        return x0;
        // 0xe6fd40..0xe6fda8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe6fe10 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantTypeHotPotato_construct_0xe6fe10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_e6ff18();
        return call_0_1;
        // 0xe6fe10..0xe6fe50: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe6fe50 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantTypeHotPotato_registerClass_0xe6fe50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantTypeHotPotato";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantTypeHotPotato_buildSymbols_0xe70020, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe6fe50..0xe6ff18: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe6ff18 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6ff18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c6d080(arg0);
        *(int64_t*)(arg0) = &vtable_PlantTypeHotPotato;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 280));
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = &vtable_GridItemRestrictionSet;
        auto call_0_3 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 320));
        *(int32_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = &vtable_GridItemRestrictionSet;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        return call_0_3;
        // 0xe6ff18..0xe70018: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0xe70020 (952 bytes, 238 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantTypeHotPotato_buildSymbols_0xe70020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586738));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x738) = call_1_1;
            auto call_1_2 = PlantType_getRtClass_0xc6bb70();
            call_1_1->vfunc_8("PlantTypeHotPotato", call_1_2, &PlantTypeHotPotato_construct_0xe6fe10);
            PlantTypeHotPotato_registerClass_0xe6fe50();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x738));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x738));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x738) = call_3_1;
            auto call_3_2 = PlantType_getRtClass_0xc6bb70();
            call_3_1->vfunc_8("PlantTypeHotPotato", call_3_2, &PlantTypeHotPotato_construct_0xe6fe10);
            PlantTypeHotPotato_registerClass_0xe6fe50();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x738));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PlantType";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_6_2);
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("TargetableGridItemTypes") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("TargetableGridItemTypes");
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        local_20 = 44;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_10) = *(__int128*)("GridItemRestrictionSet");
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        std::string sso_20 = "GridItemRestrictionSet";
        auto call_6_3 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 280, call_6_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_10_1 = operator_new@plt(32);
        local_20 = 44;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        local_50 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1f) = 0;
        *(__int128*)((char*)(call_10_1) + 0xf) = *(__int128*)((char*)("UnlockedTargetableGridItemTypes") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("UnlockedTargetableGridItemTypes");
        auto call_10_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 320, call_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_14_1 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        local_50 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        local_20 = 0;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("UnlockedWorldsAvailable") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("UnlockedWorldsAvailable");
        local_30 = 0;
        auto call_14_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_14_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_14_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_14_2) + 0x18) = 0;
        auto call_14_3 = sub_5c2ba8(arg0, &local_20);
        auto vcall_14_4 = arg0->vfunc_13(arg1, &local_40, 360, call_14_3);
        x0 = (int64_t)(vcall_14_4);
        if (((local_20) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xe70020..0xe703d8: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0xe70a44 (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto Get_HotPotatoProps_0xe70a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_1228e98(/* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_0_3 = sub_5ab660(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x19 = 0;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x19 != 0) {
                HotPotatoProps* cast_vcall_9_1 = rt_dynamic_cast<HotPotatoProps>((void*)(x19));
                x19 = (int64_t)((((((int32_t)(((int32_t)((cast_vcall_9_1 != nullptr))))) & 1) != 0) ? x19 : 0));
                goto loc_e70b68;
            }
        }
        loc_e70b68:
        RtWeakPtr_Reset_0x14d9154();
        return x19;
        // 0xe70a44..0xe70bcc: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xe70bcc (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e70bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemBreakableTarget_getRtClass_0x1328a54();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_e70c54;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_e70c54:
            if (x19 != 0) goto loc_e70c68;
            goto loc_e70c74;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_e70c68:
            operator_delete@plt(x19);
        }
        loc_e70c74:
        return x20;
        // 0xe70bcc..0xe70cc4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1228e98 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x24 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 416));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_1_4 = sub_5ab660(&local_10, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)((arg0 + 416));
            if ((((int32_t)(((int32_t)(call_1_4)))) & 1) == 0) goto loc_1228f28;
        }
        auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_2_1);
        loc_1228f90:
        return x0;
        loc_1228f28:
        auto call_3_1 = PlantLevelPropertySheetsSubsystem_getRtClass_0x1347694();
        auto call_3_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_3_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
        sub_1347bac(call_3_2, sp, *(int32_t*)((char*)(arg0) + 0x1e8), *(int32_t*)((char*)(arg0) + 0x1ec), 0, /* sret_x8= */ &local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14d90ec(sret_x8, &local_8);
        auto call_3_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_8);
        goto loc_1228f90;
        // 0x1228e98..0x1229000: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x1366428 (444 bytes, 111 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                        if (x20 == 0) goto loc_1366568;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_136655c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1366568;
                    }
                    if (x20 == 0) goto loc_1366568;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1366568;
                }
                loc_136655c:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1366568:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1366428..0x13665e4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2456218) ---
    //   [0] 0xe6fda8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe70018  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1016388  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10164cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xc6d2a8  inherited, implemented by PlantType; introduced by PlantType
    //   [8] 0xc6e274  inherited, implemented by PlantType; introduced by PlantType
    //   [9] 0xc6e410  inherited, implemented by PlantType; introduced by PlantType
    //   [10] 0xc6e360  inherited, implemented by PlantType; introduced by PlantType
    //   [11] 0xc6e430  inherited, implemented by PlantType; introduced by PlantType
    //   [12] 0xe703d8  own implementation (rendered above); introduced by PlantType
    //   [13] 0xc6e4d4  inherited, implemented by PlantType; introduced by PlantType
    //   [14] 0xc6f214  inherited, implemented by PlantType; introduced by PlantType
    //   [15] 0xc6e520  inherited, implemented by PlantType; introduced by PlantType
    //   [16] 0x10164f0  own implementation (rendered above); introduced by PlantType
    //   [17] 0xe70cc4  own implementation (rendered above); introduced by PlantType
};
