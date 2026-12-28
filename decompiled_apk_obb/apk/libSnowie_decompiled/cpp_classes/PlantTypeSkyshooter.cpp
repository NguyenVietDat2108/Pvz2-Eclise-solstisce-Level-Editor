// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: PlantTypeSkyshooter | VTable: 0x0d1568 (9 virtual slots) | type_info 0x0d15b0 | sizeof: 0x118 (280 bytes)
// C++ name: PlantTypeSkyshooter
// Inheritance (RTTI primary bases): PlantTypeSkyshooter -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../arm64_intrinsics.h"

class PlantTypeSkyshooter : public PlantType {
public:
    // Member Fields (22 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    void* PlantFramework; // +0x20 (PlantType :: std::string, default="")
    void* AnimRigClass; // +0x38 (PlantType :: std::string, default="")
    void* PopAnim; // +0x50 (PlantType :: std::string, default="")
    uint64_t Properties; // +0x68 (PlantType :: RtWeakPtr<PlantPropertySheet>)
    bool Enabled; // +0x70 (PlantType :: bool, default=false)
    bool Premium; // +0x71 (PlantType :: bool, default=false)
    int64_t Families; // +0x78 (PlantType :: std::vector<std::string>, default=[])
    int32_t MasteryType; // +0x90 (PlantType :: PlantMasteryFocusType, default="health")
    void* HomeWorld; // +0x98 (PlantType :: std::string, default="")
    void* AlmanacBackdropName; // +0xb0 (PlantType :: std::string, default="")
    float SeedChooserVerticalOffset; // +0xc8 (PlantType :: float, default=0)
    float SeedChooserBigVerticalOffset; // +0xcc (PlantType :: float, default=0)
    float SeedChooserBigHorizontalOffset; // +0xd0 (PlantType :: float, default=0)
    float SeedChooserBigScale; // +0xd4 (PlantType :: float, default=0)
    int32_t BundleVerticalOffset; // +0xdc (PlantType :: long, default=0)
    bool HideInPlantViewers; // +0xe0 (PlantType :: bool, default=false)
    bool DenyPlantfoodCooldownReset; // +0xe1 (PlantType :: bool, default=false)
    bool CannotBeImitated; // +0xe2 (PlantType :: bool, default=false)
    float SeasonsVerticalOffset; // +0xe4 (PlantType :: float, default=0)
    int64_t PlantResourceGroups; // +0xe8 (PlantType :: std::vector<std::string>, default=[])
    int64_t PlantPreviewResourceGroups; // +0x100 (PlantType :: std::vector<std::string>, default=[])

    // vtable[0] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x048f0c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f0c..0x48f10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x06a728 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a728..0x6a72c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x06a72c (984 bytes, 246 instructions)
    // strings: ["PlantTypeZombie","PlantType","ZombieType","DisabledLayers","PacketCooldown","StartingCooldown"]
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd73f0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x3f0) = call_1_1;
            auto call_1_4 = sub_addc0(0xc6bbd8);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("PlantTypeZombie", vcall_1_5, &PlantTypeZombie_construct_0x6a5d4);
            PlantTypeZombie_registerClass_0x6a664();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x3f0));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "PlantType";
        auto vcall_2_2 = this->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = this->vfunc_7(4, 1) /* PlantTypePlaceableDino::vfunc_7 */;
        auto vcall_4_3 = this->vfunc_10(0, vcall_4_2, 0);
        sso_8 = "ZombieType";
        this->vfunc_13(arg1, &sso_8, 280, vcall_4_3);
        x21 = (int64_t)(vcall_4_1);
        auto vcall_6_1 = this->vfunc_7(4, 1) /* PlantTypePlaceableDino::vfunc_7 */;
        auto vcall_6_2 = this->vfunc_10(0, vcall_6_1, 0);
        auto call_6_3 = sub_addc0(0x23778e8);
        auto vcall_6_4 = this->vfunc_10(2, vcall_6_2, call_6_3);
        sso_8 = "DisabledLayers";
        this->vfunc_13(arg1, &sso_8, 304, vcall_6_4);
        auto vcall_8_1 = this->vfunc_7(6, 4) /* PlantTypePlaceableDino::vfunc_7 */;
        local_8 = 8;
        this->vfunc_13(arg1, &local_8, 328, vcall_8_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_10_1 = this->vfunc_7(8, 4) /* PlantTypePlaceableDino::vfunc_7 */;
        sso_8 = "PacketCooldown";
        this->vfunc_13(arg1, &sso_8, 332, vcall_10_1);
        auto vcall_12_1 = this->vfunc_7(8, 4) /* PlantTypePlaceableDino::vfunc_7 */;
        sso_8 = "StartingCooldown";
        this->vfunc_13(arg1, &sso_8, 336, vcall_12_1);
        auto vcall_14_1 = this->vfunc_12(arg1, x21, 0);
        return vcall_14_1;
        // 0x6a72c..0x6ab04: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x06b4d4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlantTypeSkyshooter_getRtClass_0x6b4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7420));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7420) = call_2_1;
        auto call_2_4 = sub_addc0(0xc6bbd8);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("PlantTypeSkyshooter", vcall_2_5, &PlantTypeSkyshooter_construct_0x6b6b8);
        PlantTypeSkyshooter_registerClass_0x6b734();
        return *(int64_t*)(&g_data_0xd7420);
        // 0x6b4d4..0x6b584: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x06b6b8 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto PlantTypeSkyshooter_construct_0x6b6b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xf0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_PlantTypeSkyshooter;
        auto call_0_2 = sub_addc0(0xc6d080);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7418));
        return call_0_1;
        // 0x6b6b8..0x6b734: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x06b734 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlantTypeSkyshooter_registerClass_0x6b734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                std::string sso_8 = "PlantTypeSkyshooter";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &PlantTypeSkyshooter_buildSymbols_0x6b7fc, 280, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6b734..0x6b7fc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x06b7fc (340 bytes, 85 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlantTypeSkyshooter_buildSymbols_0x6b7fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7420));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xd7420) = call_1_1;
            auto call_1_4 = sub_addc0(0xc6bbd8);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("PlantTypeSkyshooter", vcall_1_5, &PlantTypeSkyshooter_construct_0x6b6b8);
            PlantTypeSkyshooter_registerClass_0x6b734();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xd7420));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "PlantType";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        // 0x6b7fc..0x6b950: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x0d1568) ---
    //   [0] 0x048f08  own implementation (rendered above); introduced by PlantTypeSkyshooter
    //   [1] 0x048f08  own implementation (rendered above); introduced by PlantTypeSkyshooter
    //   [2] 0x048f08  own implementation (rendered above); introduced by PlantTypeSkyshooter
    //   [3] 0x048f0c  own implementation (rendered above); introduced by PlantTypeSkyshooter
    //   [4] 0x048f10  own implementation (rendered above); introduced by PlantTypeSkyshooter
    //   [5] 0x048f10  own implementation (rendered above); introduced by PlantTypeSkyshooter
    //   [6] 0x048f10  own implementation (rendered above); introduced by PlantTypeSkyshooter
    //   [7] 0x06a728  own implementation (rendered above); introduced by PlantTypeSkyshooter
    //   [8] 0x06a72c  own implementation (rendered above); introduced by PlantTypeSkyshooter
};
