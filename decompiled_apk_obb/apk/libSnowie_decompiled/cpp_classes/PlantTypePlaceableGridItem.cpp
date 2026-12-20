// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: PlantTypePlaceableGridItem | VTable: 0x0d1488 (9 virtual slots) | type_info 0x0d14d0
// C++ name: PlantTypePlaceableGridItem
// Inheritance (RTTI primary bases): PlantTypePlaceableGridItem -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../arm64_intrinsics.h"

class PlantTypePlaceableGridItem : public PlantType {
public:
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
            call_1_1->vfunc_8("PlantTypeZombie", vcall_1_5, g_data_0x6a5d4);
            sub_6a664();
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
    // helper @ 0x06a664 (196 bytes, 49 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_6a664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "PlantTypeZombie";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &PlantTypePlaceableDino_vfunc_8_0x6a72c, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6a664..0x6a728: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0b0480 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_b0480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x40) = arg1;
        return;
        // 0xb0480..0xb0488: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x0d1488) ---
    //   [0] 0x048f08  own implementation (rendered above); introduced by PlantTypePlaceableGridItem
    //   [1] 0x048f08  own implementation (rendered above); introduced by PlantTypePlaceableGridItem
    //   [2] 0x048f08  own implementation (rendered above); introduced by PlantTypePlaceableGridItem
    //   [3] 0x048f0c  own implementation (rendered above); introduced by PlantTypePlaceableGridItem
    //   [4] 0x048f10  own implementation (rendered above); introduced by PlantTypePlaceableGridItem
    //   [5] 0x048f10  own implementation (rendered above); introduced by PlantTypePlaceableGridItem
    //   [6] 0x048f10  own implementation (rendered above); introduced by PlantTypePlaceableGridItem
    //   [7] 0x06a728  own implementation (rendered above); introduced by PlantTypePlaceableGridItem
    //   [8] 0x06a72c  own implementation (rendered above); introduced by PlantTypePlaceableGridItem
};
