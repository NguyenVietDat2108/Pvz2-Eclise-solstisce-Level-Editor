// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemProtectorShieldProps | VTable: 0x2493040 (14 virtual slots) | type_info 0x24930b0 | sizeof: 0xe0 (224 bytes)
// C++ name: GridItemProtectorShieldProps
// Inheritance (RTTI primary bases): GridItemProtectorShieldProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemProtectorShieldProps : public GridItemPropertySheet {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    float Hitpoints; // +0x28 (GridItemPropertySheet :: float, default=1000)
    int32_t HitRectOffsetX; // +0x2c (GridItemPropertySheet :: long, default=0)
    int32_t HitRectOffsetWidth; // +0x30 (GridItemPropertySheet :: long, default=0)
    int32_t Height; // +0x34 (GridItemPropertySheet :: BoardEntityHeight, default="normal")
    bool CanBeMowed; // +0x38 (GridItemPropertySheet :: bool, default=false)
    int64_t PlantingRestrictions; // +0x40 (GridItemPropertySheet :: PlantingRestrictionSet, default={"ListType":"excludelist","List":[],"BlockedPlantingReason":0})
    int64_t GridItemsOverride; // +0x70 (GridItemPropertySheet :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    void* SoundOnActivate; // +0x98 (GridItemProtectorShieldProps :: std::string, default="")
    char* SoundOnActivate_data; // +0xa8 (GridItemProtectorShieldProps::SoundOnActivate.__data_ :: char*)
    void* SoundOnDeactivate; // +0xb0 (GridItemProtectorShieldProps :: std::string, default="")
    char* SoundOnDeactivate_data; // +0xc0 (GridItemProtectorShieldProps::SoundOnDeactivate.__data_ :: char*)
    void* SoundOnHit; // +0xc8 (GridItemProtectorShieldProps :: std::string, default="")
    char* SoundOnHit_data; // +0xd8 (GridItemProtectorShieldProps::SoundOnHit.__data_ :: char*)

    // vtable[0] @ 0x10d0850 (104 bytes, 26 instructions)
    // strings: ["GridItemProtectorShieldProps"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a798));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a798) = call_1_1;
            auto call_1_2 = GridItemPropertySheet_getRtClass_0x1267eb0();
            call_1_1->vfunc_8("GridItemProtectorShieldProps", call_1_2, &GridItemProtectorShieldProps_construct_0x10d08b8);
            GridItemProtectorShieldProps_registerClass_0x10d0918();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a798));
        }
        return x0;
        // 0x10d0850..0x10d08b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10d09f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10d09f8..0x10d0a00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10d3b68 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemProtectorShieldProps;
        if (((this->SoundOnHit) & 1) == 0) {
            if (((this->SoundOnDeactivate) & 1) != 0) goto loc_10d3bc8;
            loc_10d3b98: // loop header
            if (((this->SoundOnActivate) & 1) != 0) {
                loc_10d3ba0: // loop header
                operator_delete@plt(this->SoundOnActivate_data);
            }
            loc_10d3ba8: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->SoundOnHit_data);
        if (((this->SoundOnDeactivate) & 1) == 0) goto loc_10d3b98;
        loc_10d3bc8:
        operator_delete@plt(this->SoundOnDeactivate_data);
        if (((this->SoundOnActivate) & 1) != 0) goto loc_10d3ba0;
        goto loc_10d3ba8;
        // 0x10d3b68..0x10d3bdc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10d3bdc (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemProtectorShieldProps;
        if (((this->SoundOnHit) & 1) == 0) {
            if (((this->SoundOnDeactivate) & 1) != 0) goto loc_10d3c44;
            loc_10d3c0c: // loop header
            if (((this->SoundOnActivate) & 1) != 0) {
                loc_10d3c14: // loop header
                operator_delete@plt(this->SoundOnActivate_data);
            }
            loc_10d3c1c: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->SoundOnHit_data);
        if (((this->SoundOnDeactivate) & 1) == 0) goto loc_10d3c0c;
        loc_10d3c44:
        operator_delete@plt(this->SoundOnDeactivate_data);
        if (((this->SoundOnActivate) & 1) != 0) goto loc_10d3c14;
        goto loc_10d3c1c;
        // 0x10d3bdc..0x10d3c58: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10d07e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto GridItemProtectorShieldProps_getRtClass_0x10d07e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a798));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a798) = call_1_1;
            auto call_1_2 = GridItemPropertySheet_getRtClass_0x1267eb0();
            call_1_1->vfunc_8("GridItemProtectorShieldProps", call_1_2, &GridItemProtectorShieldProps_construct_0x10d08b8);
            GridItemProtectorShieldProps_registerClass_0x10d0918();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a798));
        }
        return x0;
        // 0x10d07e8..0x10d0850: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10d08b8 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto GridItemProtectorShieldProps_construct_0x10d08b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(224);
        sub_6bd338();
        *(int64_t*)(call_0_1) = &vtable_GridItemProtectorShieldProps;
        memset@plt((call_0_1 + 0x98), 0, 72);
        return call_0_1;
        // 0x10d08b8..0x10d0918: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10d0918 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto GridItemProtectorShieldProps_registerClass_0x10d0918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("GridItemProtectorShieldProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemProtectorShieldProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemProtectorShieldProps_buildSymbols_0x10d0a00, 224, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10d0918..0x10d09f8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10d0a00 (808 bytes, 202 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto GridItemProtectorShieldProps_buildSymbols_0x10d0a00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a798));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x798) = call_1_1;
            auto call_1_2 = GridItemPropertySheet_getRtClass_0x1267eb0();
            call_1_1->vfunc_8("GridItemProtectorShieldProps", call_1_2, &GridItemProtectorShieldProps_construct_0x10d08b8);
            GridItemProtectorShieldProps_registerClass_0x10d0918();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x798));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x798));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x798) = call_3_1;
            auto call_3_2 = GridItemPropertySheet_getRtClass_0x1267eb0();
            call_3_1->vfunc_8("GridItemProtectorShieldProps", call_3_2, &GridItemProtectorShieldProps_construct_0x10d08b8);
            GridItemProtectorShieldProps_registerClass_0x10d0918();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x798));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GridItemPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "SoundOnActivate";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 152, vcall_6_3);
        sso_0 = "SoundOnDeactivate";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 176, vcall_8_2);
        sso_0 = "SoundOnHit";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 200, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        return x0;
        // 0x10d0a00..0x10d0d28: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2493040) ---
    //   [0] 0x10d0850  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10d09f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10d3b68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10d3bdc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
