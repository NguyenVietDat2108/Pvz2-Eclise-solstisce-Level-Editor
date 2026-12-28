// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemVaseProps | VTable: 0x23c39b0 (14 virtual slots) | type_info 0x23c3a20 | sizeof: 0xe0 (224 bytes)
// C++ name: GridItemVaseProps
// Inheritance (RTTI primary bases): GridItemVaseProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemVaseProps : public GridItemPropertySheet {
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
    void* PopAnimNormal; // +0x98 (GridItemVaseProps :: std::string, default="")
    char* PopAnimNormal_data; // +0xa8 (GridItemVaseProps::PopAnimNormal.__data_ :: char*)
    void* PopAnimPlant; // +0xb0 (GridItemVaseProps :: std::string, default="")
    char* PopAnimPlant_data; // +0xc0 (GridItemVaseProps::PopAnimPlant.__data_ :: char*)
    void* PopAnimGargantuar; // +0xc8 (GridItemVaseProps :: std::string, default="")
    char* PopAnimGargantuar_data; // +0xd8 (GridItemVaseProps::PopAnimGargantuar.__data_ :: char*)

    // vtable[0] @ 0xa2f6dc (104 bytes, 26 instructions)
    // strings: ["GridItemVaseProps"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25772e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25772e8) = call_1_1;
            auto call_1_2 = GridItemPropertySheet_getRtClass_0x1267eb0();
            call_1_1->vfunc_8("GridItemVaseProps", call_1_2, &GridItemVaseProps_construct_0xa2f744);
            GridItemVaseProps_registerClass_0xa2f7a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25772e8));
        }
        return x0;
        // 0xa2f6dc..0xa2f744: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa2f868 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa2f868..0xa2f870: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa34a04 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemVaseProps;
        if (((this->PopAnimGargantuar) & 1) == 0) {
            if (((this->PopAnimPlant) & 1) != 0) goto loc_a34a64;
            loc_a34a34: // loop header
            if (((this->PopAnimNormal) & 1) != 0) {
                loc_a34a3c: // loop header
                operator_delete@plt(this->PopAnimNormal_data);
            }
            loc_a34a44: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->PopAnimGargantuar_data);
        if (((this->PopAnimPlant) & 1) == 0) goto loc_a34a34;
        loc_a34a64:
        operator_delete@plt(this->PopAnimPlant_data);
        if (((this->PopAnimNormal) & 1) != 0) goto loc_a34a3c;
        goto loc_a34a44;
        // 0xa34a04..0xa34a78: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa34a78 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemVaseProps;
        if (((this->PopAnimGargantuar) & 1) == 0) {
            if (((this->PopAnimPlant) & 1) != 0) goto loc_a34ae0;
            loc_a34aa8: // loop header
            if (((this->PopAnimNormal) & 1) != 0) {
                loc_a34ab0: // loop header
                operator_delete@plt(this->PopAnimNormal_data);
            }
            loc_a34ab8: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->PopAnimGargantuar_data);
        if (((this->PopAnimPlant) & 1) == 0) goto loc_a34aa8;
        loc_a34ae0:
        operator_delete@plt(this->PopAnimPlant_data);
        if (((this->PopAnimNormal) & 1) != 0) goto loc_a34ab0;
        goto loc_a34ab8;
        // 0xa34a78..0xa34af4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa2f674 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto GridItemVaseProps_getRtClass_0xa2f674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25772e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25772e8) = call_1_1;
            auto call_1_2 = GridItemPropertySheet_getRtClass_0x1267eb0();
            call_1_1->vfunc_8("GridItemVaseProps", call_1_2, &GridItemVaseProps_construct_0xa2f744);
            GridItemVaseProps_registerClass_0xa2f7a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25772e8));
        }
        return x0;
        // 0xa2f674..0xa2f6dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa2f744 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto GridItemVaseProps_construct_0xa2f744(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(224);
        sub_6bd338();
        *(int64_t*)(call_0_1) = &vtable_GridItemVaseProps;
        memset@plt((call_0_1 + 0x98), 0, 72);
        return call_0_1;
        // 0xa2f744..0xa2f7a4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2f7a4 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto GridItemVaseProps_registerClass_0xa2f7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemVaseProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemVaseProps_buildSymbols_0xa2f870, 224, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa2f7a4..0xa2f868: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa2f870 (816 bytes, 204 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto GridItemVaseProps_buildSymbols_0xa2f870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25772e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2e8) = call_1_1;
            auto call_1_2 = GridItemPropertySheet_getRtClass_0x1267eb0();
            call_1_1->vfunc_8("GridItemVaseProps", call_1_2, &GridItemVaseProps_construct_0xa2f744);
            GridItemVaseProps_registerClass_0xa2f7a4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2e8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2e8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2e8) = call_3_1;
            auto call_3_2 = GridItemPropertySheet_getRtClass_0x1267eb0();
            call_3_1->vfunc_8("GridItemVaseProps", call_3_2, &GridItemVaseProps_construct_0xa2f744);
            GridItemVaseProps_registerClass_0xa2f7a4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2e8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GridItemPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "PopAnimNormal";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 152, vcall_6_3);
        sso_0 = "PopAnimPlant";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 176, vcall_8_2);
        sso_0 = "PopAnimGargantuar";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 200, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        return x0;
        // 0xa2f870..0xa2fba0: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23c39b0) ---
    //   [0] 0xa2f6dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa2f868  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa34a04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa34a78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
