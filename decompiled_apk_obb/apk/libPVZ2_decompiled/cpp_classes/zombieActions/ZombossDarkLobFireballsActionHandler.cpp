// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDarkLobFireballsActionHandler | VTable: 0x23e3248 (19 virtual slots) | type_info 0x23e32e0 | sizeof: 0x58 (88 bytes)
// C++ name: ZombossDarkLobFireballsActionHandler
// Inheritance (RTTI primary bases): ZombossDarkLobFireballsActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDarkLobFireballsActionHandler : public ZombieActionHandler {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_fireballsToLob; // +0x28 (ZombossDarkLobFireballsActionHandler :: std::vector<Point>, default=[])
    int64_t m_fireballsToLob_end; // +0x30 (ZombossDarkLobFireballsActionHandler::m_fireballsToLob.__end_ :: int64_t)
    int64_t m_fireballSpawnsDragon; // +0x40 (ZombossDarkLobFireballsActionHandler :: std::vector<long>, default=[])
    int64_t m_fireballSpawnsDragon_end; // +0x48 (ZombossDarkLobFireballsActionHandler::m_fireballSpawnsDragon.__end_ :: int64_t)

    // vtable[0] @ 0xb02478 (104 bytes, 26 instructions)
    // strings: ["ZombossDarkLobFireballsActionHandler"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579950));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579950) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDarkLobFireballsActionHandler", call_1_2, &ZombossDarkLobFireballsActionHandler_construct_0xb024e0);
            ZombossDarkLobFireballsActionHandler_registerClass_0xb02588();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579950));
        }
        return x0;
        // 0xb02478..0xb024e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb0266c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb0266c..0xb02674: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc017dc (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombossDarkLobFireballsActionHandler;
        x0 = (int64_t)(this->m_fireballSpawnsDragon);
        if (x0 != 0) {
            this->m_fireballSpawnsDragon_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_fireballsToLob);
        if (x0 != 0) {
            this->m_fireballsToLob_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc017dc..0xc01850: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc01850 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombossDarkLobFireballsActionHandler;
        x0 = (int64_t)(this->m_fireballSpawnsDragon);
        if (x0 != 0) {
            this->m_fireballSpawnsDragon_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_fireballsToLob);
        if (x0 != 0) {
            this->m_fireballsToLob_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc01850..0xc018cc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xb02d68 (1952 bytes, 488 instructions)
    // strings: ["ZombieZombossMech","onFireLobStartEnded","magnetshroom"]
    // floats: [2.3283064e-10,0,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        ZombieZombossMech* cast_vcall_2_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        std::bit_cast<int32_t>(cast_vcall_2_1->m_plantfoodDamageTaken) = 0;
        ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754cast_vcall_2_1;
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &this->m_thisPtr);
        sub_14d90fc(&local_38, &local_30);
        std::string sso_18 = "onFireLobStartEnded";
        sub_6fdddc(&local_60, &local_38, &sso_18);
        sub_b03508(props_2_2, &local_60);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_6_3 = sub_b036f8(this);
        this->m_fireballsToLob_end = *(int64_t*)((this + 0x28));
        auto call_6_4 = sub_14ceebc();
        auto v6_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_4) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_6 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_4) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_7 = *(int64_t*)((char*)(call_6_4) + (((*(int64_t*)((char*)(call_6_4) + 0x1380) + 1) - (((uint64_t)(v6_5) >> 1) * 624)) << 3));
        auto v6_8 = *(int64_t*)((char*)(call_6_4) + (((*(int64_t*)((char*)(call_6_4) + 0x1380) + 397) - (((uint64_t)(v6_6) >> 1) * 624)) << 3));
        auto v6_9 = ((v6_7 & 0x7ffffffe) | (*(int64_t*)((char*)(call_6_4) + (*(int64_t*)((char*)(call_6_4) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_6_4) + (*(int64_t*)((char*)(call_6_4) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v6_7)) & 1)))) & 0x9908b0df) ^ v6_8) ^ ((uint64_t)(v6_9) >> 1));
        *(int64_t*)((char*)(call_6_4) + 0x1380) = ((*(int64_t*)((char*)(call_6_4) + 0x1380) + 1) - (((uint64_t)(v6_5) >> 1) * 624));
        auto v6_10 = (((uint64_t)(*(int64_t*)((char*)(call_6_4) + (*(int64_t*)((char*)(call_6_4) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v6_11 = (0x9d2c5680 & ((v6_10 ^ *(int64_t*)((char*)(call_6_4) + (*(int64_t*)((char*)(call_6_4) + 0x1380) << 3))) << 7));
        auto v6_12 = (0xefc60000 & ((v6_11 ^ (v6_10 ^ *(int64_t*)((char*)(call_6_4) + (*(int64_t*)((char*)(call_6_4) + 0x1380) << 3)))) << 15));
        auto v6_13 = (v6_12 ^ (v6_11 ^ (v6_10 ^ *(int64_t*)((char*)(call_6_4) + (*(int64_t*)((char*)(call_6_4) + 0x1380) << 3)))));
        float fv6_14 = ((*(float*)((char*)(call_6_3) + 0x5c) - *(float*)((char*)(call_6_3) + 0x58)) * ((((float)((uint64_t)((v6_13 ^ ((uint64_t)(v6_13) >> 18))))) * 2.3283064e-10f) + 0.0f));
        sub_b037d4(this, (this + 0x28), ((int32_t)(((int32_t)((*(float*)((char*)(call_6_3) + 0x58) + fv6_14))))), (*(float*)((char*)(call_6_3) + 0x58) + fv6_14), fv6_14, ((((float)((uint64_t)((v6_13 ^ ((uint64_t)(v6_13) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto call_6_16 = sub_14ceebc();
        auto v6_17 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_16) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_18 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_16) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_19 = *(int64_t*)((char*)(call_6_16) + (((*(int64_t*)((char*)(call_6_16) + 0x1380) + 1) - (((uint64_t)(v6_17) >> 1) * 624)) << 3));
        auto v6_20 = *(int64_t*)((char*)(call_6_16) + (((*(int64_t*)((char*)(call_6_16) + 0x1380) + 397) - (((uint64_t)(v6_18) >> 1) * 624)) << 3));
        auto v6_21 = ((v6_19 & 0x7ffffffe) | (*(int64_t*)((char*)(call_6_16) + (*(int64_t*)((char*)(call_6_16) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_6_16) + (*(int64_t*)((char*)(call_6_16) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v6_19)) & 1)))) & 0x9908b0df) ^ v6_20) ^ ((uint64_t)(v6_21) >> 1));
        *(int64_t*)((char*)(call_6_16) + 0x1380) = ((*(int64_t*)((char*)(call_6_16) + 0x1380) + 1) - (((uint64_t)(v6_17) >> 1) * 624));
        auto v6_22 = (((uint64_t)(*(int64_t*)((char*)(call_6_16) + (*(int64_t*)((char*)(call_6_16) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v6_23 = (0x9d2c5680 & ((v6_22 ^ *(int64_t*)((char*)(call_6_16) + (*(int64_t*)((char*)(call_6_16) + 0x1380) << 3))) << 7));
        auto v6_24 = (0xefc60000 & ((v6_23 ^ (v6_22 ^ *(int64_t*)((char*)(call_6_16) + (*(int64_t*)((char*)(call_6_16) + 0x1380) << 3)))) << 15));
        auto v6_25 = (v6_24 ^ (v6_23 ^ (v6_22 ^ *(int64_t*)((char*)(call_6_16) + (*(int64_t*)((char*)(call_6_16) + 0x1380) << 3)))));
        float fv6_26 = ((*(float*)((char*)(call_6_3) + 0x64) - *(float*)((char*)(call_6_3) + 0x60)) * ((((float)((uint64_t)((v6_25 ^ ((uint64_t)(v6_25) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v6_27 = ((((int32_t)(((int32_t)((*(float*)((char*)(call_6_3) + 0x60) + fv6_26))))) < ((int32_t)(((uint64_t)((this->m_fireballsToLob_end - *(int64_t*)((this + 0x28)))) >> 3)))) ? ((int32_t)(((int32_t)((*(float*)((char*)(call_6_3) + 0x60) + fv6_26))))) : ((int32_t)(((uint64_t)((this->m_fireballsToLob_end - *(int64_t*)((this + 0x28)))) >> 3))));
        *(int64_t*)((char*)((this + 0x40)) + 0x8) = *(int64_t*)((this + 0x40));
        x1 = (int64_t)(*(int64_t*)((this + 0x40)));
        x20 = (int64_t)((this + 0x40));
        x21 = (int64_t)(call_6_3);
        x22 = (int64_t)((((int32_t)(((int32_t)((*(float*)((char*)(call_6_3) + 0x58) + fv6_14))))) - 1));
        x24 = 0xefc60000;
        x25 = 0x9d2c5680;
        x26 = 0x9908b0df;
        x27 = (int64_t)(v6_27);
        s8 = (float)(2.3283064e-10f);
        if ((((int32_t)(((int32_t)((*(float*)((char*)(x21) + 0x58) + fv6_14))))) - 1) >= 0) {
            x28 = 0;
            loc_b030a8:
            local_18 = (int64_t)(((int32_t)((((int32_t)x28) < ((int32_t)x27)))));
            x8 = (int64_t)((((int32_t)x28) < ((int32_t)x27)));
            if ((uint64_t)(x1) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x50))) {
                *(int32_t*)(x1) = ((int32_t)x8);
                *(int64_t*)((char*)(x19) + 0x48) = (x1 + 0x4);
                if (((int32_t)x22) != ((int32_t)x28)) goto loc_b030a0;
                goto loc_b030e8;
            }
            sub_7be730(x20, &local_18);
            if (((int32_t)x22) != ((int32_t)x28)) goto loc_b030a0;
            loc_b030e8:
            goto loc_b030f4;
        }
        loc_b030f4:
        auto call_15_1 = sub_5fea4c();
        x0 = (int64_t)(call_15_1);
        if (*(int64_t*)((char*)(x19) + 0x30) != *(int64_t*)((char*)(x19) + 0x28)) {
            auto call_16_1 = sub_14ceebc();
            auto v16_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v16_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_16_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v16_4 = *(int64_t*)((char*)(call_16_1) + (((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1) - (((uint64_t)(v16_2) >> 1) * 624)) << 3));
            auto v16_5 = *(int64_t*)((char*)(call_16_1) + (((*(int64_t*)((char*)(call_16_1) + 0x1380) + 397) - (((uint64_t)(v16_3) >> 1) * 624)) << 3));
            auto v16_6 = ((v16_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v16_4)) & 1)))) & x26) ^ v16_5) ^ ((uint64_t)(v16_6) >> 1));
            *(int64_t*)((char*)(call_16_1) + 0x1380) = ((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1) - (((uint64_t)(v16_2) >> 1) * 624));
            auto v16_7 = (((uint64_t)(*(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v16_8 = (x25 & ((v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3))) << 7));
            auto v16_9 = (x24 & ((v16_8 ^ (v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)))) << 15));
            auto v16_10 = (v16_9 ^ (v16_8 ^ (v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)))));
            nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v16_10 ^ ((uint64_t)(v16_10) >> 18))))) * s8) + 0.0f), *(float*)((char*)(x21) + 0x78)); // 0xb031b8
            x0 = (int64_t)(call_16_1);
            if (((((float)((uint64_t)((v16_10 ^ ((uint64_t)(v16_10) >> 18))))) * s8) + 0.0f) < *(float*)((char*)(x21) + 0x78)) {
                local_48 = 0;
                local_58 = 0;
                local_20 = 0;
                local_28 = 0;
                std::string sso_48 = "magnetshroom";
                local_18 = 0;
                auto call_17_1 = operator_new@plt(24);
                local_28 = (int64_t)((call_17_1 + 24));
                *(int64_t*)((char*)(call_17_1) + 0x10) = local_58;
                *(__int128*)(call_17_1) = *(__int128*)(&sso_48);
                local_18 = (int64_t)(call_17_1);
                local_20 = (int64_t)((call_17_1 + 24));
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x0 == 0) {
                    auto call_18_1 = operator_new@plt(8);
                    sub_9b9a50(call_18_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
                    x21 = (int64_t)(call_18_1);
                }
                auto call_19_1 = sub_9bc6e4(x0, &local_18, /* sret_x8= */ &sso_48);
                x0 = (int64_t)(call_19_1);
                if (x21 != x8) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto call_24_2 = sub_10b035c(x21, /* sret_x8= */ &local_10);
                    x0 = (int64_t)(call_24_2);
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                    if (x9 == x8) goto loc_b033b8;
                    x10 = (int64_t)(x8);
                    x11 = (int64_t)(local_10);
                    x12 = (int64_t)(local_14);
                    do {
                        if (((int32_t)x11) == ((int32_t)(*(int32_t*)(x10)))) {
                            if (((int32_t)x12) == ((int32_t)(*(int32_t*)((char*)(x10) + 0x4)))) goto loc_b032f8;
                        }
                        x10 = (int64_t)((x10 + 8));
                    } while (x9 != x10);
                    loc_b032f8:
                    if (x9 == x10) goto loc_b033c4;
                    loc_b03300: // loop header
                }
                if (x21 != 0) {
                    if (x19 != x21) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x19 - 8));
                            x19 = (int64_t)((x19 - 8));
                        } while (x21 != x19);
                        x0 = (int64_t)(local_48);
                        goto loc_b03334;
                    }
                    x0 = (int64_t)(x21);
                    loc_b03334:
                    auto call_36_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_36_1);
                }
                if (x19 != 0) {
                    x8 = (int64_t)(local_20);
                    if (x8 != x19) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (x19 != x8);
                        x0 = (int64_t)(local_18);
                        goto loc_b0337c;
                    }
                    x0 = (int64_t)(x19);
                    loc_b0337c:
                    auto call_45_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_45_1);
                }
            }
        }
        return x0;
        loc_b030a0: // loop header
        x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
        x28 = (int64_t)((((int32_t)x28) + 1));
        goto loc_b030a8;
        loc_b033b8:
        if (x9 != x8) goto loc_b03300;
        loc_b033c4:
        *(int64_t*)(x8) = local_10;
        *(int32_t*)(*(int64_t*)(x20)) = 0;
        goto loc_b03300;
        // 0xb02d68..0xb03508: 488 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 30 stack-frame save/restore/adjust; 83 basic blocks (6 unwind)
    }

    // vtable[17] @ 0xb042ec (224 bytes, 56 instructions)
    // strings: ["ZombieZombossMech"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        }
        auto call_4_1 = sub_b036f8(this);
        nzcv = arm64_fcmp_nzcv(((ZombieZombossMech*)(x20))->m_plantfoodDamageTaken, *(float*)((char*)(call_4_1) + 0x74)); // 0xb04384
        x0 = (int64_t)(call_4_1);
        if (((ZombieZombossMech*)(x20))->m_plantfoodDamageTaken > *(float*)((char*)(x0) + 0x74)) {
            ((ZombieZombossMech*)(x20))->m_actionRepeatsLeft = 0;
            return sub_c3d428(x20, 22, 0);
        }
        return x0;
        // 0xb042ec..0xb043cc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xb044a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb044a8..0xb044ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fea4c (220 bytes, 55 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fea4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 5) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 4));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 2) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x19) + (x0 << 2))));
                        *(int32_t*)((char*)(x19) + (x0 << 2)) = ((int32_t)(*(int32_t*)(x19)));
                    }
                    x19 = (int64_t)((x19 + 4));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x5fea4c..0x5feb28: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x628308 (132 bytes, 33 instructions, role=helper_d2, classCallers=298)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_628308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        sub_10b035c(arg0, /* sret_x8= */ &local_10);
        auto vcall_0_2 = arg0->vfunc_24(/* sret_x8= */ &local_8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(local_8));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(local_c));
        *(int32_t*)(sret_x8) = ((int32_t)(local_10));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(local_14)) + 1))) - ((int32_t)(local_c)))));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x628308..0x62838c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x709ff8 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_Point;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x709ff8..0x70a0cc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x76b97c (296 bytes, 74 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76b97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_76ba64;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_76ba54;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_76ba64;
                    }
                    if (x22 == 0) goto loc_76ba64;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_76ba64;
                }
                loc_76ba54:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_76ba6c:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_76ba64:
        } while (((int32_t)x20) != -1);
        goto loc_76ba6c;
        // 0x76b97c..0x76baa4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x9bc6e4 (1004 bytes, 251 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bc6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 70, /* sret_x8= */ &local_18);
        loc_9bc7ac: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_4_5 = sub_5d8abc(&local_8);
            if (((call_4_5) & 1) != 0) {
                x24 = (int64_t)(*(int64_t*)(arg1));
                x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 272));
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                if (x25 != x24) {
                    auto v14_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
                    auto v14_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
                    x21 = (int64_t)(v14_1);
                    x22 = (int64_t)(v14_2);
                    do {
                        auto v15_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x24));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                        if (v15_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_9bc958;
                                x8 = (int64_t)((x24 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_9bc94c;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_9bc958;
                            }
                            if (x21 == 0) goto loc_9bc958;
                            auto call_23_1 = memcmp@plt(x0, x22, x21);
                            if (((int32_t)(call_23_1)) == 0) goto loc_9bc958;
                        }
                        loc_9bc94c:
                        x24 = (int64_t)((x24 + 24));
                    } while (x24 != x25);
                }
                loc_9bc958:
                RtWeakPtr_Reset_0x14d9154(sp);
                if (*(int64_t*)((char*)(arg1) + 0x8) != x24) {
                    x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        RtWeakPtr_CopyAssign_0x14d920c(x21, &local_8);
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        sub_9bceac(sret_x8, &local_8);
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_9bc7ac;
        }
        auto call_30_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_30_1);
        return x0;
        // 0x9bc6e4..0x9bcad0: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 58 basic blocks (9 unwind)
    }

    // helper @ 0x9bceac (520 bytes, 130 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bceac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_9bd020;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_9bcf58;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_9bcf58:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_9bcf64: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_9bcfc0;
            }
            x24 = (int64_t)(x23);
            loc_9bcfc0:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9bd020:
        x19 = 0;
        goto loc_9bcf64;
        // 0x9bceac..0x9bd0b4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xb02410 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossDarkLobFireballsActionHandler_getRtClass_0xb02410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579950));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579950) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDarkLobFireballsActionHandler", call_1_2, &ZombossDarkLobFireballsActionHandler_construct_0xb024e0);
            ZombossDarkLobFireballsActionHandler_registerClass_0xb02588();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579950));
        }
        return x0;
        // 0xb02410..0xb02478: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb024e0 (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombossDarkLobFireballsActionHandler_construct_0xb024e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossDarkLobFireballsActionHandler;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        return call_0_1;
        // 0xb024e0..0xb02588: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xb02588 (228 bytes, 57 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossDarkLobFireballsActionHandler_registerClass_0xb02588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x72656c64;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombossDarkLobFireballsActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossDarkLobFireballsActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossDarkLobFireballsActionHandler_buildSymbols_0xb02674, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb02588..0xb0266c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb02674 (1780 bytes, 445 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossDarkLobFireballsActionHandler_buildSymbols_0xb02674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2b = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579950));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x950) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDarkLobFireballsActionHandler", call_1_2, &ZombossDarkLobFireballsActionHandler_construct_0xb024e0);
            ZombossDarkLobFireballsActionHandler_registerClass_0xb02588();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x950));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x950));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x950) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossDarkLobFireballsActionHandler", call_3_2, &ZombossDarkLobFireballsActionHandler_construct_0xb024e0);
            ZombossDarkLobFireballsActionHandler_registerClass_0xb02588();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x950));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_fireballsToLob";
        local_18 = 0;
        local_20 = 0;
        local_18 = 36;
        local_30 = 32;
        local_28 = 0;
        std::string sso_18 = "std::vector<Point>";
        auto call_6_2 = sub_709ff8(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 40, call_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_fireballSpawnsDragon";
        local_30 = 44;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sso_18 = "std::vector<int>";
        auto call_10_1 = sub_5cfcd0(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 64, call_10_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25804d8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b028f8: // loop header
            sso_30 = "onFireLobStartEnded";
            auto vcall_15_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_18 = "const std::string&";
            auto call_15_2 = sub_709e68(arg0, &sso_18);
            auto call_15_3 = sub_161be6c(arg0, 6, arg1, vcall_15_1, 1, call_15_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x25804a8, call_15_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580510), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b02c38;
            loc_b029ec: // loop header
            sso_30 = "onFireLobActionEnded";
            auto vcall_20_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_2b = 0;
            auto call_20_2 = sub_709e68(arg0, &local_18);
            auto call_20_3 = sub_161be6c(arg0, 6, arg1, vcall_20_1, 1, call_20_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x25804e0, call_20_3, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580548), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b02c9c;
            loc_b02ad8: // loop header
            sso_30 = "onFireLobEndEnded";
            auto vcall_25_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_2b = 0;
            auto call_25_2 = sub_709e68(arg0, &local_18);
            auto call_25_3 = sub_161be6c(arg0, 6, arg1, vcall_25_1, 1, call_25_2);
            auto vcall_25_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x2580518, call_25_3, 0);
            x0 = (int64_t)(vcall_25_4);
            if (((local_18) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_26_1);
            }
            return x0;
        }
        auto call_31_1 = __cxa_guard_acquire@plt(g_data_0x25804d8);
        if (((int32_t)(call_31_1)) == 0) goto loc_b028f8;
        *(int32_t*)((char*)(g_data_0x25804a8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25804a8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25804a8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb039f0);
        *(int64_t*)(g_data_0x25804a8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25804a8) + 0x28) = g_data_0xc144d8;
        __cxa_guard_release@plt(g_data_0x25804d8);
        goto loc_b028f8;
        loc_b02c38:
        auto call_33_1 = __cxa_guard_acquire@plt(g_data_0x2580510);
        if (((int32_t)(call_33_1)) == 0) goto loc_b029ec;
        *(int32_t*)((char*)(g_data_0x25804e0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25804e0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25804e0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb03d3c);
        *(int64_t*)(g_data_0x25804e0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25804e0) + 0x28) = g_data_0xc144d8;
        __cxa_guard_release@plt(g_data_0x2580510);
        goto loc_b029ec;
        loc_b02c9c:
        auto call_35_1 = __cxa_guard_acquire@plt(g_data_0x2580548);
        if (((int32_t)(call_35_1)) == 0) goto loc_b02ad8;
        *(int32_t*)((char*)(g_data_0x2580518) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580518) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580518) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb042e8);
        *(int64_t*)(g_data_0x2580518) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580518) + 0x28) = g_data_0xc144d8;
        __cxa_guard_release@plt(g_data_0x2580548);
        goto loc_b02ad8;
        // 0xb02674..0xb02d68: 445 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (6 unwind)
    }

    // helper @ 0xb03508 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_b03508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "fire_bomb";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b036a8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b035ec;
                goto loc_b035fc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b035ec:
            memcpy@plt(x23, x22, x21);
            loc_b035fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_b036a8:
        throw_length_error_0x5ac64c();
        // 0xb03508..0xb036f8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb036f8 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_b036f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xb036f8..0xb037d4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xb037d4 (540 bytes, 135 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_b037d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(call_0_1);
        if (x22 != 0) {
            ZombieZombossMech* cast_vcall_3_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x22));
        }
        sub_628308(/* sret_x8= */ &local_10);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_4_2 = sub_b036f8(arg0);
        x21 = (int64_t)(*(int32_t*)((char*)(call_4_2) + 0x68));
        x22 = (int64_t)(local_10);
        if (((int32_t)(x21)) < ((int32_t)(x22))) {
            x8 = (int64_t)(*(int64_t*)(0x2593760));
            x23 = 0x2593760;
            do {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x9a8)) + 0xdc))) >= 1) {
                    x25 = 0;
                    do {
                        local_8 = (int64_t)(((int32_t)x21));
                        x9 = (int64_t)(local_18);
                        if ((uint64_t)(x9) < (uint64_t)(local_20)) {
                            *(int32_t*)(x9) = ((int32_t)x21);
                            *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x25);
                            local_18 = (int64_t)((x9 + 0x8));
                        } else {
                            sub_9bcc84(&local_10, &local_8);
                            x8 = (int64_t)(*(int64_t*)(x23));
                        }
                        x25 = (int64_t)((((int32_t)x25) + 1));
                    } while (((int32_t)(x25)) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x9a8)) + 0xdc))));
                }
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)x22));
            goto loc_b0391c;
        }
        loc_b0391c:
        sub_b043cc();
        auto v15_2 = ((((int32_t)(((uint64_t)((local_18 - local_10)) >> 3))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)(((uint64_t)((local_18 - local_10)) >> 3))));
        x0 = (int64_t)(local_10);
        x8 = (int64_t)(v15_2);
        if (((int32_t)(x8)) >= 1) {
            x20 = 0;
            x21 = 0;
            x22 = (int64_t)(((int32_t)(x8)));
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    *(int64_t*)(x8) = *(int64_t*)((char*)(x0) + x20);
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + 0x8);
                } else {
                    sub_70a7b4(arg1, (x0 + x20));
                }
                x0 = (int64_t)(local_10);
                x20 = (int64_t)((x20 + 8));
                x21 = (int64_t)((x21 + 1));
            } while (x21 < x22);
        }
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0xb037d4..0xb039f0: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0xb039f0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_b039f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_1485d4c(arg0);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onFireLobActionEnded";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_b03b4c(props_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb039f0..0xb03b4c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xb03b4c (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_b03b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "fire_bomb_loop";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b03cec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b03c30;
                goto loc_b03c40;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b03c30:
            memcpy@plt(x23, x22, x21);
            loc_b03c40:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_b03cec:
        throw_length_error_0x5ac64c();
        // 0xb03b4c..0xb03d3c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb03d3c (760 bytes, 190 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_b03d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        auto call_0_1 = FlyingFireball_getRtClass_0x14615a4(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 66, 1);
        local_10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x30)) - 0x8));
        auto call_0_3 = sub_b036f8(arg0);
        auto call_0_4 = sub_1485d4c(arg0);
        sub_1461e38(call_0_2, &local_10, call_0_4, 2.0f, 600.0f, *(float*)((char*)(call_0_3) + 0x70));
        sub_1462724(call_0_2, ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) - 0x4))) == 1))));
        *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) - 8);
        *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) - 4);
        sub_1485d4c(arg0);
        ZombieAnimRig* props_0_8 = Zombie_GetAnimRig_0x6de754();
        x19 = (int64_t)(props_0_8);
        if (*(int64_t*)((char*)(arg0) + 0x28) != (*(int64_t*)((char*)(arg0) + 0x30) - 8)) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg0 + 8));
            sub_14d90fc(&local_30, &local_28);
            std::string sso_10 = "onFireLobActionEnded";
            sub_6fdddc(&local_90, &local_30, &sso_10);
            sub_b03b4c(x19, &local_90);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            goto loc_b03f44;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
        sub_14d90fc(&local_8, sp);
        sso_10 = "onFireLobEndEnded";
        sub_6fdddc(&local_38, &local_8, &sso_10);
        sub_b040f4(x19, &local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_b03f44:
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xb03d3c..0xb04034: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xb040f4 (500 bytes, 125 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b040f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "fire_bomb_end";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b04298;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b041dc;
                goto loc_b041ec;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b041dc:
            memcpy@plt(x23, x22, x21);
            loc_b041ec:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_b04298:
        throw_length_error_0x5ac64c();
        // 0xb040f4..0xb042e8: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb042e8 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b042e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1485fec(arg0);
        // 0xb042e8..0xb042ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb043cc (220 bytes, 55 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b043cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xb043cc..0xb044a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc144d8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c144d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc144d8..0xc144f4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1461e38 (2284 bytes, 571 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1461e38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_11 = 0, local_12 = 0, local_15 = 0, local_17 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_40 = 0, local_50 = 0, local_5c = 0, local_60 = 0, local_8 = 0;
        *(float*)(&local_5c) = farg1;
        *(int64_t*)((arg0 + 0x94)) = *(int64_t*)(arg1);
        *(float*)((char*)((arg0 + 0x94)) - 0x4) = farg2;
        x20 = (int64_t)((arg0 + 0x94));
        x21 = (int64_t)(arg2);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, (arg2 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_50);
            x21 = (int64_t)(&local_10);
            x22 = 1;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            x21 = (int64_t)(&local_10);
            x22 = 0;
        }
        sub_14d91c8((arg0 + 136), x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        if (((int32_t)x22) != 0) {
            RtWeakPtr_Reset_0x14d9154(&local_50);
        }
        sub_9b1544(arg0, /* sret_x8= */ &local_40);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x1461f0c
        *(double*)(&local_30) = d0;
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xa0)) + 0x8));
        x20 = (int64_t)((arg0 + 0xa0));
        x21 = (int64_t)(*(int64_t*)((arg0 + 0xa0)));
        if (x8 != *(int64_t*)(x20)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xa8) = x21;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x8 != x22) {
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                x21 = (int64_t)((x21 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = x22;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 30722;
        local_12 = 0;
        auto call_15_1 = sub_76b97c(x20, &local_10);
        x21 = (int64_t)(call_15_1);
        x23 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)(x21);
        x22 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime));
        x26 = (int64_t)(local_30);
        if (*(int64_t*)((char*)(x21) + 0x10) != x22) {
            *(int32_t*)(x22) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_10) & 1) != 0) goto loc_146204c;
            goto loc_1462054;
        }
        auto call_20_1 = operator_new@plt(20);
        *(int32_t*)(call_20_1) = ((int32_t)x26);
        *(int32_t*)((char*)(call_20_1) + 0x4) = ((int32_t)x26);
        *(int32_t*)((char*)(call_20_1) + 0x8) = ((int32_t)x23);
        *(int32_t*)((char*)(call_20_1) + 0xc) = ((int32_t)x23);
        *(int32_t*)((char*)(call_20_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_20_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_20_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_20_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_10) & 1) != 0) {
            loc_146204c:
            operator_delete@plt(local_20);
        }
        loc_1462054:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 30722;
        local_12 = 0;
        auto call_24_1 = sub_76b97c(x20, &local_10);
        sub_66d95c(call_24_1, &local_30, &local_30, 1, farg0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 30978;
        local_12 = 0;
        auto call_26_1 = sub_76b97c(x20, &local_10);
        x21 = (int64_t)(call_26_1);
        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x23 == 0) {
            auto call_27_1 = operator_new@plt(104);
            memset@plt(call_27_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_27_1;
            *(int64_t*)(call_27_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_27_1);
        }
        *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)(x21);
        x22 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime));
        x26 = (int64_t)(local_34);
        if (*(int64_t*)((char*)(x21) + 0x10) != x22) {
            *(int32_t*)(x22) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_10) & 1) != 0) goto loc_1462168;
            goto loc_1462170;
        }
        auto call_31_1 = operator_new@plt(20);
        *(int32_t*)(call_31_1) = ((int32_t)x26);
        *(int32_t*)((char*)(call_31_1) + 0x4) = ((int32_t)x26);
        *(int32_t*)((char*)(call_31_1) + 0x8) = ((int32_t)x23);
        *(int32_t*)((char*)(call_31_1) + 0xc) = ((int32_t)x23);
        *(int32_t*)((char*)(call_31_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_31_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_31_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_31_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_10) & 1) != 0) {
            loc_1462168:
            operator_delete@plt(local_20);
        }
        loc_1462170:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 30978;
        local_12 = 0;
        auto call_35_1 = sub_76b97c(x20, &local_10);
        sub_66d95c(call_35_1, (&local_30 | 4), (&local_30 | 4), 1, farg0, /* sret_x8= */ &local_30);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 31234;
        local_12 = 0;
        auto call_37_1 = sub_76b97c(x20, &local_10);
        x21 = (int64_t)(call_37_1);
        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x23 == 0) {
            auto call_38_1 = operator_new@plt(104);
            memset@plt(call_38_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_38_1;
            *(int64_t*)(call_38_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_38_1);
        }
        *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)(x21);
        x22 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime));
        x26 = (int64_t)(local_5c);
        if (*(int64_t*)((char*)(x21) + 0x10) != x22) {
            *(int32_t*)(x22) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_10) & 1) != 0) goto loc_1462288;
            goto loc_1462290;
        }
        auto call_42_1 = operator_new@plt(20);
        *(int32_t*)(call_42_1) = ((int32_t)x26);
        *(int32_t*)((char*)(call_42_1) + 0x4) = ((int32_t)x26);
        *(int32_t*)((char*)(call_42_1) + 0x8) = ((int32_t)x23);
        *(int32_t*)((char*)(call_42_1) + 0xc) = ((int32_t)x23);
        *(int32_t*)((char*)(call_42_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_42_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_42_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_42_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_10) & 1) != 0) {
            loc_1462288:
            operator_delete@plt(local_20);
        }
        loc_1462290:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 31234;
        local_12 = 0;
        auto call_46_1 = sub_76b97c(x20, &local_10);
        local_60 = 0;
        sub_66d95c(call_46_1, &local_5c, &local_60, 2, farg0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_18 = 0;
        local_20 = 0;
        local_10 = 12;
        local_15 = 30575;
        local_11 = 0x64616873;
        local_17 = 0;
        auto call_48_1 = sub_76b97c(x20, &local_10);
        x21 = (int64_t)(call_48_1);
        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x23 == 0) {
            auto call_49_1 = operator_new@plt(104);
            memset@plt(call_49_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_49_1;
            *(int64_t*)(call_49_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_49_1);
        }
        *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)(x21);
        x22 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime));
        if (*(int64_t*)((char*)(x21) + 0x10) != x22) {
            *(int64_t*)(x22) = 0;
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_10) & 1) != 0) goto loc_14623b4;
            goto loc_14623bc;
        }
        auto call_53_1 = operator_new@plt(20);
        *(int64_t*)(call_53_1) = 0;
        *(int32_t*)((char*)(call_53_1) + 0x8) = ((int32_t)x23);
        *(int32_t*)((char*)(call_53_1) + 0xc) = ((int32_t)x23);
        *(int32_t*)((char*)(call_53_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_53_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_53_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_53_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_10) & 1) != 0) {
            loc_14623b4:
            operator_delete@plt(local_20);
        }
        loc_14623bc:
        local_18 = 0;
        local_20 = 0;
        local_10 = 12;
        local_15 = 30575;
        local_11 = 0x64616873;
        local_17 = 0;
        auto call_57_1 = sub_76b97c(x20, &local_10);
        local_60 = 0x3f800000;
        sub_66d95c(call_57_1, (*(int64_t*)((char*)(call_57_1) + 0x8) - 16), &local_60, 4, (farg0 / 3.0f));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_59_1 = sub_ce4d8c();
        auto call_59_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_59_1, call_59_2);
        auto call_59_4 = operator_new@plt(48);
        local_20 = (int64_t)(call_59_4);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_59_4) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_ZOMBOSS_DARK_FIREBALL") + 0x1d);
        *(__int128*)(call_59_4) = *(__int128*)("POPANIM_EFFECTS_ZOMBOSS_DARK_FIREBALL");
        *(__int128*)((char*)(call_59_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBOSS_DARK_FIREBALL") + 0x10);
        *(uint8_t*)((char*)(call_59_4) + 0x25) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_59_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 8;
        local_11 = 0x6c6c6166;
        local_15 = 0;
        sub_12328b8(x20, &local_10, 2, 3.4028235e+38f);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        sub_ac4898(x20, arg0, &local_10, 1);
        sub_12325f8(x20, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x20 + 8));
        sub_14d90fc(&local_10, &local_60);
        sub_14d91c8((arg0 + 128), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_67_8 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_67_8);
        return x0;
        // 0x1461e38..0x1462724: 571 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 105 basic blocks (19 unwind)
    }

    // helper @ 0x1462724 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1462724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x9c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1462724..0x1462730: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23e3248) ---
    //   [0] 0xb02478  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb0266c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc017dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc01850  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xb02d68  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xb042ec  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xb044a8  own implementation (rendered above); introduced by ZombieActionHandler
};
