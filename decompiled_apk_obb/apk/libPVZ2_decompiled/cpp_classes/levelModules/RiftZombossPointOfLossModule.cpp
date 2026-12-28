// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftZombossPointOfLossModule | VTable: 0x248f430 (32 virtual slots) | type_info 0x248f530 | sizeof: 0x28 (40 bytes)
// C++ name: RiftZombossPointOfLossModule
// Inheritance (RTTI primary bases): RiftZombossPointOfLossModule -> PointOfLossModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class RiftZombossPointOfLossModule : public PointOfLossModule {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t ptr_18; // +0x18
    int32_t m_purchaseCount; // +0x20 (PointOfLossModule :: long, default=0)
    int32_t m_numAdUses; // +0x24 (PointOfLossModule :: long, default=0)

    // vtable[0] @ 0x1096d94 (104 bytes, 26 instructions)
    // strings: ["RiftZombossPointOfLossModule"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589de0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589de0) = call_1_1;
            auto call_1_2 = PointOfLossModule_getRtClass_0x733190();
            call_1_1->vfunc_8("RiftZombossPointOfLossModule", call_1_2, &RiftZombossPointOfLossModule_construct_0x1096dfc);
            RiftZombossPointOfLossModule_registerClass_0x1096e4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589de0));
        }
        return x0;
        // 0x1096d94..0x1096dfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1096f2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1096f2c..0x1096f34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x109743c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PointOfLossModule_vfunc_2_0x733678(this);
        return operator_delete@plt(this);
        // 0x109743c..0x1097460: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x10970bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10970bc..0x10970c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x109736c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = PointOfLossModule_vfunc_22_0x734000(this);
        if (((call_0_1) & 1) != 0) {
            sub_1097104(this);
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x109736c..0x10973a4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x10973a4 (152 bytes, 38 instructions)
    // strings: ["ZombossRiftPointOfLoss"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "ZombossRiftPointOfLoss";
        auto call_0_1 = sub_ce4b58(sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x10973a4..0x109743c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[28] @ 0x10970c0 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1e0);
        auto call_0_2 = sub_6ebd34();
        this->ptr_18 = call_0_1;
        return call_0_2;
        // 0x10970c0..0x1097104: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6ebd34 (88 bytes, 22 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ebd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPointOfLossDialog + 856)), 1, (&vtable_AdaptorPointOfLossDialog + 944));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorPointOfLossDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(uint8_t*)((char*)(arg0) + 0x119) = 0;
        return call_0_1;
        // 0x6ebd34..0x6ebd8c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x733618 (96 bytes, 24 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_733618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_PointOfLossModule;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        return call_0_2;
        // 0x733618..0x733678: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9435c0 (204 bytes, 51 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9435c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 26;
        std::string sso_0 = "GemQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 2, sp, arg1, (((int32_t)(arg2)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x9435c0..0x94368c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xce4b58 (32 bytes, 8 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9435c0(*(int64_t*)(0x2593760), arg0, 0);
        // 0xce4b58..0xce4b78: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1096d2c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto RiftZombossPointOfLossModule_getRtClass_0x1096d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589de0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589de0) = call_1_1;
            auto call_1_2 = PointOfLossModule_getRtClass_0x733190();
            call_1_1->vfunc_8("RiftZombossPointOfLossModule", call_1_2, &RiftZombossPointOfLossModule_construct_0x1096dfc);
            RiftZombossPointOfLossModule_registerClass_0x1096e4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589de0));
        }
        return x0;
        // 0x1096d2c..0x1096d94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1096dfc (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto RiftZombossPointOfLossModule_construct_0x1096dfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_733618();
        *(int64_t*)(call_0_1) = &vtable_RiftZombossPointOfLossModule;
        return call_0_1;
        // 0x1096dfc..0x1096e4c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1096e4c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto RiftZombossPointOfLossModule_registerClass_0x1096e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("RiftZombossPointOfLossModule") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("RiftZombossPointOfLossModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &RiftZombossPointOfLossModule_buildSymbols_0x1096f34, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1096e4c..0x1096f2c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1096f34 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto RiftZombossPointOfLossModule_buildSymbols_0x1096f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589de0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589de0) = call_1_1;
            auto call_1_2 = PointOfLossModule_getRtClass_0x733190();
            call_1_1->vfunc_8("RiftZombossPointOfLossModule", call_1_2, &RiftZombossPointOfLossModule_construct_0x1096dfc);
            RiftZombossPointOfLossModule_registerClass_0x1096e4c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589de0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589de0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589de0) = call_3_1;
            auto call_3_2 = PointOfLossModule_getRtClass_0x733190();
            call_3_1->vfunc_8("RiftZombossPointOfLossModule", call_3_2, &RiftZombossPointOfLossModule_construct_0x1096dfc);
            RiftZombossPointOfLossModule_registerClass_0x1096e4c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589de0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PointOfLossModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1096f34..0x10970bc: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1097104 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_1097104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1c0fe60) /* rodata 0x1c0fe60: i32x4={-4, 0, 4, 5} */;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_86f180(&local_8, 2, &local_20);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_8);
        if (local_10 != x8) {
            x20 = 0;
            do {
                auto call_2_1 = sub_10971cc(x0, *(int64_t*)((char*)(x8) + (x20 << 3)), 0);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(local_8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((local_10 - x8)) >> 3)) > (uint64_t)(x20));
        }
        if (x8 != 0) {
            local_10 = (int64_t)(x8);
            auto call_4_1 = operator_delete@plt(x8);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x1097104..0x10971cc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10971cc (416 bytes, 104 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10971cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 24), 0, 100);
        arg1->vfunc_36(&local_8);
        if (arg2 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg2) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg2 != x8);
                x0 = (int64_t)(local_68);
                goto loc_1097270;
            }
            x0 = (int64_t)(arg2);
            loc_1097270:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x10971cc..0x109736c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x248f430) ---
    //   [0] 0x1096d94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1096f2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x733678  inherited, implemented by PointOfLossModule; introduced by Sexy::RtObject
    //   [3] 0x109743c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x733850  inherited, implemented by PointOfLossModule; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x7336e8  inherited, implemented by PointOfLossModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x10970bc  own implementation (rendered above); introduced by PointOfLossModule
    //   [20] 0x733990  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [21] 0x734648  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [22] 0x109736c  own implementation (rendered above); introduced by PointOfLossModule
    //   [23] 0x73431c  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [24] 0x734408  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [25] 0x10973a4  own implementation (rendered above); introduced by PointOfLossModule
    //   [26] 0x7340f8  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [27] 0x7339bc  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [28] 0x10970c0  own implementation (rendered above); introduced by PointOfLossModule
    //   [29] 0x733bbc  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [30] 0x734650  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [31] 0x7343e8  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
};
