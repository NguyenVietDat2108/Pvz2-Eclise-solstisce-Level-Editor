// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossBeachDiveActionHandler | VTable: 0x23db5c8 (19 virtual slots) | type_info 0x23db660 | sizeof: 0x38 (56 bytes)
// C++ name: ZombossBeachDiveActionHandler
// Inheritance (RTTI primary bases): ZombossBeachDiveActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossBeachDiveActionHandler : public ZombieActionHandler {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_emergeTarget; // +0x24 (ZombossBeachDiveActionHandler :: Point, default={"mX":0,"mY":0})
    int32_t i32_28; // +0x28
    float m_submergedDuration; // +0x2c (ZombossBeachDiveActionHandler :: float)
    float m_emergeTime; // +0x30 (ZombossBeachDiveActionHandler :: float)

    // vtable[0] @ 0xad6bfc (104 bytes, 26 instructions)
    // strings: ["ZombossBeachDiveActionHandler"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a00) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossBeachDiveActionHandler", call_1_2, &ZombossBeachDiveActionHandler_construct_0xad6c64);
            ZombossBeachDiveActionHandler_registerClass_0xad6d04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a00));
        }
        return x0;
        // 0xad6bfc..0xad6c64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xad6de4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xad6de4..0xad6dec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbffa7c (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xbffa7c..0xbffac8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xad73d0 (352 bytes, 88 instructions)
    // strings: ["onSubmergeAnimDone"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_1485d4c(this);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onSubmergeAnimDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ad7530(props_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        this->m_emergeTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xad73d0..0xad7530: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[17] @ 0xad7758 (472 bytes, 118 instructions)
    // strings: ["onEmergeAnimDone"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x564))) == 0) {
            auto vcall_1_1 = x19->vfunc_221();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) goto loc_ad78a8;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x508), this->m_emergeTime); // 0xad77a8
        if (*(float*)((char*)(x19) + 0x508) >= this->m_emergeTime) {
            this->m_emergeTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
            *(float*)(&local_30) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_emergeTarget)) << 6))) + 232))))));
            *(float*)(&local_34) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_28)) * 76))) + 222))))));
            x19->vfunc_13(&local_30);
            ZombieAnimRig* props_3_2 = Zombie_GetAnimRig_0x6de754(x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onEmergeAnimDone";
            sub_6fdddc(&local_40, &local_28, &sso_8);
            sub_ad7938(props_3_2, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_7_3 = sub_ad7b24(x19);
            x0 = (int64_t)(call_7_3);
        }
        loc_ad78a8:
        return x0;
        // 0xad7758..0xad7930: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xad6b94 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossBeachDiveActionHandler_getRtClass_0xad6b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a00) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossBeachDiveActionHandler", call_1_2, &ZombossBeachDiveActionHandler_construct_0xad6c64);
            ZombossBeachDiveActionHandler_registerClass_0xad6d04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a00));
        }
        return x0;
        // 0xad6b94..0xad6bfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xad6c64 (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombossBeachDiveActionHandler_construct_0xad6c64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossBeachDiveActionHandler;
        *(int32_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0xad6c64..0xad6d04: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xad6d04 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossBeachDiveActionHandler_registerClass_0xad6d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombossBeachDiveActionHandler") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossBeachDiveActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossBeachDiveActionHandler_buildSymbols_0xad6dec, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xad6d04..0xad6de4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xad6dec (1508 bytes, 377 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossBeachDiveActionHandler_buildSymbols_0xad6dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a00));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa00) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossBeachDiveActionHandler", call_1_2, &ZombossBeachDiveActionHandler_construct_0xad6c64);
            ZombossBeachDiveActionHandler_registerClass_0xad6d04();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa00));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa00));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa00) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossBeachDiveActionHandler", call_3_2, &ZombossBeachDiveActionHandler_construct_0xad6c64);
            ZombossBeachDiveActionHandler_registerClass_0xad6d04();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa00));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_emergeTarget";
        local_18 = 0;
        local_20 = 0;
        local_19 = 0x6e696f50;
        local_18 = 10;
        local_28 = 0;
        auto call_6_2 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 36, call_6_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "m_submergedDuration";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 44, vcall_10_1);
        sso_30 = "m_emergeTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_12_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580040), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ad70bc: // loop header
            sso_30 = "onSubmergeAnimDone";
            auto vcall_15_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_15_2 = sub_709e68(arg0, &sso_18);
            auto call_15_3 = sub_161be6c(arg0, 6, arg1, vcall_15_1, 1, call_15_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2580010, call_15_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580078), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ad7308;
            loc_ad71ac: // loop header
            sso_30 = "onEmergeAnimDone";
            auto vcall_20_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            auto call_20_2 = sub_709e68(arg0, &local_18);
            auto call_20_3 = sub_161be6c(arg0, 6, arg1, vcall_20_1, 1, call_20_2);
            auto vcall_20_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x2580048, call_20_3, 0);
            x0 = (int64_t)(vcall_20_4);
            if (((local_18) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_21_1);
            }
            return x0;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2580040);
        if (((int32_t)(call_26_1)) == 0) goto loc_ad70bc;
        *(int32_t*)((char*)(g_data_0x2580010) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580010) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580010) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xad7720);
        *(int64_t*)(g_data_0x2580010) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580010) + 0x28) = g_data_0xc13848;
        __cxa_guard_release@plt(g_data_0x2580040);
        goto loc_ad70bc;
        loc_ad7308:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2580078);
        if (((int32_t)(call_28_1)) == 0) goto loc_ad71ac;
        *(int32_t*)((char*)(g_data_0x2580048) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580048) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580048) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xad7de8);
        *(int64_t*)(g_data_0x2580048) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580048) + 0x28) = g_data_0xc13848;
        __cxa_guard_release@plt(g_data_0x2580078);
        goto loc_ad71ac;
        // 0xad6dec..0xad73d0: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // helper @ 0xad7530 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad7530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ad76d0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ad7614;
                goto loc_ad7624;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ad7614:
            memcpy@plt(x23, x22, x21);
            loc_ad7624:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_ad76d0:
        throw_length_error_0x5ac64c();
        // 0xad7530..0xad7720: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xad7720 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad7720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1485d4c(arg0);
        *(float*)((char*)(arg0) + 0x30) = (*(float*)((char*)(call_0_1) + 0x508) + *(float*)((char*)(arg0) + 0x2c));
        return call_0_1;
        // 0xad7720..0xad7750: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xad7938 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad7938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ad7ad4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ad7a18;
                goto loc_ad7a28;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ad7a18:
            memcpy@plt(x23, x22, x21);
            loc_ad7a28:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_ad7ad4:
        throw_length_error_0x5ac64c();
        // 0xad7938..0xad7b24: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xad7b24 (708 bytes, 177 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad7b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
        auto v0_2 = ((((int32_t)(*(uint8_t*)((char*)(props_0_1) + 0x23e))) == 0) ? ((int32_t)(((((int32_t)(*(uint8_t*)((char*)(props_0_1) + 0x23d))) != 0) ? 3 : (0 + 1)))) : ((int32_t)((((int32_t)(((((int32_t)(*(uint8_t*)((char*)(props_0_1) + 0x23d))) != 0) ? 3 : (0 + 1)))) | 4))));
        sub_10b035c(arg0, /* sret_x8= */ &local_18);
        arg0->vfunc_24(/* sret_x8= */ &local_20);
        local_28 = (int64_t)(((int32_t)(local_18)));
        local_30 = (int64_t)(((int32_t)(local_20)));
        auto call_0_5 = sub_86f180(sp, ((int32_t)(v0_2)), &local_28);
        x0 = (int64_t)(call_0_5);
        if (x8 != x21) {
            x8 = (int64_t)(&local_28);
            x20 = (int64_t)(((char*)(&local_28) + 24));
            x24 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + (x24 << 3)));
                if (x22 != arg0) {
                    if (x22 != 0) {
                        auto call_4_1 = Plant_getRtClass_0x126b964();
                        auto vcall_4_2 = x22->vfunc_4(call_4_1);
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                        if (((vcall_4_2) & 1) != 0) {
                            auto call_5_1 = sub_12796dc(*(int64_t*)((char*)(x21) + (x24 << 3)), arg0);
                            x0 = (int64_t)(call_5_1);
                            goto loc_ad7cc8;
                        }
                    }
                    local_30 = 0;
                    memset@plt(x20, 0, 100);
                    ((RtObject*)(*(int64_t*)((char*)(x21) + (x24 << 3))))->vfunc_36(&local_28);
                    if (x21 != 0) {
                        x8 = (int64_t)(local_90);
                        if (x8 != x21) {
                            x22 = (int64_t)(x8);
                            do {
                                x22 = (int64_t)((x22 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x22);
                            } while (x21 != x8);
                            x0 = (int64_t)(local_88);
                            goto loc_ad7c90;
                        }
                        x0 = (int64_t)(x21);
                        loc_ad7c90:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_70);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_58);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_40);
                    if (x0 != 0) {
                        auto call_20_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_20_1);
                    }
                }
                loc_ad7cc8:
                x8 = (int64_t)(((int64_t)((x8 - x21)) >> 3));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x8) > (uint64_t)(x24));
        }
        if (x21 != 0) {
            auto call_23_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xad7b24..0xad7de8: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 47 basic blocks (3 unwind)
    }

    // helper @ 0xad7de8 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad7de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1485fec(arg0);
        // 0xad7de8..0xad7dec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc13848 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c13848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc13848..0xc13864: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23db5c8) ---
    //   [0] 0xad6bfc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xad6de4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0xbffa7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0xad73d0  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xad7758  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xa72710  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
};
