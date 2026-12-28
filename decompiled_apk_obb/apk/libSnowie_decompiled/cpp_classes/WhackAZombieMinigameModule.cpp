// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: WhackAZombieMinigameModule | VTable: 0x0d3360 (7 virtual slots) | type_info 0x0d3398 | sizeof: 0x30 (48 bytes)
// C++ name: WhackAZombieMinigameModule
// Inheritance (RTTI primary bases): WhackAZombieMinigameModule -> LevelModule -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../arm64_intrinsics.h"

class WhackAZombieMinigameModule : public LevelModule {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_mallet; // +0x18 (WhackAZombieMinigameModule :: RtWeakPtr<GameObject>)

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

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0bb10c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto WhackAZombieMinigameModule_getRtClass_0xbb10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe59c8));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe59c8) = call_2_1;
        auto call_2_4 = sub_addc0(0x10b8ccc);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("WhackAZombieMinigameModule", vcall_2_5, &WhackAZombieMinigameModule_construct_0xbb2cc);
        WhackAZombieMinigameModule_registerClass_0xbb32c();
        return *(int64_t*)(&g_data_0xe59c8);
        // 0xbb10c..0xbb1bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0bb2cc (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    auto WhackAZombieMinigameModule_construct_0xbb2cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_WhackAZombieMinigameModule;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        auto call_0_2 = sub_addc0(0x8ae3a8);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe59c0));
        return call_0_1;
        // 0xbb2cc..0xbb32c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0bb32c (220 bytes, 55 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto WhackAZombieMinigameModule_registerClass_0xbb32c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24210: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("WhackAZombieMinigameModule") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("WhackAZombieMinigameModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &WhackAZombieMinigameModule_buildSymbols_0xbb408, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbb32c..0xbb408: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0bb408 (544 bytes, 136 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto WhackAZombieMinigameModule_buildSymbols_0xbb408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe59c8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x9c8) = call_1_1;
            auto call_1_4 = sub_addc0(0x10b8ccc);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("WhackAZombieMinigameModule", vcall_1_5, &WhackAZombieMinigameModule_construct_0xbb2cc);
            WhackAZombieMinigameModule_registerClass_0xbb32c();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x9c8));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "LevelModule";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        sso_8 = "GameObject";
        auto vcall_4_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_10(3, x22, 0);
        local_8 = 16;
        arg0->vfunc_13(arg1, &local_8, 24, vcall_6_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        // 0xbb408..0xbb628: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x0d3360) ---
    //   [0] 0x048f08  own implementation (rendered above); introduced by WhackAZombieMinigameModule
    //   [1] 0x048f08  own implementation (rendered above); introduced by WhackAZombieMinigameModule
    //   [2] 0x048f08  own implementation (rendered above); introduced by WhackAZombieMinigameModule
    //   [3] 0x048f0c  own implementation (rendered above); introduced by WhackAZombieMinigameModule
    //   [4] 0x048f10  own implementation (rendered above); introduced by WhackAZombieMinigameModule
    //   [5] 0x048f10  own implementation (rendered above); introduced by WhackAZombieMinigameModule
    //   [6] 0x048f10  own implementation (rendered above); introduced by WhackAZombieMinigameModule
};
