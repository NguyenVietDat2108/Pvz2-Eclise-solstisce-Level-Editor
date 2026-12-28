// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftPropertySheet | VTable: 0x24c9e60 (14 virtual slots) | type_info 0x24c9ed0 | sizeof: 0x88 (136 bytes)
// C++ name: RiftPropertySheet
// Inheritance (RTTI primary bases): RiftPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftPropertySheet : public PropertySheetBase {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t HowToPlayData; // +0x28 (RiftPropertySheet :: HowToPlayScreenData)
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    int32_t PlantsRequiredToUnlock; // +0x68 (RiftPropertySheet :: long, default=12)
    int64_t EventEndNoteConfig; // +0x6c (RiftPropertySheet :: RiftLocalNoteConfig)
    int64_t ZombossEndNoteConfig; // +0x74 (RiftPropertySheet :: RiftLocalNoteConfig)
    int32_t ZombossPointOfLossGemCost; // +0x7c (RiftPropertySheet :: long)
    int32_t ZombossPointOfLossNumAvailable; // +0x80 (RiftPropertySheet :: long)
    int32_t ZombossPointOfLossTimeGained; // +0x84 (RiftPropertySheet :: long)

    // vtable[0] @ 0x137d408 (104 bytes, 26 instructions)
    // strings: ["RiftPropertySheet"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591dd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591dd8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftPropertySheet", call_1_2, &RiftPropertySheet_construct_0x137d470);
            RiftPropertySheet_registerClass_0x137d578();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591dd8));
        }
        return x0;
        // 0x137d408..0x137d470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x137d6ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x137d6ac..0x137d6b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x137e060 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RiftPropertySheet;
        *(int64_t*)((this + 0x28)) = &vtable_HowToPlayScreenData;
        sub_635804((this + 72));
        *(int64_t*)((this + 0x28)) = &vtable_ObjectTypeDescriptor;
        x20 = (int64_t)((this + 0x28));
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_137e118;
            }
            x0 = (int64_t)(x20);
            loc_137e118:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x137e060..0x137e134: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137e134 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RiftPropertySheet;
        *(int64_t*)((this + 0x28)) = &vtable_HowToPlayScreenData;
        sub_635804((this + 72));
        *(int64_t*)((this + 0x28)) = &vtable_ObjectTypeDescriptor;
        x20 = (int64_t)((this + 0x28));
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_137e1ec;
            }
            x0 = (int64_t)(x20);
            loc_137e1ec:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x137e134..0x137e210: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x635804 (152 bytes, 38 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_635804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_635884;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_635888;
        }
        return x0;
        loc_635884:
        x0 = (int64_t)(x20);
        loc_635888:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x635804..0x63589c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x137d3a0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto RiftPropertySheet_getRtClass_0x137d3a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591dd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591dd8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftPropertySheet", call_1_2, &RiftPropertySheet_construct_0x137d470);
            RiftPropertySheet_registerClass_0x137d578();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591dd8));
        }
        return x0;
        // 0x137d3a0..0x137d408: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x137d470 (264 bytes, 66 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto RiftPropertySheet_construct_0x137d470(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int64_t*)(call_0_1) = &vtable_RiftPropertySheet;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 40));
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = &vtable_HowToPlayScreenData;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x68) = 12;
        return call_0_1;
        // 0x137d470..0x137d578: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x137d578 (308 bytes, 77 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto RiftPropertySheet_registerClass_0x137d578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RiftLocalNoteConfig";
                x0->vfunc_5(sp, &RiftLocalNoteConfig_buildSymbols_0x137d6b4, 8, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "RiftPropertySheet";
                auto vcall_6_1 = x0->vfunc_5(sp, &RiftPropertySheet_buildSymbols_0x137d800, 136, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x137d578..0x137d6ac: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x137d6b4 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto RiftLocalNoteConfig_buildSymbols_0x137d6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "LocalNoteMinDelayTime";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "LocalNoteMaxDelayTime";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0x137d6b4..0x137d800: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x137d800 (1404 bytes, 351 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto RiftPropertySheet_buildSymbols_0x137d800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591dd8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdd8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftPropertySheet", call_1_2, &RiftPropertySheet_construct_0x137d470);
            RiftPropertySheet_registerClass_0x137d578();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdd8) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("RiftPropertySheet", call_3_2, &RiftPropertySheet_construct_0x137d470);
            RiftPropertySheet_registerClass_0x137d578();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        sso_30 = "HowToPlayData";
        std::string sso_18 = "HowToPlayScreenData";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 40, call_6_2);
        sso_30 = "PlantsRequiredToUnlock";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 104, vcall_10_1);
        sso_30 = "EventEndNoteConfig";
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_30 = 36;
        local_28 = 0;
        *(__int128*)(&local_0) = *(__int128*)("RiftLocalNoteConfig");
        sso_18 = "RiftLocalNoteConfig";
        auto call_12_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 108, call_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ZombossEndNoteConfig";
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_30 = 40;
        local_28 = 0;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        auto call_16_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 116, call_16_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_20_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_20_1) + 0x9) = *(__int128*)((char*)("ZombossPointOfLossGemCost") + 0x9);
        *(__int128*)(call_20_1) = *(__int128*)("ZombossPointOfLossGemCost");
        *(uint8_t*)((char*)(call_20_1) + 0x19) = 0;
        auto vcall_20_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 124, vcall_20_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_22_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_22_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_22_1) + 0xe) = *(__int128*)((char*)("ZombossPointOfLossNumAvailable") + 0xe);
        *(__int128*)(call_22_1) = *(__int128*)("ZombossPointOfLossNumAvailable");
        *(uint8_t*)((char*)(call_22_1) + 0x1e) = 0;
        auto vcall_22_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 128, vcall_22_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xc) = *(__int128*)((char*)("ZombossPointOfLossTimeGained") + 0xc);
        *(__int128*)(call_24_1) = *(__int128*)("ZombossPointOfLossTimeGained");
        *(uint8_t*)((char*)(call_24_1) + 0x1c) = 0;
        auto vcall_24_2 = arg0->vfunc_7(6, 4);
        auto vcall_24_3 = arg0->vfunc_13(arg1, &local_30, 132, vcall_24_2);
        x0 = (int64_t)(vcall_24_3);
        if (((local_30) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x137d800..0x137dd7c: 351 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24c9e60) ---
    //   [0] 0x137d408  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x137d6ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137e060  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x137e134  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
