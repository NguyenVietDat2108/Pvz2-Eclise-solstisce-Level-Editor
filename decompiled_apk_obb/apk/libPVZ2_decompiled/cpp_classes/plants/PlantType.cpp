// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantType | VTable: 0x241f170 (18 virtual slots) | type_info 0x241f200 | sizeof: 0x118 (280 bytes)
// C++ name: PlantType
// Inheritance (RTTI primary bases): PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantType : public ObjectTypeDescriptor {
public:
    // Member Fields (31 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* PlantFramework; // +0x20 (PlantType :: std::string, default="")
    char* PlantFramework_data; // +0x30 (PlantType::PlantFramework.__data_ :: char*)
    void* AnimRigClass; // +0x38 (PlantType :: std::string, default="")
    char* AnimRigClass_data; // +0x48 (PlantType::AnimRigClass.__data_ :: char*)
    void* PopAnim; // +0x50 (PlantType :: std::string, default="")
    char* PopAnim_data; // +0x60 (PlantType::PopAnim.__data_ :: char*)
    uint64_t Properties; // +0x68 (PlantType :: RtWeakPtr<PlantPropertySheet>)
    bool Enabled; // +0x70 (PlantType :: bool, default=true)
    bool Premium; // +0x71 (PlantType :: bool, default=false)
    int64_t Families; // +0x78 (PlantType :: std::vector<std::string>, default=[])
    int64_t Families_end; // +0x80 (PlantType::Families.__end_ :: int64_t)
    int32_t MasteryType; // +0x90 (PlantType :: PlantMasteryFocusType)
    void* HomeWorld; // +0x98 (PlantType :: std::string, default="")
    char* HomeWorld_data; // +0xa8 (PlantType::HomeWorld.__data_ :: char*)
    void* AlmanacBackdropName; // +0xb0 (PlantType :: std::string, default="")
    char* AlmanacBackdropName_data; // +0xc0 (PlantType::AlmanacBackdropName.__data_ :: char*)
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
    int64_t PlantResourceGroups_end; // +0xf0 (PlantType::PlantResourceGroups.__end_ :: int64_t)
    int64_t PlantPreviewResourceGroups; // +0x100 (PlantType :: std::vector<std::string>, default=[])
    int64_t PlantPreviewResourceGroups_end; // +0x108 (PlantType::PlantPreviewResourceGroups.__end_ :: int64_t)

    // vtable[0] @ 0xc6bbd8 (104 bytes, 26 instructions)
    // strings: ["PlantType"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25826f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25826f8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantType", call_1_2, &PlantType_construct_0xc6bc40);
            PlantType_registerClass_0xc6bc80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25826f8));
        }
        return x0;
        // 0xc6bbd8..0xc6bc40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc6bf40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc6bf40..0xc6bf48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc6f760 (432 bytes, 108 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantType;
        x20 = (int64_t)(this->PlantPreviewResourceGroups);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantPreviewResourceGroups_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantPreviewResourceGroups);
                goto loc_c6f7c4;
            }
            x0 = (int64_t)(x20);
            loc_c6f7c4:
            this->PlantPreviewResourceGroups_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PlantResourceGroups);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantResourceGroups_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantResourceGroups);
                goto loc_c6f80c;
            }
            x0 = (int64_t)(x20);
            loc_c6f80c:
            this->PlantResourceGroups_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->AlmanacBackdropName) & 1) == 0) {
            if (((this->HomeWorld) & 1) != 0) goto loc_c6f840;
            loc_c6f824: // loop header
            x20 = (int64_t)(this->Families);
            if (x20 != 0) goto loc_c6f850;
            goto loc_c6f890;
        }
        operator_delete@plt(this->AlmanacBackdropName_data);
        if (((this->HomeWorld) & 1) == 0) goto loc_c6f824;
        loc_c6f840:
        operator_delete@plt(this->HomeWorld_data);
        x20 = (int64_t)(this->Families);
        if (x20 != 0) {
            loc_c6f850:
            x8 = (int64_t)(this->Families_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Families);
                goto loc_c6f888;
            }
            x0 = (int64_t)(x20);
            loc_c6f888:
            this->Families_end = x20;
            operator_delete@plt(x0);
        }
        loc_c6f890:
        RtWeakPtr_Reset_0x14d9154(&this->Properties);
        if (((this->PopAnim) & 1) == 0) {
            if (((this->AnimRigClass) & 1) != 0) goto loc_c6f8fc;
            loc_c6f8a8: // loop header
            if (((this->PlantFramework) & 1) != 0) {
                loc_c6f8b0: // loop header
                operator_delete@plt(this->PlantFramework_data);
            }
            loc_c6f8b8: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->PopAnim_data);
        if (((this->AnimRigClass) & 1) == 0) goto loc_c6f8a8;
        loc_c6f8fc:
        operator_delete@plt(this->AnimRigClass_data);
        if (((this->PlantFramework) & 1) != 0) goto loc_c6f8b0;
        goto loc_c6f8b8;
        // 0xc6f760..0xc6f910: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc6f910 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0xc6f910..0xc6f934: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc6d2a8 (692 bytes, 173 instructions)
    // strings: ["hypnoshroom","witchhazel"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((this + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x8))) >> 1) : *(int64_t*)((char*)((this + 0x8)) + 0x8));
        x8 = (int64_t)(*(uint8_t*)((this + 0x8)));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 0x8));
        if (x9 != 10) {
            if (x9 != 11) goto loc_c6d3d4;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? this->TypeName_data : (this + 1)), "hypnoshroom", 11);
            if (((int32_t)(call_2_1)) != 0) goto loc_c6d3d4;
            goto loc_c6d344;
        }
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? this->TypeName_data : (this + 1)), "witchhazel", 10);
        if (((int32_t)(call_4_1)) == 0) {
            loc_c6d344:
            auto call_5_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            call_5_1->vfunc_20(/* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_1068d14(x22, arg1);
        }
        loc_c6d3d4:
        auto call_10_1 = sub_14a16c0(this);
        x0 = (int64_t)(call_10_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x70));
                x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
                if (x21 != x25) {
                    x22 = (int64_t)((arg1 + 8));
                    do {
                        auto call_14_1 = sub_8daa04(arg1, x22, &local_8, sp, x21);
                        x0 = (int64_t)(call_14_1);
                        x23 = (int64_t)(call_14_1);
                        if (*(int64_t*)(x0) == 0) {
                            sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                            *(int64_t*)(local_10) = 0;
                            *(int64_t*)((char*)(local_10) + 0x8) = 0;
                            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                            *(int64_t*)(x23) = local_10;
                            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                            if (x8 != 0) {
                                *(int64_t*)(arg1) = x8;
                            }
                            auto call_17_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                            x0 = (int64_t)(call_17_1);
                        }
                        x21 = (int64_t)((x21 + 24));
                    } while (x25 != x21);
                }
            }
        }
        x21 = (int64_t)(this->PlantResourceGroups);
        x23 = (int64_t)(this->PlantResourceGroups_end);
        if (x21 != x21_end) {
            x20 = (int64_t)((arg1 + 8));
            do {
                auto call_21_1 = sub_8daa04(arg1, x20, &local_8, sp, x21);
                x0 = (int64_t)(call_21_1);
                x22 = (int64_t)(call_21_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x22) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_24_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_24_1);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x23 != x21);
        }
        return x0;
        // 0xc6d2a8..0xc6d55c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // vtable[8] @ 0xc6e274 (236 bytes, 59 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_c6cd8c(this, arg1, -1, 0);
        auto call_0_2 = sub_aab784(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x19 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x40));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_c6cd8c(this, ((int32_t)x21), -1, 0);
            x19 = (int64_t)(*(int32_t*)((char*)(call_1_1) + 0x44));
        } else {
            auto call_2_1 = sub_1182b6c();
            auto call_2_2 = sub_1175f18(call_2_1, &this->TypeName);
            x20 = (int64_t)(((int32_t)(call_2_2)));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
            if (x21 == 0) {
                operator_new@plt(72);
                sub_10cc164();
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
            }
            auto call_4_1 = sub_10ccc18(x21, ((int32_t)x20), 6);
            if (((call_4_1) & 1) != 0) {
                auto call_5_1 = sub_10cd568(x21, ((int32_t)x20), 6);
                x19 = (int64_t)(((int32_t)(fmaxf((call_5_1 + ((float)((int32_t)x19))), 0.0f))));
            }
        }
        return ((int32_t)x19);
        // 0xc6e274..0xc6e360: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[9] @ 0xc6e410 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c6cd8c(this, arg1, -1, 0);
        return call_0_1;
        // 0xc6e410..0xc6e430: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0xc6e360 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_c6cd8c(this, arg1, -1, 0);
        auto call_0_2 = sub_1182b6c();
        auto call_0_3 = sub_1175f18(call_0_2, &this->TypeName);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x4c));
        if (x20 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        }
        auto call_2_1 = sub_10ccc18(x20, ((int32_t)x19), 3);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            auto call_3_1 = sub_10cd568(x20, ((int32_t)x19), 3);
            x0 = (int64_t)(call_3_1);
            s8 = (float)((s8 + (s8 * call_3_1)));
        }
        return d8;
        // 0xc6e360..0xc6e410: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[11] @ 0xc6e430 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_c6cd8c(this);
        auto call_0_2 = sub_1182b6c();
        auto call_0_3 = sub_1175f18(call_0_2, &this->TypeName);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x48));
        if (x20 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        }
        auto call_2_1 = sub_10ccc18(x20, ((int32_t)x19), 2);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            auto call_3_1 = sub_10cd568(x20, ((int32_t)x19), 2);
            x0 = (int64_t)(call_3_1);
            s8 = (float)((s8 * call_3_1));
        }
        return d8;
        // 0xc6e430..0xc6e4d4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[12] @ 0xc6f934 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc6f934..0xc6f938: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xc6e4d4 (76 bytes, 19 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = LevelScoringModule_getRtClass_0x6e6de8(this);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg1) + 0x3e0), call_0_1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_6e7258(x0, &this->TypeName);
            x0 = (int64_t)(call_1_1);
        } else {
        }
        return x0;
        // 0xc6e4d4..0xc6e520: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xc6f214 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c6e864(this, 1, -1);
        call_0_1->vfunc_46();
        return call_0_1;
        // 0xc6f214..0xc6f24c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xc6e520 (420 bytes, 105 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0, x22 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(arg1);
        auto vcall_0_2 = props_0_1->vfunc_50();
        auto call_0_3 = sub_c6cd8c(this, -1, -1, 0);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((int32_t)(*(uint8_t*)((char*)(call_0_3) + 0x190))) != 0) {
            auto call_1_1 = sub_947870(*(int64_t*)(0x2593760), 17);
            if (((call_1_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        if (x22 != this) {
            x19 = 0;
        } else {
            auto vcall_9_1 = this->vfunc_11(-1, -1, 0) /* PlantType::vfunc_11 */;
            float fv9_2 = ((vcall_9_1 * ((float)((int32_t)x20))) / ((float)((int32_t)(((int32_t)((((int32_t)x20) + 1)))))));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0xa4), fv9_2); // 0xc6e654
            x19 = (int64_t)((*(float*)((char*)(arg1) + 0xa4) < fv9_2));
        }
        goto loc_c6e664;
        // 0xc6e520..0xc6e6c4: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[16] @ 0xc6f938 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc6f938..0xc6f940: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xc6d690 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_c6cd8c(this, -1, -1, 0);
        x0 = 0;
        if (*(int64_t*)((char*)(call_0_1) + 0x168) != *(int64_t*)((char*)(call_0_1) + 0x160)) {
            x21 = 0;
            x22 = (int64_t)((arg1 + 1));
            x23 = 24;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_c6cd8c(this, -1, -1, 0);
                auto v2_2 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23))) + 0x8));
                auto v2_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v2_2);
                x8 = (int64_t)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23)))) >> 1));
                x10 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x160));
                x11 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_2_1) + 0x160) + (x21 * x23))));
                x12 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v2_3) {
                    x1 = (int64_t)((((((int32_t)x12) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x11) & 1) == 0) {
                        if (x2 == 0) goto loc_c6d7c4;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_c6d78c;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_c6d7c4;
                    }
                    if (x2 == 0) goto loc_c6d7c4;
                    auto call_10_1 = memcmp@plt();
                    if (((int32_t)(call_10_1)) == 0) goto loc_c6d7c4;
                }
                loc_c6d78c:
                auto call_11_1 = sub_c6cd8c(this, -1, -1, 0);
                auto v11_2 = (((int64_t)((*(int64_t*)((char*)(call_11_1) + 0x168) - *(int64_t*)((char*)(call_11_1) + 0x160))) >> 3) * x24);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(v11_2) > (uint64_t)(x21));
            x0 = 0;
        }
        loc_c6d7c8:
        return x0;
        loc_c6d7c4:
        x0 = 1;
        goto loc_c6d7c8;
        // 0xc6d690..0xc6d7dc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6e7258 (772 bytes, 193 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e7258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x88)) {
            local_18 = (int64_t)(((char*)(&local_38) + 8));
            x25 = (int64_t)((arg1 + 1));
            x28 = (int64_t)((&local_20 | 1));
            loc_6e72c0: // loop header
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
            auto call_2_1 = sub_603560(local_18, (x26 + 0x8));
            x0 = (int64_t)(call_2_1);
            if (x20 != x27) {
                do {
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x20);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6e74f8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)(x28);
                            if (x21 != 0) goto loc_6e7350;
                            goto loc_6e7360;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_9_1);
                        loc_6e7350:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_6e7360:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    x8 = (int64_t)(local_20);
                    x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                    x10 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 == v12_1) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x28 : x21));
                        x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                        if ((((int32_t)x8) & 1) != 0) goto loc_6e73ec;
                        if (x2 == 0) goto loc_6e740c;
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x28);
                        loc_6e73bc: // loop header
                        if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                            if (x9 != 0) goto loc_6e73bc;
                            goto loc_6e740c;
                        }
                    }
                    x22 = 0;
                    if ((((int32_t)x8) & 1) != 0) {
                        loc_6e741c:
                        loc_6e7420:
                        auto call_25_1 = operator_delete@plt(x21);
                        x0 = (int64_t)(call_25_1);
                    }
                    loc_6e7428:
                    if (((int32_t)x22) != 0) goto loc_6e7454;
                    x20 = (int64_t)((x20 + 24));
                } while (x20 != x27);
                x21 = 0;
                if (x20 != 0) goto loc_6e7460;
                goto loc_6e74a0;
            }
            x21 = 0;
            if (x20 == 0) {
            } else {
                loc_6e7460:
                x8 = (int64_t)(local_48);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_40);
                    goto loc_6e7498;
                }
                x0 = (int64_t)(x20);
                loc_6e7498:
                auto call_40_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_40_1);
            }
            loc_6e74a0:
            if (((int32_t)x21) == 0) {
                x26 = (int64_t)((x26 + 32));
                if (x26 != local_10) goto loc_6e72c0;
                goto loc_6e74bc;
            }
            d8 = (double)(d9);
            loc_6e74bc:
        }
        return d8;
        loc_6e73ec:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            s0 = (float)(simd_scvtf(*(float*)(&local_38))); // 0x6e7400
            s9 = (float)(((((int32_t)(call_22_1)) == 0) ? s0 : s9)); // 0x6e7404
            x22 = (int64_t)((((int32_t)(call_22_1)) == 0));
        } else {
            loc_6e740c:
            s9 = (float)(simd_scvtf(*(float*)(&local_38))); // 0x6e7414
            x22 = 1;
            if ((((int32_t)x8) & 1) == 0) goto loc_6e7428;
            goto loc_6e741c;
        }
        goto loc_6e7420;
        loc_6e7454:
        x21 = 1;
        if (x20 == 0) goto loc_6e74a0;
        goto loc_6e7460;
        loc_6e74f8:
        throw_length_error_0x5ac64c(&local_20);
        // 0x6e7258..0x6e755c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 60 basic blocks (1 unwind)
    }

    // helper @ 0xc6bb70 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto PlantType_getRtClass_0xc6bb70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25826f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25826f8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantType", call_1_2, &PlantType_construct_0xc6bc40);
            PlantType_registerClass_0xc6bc80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25826f8));
        }
        return x0;
        // 0xc6bb70..0xc6bbd8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc6bc40 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto PlantType_construct_0xc6bc40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_c6d080();
        return call_0_1;
        // 0xc6bc40..0xc6bc80: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc6bc80 (704 bytes, 176 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto PlantType_registerClass_0xc6bc80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_18 = "PlantType";
                x0->vfunc_5(&sso_18, &PlantType_buildSymbols_0xc6bf48, 280, 0);
            }
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 12;
        local_19 = 0x6c616568;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x676e696372656970;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_10_1 = sub_1624024();
        x0 = (int64_t)(call_10_1);
        if (x0 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_18 = "PlantMasteryFocusType";
                auto vcall_12_1 = x0->vfunc_6(&sso_18, sp, 0);
                x0 = (int64_t)(vcall_12_1);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c6be80;
            }
            x0 = (int64_t)(x20);
            loc_c6be80:
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0xc6bc80..0xc6bf40: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0xc6bf48 (3464 bytes, 866 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto PlantType_buildSymbols_0xc6bf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_71 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25826f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6f8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantType", call_1_2, &PlantType_construct_0xc6bc40);
            PlantType_registerClass_0xc6bc80();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6f8) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("PlantType", call_3_2, &PlantType_construct_0xc6bc40);
            PlantType_registerClass_0xc6bc80();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_70 = "PlantFramework";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_70, 32, vcall_6_3);
        std::string sso_50 = "Properties";
        local_30 = 0;
        local_40 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xd) = *(__int128*)((char*)("RtWeakPtr<PlantPropertySheet>") + 0xd);
        *(__int128*)(call_8_1) = *(__int128*)("RtWeakPtr<PlantPropertySheet>");
        *(uint8_t*)((char*)(call_8_1) + 0x1d) = 0;
        sub_161b388(&local_30, /* sret_x8= */ &local_70);
        auto call_8_3 = sub_161b22c(arg0, &local_70);
        auto vcall_8_4 = arg0->vfunc_10(3, call_8_3, 0);
        x21 = (int64_t)(vcall_8_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_50, 104, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_70 = "AnimRigClass";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_70, 56, vcall_14_2);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 14;
        local_71 = 0x6d696e41706f50;
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &local_70, 80, vcall_16_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 14;
        local_71 = 0x64656c62616e45;
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_70, 112, vcall_18_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 14;
        local_71 = 0x6d75696d657250;
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_70, 113, vcall_20_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "PlantResourceGroups";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_22_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
        auto call_22_2 = sub_5c2ba8(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 232, call_22_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_26_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x1a) = 0;
        local_50 = 0;
        local_58 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xa) = *(__int128*)((char*)("PlantPreviewResourceGroups") + 0xa);
        *(__int128*)(call_26_1) = *(__int128*)("PlantPreviewResourceGroups");
        local_60 = 0;
        auto call_26_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_26_2);
        *(int64_t*)((char*)(call_26_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_26_2) + 0x18) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_26_2) = *(__int128*)(&local_10);
        auto call_26_3 = sub_5c2ba8(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 0x100, call_26_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 16;
        local_71 = 0x7365696c696d6146;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_30_1);
        *(int64_t*)((char*)(call_30_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_30_1) + 0x18) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_30_1) = *(__int128*)(&local_10);
        auto call_30_2 = sub_5c2ba8(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 120, call_30_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "MasteryType";
        sso_50 = "PlantMasteryFocusType";
        auto call_34_1 = sub_161b22c(arg0, &sso_50);
        arg0->vfunc_13(arg1, &sso_70, 144, call_34_1);
        sso_70 = "HomeWorld";
        auto vcall_38_1 = arg0->vfunc_7(4, 1);
        auto vcall_38_2 = arg0->vfunc_10(0, vcall_38_1, 0);
        arg0->vfunc_13(arg1, &sso_70, 152, vcall_38_2);
        sso_70 = "AlmanacBackdropName";
        auto vcall_40_1 = arg0->vfunc_7(4, 1);
        auto vcall_40_2 = arg0->vfunc_10(0, vcall_40_1, 0);
        arg0->vfunc_13(arg1, &sso_70, 176, vcall_40_2);
        auto call_42_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_42_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_42_1) + 0x9) = *(__int128*)((char*)("SeedChooserVerticalOffset") + 0x9);
        *(__int128*)(call_42_1) = *(__int128*)("SeedChooserVerticalOffset");
        *(uint8_t*)((char*)(call_42_1) + 0x19) = 0;
        auto vcall_42_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 200, vcall_42_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_44_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_44_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_44_1) + 0xc) = *(__int128*)((char*)("SeedChooserBigVerticalOffset") + 0xc);
        *(__int128*)(call_44_1) = *(__int128*)("SeedChooserBigVerticalOffset");
        *(uint8_t*)((char*)(call_44_1) + 0x1c) = 0;
        auto vcall_44_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 204, vcall_44_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_46_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_46_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_46_1) + 0xe) = *(__int128*)((char*)("SeedChooserBigHorizontalOffset") + 0xe);
        *(__int128*)(call_46_1) = *(__int128*)("SeedChooserBigHorizontalOffset");
        *(uint8_t*)((char*)(call_46_1) + 0x1e) = 0;
        auto vcall_46_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 208, vcall_46_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "SeedChooserBigScale";
        auto vcall_48_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 212, vcall_48_1);
        sso_70 = "BundleVerticalOffset";
        auto vcall_50_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 220, vcall_50_1);
        sso_70 = "HideInPlantViewers";
        auto vcall_52_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_70, 224, vcall_52_1);
        auto call_54_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_54_1);
        *(__int128*)((char*)(call_54_1) + 0xa) = *(__int128*)((char*)("DenyPlantfoodCooldownReset") + 0xa);
        *(__int128*)(call_54_1) = *(__int128*)("DenyPlantfoodCooldownReset");
        *(__int128*)(&local_70) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_54_1) + 0x1a) = 0;
        auto vcall_54_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_70, 225, vcall_54_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "CannotBeImitated";
        auto vcall_56_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_70, 226, vcall_56_1);
        sso_70 = "SeasonsVerticalOffset";
        auto vcall_58_1 = arg0->vfunc_7(8, 4);
        auto vcall_58_2 = arg0->vfunc_13(arg1, &sso_70, 228, vcall_58_1);
        x0 = (int64_t)(vcall_58_2);
        return x0;
        // 0xc6bf48..0xc6ccd0: 866 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 103 basic blocks (24 unwind)
    }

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

    // --- Complete Virtual Slot Table (18 slots of 0x241f170) ---
    //   [0] 0xc6bbd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc6bf40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc6f910  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xc6d2a8  own implementation (rendered above); introduced by PlantType
    //   [8] 0xc6e274  own implementation (rendered above); introduced by PlantType
    //   [9] 0xc6e410  own implementation (rendered above); introduced by PlantType
    //   [10] 0xc6e360  own implementation (rendered above); introduced by PlantType
    //   [11] 0xc6e430  own implementation (rendered above); introduced by PlantType
    //   [12] 0xc6f934  own implementation (rendered above); introduced by PlantType
    //   [13] 0xc6e4d4  own implementation (rendered above); introduced by PlantType
    //   [14] 0xc6f214  own implementation (rendered above); introduced by PlantType
    //   [15] 0xc6e520  own implementation (rendered above); introduced by PlantType
    //   [16] 0xc6f938  own implementation (rendered above); introduced by PlantType
    //   [17] 0xc6d690  own implementation (rendered above); introduced by PlantType
};
