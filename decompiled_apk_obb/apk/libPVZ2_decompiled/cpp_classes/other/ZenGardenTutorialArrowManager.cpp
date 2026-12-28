// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenTutorialArrowManager | VTable: 0x24bc5d0 (7 virtual slots) | type_info 0x24bc610 | sizeof: 0x18 (24 bytes)
// C++ name: ZenGardenTutorialArrowManager
// Inheritance (RTTI primary bases): ZenGardenTutorialArrowManager -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenTutorialArrowManager : public Sexy_RtObject {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint64_t m_bouncingArrow; // +0x8 (ZenGardenTutorialArrowManager :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x12c719c (104 bytes, 26 instructions)
    // strings: ["ZenGardenTutorialArrowManager"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fc90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fc90) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("ZenGardenTutorialArrowManager", call_1_2, &ZenGardenTutorialArrowManager_construct_0x12c7204);
            ZenGardenTutorialArrowManager_registerClass_0x12c726c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fc90));
        }
        return x0;
        // 0x12c719c..0x12c7204: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12c734c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12c734c..0x12c7354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12c7584 (304 bytes, 76 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZenGardenTutorialArrowManager;
        auto call_0_1 = sub_5d8abc((this + 0x8));
        x20 = (int64_t)((this + 0x8));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(this);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(this, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(this);
        auto call_6_5 = Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(call_6_5);
        return x0;
        // 0x12c7584..0x12c76b4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x12c76b4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenTutorialArrowManager_vfunc_2_0x12c7584(this);
        return operator_delete@plt(this);
        // 0x12c76b4..0x12c76d8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12c7134 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto ZenGardenTutorialArrowManager_getRtClass_0x12c7134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fc90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fc90) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("ZenGardenTutorialArrowManager", call_1_2, &ZenGardenTutorialArrowManager_construct_0x12c7204);
            ZenGardenTutorialArrowManager_registerClass_0x12c726c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fc90));
        }
        return x0;
        // 0x12c7134..0x12c719c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c7204 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto ZenGardenTutorialArrowManager_construct_0x12c7204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_ZenGardenTutorialArrowManager;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x8));
        return call_0_1;
        // 0x12c7204..0x12c726c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x12c726c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto ZenGardenTutorialArrowManager_registerClass_0x12c726c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZenGardenTutorialArrowManager") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZenGardenTutorialArrowManager");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZenGardenTutorialArrowManager_buildSymbols_0x12c7354, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12c726c..0x12c734c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12c7354 (560 bytes, 140 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto ZenGardenTutorialArrowManager_buildSymbols_0x12c7354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258fc90));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc90) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("ZenGardenTutorialArrowManager", call_1_2, &ZenGardenTutorialArrowManager_construct_0x12c7204);
            ZenGardenTutorialArrowManager_registerClass_0x12c726c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc90));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc90));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc90) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("ZenGardenTutorialArrowManager", call_3_2, &ZenGardenTutorialArrowManager_construct_0x12c7204);
            ZenGardenTutorialArrowManager_registerClass_0x12c726c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc90));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_18 = "m_bouncingArrow";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_4_2 = sub_161b22c(arg0, &local_30);
        auto vcall_4_3 = arg0->vfunc_10(3, call_4_2, 0);
        x21 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_6_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 8, x21);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x12c7354..0x12c7584: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24bc5d0) ---
    //   [0] 0x12c719c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12c734c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12c7584  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x12c76b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
