// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDropSandbagActionDefinition | VTable: 0x2409ef8 (16 virtual slots) | type_info 0x2409f80 | sizeof: 0x90 (144 bytes)
// C++ name: ZombossDropSandbagActionDefinition
// Inheritance (RTTI primary bases): ZombossDropSandbagActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDropSandbagActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t Weight; // +0x28 (ZombieActionDefinition :: long, default=1)
    int32_t RepeatMin; // +0x2c (ZombieActionDefinition :: long, default=0)
    int32_t RepeatMax; // +0x30 (ZombieActionDefinition :: long, default=0)
    bool CanPickAgain; // +0x34 (ZombieActionDefinition :: bool, default=false)
    bool Invulnerable; // +0x35 (ZombieActionDefinition :: bool, default=false)
    void* SoundOnStart; // +0x38 (ZombieActionDefinition :: std::string, default="")
    char* SoundOnStart_data; // +0x48 (ZombieActionDefinition::SoundOnStart.__data_ :: char*)
    int32_t Phase; // +0x50 (ZombieActionDefinition :: ZombieActionPhase, default="None")
    int32_t PhaseAfter; // +0x54 (ZombieActionDefinition :: ZombieActionPhase, default="None")
    uint64_t ProjectileTypeToSpawn; // +0x58 (ZombossDropSandbagActionDefinition :: RtWeakPtr<ProjectilePropertySheet>)
    float ProjectileOffset; // +0x60 (ZombossDropSandbagActionDefinition :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t ValidDroppingRegion; // +0x6c (ZombossDropSandbagActionDefinition :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    float DroppingOffset; // +0x7c (ZombossDropSandbagActionDefinition :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t MovementCurveType; // +0x88 (ZombossDropSandbagActionDefinition :: CurveType, default="linear")
    float MovementSpeed; // +0x8c (ZombossDropSandbagActionDefinition :: float, default=160)

    // vtable[0] @ 0xbb5db0 (104 bytes, 26 instructions)
    // strings: ["ZombossDropSandbagActionDefinition"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e040));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e040) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossDropSandbagActionDefinition", call_1_2, &ZombossDropSandbagActionDefinition_construct_0xbb5e18);
            ZombossDropSandbagActionDefinition_registerClass_0xbb5f48();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e040));
        }
        return x0;
        // 0xbb5db0..0xbb5e18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbb6028 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbb6028..0xbb6030: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0d87c (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossDropSandbagActionDefinition;
        RtWeakPtr_Reset_0x14d9154(&this->ProjectileTypeToSpawn);
        this->vtable = &vtable_ZombieActionDefinition;
        if (((this->SoundOnStart) & 1) != 0) {
            operator_delete@plt(this->SoundOnStart_data);
        }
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
                goto loc_c0d918;
            }
            x0 = (int64_t)(x20);
            loc_c0d918:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc0d87c..0xc0d934: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0d934 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossDropSandbagActionDefinition;
        RtWeakPtr_Reset_0x14d9154(&this->ProjectileTypeToSpawn);
        this->vtable = &vtable_ZombieActionDefinition;
        if (((this->SoundOnStart) & 1) != 0) {
            operator_delete@plt(this->SoundOnStart_data);
        }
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
                goto loc_c0d9d0;
            }
            x0 = (int64_t)(x20);
            loc_c0d9d0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc0d934..0xc0d9f4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xbb6604 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_bb6698(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        return 1;
        // 0xbb6604..0xbb6698: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbb5d48 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombossDropSandbagActionDefinition_getRtClass_0xbb5d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e040));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e040) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossDropSandbagActionDefinition", call_1_2, &ZombossDropSandbagActionDefinition_construct_0xbb5e18);
            ZombossDropSandbagActionDefinition_registerClass_0xbb5f48();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e040));
        }
        return x0;
        // 0xbb5d48..0xbb5db0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbb5e18 (304 bytes, 76 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombossDropSandbagActionDefinition_construct_0xbb5e18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 1;
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossDropSandbagActionDefinition;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 88));
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0x4320000000000001;
        return call_0_1;
        // 0xbb5e18..0xbb5f48: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xbb5f48 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombossDropSandbagActionDefinition_registerClass_0xbb5f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28271;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombossDropSandbagActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossDropSandbagActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossDropSandbagActionDefinition_buildSymbols_0xbb6030, 144, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbb5f48..0xbb6028: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbb6030 (1492 bytes, 373 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombossDropSandbagActionDefinition_buildSymbols_0xbb6030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e040));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x40) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossDropSandbagActionDefinition", call_1_2, &ZombossDropSandbagActionDefinition_construct_0xbb5e18);
            ZombossDropSandbagActionDefinition_registerClass_0xbb5f48();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x40) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombossDropSandbagActionDefinition", call_3_2, &ZombossDropSandbagActionDefinition_construct_0xbb5e18);
            ZombossDropSandbagActionDefinition_registerClass_0xbb5f48();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "ProjectileTypeToSpawn";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 15988;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<ProjectilePropertySheet>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ProjectilePropertySheet>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_4 = sub_161b22c(arg0, &local_30);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 88, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        local_21 = 0x33726f;
        local_28 = 0;
        sso_30 = "ProjectileOffset";
        auto call_12_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 96, call_12_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_30 = 0;
        local_30 = 38;
        local_28 = 0;
        sso_30 = "ValidDroppingRegion";
        auto call_16_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 108, call_16_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        sso_30 = "DroppingOffset";
        local_28 = 0;
        local_21 = 0x33726f;
        auto call_20_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 124, call_20_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 18;
        sso_30 = "MovementCurveType";
        sso_18 = "CurveType";
        auto call_24_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 136, call_24_1);
        sso_30 = "MovementSpeed";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        auto vcall_28_2 = arg0->vfunc_13(arg1, &sso_30, 140, vcall_28_1);
        x0 = (int64_t)(vcall_28_2);
        return x0;
        // 0xbb6030..0xbb6604: 373 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 55 basic blocks (7 unwind)
    }

    // helper @ 0xbb6698 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bb6698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e048));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e048) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDropSandbagActionHandler", call_1_2, &ZombossDropSandbagActionHandler_construct_0xbb68f4);
            ZombossDropSandbagActionHandler_registerClass_0xbb699c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257e048));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_2_1, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x20 = (int64_t)(call_2_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x20;
        // 0xbb6698..0xbb6824: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2409ef8) ---
    //   [0] 0xbb5db0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbb6028  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0d87c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0d934  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0xbb6604  own implementation (rendered above); introduced by ZombieActionDefinition
};
