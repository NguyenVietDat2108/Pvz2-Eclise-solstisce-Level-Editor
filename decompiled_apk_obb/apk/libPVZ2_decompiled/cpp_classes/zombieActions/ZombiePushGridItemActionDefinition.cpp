// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePushGridItemActionDefinition | VTable: 0x2424190 (16 virtual slots) | type_info 0x2424bb0 | sizeof: 0xe8 (232 bytes)
// C++ name: ZombiePushGridItemActionDefinition
// Inheritance (RTTI primary bases): ZombiePushGridItemActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePushGridItemActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (23 RtClass / accessed offsets):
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
    int64_t PushableGridItems; // +0x58 (ZombiePushGridItemActionDefinition :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t PushBlockingGridItems; // +0x80 (ZombiePushGridItemActionDefinition :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t NotSquashedPlants; // +0xa8 (ZombiePushGridItemActionDefinition :: PlantRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    float RelocationDuration; // +0xd0 (ZombiePushGridItemActionDefinition :: float, default=0)
    int32_t PushRectangle; // +0xd4 (ZombiePushGridItemActionDefinition :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})

    // vtable[0] @ 0xcea498 (104 bytes, 26 instructions)
    // strings: ["ZombiePushGridItemActionDefinition"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25830b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25830b8) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombiePushGridItemActionDefinition", call_1_2, &ZombiePushGridItemActionDefinition_construct_0xcea500);
            ZombiePushGridItemActionDefinition_registerClass_0xcea540();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25830b8));
        }
        return x0;
        // 0xcea498..0xcea500: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcea620 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcea620..0xcea628: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcede1c (464 bytes, 116 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_ZombiePushGridItemActionDefinition;
        *(int64_t*)((this + 0xa8)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0xa8));
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(&vtable_StringRestrictionSet);
        x23 = (int64_t)(this->ptr_b8);
        if (x23 != 0) {
            x8 = (int64_t)(this->ptr_c0);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(this->ptr_b8);
                goto loc_cede98;
            }
            x0 = (int64_t)(x23);
            loc_cede98:
            this->ptr_c0 = x23;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        *(int64_t*)((this + 0x80)) = x22;
        x20 = (int64_t)((this + 0x80));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0x80)) + 0x10));
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            x8 = (int64_t)(this->ptr_98);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_90);
                goto loc_cedef0;
            }
            x0 = (int64_t)(x22);
            loc_cedef0:
            this->ptr_98 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        *(int64_t*)((this + 0x58)) = (x21 + 16);
        x20 = (int64_t)((this + 0x58));
        x21 = (int64_t)(*(int64_t*)((char*)((this + 0x58)) + 0x10));
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            x8 = (int64_t)(this->ptr_70);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_68);
                goto loc_cedf4c;
            }
            x0 = (int64_t)(x21);
            loc_cedf4c:
            this->ptr_70 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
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
                goto loc_cedfcc;
            }
            x0 = (int64_t)(x20);
            loc_cedfcc:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xcede1c..0xcedfec: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xcedfec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombiePushGridItemActionDefinition_vfunc_2_0xcede1c(this);
        return operator_delete@plt(this);
        // 0xcedfec..0xcee010: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xceace0 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        auto call_0_1 = sub_ceadcc(this, arg2);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = arg2->vfunc_213(x22);
            if (((vcall_1_1) & 1) == 0) {
                auto call_2_1 = sub_ceb11c(this, arg2, x22);
                if (((call_2_1) & 1) != 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x24))) & (1ULL << 1)) != 0) goto loc_cead80;
                }
            }
            x0 = 0;
        }
        loc_cead58: // loop header
        return x0;
        loc_cead80:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_ceaf90(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = 1;
        goto loc_cead58;
        // 0xceace0..0xceadcc: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xabe904 (324 bytes, 81 instructions, role=helper_d2, classCallers=22)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_abea24;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abe9b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abe9b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abe9bc: // loop header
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
        loc_abea24:
        x23 = 0;
        goto loc_abe9bc;
        // 0xabe904..0xabea48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xcea430 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto ZombiePushGridItemActionDefinition_getRtClass_0xcea430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25830b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25830b8) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombiePushGridItemActionDefinition", call_1_2, &ZombiePushGridItemActionDefinition_construct_0xcea500);
            ZombiePushGridItemActionDefinition_registerClass_0xcea540();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25830b8));
        }
        return x0;
        // 0xcea430..0xcea498: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcea500 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto ZombiePushGridItemActionDefinition_construct_0xcea500(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(232);
        sub_ceaab0();
        return call_0_1;
        // 0xcea500..0xcea540: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xcea540 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto ZombiePushGridItemActionDefinition_registerClass_0xcea540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(call_2_1) = *(__int128*)("ZombiePushGridItemActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombiePushGridItemActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombiePushGridItemActionDefinition_buildSymbols_0xcea628, 232, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xcea540..0xcea620: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcea628 (1160 bytes, 290 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto ZombiePushGridItemActionDefinition_buildSymbols_0xcea628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25830b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb8) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombiePushGridItemActionDefinition", call_1_2, &ZombiePushGridItemActionDefinition_construct_0xcea500);
            ZombiePushGridItemActionDefinition_registerClass_0xcea540();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb8) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombiePushGridItemActionDefinition", call_3_2, &ZombiePushGridItemActionDefinition_construct_0xcea500);
            ZombiePushGridItemActionDefinition_registerClass_0xcea540();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "PushableGridItems";
        local_30 = 34;
        local_18 = 44;
        *(__int128*)(&local_0) = *(__int128*)("GridItemRestrictionSet");
        std::string sso_18 = "GridItemRestrictionSet";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 88, call_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 44;
        sso_30 = "PushBlockingGridItems";
        local_30 = 42;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        auto call_10_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 128, call_10_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "NotSquashedPlants";
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_30 = 34;
        sso_18 = "PlantRestrictionSet";
        auto call_14_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 168, call_14_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "RelocationDuration";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 208, vcall_18_1);
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        sso_30 = "PushRectangle";
        local_28 = 0;
        local_19 = 0x74636552;
        auto call_20_1 = sub_161b22c(arg0, &local_18);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_30, 212, call_20_1);
        x0 = (int64_t)(vcall_20_2);
        if (((local_18) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xcea628..0xceaab0: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // helper @ 0xceaab0 (560 bytes, 140 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceaab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int32_t*)((char*)(arg0) + 0x28) = 1;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(uint16_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)(arg0) = &vtable_ZombiePushGridItemActionDefinition;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 88));
        *(int32_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = &vtable_GridItemRestrictionSet;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 128));
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = &vtable_GridItemRestrictionSet;
        auto call_0_4 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 168));
        *(int32_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = &vtable_PlantRestrictionSet;
        return call_0_4;
        // 0xceaab0..0xceace0: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xceadcc (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceadcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        arg1->vfunc_24(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(arg1) + 0x1c), 76.0f, /* sret_x8= */ &local_30);
        *(double*)(&local_28) = *(double*)((char*)(arg0) + 0xdc);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0xdc))); // 0xceae44
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0xd4))); // 0xceae48
        auto v0_2 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))))) + ((int32_t)(local_34)));
        double fv0_3 = simd_pack_f32x2(*(float*)((char*)(arg1) + 0x18), (*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)));
        float vl0_4_y = ((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)) - simd_lane_f32(d0, 1));
        float vl0_5_x = ((*(float*)((char*)(arg1) + 0x18) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl0_5_x, (vl0_4_y + simd_lane_f32(d1, 1))))); // 0xceae60
        local_8 = 0;
        *(double*)(&local_20) = d0;
        sub_86f340(&local_8, 4, &local_20, ((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))))), (((int32_t)(v0_2)) - 1), d0, d1, fv0_3, (*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != x23) {
            x21 = (int64_t)((x19 + 88));
            loc_ceae98: // loop header
            auto call_2_1 = sub_1366428(x21, *(int64_t*)(x20));
            x19 = (int64_t)(*(int64_t*)(x20));
            if (((call_2_1) & 1) == 0) {
                x20 = (int64_t)((x20 + 8));
                if (x23 != x20) goto loc_ceae98;
                x19 = 0;
            }
            if (x20 != 0) {
                loc_ceaec4: // loop header
                operator_delete@plt(x20);
            }
            loc_ceaed0: // loop header
            return x19;
        }
        x19 = 0;
        if (x20 != 0) goto loc_ceaec4;
        goto loc_ceaed0;
        // 0xceadcc..0xceaf2c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xceaf90 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceaf90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25830c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25830c0) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombiePushGriditemActionHandler", call_1_2, &ZombiePushGriditemActionHandler_construct_0xceb678);
            ZombiePushGriditemActionHandler_registerClass_0xceb714();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25830c0));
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
        // 0xceaf90..0xceb11c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xceb11c (548 bytes, 137 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceb11c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e44c(arg1, 43);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e44c(arg1, 44);
            if (((call_1_1) & 1) == 0) goto loc_ceb1ac;
        }
        x19 = 0;
        loc_ceb178: // loop header
        return (((int32_t)x19) & 1);
        loc_ceb1ac:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x20 = (int64_t)((arg0 + 88));
        s8 = (float)(0.015625f);
        s9 = (float)(76.0f);
        s10 = (float)(-160.0f);
        s11 = (float)(-200.0f);
        loc_ceb1dc: // loop header
        if (x21 != 0) {
            auto call_7_1 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
            auto vcall_7_2 = x21->vfunc_4(call_7_1);
            if (((vcall_7_2) & 1) != 0) {
                auto vcall_8_1 = x21->vfunc_69();
                if (((vcall_8_1) & 1) != 0) goto loc_ceb308;
            }
        }
        x8 = (int64_t)(local_18);
        if (x8 != local_20) {
            *(int64_t*)(x8) = local_8;
            local_18 = (int64_t)((local_18 + 8));
            x8 = (int64_t)((local_18 + 8));
        } else {
            sub_abe904(&local_10, &local_8);
            x8 = (int64_t)(local_18);
        }
        auto v12_1 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18) + s11) * s8))))) - 1);
        local_0 = (int64_t)(((int32_t)(v12_1)));
        local_4 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c) + s10) / s9))))));
        auto call_12_2 = sub_ceb340(sp, x20, ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18) + s11) * s8), ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c) + s10) / s9));
        x21 = (int64_t)(call_12_2);
        if (x21 != 0) {
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_10);
            if (x8 == x9) {
            } else {
                loc_ceb2a0:
                if (*(int64_t*)(x9) != x21) goto loc_ceb294;
            }
            loc_ceb2ac:
            if (x8 == x9) goto loc_ceb1dc;
            goto loc_ceb2bc;
        }
        x8 = (int64_t)(local_18);
        loc_ceb2bc:
        auto v20_1 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18) + s11) * s8))))) - 1);
        local_0 = (int64_t)(((int32_t)(v20_1)));
        local_4 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c) + s10) / s9))))));
        auto call_20_2 = sub_ceb4d0(x19, sp, ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18) + s11) * s8), ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c) + s10) / s9));
        x0 = (int64_t)(local_10);
        x19 = (int64_t)((((int32_t)(call_20_2)) ^ 1));
        if (x0 == 0) goto loc_ceb178;
        do {
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_ceb178;
            loc_ceb294: // loop header
            x9 = (int64_t)((x9 + 8));
            if (x8 == x9) goto loc_ceb2ac;
            goto loc_ceb2a0;
            loc_ceb308:
            x0 = (int64_t)(local_10);
            x19 = 0;
        } while (x0 != 0);
        goto loc_ceb178;
        // 0xceb11c..0xceb340: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xceb340 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceb340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x23 = 0;
        sub_86f2ec(sp, 4, *(int32_t*)(arg0), *(int32_t*)((char*)(arg0) + 0x4));
        if (x19 != x23) {
            loc_ceb38c: // loop header
            auto call_1_1 = sub_1366428(arg1, *(int64_t*)(x19));
            x20 = (int64_t)(*(int64_t*)(x19));
            if (((call_1_1) & 1) == 0) {
                x19 = (int64_t)((x19 + 8));
                if (x23 != x19) goto loc_ceb38c;
                x20 = 0;
            }
            if (x19 != 0) {
                loc_ceb3b8: // loop header
                operator_delete@plt(x19);
            }
            loc_ceb3c4: // loop header
            return x20;
        }
        x20 = 0;
        if (x19 != 0) goto loc_ceb3b8;
        goto loc_ceb3c4;
        // 0xceb340..0xceb420: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xceb4d0 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceb4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(int32_t*)(arg1))) & (1ULL << 31)) == 0) {
            auto call_1_1 = sub_ceb340(arg1, (x0 + 128));
            if (call_1_1 == 0) goto loc_ceb510;
        }
        loc_ceb4fc: // loop header
        x0 = 1;
        loc_ceb500: // loop header
        return x0;
        loc_ceb510:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_6_1 = sub_9b9c18(x0, arg1);
        if (call_6_1 != 0) {
            auto call_7_1 = sub_13386e8();
            if (((call_7_1) & 1) != 0) goto loc_ceb4fc;
        }
        if ((uint64_t)(((int32_t)(*(int32_t*)(arg1)))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) <= (uint64_t)(4)) {
                auto call_10_1 = sub_ce4d8c();
                auto v10_2 = *(int32_t*)((char*)(((call_10_1 + (*(int32_t*)(arg1) * 20)) + (*(int32_t*)((char*)(arg1) + 0x4) << 2))) + 0x200);
                if (((int32_t)(v10_2)) == 5) goto loc_ceb4fc;
            }
        }
        x0 = 0;
        goto loc_ceb500;
        // 0xceb4d0..0xceb598: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13386e8 (236 bytes, 59 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13386e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x80)))->vfunc_89();
                if (((vcall_5_2) & 1) == 0) goto loc_1338790;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_1338794:
        return x0;
        loc_1338790:
        x0 = 1;
        goto loc_1338794;
        // 0x13386e8..0x13387d4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1366428 (444 bytes, 111 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1366568;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_136655c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1366568;
                    }
                    if (x20 == 0) goto loc_1366568;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1366568;
                }
                loc_136655c:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1366568:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1366428..0x13665e4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2424190) ---
    //   [0] 0xcea498  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xcea620  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xcede1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xcedfec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0xceace0  own implementation (rendered above); introduced by ZombieActionDefinition
};
