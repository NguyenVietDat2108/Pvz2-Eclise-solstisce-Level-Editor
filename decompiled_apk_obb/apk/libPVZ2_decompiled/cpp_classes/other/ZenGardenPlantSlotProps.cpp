// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenPlantSlotProps | VTable: 0x2430fe8 (14 virtual slots) | type_info 0x2431060 | sizeof: 0xc0 (192 bytes)
// C++ name: ZenGardenPlantSlotProps
// Inheritance (RTTI primary bases): ZenGardenPlantSlotProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenPlantSlotProps : public PropertySheetBase {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float EffectsOffset; // +0x28 (ZenGardenPlantSlotProps :: SexyVector2, default={"x":0,"y":0})
    void* WateringEffectID; // +0x30 (ZenGardenPlantSlotProps :: std::string, default="")
    char* WateringEffectID_data; // +0x40 (ZenGardenPlantSlotProps::WateringEffectID.__data_ :: char*)
    void* SproutRevealEffectID; // +0x48 (ZenGardenPlantSlotProps :: std::string, default="")
    char* SproutRevealEffectID_data; // +0x58 (ZenGardenPlantSlotProps::SproutRevealEffectID.__data_ :: char*)
    void* BoostEffectID; // +0x60 (ZenGardenPlantSlotProps :: std::string, default="")
    char* BoostEffectID_data; // +0x70 (ZenGardenPlantSlotProps::BoostEffectID.__data_ :: char*)
    float BoostEffectOffset; // +0x78 (ZenGardenPlantSlotProps :: SexyVector2, default={"x":0,"y":0})
    void* RemoveEffectID; // +0x80 (ZenGardenPlantSlotProps :: std::string, default="")
    char* RemoveEffectID_data; // +0x90 (ZenGardenPlantSlotProps::RemoveEffectID.__data_ :: char*)
    float RemoveEffectOffset; // +0x98 (ZenGardenPlantSlotProps :: SexyVector2, default={"x":0,"y":0})
    void* WaterIndicatorID; // +0xa0 (ZenGardenPlantSlotProps :: std::string, default="")
    char* WaterIndicatorID_data; // +0xb0 (ZenGardenPlantSlotProps::WaterIndicatorID.__data_ :: char*)
    float WaterIndicatorOffset; // +0xb8 (ZenGardenPlantSlotProps :: SexyVector2, default={"x":0,"y":0})

    // vtable[0] @ 0xd8cde0 (104 bytes, 26 instructions)
    // strings: ["ZenGardenPlantSlotProps"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585260) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenPlantSlotProps", call_1_2, &ZenGardenPlantSlotProps_construct_0xd8ce48);
            ZenGardenPlantSlotProps_registerClass_0xd8ceb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585260));
        }
        return x0;
        // 0xd8cde0..0xd8ce48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd8cf90 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd8cf90..0xd8cf98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd8db4c (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZenGardenPlantSlotProps;
        if (((this->WaterIndicatorID) & 1) == 0) {
            if (((this->RemoveEffectID) & 1) != 0) goto loc_d8dbfc;
            loc_d8db80: // loop header
            if (((this->BoostEffectID) & 1) != 0) goto loc_d8dc0c;
            loc_d8db88: // loop header
            if (((this->SproutRevealEffectID) & 1) != 0) goto loc_d8dc1c;
            loc_d8db90: // loop header
            if (((this->WateringEffectID) & 1) != 0) {
                loc_d8db98: // loop header
                operator_delete@plt(this->WateringEffectID_data);
            }
            loc_d8dba0: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_d8dc3c;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_d8dc30;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_d8dc34;
        }
        operator_delete@plt(this->WaterIndicatorID_data);
        if (((this->RemoveEffectID) & 1) == 0) goto loc_d8db80;
        loc_d8dbfc:
        operator_delete@plt(this->RemoveEffectID_data);
        if (((this->BoostEffectID) & 1) == 0) goto loc_d8db88;
        loc_d8dc0c:
        operator_delete@plt(this->BoostEffectID_data);
        if (((this->SproutRevealEffectID) & 1) == 0) goto loc_d8db90;
        loc_d8dc1c:
        operator_delete@plt(this->SproutRevealEffectID_data);
        if (((this->WateringEffectID) & 1) != 0) goto loc_d8db98;
        goto loc_d8dba0;
        loc_d8dc30:
        x0 = (int64_t)(x20);
        loc_d8dc34:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_d8dc3c:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd8db4c..0xd8dc50: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd8dc50 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenPlantSlotProps_vfunc_2_0xd8db4c(this);
        return operator_delete@plt(this);
        // 0xd8dc50..0xd8dc74: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd8cd78 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZenGardenPlantSlotProps_getRtClass_0xd8cd78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585260) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenPlantSlotProps", call_1_2, &ZenGardenPlantSlotProps_construct_0xd8ce48);
            ZenGardenPlantSlotProps_registerClass_0xd8ceb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585260));
        }
        return x0;
        // 0xd8cd78..0xd8cde0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd8ce48 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ZenGardenPlantSlotProps_construct_0xd8ce48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZenGardenPlantSlotProps;
        memset@plt((call_0_1 + 40), 0, 152);
        return call_0_1;
        // 0xd8ce48..0xd8ceb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd8ceb0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZenGardenPlantSlotProps_registerClass_0xd8ceb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZenGardenPlantSlotProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZenGardenPlantSlotProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZenGardenPlantSlotProps_buildSymbols_0xd8cf98, 192, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd8ceb0..0xd8cf90: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd8cf98 (1616 bytes, 404 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ZenGardenPlantSlotProps_buildSymbols_0xd8cf98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585260));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x260) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenPlantSlotProps", call_1_2, &ZenGardenPlantSlotProps_construct_0xd8ce48);
            ZenGardenPlantSlotProps_registerClass_0xd8ceb0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x260));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x260));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x260) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ZenGardenPlantSlotProps", call_3_2, &ZenGardenPlantSlotProps_construct_0xd8ce48);
            ZenGardenPlantSlotProps_registerClass_0xd8ceb0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x260));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_28 = 0;
        local_20 = 26;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "EffectsOffset";
        local_8 = 22;
        local_18 = 0;
        local_11 = 0x32726f;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 40, call_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "WateringEffectID";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_8_2);
        sso_20 = "SproutRevealEffectID";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 72, vcall_10_2);
        sso_20 = "BoostEffectID";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_12_2);
        local_30 = 0;
        local_31 = 116;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_18 = 0;
        sso_20 = "BoostEffectOffset";
        local_11 = 0x32726f;
        auto call_14_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 120, call_14_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "RemoveEffectID";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_18_2);
        local_30 = 0;
        local_31 = 29797;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 0;
        local_28 = 0;
        local_20 = 36;
        local_18 = 0;
        sso_20 = "RemoveEffectOffset";
        local_11 = 0x32726f;
        auto call_20_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 152, call_20_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "WaterIndicatorID";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_24_2);
        local_30 = 0;
        local_31 = 0x74657366;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 0;
        local_28 = 0;
        local_20 = 40;
        local_18 = 0;
        sso_20 = "WaterIndicatorOffset";
        local_11 = 0x32726f;
        auto call_26_1 = sub_161b22c(arg0, &local_8);
        auto vcall_26_2 = arg0->vfunc_13(arg1, &sso_20, 184, call_26_1);
        x0 = (int64_t)(vcall_26_2);
        if (((local_8) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0xd8cf98..0xd8d5e8: 404 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2430fe8) ---
    //   [0] 0xd8cde0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd8cf90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd8db4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd8dc50  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
