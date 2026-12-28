// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkBossBusterCannonProperties | VTable: 0x23b3400 (18 virtual slots) | type_info 0x23b3490 | sizeof: 0x120 (288 bytes)
// C++ name: PennyPerkBossBusterCannonProperties
// Inheritance (RTTI primary bases): PennyPerkBossBusterCannonProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkBossBusterCannonProperties : public PennyPerkProperties {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PennyPerkProperties :: std::string, default="")
    void* ClassName; // +0x40 (PennyPerkProperties :: std::string, default="")
    void* Description; // +0x58 (PennyPerkProperties :: std::string, default="")
    void* IconName; // +0x70 (PennyPerkProperties :: std::string, default="")
    int64_t LevelTypesWhereEnabled; // +0x88 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereDisabled; // +0xa0 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t TimesBetweenStrikes; // +0xb8 (PennyPerkBossBusterCannonProperties :: std::vector<float>, default=[])
    int64_t TimesBetweenStrikes_end; // +0xc0 (PennyPerkBossBusterCannonProperties::TimesBetweenStrikes.__end_ :: int64_t)
    int64_t NumberOfHitsPerStrike; // +0xd0 (PennyPerkBossBusterCannonProperties :: std::vector<long>, default=[])
    int64_t NumberOfHitsPerStrike_end; // +0xd8 (PennyPerkBossBusterCannonProperties::NumberOfHitsPerStrike.__end_ :: int64_t)
    int64_t DamagePerHit; // +0xe8 (PennyPerkBossBusterCannonProperties :: std::vector<long>, default=[])
    int64_t DamagePerHit_end; // +0xf0 (PennyPerkBossBusterCannonProperties::DamagePerHit.__end_ :: int64_t)
    uint64_t Projectile; // +0x100 (PennyPerkBossBusterCannonProperties :: RtWeakPtr<ProjectilePropertySheet>)
    int64_t Resources; // +0x108 (PennyPerkBossBusterCannonProperties :: std::vector<std::string>, default=[])
    int64_t Resources_end; // +0x110 (PennyPerkBossBusterCannonProperties::Resources.__end_ :: int64_t)

    // vtable[0] @ 0x92003c (104 bytes, 26 instructions)
    // strings: ["PennyPerkBossBusterCannonProperties"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25740a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25740a8) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkBossBusterCannonProperties", call_1_2, &PennyPerkBossBusterCannonProperties_construct_0x9200a4);
            PennyPerkBossBusterCannonProperties_registerClass_0x920190();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25740a8));
        }
        return x0;
        // 0x92003c..0x9200a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x920278 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x920278..0x920280: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x921564 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // strings: ["<"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PennyPerkBossBusterCannonProperties;
        x20 = (int64_t)(this->Resources);
        if (x20 != 0) {
            x8 = (int64_t)(this->Resources_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Resources);
                goto loc_9215c8;
            }
            x0 = (int64_t)(x20);
            loc_9215c8:
            this->Resources_end = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->Projectile);
        x0 = (int64_t)(this->DamagePerHit);
        if (x0 != 0) {
            this->DamagePerHit_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->NumberOfHitsPerStrike);
        if (x0 != 0) {
            this->NumberOfHitsPerStrike_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->TimesBetweenStrikes);
        if (x0 != 0) {
            this->TimesBetweenStrikes_end = x0;
            operator_delete@plt(x0);
        }
        return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        // 0x921564..0x92161c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x92161c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkBossBusterCannonProperties_vfunc_2_0x921564(this);
        return operator_delete@plt(this);
        // 0x92161c..0x921640: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x920828 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->Resources);
        x24 = (int64_t)(this->Resources_end);
        if (x0->Resources != x0->Resources_end) {
            x21 = (int64_t)((arg1 + 8));
            do {
                auto call_2_1 = sub_8daa04(arg1, x21, &local_8, sp, x19);
                x0 = (int64_t)(call_2_1);
                x22 = (int64_t)(call_2_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x19, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x22) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_5_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_5_1);
                }
                x19 = (int64_t)((x19 + 24));
            } while (x24 != x19);
        }
        return x0;
        // 0x920828..0x920904: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x920904 (388 bytes, 97 instructions)
    // strings: ["%","{","%","{"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_14cfd1c(&this->Description, /* sret_x8= */ &local_18);
        float fv0_2 = *(float*)((char*)(this->TimesBetweenStrikes) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))))) << 2));
        sub_14d5980("%", ((int32_t)(fv0_2)), fv0_2, /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        x22 = (int64_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto v4_1 = (((int32_t)(((int32_t*)(this->DamagePerHit))[x22 ])) * ((int32_t)(((int32_t*)(this->NumberOfHitsPerStrike))[x22 ])));
        sub_14d5980("%", v4_1, /* sret_x8= */ &local_18);
        auto call_4_3 = sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_3);
        if (((local_18) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x920904..0x920a88: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[17] @ 0x920a88 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_920aac();
        if (((call_0_1) & 1) != 0) {
            return 1;
        }
        return sub_630200();
        // 0x920a88..0x920aac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x91ffd4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto PennyPerkBossBusterCannonProperties_getRtClass_0x91ffd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25740a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25740a8) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkBossBusterCannonProperties", call_1_2, &PennyPerkBossBusterCannonProperties_construct_0x9200a4);
            PennyPerkBossBusterCannonProperties_registerClass_0x920190();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25740a8));
        }
        return x0;
        // 0x91ffd4..0x92003c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9200a4 (236 bytes, 59 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto PennyPerkBossBusterCannonProperties_construct_0x9200a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(288);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 168);
        *(int64_t*)(call_0_1) = &vtable_PennyPerkBossBusterCannonProperties;
        memset@plt((call_0_1 + 0xb8), 0, 72);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 256));
        *(int64_t*)((char*)(call_0_1) + 0x108) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        return call_0_1;
        // 0x9200a4..0x920190: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x920190 (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto PennyPerkBossBusterCannonProperties_registerClass_0x920190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 115;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25961;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkBossBusterCannonProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("PennyPerkBossBusterCannonProperties") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PennyPerkBossBusterCannonProperties_buildSymbols_0x920280, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x920190..0x920278: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x920280 (1448 bytes, 362 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto PennyPerkBossBusterCannonProperties_buildSymbols_0x920280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25740a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa8) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkBossBusterCannonProperties", call_1_2, &PennyPerkBossBusterCannonProperties_construct_0x9200a4);
            PennyPerkBossBusterCannonProperties_registerClass_0x920190();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa8) = call_3_1;
            auto call_3_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_3_1->vfunc_8("PennyPerkBossBusterCannonProperties", call_3_2, &PennyPerkBossBusterCannonProperties_construct_0x9200a4);
            PennyPerkBossBusterCannonProperties_registerClass_0x920190();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "PennyPerkProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "TimesBetweenStrikes";
        local_30 = 0;
        local_38 = 0;
        local_30 = 36;
        local_50 = 38;
        std::string sso_30 = "std::vector<float>";
        auto call_6_2 = sub_5fd9c4(arg0, &sso_30);
        arg0->vfunc_13(arg1, &local_50, 184, call_6_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "NumberOfHitsPerStrike";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 32;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<int>");
        sso_30 = "std::vector<int>";
        auto call_10_1 = sub_5cfcd0(arg0, &sso_30);
        arg0->vfunc_13(arg1, &sso_50, 208, call_10_1);
        sso_50 = "DamagePerHit";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 32;
        *(__int128*)(&local_31) = *(__int128*)(&local_0);
        auto call_14_1 = sub_5cfcd0(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 232, call_14_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "Projectile";
        local_10 = 0;
        local_20 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_18_1);
        *(uint16_t*)((char*)(call_18_1) + 0x20) = 15988;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("RtWeakPtr<ProjectilePropertySheet>");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ProjectilePropertySheet>") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x22) = 0;
        sub_161b388(&local_10, /* sret_x8= */ &local_50);
        auto call_18_3 = sub_161b22c(arg0, &local_50);
        auto vcall_18_4 = arg0->vfunc_10(3, call_18_3, 0);
        x21 = (int64_t)(vcall_18_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 0x100, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_50 = "Resources";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_24_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_24_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_24_1) + 0x18) = 0;
        auto call_24_2 = sub_5c2ba8(arg0, &local_30);
        auto vcall_24_3 = arg0->vfunc_13(arg1, &sso_50, 264, call_24_2);
        x0 = (int64_t)(vcall_24_3);
        if (((local_30) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x920280..0x920828: 362 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 53 basic blocks (7 unwind)
    }

    // helper @ 0x920aac (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_920aac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_921664(x19);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            goto loc_920b60;
        }
        x19 = 0;
        loc_920b60:
        return (((int32_t)x19) & 1);
        // 0x920aac..0x920bb4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x921664 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_921664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_921698: // loop header
            x0 = 0;
            loc_92169c: // loop header
            return x0;
        }
        x22 = 0;
        x23 = 0;
        loc_9216cc: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve((x8 + x22));
        if (x20 != 0) {
            auto call_10_1 = GeneralZombieModuleProperties_getRtClass_0xd35ecc();
            auto vcall_10_2 = x20->vfunc_4(call_10_1);
            x20 = (int64_t)((((int32_t)(vcall_10_2)) & 1));
        }
        if (((int32_t)x20) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x22 = (int64_t)((x22 + 8));
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x23)) goto loc_9216cc;
            goto loc_921698;
        }
        x0 = 1;
        goto loc_92169c;
        // 0x921664..0x9217c0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23b3400) ---
    //   [0] 0x92003c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x920278  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x921564  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x92161c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x920828  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x920904  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x1374394  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [17] 0x920a88  own implementation (rendered above); introduced by PennyPerkProperties
};
