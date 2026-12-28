// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossEightiesDropSpeakerActionDefinition | VTable: 0x23ee198 (16 virtual slots) | type_info 0x23ee220 | sizeof: 0x70 (112 bytes)
// C++ name: ZombossEightiesDropSpeakerActionDefinition
// Inheritance (RTTI primary bases): ZombossEightiesDropSpeakerActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossEightiesDropSpeakerActionDefinition : public ZombieActionDefinition {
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
    int32_t FireMinColumn; // +0x58 (ZombossEightiesDropSpeakerActionDefinition :: long, default=0)
    int32_t FireMaxColumn; // +0x5c (ZombossEightiesDropSpeakerActionDefinition :: long, default=5)
    int32_t FireTargetEmptyWithNoDmgWeight; // +0x60 (ZombossEightiesDropSpeakerActionDefinition :: long, default=1)
    int32_t FireTargetEmptyWithDmgWeight; // +0x64 (ZombossEightiesDropSpeakerActionDefinition :: long, default=1)
    int32_t FireTargetPlantWeight; // +0x68 (ZombossEightiesDropSpeakerActionDefinition :: long, default=1)
    float DropDelay; // +0x6c (ZombossEightiesDropSpeakerActionDefinition :: float, default=3)

    // vtable[0] @ 0xb3d270 (104 bytes, 26 instructions)
    // strings: ["ZombossEightiesDropSpeakerActionDefinition"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b790));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b790) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossEightiesDropSpeakerActionDefinition", call_1_2, &ZombossEightiesDropSpeakerActionDefinition_construct_0xb3d2d8);
            ZombossEightiesDropSpeakerActionDefinition_registerClass_0xb3d360();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b790));
        }
        return x0;
        // 0xb3d270..0xb3d2d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb3d440 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb3d440..0xb3d448: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc05028 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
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
                goto loc_c050ac;
            }
            x0 = (int64_t)(x20);
            loc_c050ac:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc05028..0xc050d0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xb3d890 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = 0;
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = ZombieZombossMech_Eighties_getRtClass_0xb39890();
            auto vcall_1_2 = arg2->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg2 : 0));
        } else {
            x1 = 0;
        }
        auto call_3_1 = sub_b3d9dc(this, x1, &local_10);
        if (((call_3_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_4_3 = sub_b3e360(arg2, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            *(int64_t*)((char*)(call_4_3) + 0x24) = local_10;
            x19 = (int64_t)(call_4_3);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_6_1 = sub_b3ef58(x19);
            *(float*)((char*)(x19) + 0x2c) = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_6_1) + 0x6c));
            x0 = 1;
            goto loc_b3d994;
        }
        x0 = 0;
        loc_b3d994:
        return x0;
        // 0xb3d890..0xb3d9dc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70b010 (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg1, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x70b010..0x70b01c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x70b01c (324 bytes, 81 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_70b13c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_70b0c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_70b0c8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_70b0d4: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_70b13c:
        x23 = 0;
        goto loc_70b0d4;
        // 0x70b01c..0x70b160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xb3d208 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossEightiesDropSpeakerActionDefinition_getRtClass_0xb3d208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b790));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b790) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossEightiesDropSpeakerActionDefinition", call_1_2, &ZombossEightiesDropSpeakerActionDefinition_construct_0xb3d2d8);
            ZombossEightiesDropSpeakerActionDefinition_registerClass_0xb3d360();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b790));
        }
        return x0;
        // 0xb3d208..0xb3d270: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb3d2d8 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombossEightiesDropSpeakerActionDefinition_construct_0xb3d2d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x28) = 1;
        *(int64_t*)(call_0_1) = &vtable_ZombossEightiesDropSpeakerActionDefinition;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(__int128*)((char*)(call_0_1) + 0x58) = *(__int128*)(&g_data_0x1bcf700) /* rodata 0x1bcf700: i32x4={0, 5, 1, 1} */;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0x4040000000000001;
        return call_0_1;
        // 0xb3d2d8..0xb3d360: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb3d360 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossEightiesDropSpeakerActionDefinition_registerClass_0xb3d360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x1a) = *(__int128*)((char*)("ZombossEightiesDropSpeakerActionDefinition") + 0x1a);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossEightiesDropSpeakerActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossEightiesDropSpeakerActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x2a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossEightiesDropSpeakerActionDefinition_buildSymbols_0xb3d448, 112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb3d360..0xb3d440: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb3d448 (1096 bytes, 274 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossEightiesDropSpeakerActionDefinition_buildSymbols_0xb3d448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b790));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x790) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossEightiesDropSpeakerActionDefinition", call_1_2, &ZombossEightiesDropSpeakerActionDefinition_construct_0xb3d2d8);
            ZombossEightiesDropSpeakerActionDefinition_registerClass_0xb3d360();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x790));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x790));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x790) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombossEightiesDropSpeakerActionDefinition", call_3_2, &ZombossEightiesDropSpeakerActionDefinition_construct_0xb3d2d8);
            ZombossEightiesDropSpeakerActionDefinition_registerClass_0xb3d360();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x790));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "FireMinColumn";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 88, vcall_6_2);
        sso_0 = "FireMaxColumn";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 92, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xe) = *(__int128*)((char*)("FireTargetEmptyWithNoDmgWeight") + 0xe);
        *(__int128*)(call_10_1) = *(__int128*)("FireTargetEmptyWithNoDmgWeight");
        *(uint8_t*)((char*)(call_10_1) + 0x1e) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 96, vcall_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xc) = *(__int128*)((char*)("FireTargetEmptyWithDmgWeight") + 0xc);
        *(__int128*)(call_12_1) = *(__int128*)("FireTargetEmptyWithDmgWeight");
        *(uint8_t*)((char*)(call_12_1) + 0x1c) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 100, vcall_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "FireTargetPlantWeight";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 104, vcall_14_1);
        sso_0 = "DropDelay";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, sp, 108, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0xb3d448..0xb3d890: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0xb3d9dc (2436 bytes, 609 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b3d9dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x22 = (int64_t)(this->FireTargetEmptyWithNoDmgWeight);
        x24 = (int64_t)(this->FireMaxColumn);
        x25 = (int64_t)(this->FireMinColumn);
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(arg2);
        if (((int32_t)(x22)) >= 1) {
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)((char*)(call_1_1) + 0x10) = g_data_0xb3e570;
            *(int64_t*)(call_1_1) = (x22 << 32);
            *(int64_t*)((char*)(call_1_1) + 0x8) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = g_data_0x70b010;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = ((int32_t)(local_88));
            *(__int128*)((char*)(call_1_1) + 0x18) = *(__int128*)(&local_78);
            x19 = (int64_t)((call_1_1 + 80));
            x21 = (int64_t)(call_1_1);
        } else {
            x19 = 0;
            x21 = 0;
        }
        x22 = (int64_t)(this->FireTargetEmptyWithDmgWeight);
        if (((int32_t)(x22)) >= 1) {
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            x8 = (int64_t)(((((int64_t)((x19 - x21)) >> 4) * 0xcccccccccccccccd) + 1));
            x23 = 0x333333333333333;
            x26 = (int64_t)((((int64_t)((x19 - x21)) >> 4) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) > (uint64_t)(x23)) goto loc_b3e2ac;
            if ((uint64_t)(x26) < (uint64_t)(0x199999999999999)) {
                x23 = (int64_t)((((uint64_t)((x26 << 1)) < (uint64_t)(x8)) ? x8 : (x26 << 1)));
                if (x23 == 0) goto loc_b3e1e0;
            }
            auto call_7_1 = operator_new@plt(((x23 + (x23 << 2)) << 4));
            x0 = (int64_t)(call_7_1);
            loc_b3dafc: // loop header
            *(int64_t*)((x0 + (x26 * 80))) = (((uint64_t)(uint32_t)(1)) | (((uint64_t)(uint32_t)(((int32_t)x22))) << 32));
            *(int64_t*)((char*)((x0 + (x26 * 80))) + 0x10) = g_data_0xb3e6d4;
            *(int32_t*)((char*)((x0 + (x26 * 80))) + 0x28) = ((int32_t)(local_88));
            *(int64_t*)((char*)((x0 + (x26 * 80))) + 0x8) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const;
            *(int64_t*)((char*)((x0 + (x26 * 80))) + 0x40) = 0;
            *(int64_t*)((char*)((x0 + (x26 * 80))) + 0x48) = 0;
            *(__int128*)((char*)((x0 + (x26 * 80))) + 0x18) = *(__int128*)(&local_78);
            *(int64_t*)((char*)((x0 + (x26 * 80))) + 0x30) = g_data_0x70b010;
            *(int64_t*)((char*)((x0 + (x26 * 80))) + 0x38) = 0;
            x8 = (int64_t)((x0 + (x23 * 80)));
            x9 = (int64_t)((x0 + (x26 * 80)));
            x10 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const);
            x23 = (int64_t)(((x0 + (x26 * 80)) + 80));
            if (x19 == x21) goto loc_b3dbc0;
            x11 = 0;
            x12 = (int64_t)((x21 - x19));
            do {
                *(int64_t*)((char*)((x9 + x11)) - 0x50) = *(int64_t*)((char*)((x19 + x11)) - 0x50);
                *(int64_t*)((char*)((x9 + x11)) - 0x48) = x10;
                *(__int128*)((char*)((x9 + x11)) - 0x34) = *(__int128*)((char*)((x19 + x11)) - 0x34);
                *(__int128*)((char*)((x9 + x11)) - 0x40) = *(__int128*)((char*)((x19 + x11)) - 0x40);
                *(__int128*)((char*)((x9 + x11)) - 0x20) = *(__int128*)((char*)((x19 + x11)) - 0x20);
                *(__int128*)((char*)((x9 + x11)) - 0x10) = *(__int128*)((char*)((x19 + x11)) - 0x10);
                *(int64_t*)((char*)((x19 + x11)) - 0x18) = 0;
                *(int64_t*)((char*)((x19 + x11)) - 0x10) = 0;
                *(int64_t*)((char*)((x19 + x11)) - 0x8) = 0;
                x11 = (int64_t)((x11 - 80));
            } while (x12 != x11);
            x9 = (int64_t)((x9 + x11));
            goto loc_b3dbc4;
        }
        x23 = (int64_t)(x19);
        loc_b3dc04:
        x22 = (int64_t)(this->FireTargetPlantWeight);
        if (((int32_t)(x22)) > 0) {
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            x8 = (int64_t)(local_30);
            if ((uint64_t)(x23) < (uint64_t)(x8)) {
                *(int64_t*)((char*)(x23) + 0x10) = g_data_0xb3e838;
                *(int64_t*)(x23) = (((uint64_t)(uint32_t)(2)) | (((uint64_t)(uint32_t)(((int32_t)x22))) << 32));
                *(int64_t*)((char*)(x23) + 0x8) = &vtable_Sexy_DelegateBase;
                *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)(local_88));
                *(int64_t*)((char*)(x23) + 0x8) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const;
                *(int64_t*)((char*)(x23) + 0x30) = g_data_0x70b010;
                *(int64_t*)((char*)(x23) + 0x38) = 0;
                *(__int128*)((char*)(x23) + 0x18) = *(__int128*)(&local_78);
                *(int64_t*)((char*)(x23) + 0x40) = 0;
                *(int64_t*)((char*)(x23) + 0x48) = 0;
                x19 = (int64_t)((local_28 + 80));
            } else {
                x9 = (int64_t)(((((int64_t)((x23 - x21)) >> 4) * 0xcccccccccccccccd) + 1));
                x10 = 0xcccccccccccccccd;
                x19 = (int64_t)((((int64_t)((x23 - x21)) >> 4) * 0xcccccccccccccccd));
                x26 = 0x333333333333333;
                if ((uint64_t)(x9) > (uint64_t)(x26)) goto loc_b3e2b8;
                x8 = (int64_t)((((int64_t)((x8 - x21)) >> 4) * x10));
                if ((uint64_t)(x8) < (uint64_t)(0x199999999999999)) {
                    x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x26 == 0) goto loc_b3e1e8;
                }
                auto call_27_1 = operator_new@plt(((x26 + (x26 << 2)) << 4));
                x0 = (int64_t)(call_27_1);
                loc_b3dcec: // loop header
                *(int64_t*)((x0 + (x19 * 80))) = (((uint64_t)(uint32_t)(2)) | (((uint64_t)(uint32_t)(((int32_t)x22))) << 32));
                *(int64_t*)((char*)((x0 + (x19 * 80))) + 0x10) = g_data_0xb3e838;
                *(int32_t*)((char*)((x0 + (x19 * 80))) + 0x28) = ((int32_t)(local_88));
                *(int64_t*)((char*)((x0 + (x19 * 80))) + 0x8) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const;
                *(int64_t*)((char*)((x0 + (x19 * 80))) + 0x40) = 0;
                *(int64_t*)((char*)((x0 + (x19 * 80))) + 0x48) = 0;
                *(__int128*)((char*)((x0 + (x19 * 80))) + 0x18) = *(__int128*)(&local_78);
                *(int64_t*)((char*)((x0 + (x19 * 80))) + 0x30) = g_data_0x70b010;
                *(int64_t*)((char*)((x0 + (x19 * 80))) + 0x38) = 0;
                x8 = (int64_t)((x0 + (x26 * 80)));
                x9 = (int64_t)((x0 + (x19 * 80)));
                x10 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const);
                x19 = (int64_t)(((x0 + (x19 * 80)) + 80));
                if (x23 != x21) {
                    x11 = 0;
                    x12 = (int64_t)((x21 - x23));
                    x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                    do {
                        *(int64_t*)((char*)((x9 + x11)) - 0x50) = *(int64_t*)((char*)((x23 + x11)) - 0x50);
                        *(int64_t*)((char*)((x9 + x11)) - 0x48) = x13;
                        *(__int128*)((char*)((x9 + x11)) - 0x34) = *(__int128*)((char*)((x23 + x11)) - 0x34);
                        *(int64_t*)((char*)((x9 + x11)) - 0x48) = x10;
                        *(__int128*)((char*)((x9 + x11)) - 0x40) = *(__int128*)((char*)((x23 + x11)) - 0x40);
                        *(int64_t*)((char*)((x9 + x11)) - 0x10) = 0;
                        *(int64_t*)((char*)((x9 + x11)) - 0x8) = 0;
                        *(int64_t*)((char*)((x9 + x11)) - 0x20) = *(int64_t*)((char*)((x23 + x11)) - 0x20);
                        *(int64_t*)((char*)((x9 + x11)) - 0x18) = 0;
                        *(__int128*)((char*)((x9 + x11)) - 0x18) = *(__int128*)((char*)((x23 + x11)) - 0x18);
                        *(int64_t*)((char*)((x9 + x11)) - 0x8) = *(int64_t*)((char*)((x23 + x11)) - 0x8);
                        *(int64_t*)((char*)((x23 + x11)) - 0x18) = 0;
                        *(int64_t*)((char*)((x23 + x11)) - 0x10) = 0;
                        *(int64_t*)((char*)((x23 + x11)) - 0x8) = 0;
                        x11 = (int64_t)((x11 - 80));
                    } while (x12 != x11);
                    x9 = (int64_t)((x9 + x11));
                }
                local_20 = (int64_t)(x9);
                local_28 = (int64_t)(x19);
                local_30 = (int64_t)(x8);
                if (x23 != x21) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                        x22 = (int64_t)((x23 - 80));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x23) - 0x10) = x0;
                            operator_delete@plt(x0);
                        }
                        x23 = (int64_t)(x22);
                    } while (x21 != x23);
                }
                if (x21 != 0) {
                    operator_delete@plt(x21);
                }
            }
        }
        local_98 = 0;
        local_a0 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_78 = 0;
        x8 = (int64_t)(local_20);
        x14 = (int64_t)(((char*)(&local_20) + 8));
        if (x19 == x8) {
            loc_b3de24: // loop header
            x19 = 0;
            if (((int32_t)(local_a0)) != 0) {
                loc_b3de30: // loop header
                x0 = (int64_t)(local_98);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            loc_b3de3c: // loop header
            local_98 = 0;
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                local_80 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            if (this == 0) goto loc_b3e1ac;
            x8 = (int64_t)(local_28);
            if (x8 == this) goto loc_b3e1a0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                x21 = (int64_t)((x8 - 80));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (this != x8);
            x0 = (int64_t)(local_20);
            goto loc_b3e1a4;
        }
        x15 = 0xcccccccccccccccd;
        x19 = (int64_t)((((int32_t)x25) & (~((int32_t)(((int32_t)x25)) >> 31))));
        x22 = (int64_t)(((char*)(&local_48) + 8));
        x24 = (int64_t)((((int32_t)x24) + 1));
        x25 = 80;
        x26 = 0;
        do {
            *(__int128*)((char*)(x22) + 0xc) = *(__int128*)((char*)((x8 + (x26 * x25))) + 0x1c);
            *(__int128*)(x22) = *(__int128*)((char*)((x8 + (x26 * x25))) + 0x10);
            local_70 = (int64_t)(*(int64_t*)((char*)((x8 + (x26 * x25))) + 0x30));
            *(int64_t*)((char*)(((x8 + (x26 * x25)) + 0x38)) + 0x8) = *(int64_t*)(((x8 + (x26 * x25)) + 0x38));
            auto v51_1 = ((((int32_t)x24) < ((int32_t)(this->FireMaxColumn))) ? ((int32_t)x24) : ((int32_t)(this->FireMaxColumn)));
            x9 = (int64_t)(*(int64_t*)((char*)((x8 + (x26 * x25))) + 0x30));
            x21 = (int64_t)(((x8 + (x26 * x25)) + 0x38));
            if (((int32_t)x19) > ((int32_t)(v51_1))) {
                loc_b3df00: // loop header
                if (*(int64_t*)((char*)((x8 + (x26 * x25))) + 0x40) == *(int64_t*)((char*)((x8 + (x26 * x25))) + 0x38)) goto loc_b3e164;
                x9 = (int64_t)(local_80);
                x10 = (int64_t)(local_78);
                x12 = (int64_t)((local_80 - local_78));
                x21 = (int64_t)(*(int32_t*)((char*)((x8 + (x26 * x25))) + 0x4));
                if ((x9 - x10) != 0) {
                    x10 = (int64_t)((x10 + 4));
                    x11 = 0;
                    x12 = (int64_t)(((int64_t)(x12) >> 3));
                    do {
                        if (x26 == *(int32_t*)((char*)(x10) - 0x4)) goto loc_b3e14c;
                        x10 = (int64_t)((x10 + 8));
                        x11 = (int64_t)((x11 + 1));
                    } while ((uint64_t)(x11) < (uint64_t)(x12));
                }
                local_38 = (int64_t)(((int32_t)x26));
                local_3c = (int64_t)(((int32_t)x21));
                if ((uint64_t)(local_88) <= (uint64_t)(x9)) goto loc_b3e120;
                *(int64_t*)(x9) = local_38;
                local_80 = (int64_t)((local_80 + 8));
                goto loc_b3e138;
            }
            int64_t prev_x25_59 = x25;
            x25 = (int64_t)(((int32_t)x19));
            x27 = (int64_t)((x21 + 8));
            x28 = (int64_t)(((x8 + (x26 * prev_x25_59)) + 72));
            loc_b3df94:
            local_38 = (int64_t)(((int32_t)x25));
            local_3c = 0;
            auto vcall_61_1 = ((auto(*)(...))(x9))(&local_48, &local_38);
            if (((vcall_61_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != *(int64_t*)(x28)) {
                    *(int64_t*)(x8) = local_38;
                    *(int64_t*)(x27) = (x8 + 0x8);
                } else {
                    sub_70a7b4(x21, &local_38);
                }
            }
            local_38 = (int64_t)(((int32_t)x25));
            local_3c = 1;
            auto vcall_65_1 = ((auto(*)(...))(local_70))(&local_48, &local_38);
            if (((vcall_65_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != *(int64_t*)(x28)) {
                    *(int64_t*)(x8) = local_38;
                    *(int64_t*)(x27) = (x8 + 0x8);
                } else {
                    sub_70a7b4(x21, &local_38);
                }
            }
            local_38 = (int64_t)(((int32_t)x25));
            local_3c = 2;
            auto vcall_69_1 = ((auto(*)(...))(local_70))(&local_48, &local_38);
            if (((vcall_69_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != *(int64_t*)(x28)) {
                    *(int64_t*)(x8) = local_38;
                    *(int64_t*)(x27) = (x8 + 0x8);
                } else {
                    sub_70a7b4(x21, &local_38);
                }
            }
            local_38 = (int64_t)(((int32_t)x25));
            local_3c = 3;
            auto vcall_73_1 = ((auto(*)(...))(local_70))(&local_48, &local_38);
            if (((vcall_73_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != *(int64_t*)(x28)) {
                    *(int64_t*)(x8) = local_38;
                    *(int64_t*)(x27) = (x8 + 0x8);
                } else {
                    sub_70a7b4(x21, &local_38);
                }
            }
            local_38 = (int64_t)(((int32_t)x25));
            local_3c = 4;
            auto vcall_77_1 = ((auto(*)(...))(local_70))(&local_48, &local_38);
            if (((vcall_77_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != *(int64_t*)(x28)) {
                    *(int64_t*)(x8) = local_38;
                    *(int64_t*)(x27) = (x8 + 0x8);
                } else {
                    sub_70a7b4(x21, &local_38);
                }
            }
            auto v81_1 = ((((int32_t)x24) < ((int32_t)(this->FireMaxColumn))) ? ((int32_t)x24) : ((int32_t)(this->FireMaxColumn)));
            if (((int32_t)x25) < ((int32_t)(v81_1))) goto loc_b3df8c;
            x8 = (int64_t)(local_20);
            x14 = (int64_t)(local_18);
            x15 = 0xcccccccccccccccd;
            x25 = 80;
            goto loc_b3df00;
            loc_b3dbc0:
            x22 = (int64_t)(x21);
            loc_b3dbc4:
            local_20 = (int64_t)(x9);
            local_28 = (int64_t)(x23);
            local_30 = (int64_t)(x8);
            if (x21 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    x19 = (int64_t)((x21 - 80));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x19);
                } while (x22 != x21);
            }
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
            x19 = (int64_t)(x23);
            goto loc_b3dc04;
            loc_b3df8c: // loop header
            x9 = (int64_t)(local_70);
            x25 = (int64_t)((((int32_t)x25) + 1));
            goto loc_b3df94;
            loc_b3e120:
            sub_70b01c(&local_78, &local_38);
            x14 = (int64_t)(local_18);
            x15 = 0xcccccccccccccccd;
            loc_b3e138:
            local_90 = (int64_t)(((int32_t)((((int32_t)(local_90)) + ((int32_t)x21)))));
            x8 = (int64_t)(local_20);
            loc_b3e164:
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)(x14) - x8)) >> 4) * x15)) > (uint64_t)(x26));
        if (local_80 == local_78) goto loc_b3de24;
        x1 = (int64_t)(local_90);
        if (local_98 != 0) {
            auto call_89_1 = sub_1557fc0();
            x0 = (int64_t)(call_89_1);
        } else {
            local_38 = 0;
            local_40 = (int64_t)((x1 - 1));
            auto call_96_1 = sub_14ceebc();
            auto call_96_2 = sub_5ccfd0(&local_38, call_96_1, &local_38);
            x0 = (int64_t)(call_96_2);
        }
        x10 = (int64_t)(local_78);
        x11 = (int64_t)((local_80 - local_78));
        if ((local_80 - x10) != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)((x10 + 4));
            x11 = (int64_t)(((int64_t)(x11) >> 3));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_b3e250;
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 8));
            } while ((uint64_t)(x8) < (uint64_t)(x11));
        }
        x8 = 0;
        loc_b3e254:
        auto v103_1 = (*(int64_t*)((char*)(((local_20 + (x8 * 80)) + 0x38)) + 0x8) - *(int64_t*)(((local_20 + (x8 * 80)) + 0x38)));
        local_38 = 0;
        local_40 = (int64_t)(((((int64_t)((uint64_t)(v103_1) << 29)) >> 32) - 1));
        auto call_103_2 = sub_14ceebc();
        auto call_103_3 = sub_5ccfd0(&local_38, call_103_2, &local_38);
        auto v103_4 = *(int64_t*)((char*)(*(int64_t*)(((local_20 + (x8 * 80)) + 0x38))) + (((int64_t)((uint64_t)(call_103_3) << 32)) >> 29));
        *(int64_t*)(x28) = v103_4;
        x19 = 1;
        if (((int32_t)(local_a0)) != 0) goto loc_b3de30;
        goto loc_b3de3c;
        loc_b3e14c:
        local_90 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)(x10)))))) + ((int32_t)(local_90))))));
        *(int32_t*)(x10) = ((int32_t)x21);
        goto loc_b3e164;
        loc_b3e1a0:
        x0 = (int64_t)(this);
        loc_b3e1a4:
        operator_delete@plt(x0);
        loc_b3e1ac:
        return ((int32_t)x19);
        loc_b3e1e0:
        x0 = 0;
        goto loc_b3dafc;
        loc_b3e1e8:
        x0 = 0;
        goto loc_b3dcec;
        loc_b3e250:
        x8 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
        goto loc_b3e254;
        loc_b3e2ac:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b3e2b8:
        throw_length_error_0x5ac8b8(&local_20);
        // 0xb3d9dc..0xb3e360: 609 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 30 stack-frame save/restore/adjust; 128 basic blocks (4 unwind)
    }

    // helper @ 0xb3e360 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3e360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b798));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b798) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossEightiesDropSpeakerActionHandler", call_1_2, &ZombossEightiesDropSpeakerActionHandler_construct_0xb3eb0c);
            ZombossEightiesDropSpeakerActionHandler_registerClass_0xb3ebb4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b798));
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
        // 0xb3e360..0xb3e4ec: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xb3e570 (356 bytes, 89 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3e570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        auto v0_1 = ((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (*(int32_t*)(arg0) * 20)) + (*(int32_t*)((char*)(arg0) + 0x4) << 2));
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x200))) == 1) {
            local_30 = 0;
            local_38 = 0;
            sub_86f2ec(&local_30, 5);
            local_18 = 0;
            local_20 = 0;
            auto v1_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg0))) - 2))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg0))) - 2)))) >> 31)));
            local_8 = (int64_t)(((int32_t)(v1_2)));
            sub_86f180(&local_18, 1, &local_8);
            x0 = (int64_t)(local_30);
            if (local_38 != x0) goto loc_b3e634;
            x8 = (int64_t)(local_18);
            x19 = (int64_t)((local_20 == local_18));
            if (x8 != 0) goto loc_b3e640;
            goto loc_b3e650;
        }
        x19 = 0;
        loc_b3e65c:
        return ((int32_t)x19);
        loc_b3e634:
        x8 = (int64_t)(local_18);
        x19 = 0;
        if (x8 != 0) {
            loc_b3e640:
            local_20 = (int64_t)(x8);
            operator_delete@plt(x8);
            x0 = (int64_t)(local_30);
        }
        loc_b3e650:
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_b3e65c;
        // 0xb3e570..0xb3e6d4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xb3e6d4 (356 bytes, 89 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3e6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        auto v0_1 = ((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (*(int32_t*)(arg0) * 20)) + (*(int32_t*)((char*)(arg0) + 0x4) << 2));
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x200))) == 1) {
            local_30 = 0;
            local_38 = 0;
            sub_86f2ec(&local_30, 5);
            local_18 = 0;
            local_20 = 0;
            auto v1_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg0))) - 2))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg0))) - 2)))) >> 31)));
            local_8 = (int64_t)(((int32_t)(v1_2)));
            sub_86f180(&local_18, 1, &local_8);
            x0 = (int64_t)(local_30);
            if (local_38 != x0) goto loc_b3e798;
            x8 = (int64_t)(local_18);
            x19 = (int64_t)((local_20 != local_18));
            if (x8 != 0) goto loc_b3e7a4;
            goto loc_b3e7b4;
        }
        x19 = 0;
        loc_b3e7c0:
        return ((int32_t)x19);
        loc_b3e798:
        x8 = (int64_t)(local_18);
        x19 = 0;
        if (x8 != 0) {
            loc_b3e7a4:
            local_20 = (int64_t)(x8);
            operator_delete@plt(x8);
            x0 = (int64_t)(local_30);
        }
        loc_b3e7b4:
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_b3e7c0;
        // 0xb3e6d4..0xb3e838: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xb3e838 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3e838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto v0_1 = ((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (*(int32_t*)(arg0) * 20)) + (*(int32_t*)((char*)(arg0) + 0x4) << 2));
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x200))) == 1) {
            local_0 = 0;
            local_8 = 0;
            sub_86f2ec(sp, 1);
            x0 = (int64_t)(local_0);
            x19 = (int64_t)((local_8 != local_0));
            if (x0 == 0) goto loc_b3e8b8;
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_b3e8b8;
        }
        x19 = 0;
        loc_b3e8b8:
        return ((int32_t)x19);
        // 0xb3e838..0xb3e900: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb3ef58 (220 bytes, 55 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b3ef58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xb3ef58..0xb3f034: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23ee198) ---
    //   [0] 0xb3d270  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb3d440  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709164  inherited, implemented by ZombieActionDefinition; introduced by Sexy::RtObject
    //   [3] 0xc05028  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0xb3d890  own implementation (rendered above); introduced by ZombieActionDefinition
};
