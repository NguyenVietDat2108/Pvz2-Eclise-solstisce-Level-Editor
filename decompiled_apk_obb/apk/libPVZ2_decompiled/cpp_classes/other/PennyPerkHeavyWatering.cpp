// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkHeavyWatering | VTable: 0x2498aa0 (15 virtual slots) | type_info 0x2498b20 | sizeof: 0x40 (64 bytes)
// C++ name: PennyPerkHeavyWatering
// Inheritance (RTTI primary bases): PennyPerkHeavyWatering -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkHeavyWatering : public PennyPerk {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_perkLevel; // +0x10 (PennyPerk :: long, default=0)
    uint64_t m_props; // +0x18 (PennyPerk :: RtWeakPtr<PennyPerkProperties>)
    bool m_activated; // +0x20 (PennyPerk :: bool, default=false)
    float m_cooldownReductionPercent; // +0x24 (PennyPerkHeavyWatering :: float)
    void* m_affectedFamily; // +0x28 (PennyPerkHeavyWatering :: std::string, default="")
    char* m_affectedFamily_data; // +0x38 (PennyPerkHeavyWatering::m_affectedFamily.__data_ :: char*)

    // vtable[0] @ 0x11231b0 (104 bytes, 26 instructions)
    // strings: ["PennyPerkHeavyWatering"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b730));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b730) = call_1_1;
            auto call_1_2 = PennyPerk_getRtClass_0x13743b0();
            call_1_1->vfunc_8("PennyPerkHeavyWatering", call_1_2, &PennyPerkHeavyWatering_construct_0x1123218);
            PennyPerkHeavyWatering_registerClass_0x1123270();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b730));
        }
        return x0;
        // 0x11231b0..0x1123218: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1123330 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1123330..0x1123338: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11237e0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PennyPerkHeavyWatering;
        if (((this->m_affectedFamily) & 1) != 0) {
            operator_delete@plt(this->m_affectedFamily_data);
        }
        return PennyPerk_vfunc_2_0x137cb88(this);
        // 0x11237e0..0x1123820: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1123820 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PennyPerkHeavyWatering;
        if (((this->m_affectedFamily) & 1) != 0) {
            operator_delete@plt(this->m_affectedFamily_data);
        }
        PennyPerk_vfunc_2_0x137cb88(this);
        return operator_delete@plt(this);
        // 0x1123820..0x1123868: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x11235c0 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_8 = 0;
        PennyPerk_vfunc_14_0x1374a38(this);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_props);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->m_cooldownReductionPercent = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0xb8)) + (this->m_perkLevel << 2))))));
        x0 = (int64_t)(call_4_2);
        x8 = (int64_t)(this->m_perkLevel);
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd0));
        if (x9 != *(int64_t*)((char*)(x20) + 0xd8)) {
            x0 = (int64_t)(&this->m_affectedFamily);
            x10 = (int64_t)((x9 + (x8 * 24)));
            if (x0 != x10) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? (x10 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x9 + (x8 * 24))) + 0x8)) + 0x10));
                auto v6_2 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x10)) >> 1) : *(int64_t*)((char*)((x9 + (x8 * 24))) + 0x8));
                auto call_6_3 = sub_5afa28(x0, v6_1, v6_2);
                x0 = (int64_t)(call_6_3);
            }
        }
        return x0;
        // 0x11235c0..0x1123708: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1123148 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto PennyPerkHeavyWatering_getRtClass_0x1123148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b730));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b730) = call_1_1;
            auto call_1_2 = PennyPerk_getRtClass_0x13743b0();
            call_1_1->vfunc_8("PennyPerkHeavyWatering", call_1_2, &PennyPerkHeavyWatering_construct_0x1123218);
            PennyPerkHeavyWatering_registerClass_0x1123270();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b730));
        }
        return x0;
        // 0x1123148..0x11231b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1123218 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto PennyPerkHeavyWatering_construct_0x1123218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_137497c();
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_PennyPerkHeavyWatering;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0x1123218..0x1123270: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1123270 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto PennyPerkHeavyWatering_registerClass_0x1123270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkHeavyWatering";
                auto vcall_2_1 = x0->vfunc_5(sp, &PennyPerkHeavyWatering_buildSymbols_0x1123338, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1123270..0x1123330: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1123338 (648 bytes, 162 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto PennyPerkHeavyWatering_buildSymbols_0x1123338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b730));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x730) = call_1_1;
            auto call_1_2 = PennyPerk_getRtClass_0x13743b0();
            call_1_1->vfunc_8("PennyPerkHeavyWatering", call_1_2, &PennyPerkHeavyWatering_construct_0x1123218);
            PennyPerkHeavyWatering_registerClass_0x1123270();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x730));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x730));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x730) = call_3_1;
            auto call_3_2 = PennyPerk_getRtClass_0x13743b0();
            call_3_1->vfunc_8("PennyPerkHeavyWatering", call_3_2, &PennyPerkHeavyWatering_construct_0x1123218);
            PennyPerkHeavyWatering_registerClass_0x1123270();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x730));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PennyPerk";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xa) = *(__int128*)((char*)("m_cooldownReductionPercent") + 0xa);
        *(__int128*)(call_6_2) = *(__int128*)("m_cooldownReductionPercent");
        *(uint8_t*)((char*)(call_6_2) + 0x1a) = 0;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 36, vcall_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_affectedFamily";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 40, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        return x0;
        // 0x1123338..0x11235c0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x137497c (84 bytes, 21 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137497c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_PennyPerk;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x18));
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        return call_0_2;
        // 0x137497c..0x13749d0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2498aa0) ---
    //   [0] 0x11231b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1123330  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11237e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1123820  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1374a0c  inherited, implemented by PennyPerk; introduced by PennyPerk
    //   [14] 0x11235c0  own implementation (rendered above); introduced by PennyPerk
};
