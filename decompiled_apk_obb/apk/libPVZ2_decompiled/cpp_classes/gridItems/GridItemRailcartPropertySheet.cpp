// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemRailcartPropertySheet | VTable: 0x24b5638 (14 virtual slots) | type_info 0x24b56b0 | sizeof: 0xb8 (184 bytes)
// C++ name: GridItemRailcartPropertySheet
// Inheritance (RTTI primary bases): GridItemRailcartPropertySheet -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemRailcartPropertySheet : public GridItemPropertySheet {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    float Hitpoints; // +0x28 (GridItemPropertySheet :: float, default=1000)
    int32_t HitRectOffsetX; // +0x2c (GridItemPropertySheet :: long, default=0)
    int32_t HitRectOffsetWidth; // +0x30 (GridItemPropertySheet :: long, default=0)
    int32_t Height; // +0x34 (GridItemPropertySheet :: BoardEntityHeight, default="normal")
    bool CanBeMowed; // +0x38 (GridItemPropertySheet :: bool, default=false)
    int64_t PlantingRestrictions; // +0x40 (GridItemPropertySheet :: PlantingRestrictionSet, default={"ListType":"excludelist","List":[],"BlockedPlantingReason":0})
    int64_t GridItemsOverride; // +0x70 (GridItemPropertySheet :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    void* ImagePrefix; // +0x98 (GridItemRailcartPropertySheet :: std::string, default="")
    char* ImagePrefix_data; // +0xa8 (GridItemRailcartPropertySheet::ImagePrefix.__data_ :: char*)
    uint64_t GlobalProperties; // +0xb0 (GridItemRailcartPropertySheet :: RtWeakPtr<GridItemRailcartGlobalProperties>)

    // vtable[0] @ 0x1268f2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemRailcartPropertySheet_getRtClass_0x1268e7c(this);
        // 0x1268f2c..0x1268f30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12690f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12690f4..0x12690fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12693fc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemRailcartPropertySheet;
        RtWeakPtr_Reset_0x14d9154(&this->GlobalProperties);
        if (((this->ImagePrefix) & 1) != 0) {
            operator_delete@plt(this->ImagePrefix_data);
        }
        return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        // 0x12693fc..0x1269444: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1269444 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemRailcartPropertySheet;
        RtWeakPtr_Reset_0x14d9154(&this->GlobalProperties);
        if (((this->ImagePrefix) & 1) != 0) {
            operator_delete@plt(this->ImagePrefix_data);
        }
        GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        return operator_delete@plt(this);
        // 0x1269444..0x1269494: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1268e7c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GridItemRailcartPropertySheet_getRtClass_0x1268e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e3c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e3c0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258e3b0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x3b0) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("GridItemPropertySheet", call_2_2, &GridItemPropertySheet_construct_0x1267f80);
                GridItemPropertySheet_registerClass_0x1267fc0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3b0));
            }
            ((auto(*)(...))(x22))(x19, "GridItemRailcartPropertySheet", x2, &GridItemRailcartPropertySheet_construct_0x1268f30);
            GridItemRailcartPropertySheet_registerClass_0x1268f70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e3c0));
        }
        return x0;
        // 0x1268e7c..0x1268f2c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1268f30 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto GridItemRailcartPropertySheet_construct_0x1268f30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_1269050();
        return call_0_1;
        // 0x1268f30..0x1268f70: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1268f70 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GridItemRailcartPropertySheet_registerClass_0x1268f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("GridItemRailcartPropertySheet") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemRailcartPropertySheet");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemRailcartPropertySheet_buildSymbols_0x12690fc, 184, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1268f70..0x1269050: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1269050 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1269050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6bd338(arg0);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)(arg0) = &vtable_GridItemRailcartPropertySheet;
        *(int64_t*)((arg0 + 0x98)) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 176));
        auto call_0_3 = sub_5afa28((arg0 + 0x98), g_data_0x1c7dc30, 0);
        return call_0_3;
        // 0x1269050..0x12690f4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x12690fc (732 bytes, 183 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GridItemRailcartPropertySheet_buildSymbols_0x12690fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = GridItemRailcartPropertySheet_getRtClass_0x1268e7c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = GridItemRailcartPropertySheet_getRtClass_0x1268e7c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_30 = "GridItemPropertySheet";
        auto vcall_0_4 = arg0->vfunc_11(&sso_30);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "ImagePrefix";
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        arg0->vfunc_13(arg1, &sso_30, 152, vcall_2_3);
        std::string sso_18 = "GlobalProperties";
        local_0 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x1b) = *(__int128*)((char*)("RtWeakPtr<GridItemRailcartGlobalProperties>") + 0x1b);
        *(__int128*)(call_4_1) = *(__int128*)("RtWeakPtr<GridItemRailcartGlobalProperties>");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<GridItemRailcartGlobalProperties>") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x2b) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_4_3 = sub_161b22c(arg0, &local_30);
        auto vcall_4_4 = arg0->vfunc_10(3, call_4_3, 0);
        x21 = (int64_t)(vcall_4_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_6_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 176, x21);
        x0 = (int64_t)(vcall_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x12690fc..0x12693d8: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24b5638) ---
    //   [0] 0x1268f2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12690f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12693fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1269444  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
