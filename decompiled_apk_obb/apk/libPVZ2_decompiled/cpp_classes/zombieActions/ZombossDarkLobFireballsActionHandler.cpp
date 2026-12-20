// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDarkLobFireballsActionHandler | VTable: 0x23e3248 (19 virtual slots) | type_info 0x23e32e0
// C++ name: ZombossDarkLobFireballsActionHandler
// Inheritance (RTTI primary bases): ZombossDarkLobFireballsActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDarkLobFireballsActionHandler : public ZombieActionHandler {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0xb02478 (104 bytes, 26 instructions)
    // strings: ["ZombossDarkLobFireballsActionHandler"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579950));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2579950) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombossDarkLobFireballsActionHandler", call_1_2, g_data_0xb024e0);
            sub_b02588();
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
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            this->ptr_48 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc017dc..0xc01850: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc01850 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombossDarkLobFireballsActionHandler;
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            this->ptr_48 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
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
        *(int32_t*)((char*)cast_vcall_2_1 + 0x524) = 0;
        ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754cast_vcall_2_1;
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (this + 8));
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
        this->ptr_30 = *(int64_t*)((this + 0x28));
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
        auto v6_27 = ((((int32_t)(((int32_t)((*(float*)((char*)(call_6_3) + 0x60) + fv6_26))))) < ((int32_t)(((uint64_t)((this->ptr_30 - *(int64_t*)((this + 0x28)))) >> 3)))) ? ((int32_t)(((int32_t)((*(float*)((char*)(call_6_3) + 0x60) + fv6_26))))) : ((int32_t)(((uint64_t)((this->ptr_30 - *(int64_t*)((this + 0x28)))) >> 3))));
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
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x524), *(float*)((char*)(call_4_1) + 0x74)); // 0xb04384
        x0 = (int64_t)(call_4_1);
        if (*(float*)((char*)(x20) + 0x524) > *(float*)((char*)(x0) + 0x74)) {
            *(int32_t*)((char*)(x20) + 0x450) = 0;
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

    // helper @ 0x628308 (132 bytes, 33 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x9bc6e4 (1004 bytes, 251 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x9bceac (520 bytes, 130 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0xb02588 (228 bytes, 57 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_b02588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb02674, 88, 0);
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
