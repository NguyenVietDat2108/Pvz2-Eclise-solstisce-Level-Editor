// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieDropZombiesOnBoardActionHandler | VTable: 0x24d9d48 (19 virtual slots) | type_info 0x24d9de0
// C++ name: ZombieDropZombiesOnBoardActionHandler
// Inheritance (RTTI primary bases): ZombieDropZombiesOnBoardActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieDropZombiesOnBoardActionHandler : public ZombieActionHandler {
public:
    // Member Fields (2 RtClass / accessed offsets):
    float f32_24; // +0x24
    float f32_28; // +0x28

    // vtable[0] @ 0x1489bbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1489b0c(this);
        // 0x1489bbc..0x1489bc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1489d48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1489d48..0x1489d50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1493d34 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1493d34..0x1493d80: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x148a0c0 (744 bytes, 186 instructions)
    // strings: ["onAnimationDone","onAnimationDone"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        auto call_0_1 = sub_148a3a8(this);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x20 = (int64_t)(call_0_1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_1_1);
        }
        this->f32_28 = *(float*)((char*)(x19) + 0x24);
        this->f32_24 = (*(float*)((char*)(x19) + 0x24) + *(float*)((char*)(x20) + 0xa0));
        x8 = (int64_t)(*(uint8_t*)((x20 + 0xa8)));
        x21 = (int64_t)((x20 + 0xa8));
        if (((x8) & 1) == 0) {
            x25 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
        }
        sub_1485d4c(this);
        ZombieAnimRig* props_5_2 = Zombie_GetAnimRig_0x6de754();
        x19 = (int64_t)(props_5_2);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(props_5_2)) + 0x138));
        if (x25 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 8));
            sub_14d90fc(&local_8, sp);
            std::string sso_10 = "onAnimationDone";
            sub_6fdddc(&local_38, &local_8, &sso_10);
            ((auto(*)(...))(x24))(x19, x21, 0, &local_38);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_148a2b8;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (this + 8));
        sub_14d90fc(&local_30, &local_28);
        sso_10 = "onAnimationDone";
        sub_6fdddc(&local_90, &local_30, &sso_10);
        ((auto(*)(...))(x24))(x19, (x20 + 192), 0, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        loc_148a2b8:
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x148a0c0..0x148a3a8: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // vtable[17] @ 0x148a490 (424 bytes, 106 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_28); // 0x148a4e4
        s0 = (float)(((TimeMgr*)(x20))->m_curTime);
        if (s0 < this->f32_28) {
            nzcv = arm64_fcmp_nzcv(s0, this->f32_24); // 0x148a4f0
            if (s0 < this->f32_24) {
                loc_148a610:
                return x0;
            }
            auto call_4_1 = sub_148a694(this);
            this->i32_24 = 0x7f7fffff;
            x0 = (int64_t)(call_4_1);
            goto loc_148a610;
        }
        auto call_5_1 = sub_148a3a8(this);
        x8 = (int64_t)(*(uint8_t*)((char*)(call_5_1) + 0x108));
        x20 = (int64_t)(call_5_1);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_148a534;
            goto loc_148a5b8;
        }
        if (*(int64_t*)((char*)(x20) + 0x110) != 0) {
            loc_148a534:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_10_1 = operator_new@plt(72);
                memset@plt(call_10_1, 0, 72);
                *(int64_t*)(call_10_1) = &vtable_AudioMgr;
                *(int64_t*)((call_10_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
                auto call_10_3 = operator_new@plt(16);
                *(int32_t*)(call_10_3) = 0;
                *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
                *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38b88(x8, (x20 + 264), 0);
        }
        loc_148a5b8:
        auto call_12_1 = sub_148a3a8(this);
        auto v12_2 = (((((int32_t)(*(uint8_t*)((call_12_1 + 0xf0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_12_1 + 0xf0))) >> 1) : *(int64_t*)((char*)((call_12_1 + 0xf0)) + 0x8));
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((call_12_1 + 0xf0));
        if (v12_2 != 0) {
            auto call_13_1 = sub_aa2a78(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), x8, 0, 0);
            *(int32_t*)((char*)(call_13_1) + 0x1c) = 300002;
            x0 = (int64_t)(call_13_1);
        }
        this->i32_28 = 0x7f7fffff;
        goto loc_148a610;
        // 0x148a490..0x148a638: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[18] @ 0x148abf0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x148abf0..0x148abf4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6619ac (368 bytes, 92 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6619ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232824(call_0_1, arg1, 2);
        sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(float*)((char*)(arg0) + 0x48) = farg0;
        *(float*)((char*)(arg0) + 0x4c) = farg1;
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        float fv2_11 = ((*(float*)((char*)(arg0) + 0x4c) - *(float*)((char*)(arg0) + 0x48)) * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0x50) = (*(float*)((char*)(arg0) + 0x48) + fv2_11);
        return call_2_1;
        // 0x6619ac..0x661b1c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa0eb5c (272 bytes, 68 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a0ebe4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a0ebe4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0ec50;
                        goto loc_a0ec54;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a0ec54:
                    return x20;
                }
            }
        }
        loc_a0ec50:
        x20 = (int64_t)(arg0);
        goto loc_a0ec54;
        // 0xa0eb5c..0xa0ec6c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaa2a78 (344 bytes, 86 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574848) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_a0eb5c((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_aa2bd0(call_5_2, &local_8, ((int32_t)x20), ((int32_t)x19), 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0xaa2a78..0xaa2bd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xab0740 (52 bytes, 13 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xdc))) <= ((int32_t)x1)) {
                return 0;
            }
            return (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x188))) != 0);
        }
        return 0;
        // 0xab0740..0xab0774: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xae5c8c (12 bytes, 3 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae5c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x44d) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xae5c8c..0xae5c98: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb40cf8 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b40cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b7c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257b7c0) = call_1_1;
            auto call_1_2 = sub_b40dc8();
            call_1_1->vfunc_8("ZombieFutureImp", call_1_2, g_data_0xb40e78);
            sub_b40ee0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b7c0));
        }
        return x0;
        // 0xb40cf8..0xb40d60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb413c0 (40 bytes, 10 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b413c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        *(uint8_t*)((char*)(props_0_1) + 0x2a8) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        return props_0_1;
        // 0xb413c0..0xb413e8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb431d8 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b431d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b860));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257b860) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieFutureJetpack", call_1_2, g_data_0xb432a8);
            sub_b43300();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b860));
        }
        return x0;
        // 0xb431d8..0xb43240: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb43eec (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b43eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(arg0, 16, 0);
        // 0xb43eec..0xb43ef8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xbacd8c (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_bacd8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257dab0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257dab0) = call_1_1;
            auto call_1_2 = sub_1079fc8();
            call_1_1->vfunc_8("ZombieLostCityLostPilot", call_1_2, g_data_0xbace5c);
            sub_bacf14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257dab0));
        }
        return x0;
        // 0xbacd8c..0xbacdf4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbaeed8 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_baeed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(arg0, 19, 0);
        // 0xbaeed8..0xbaeee4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12f94a8 (720 bytes, 180 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f94a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280));
        Plant_GetAnimRig_0x66f0e4(arg0, /* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x78))) != 0) {
            sub_12325f8(arg0, 1);
        }
        arg0->vfunc_22(*(float*)((char*)(x24) + 0x7c), *(float*)((char*)(x24) + 0x80));
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x8c))) != -1) {
            sub_ce4d8c();
            auto call_7_2 = sub_abb938(*(int32_t*)((char*)(x24) + 0x8c), ((int32_t)x19), 1);
            x25 = (int64_t)(((int32_t)(call_7_2)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) == 0) goto loc_12f95e0;
            loc_12f95ac: // loop header
            sub_9b151c(((int32_t)x20), ((int32_t)x19), 1, 1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_splat_imm(1));
            goto loc_12f9608;
        }
        x25 = -1;
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) != 0) goto loc_12f95ac;
        loc_12f95e0:
        d0 = (double)(simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((int32_t)((((int32_t)x19) * 76)))), simd_insert_u32(simd_splat_gpr(222), 0, ((int32_t)((((int32_t)x20) << 6)))))); // 0x12f9604
        loc_12f9608:
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f960c
        double fv11_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((char*)(x24) + 0x40)), (simd_lane_f32(d0, 1) - *(float*)((char*)(x24) + 0x44)));
        d0 = (double)(simd_fcvtzs_2s(fv11_1)); // 0x12f961c
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f9620
        *(double*)(&local_8) = d0;
        sub_ac46dc(arg0, &local_8, ((int32_t)x25), d0, *(double*)((char*)(x24) + 0x40));
        std::string sso_8 = "PopAnimRig";
        sub_1231f5c(arg0, (x24 + 40), &sso_8);
        arg0->vfunc_25(((int32_t)x23));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        arg0->vfunc_24(sp, ((int32_t)x20), ((int32_t)x19));
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_5);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x84))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x88))) == 0) goto loc_12f96ec;
        }
        auto call_15_1 = sub_ce4d8c();
        auto call_15_2 = sub_abb580(call_15_1, *(int32_t*)((char*)(x24) + 0x84), *(int32_t*)((char*)(x24) + 0x88), 0.0f);
        x0 = (int64_t)(call_15_2);
        loc_12f96ec:
        return x0;
        // 0x12f94a8..0x12f9778: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x1489b0c (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1489b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595d40) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595cf8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xcf8) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("ZombieActionHandler", call_2_2, g_data_0x14856c8);
                sub_1485754();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcf8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieDropZombiesOnBoardActionHandler", x2, g_data_0x1489bc0);
            sub_1489c68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d40));
        }
        return x0;
        // 0x1489b0c..0x1489bbc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1489c68 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1489c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("ZombieDropZombiesOnBoardActionHandler") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieDropZombiesOnBoardActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieDropZombiesOnBoardActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1489d50, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1489c68..0x1489d48: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x148a3a8 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_148a3a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 16));
        return x19;
        // 0x148a3a8..0x148a490: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x148a694 (1372 bytes, 343 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_148a694(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_5c = 0, local_60 = 0;
        auto call_0_1 = sub_148a3a8(this);
        local_40 = 0;
        local_48 = (int64_t)((*(int32_t*)((char*)(call_0_1) + 0x64) - *(int32_t*)((char*)(call_0_1) + 0x60)));
        auto call_0_2 = sub_14ceebc();
        auto call_0_3 = sub_5ccfd0(&local_40, call_0_2, &local_40);
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x90) - *(int64_t*)((char*)(call_0_1) + 0x88)));
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(call_0_3);
        x23 = (int64_t)(&local_40);
        x26 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x60));
        if (x8 != 0) {
            x23 = (int64_t)(((int64_t)(x8) >> 2));
            if (((uint64_t)(x23) >> 62) != 0) goto loc_148ab44;
            auto call_2_1 = operator_new@plt(x8);
            local_50 = (int64_t)((call_2_1 + (x23 << 2)));
            x0 = (int64_t)(call_2_1);
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
            x21 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(x20) + 0x90) - *(int64_t*)((char*)(x20) + 0x88)));
            x24 = (int64_t)(((char*)(&local_40) + 8));
            if ((*(int64_t*)((char*)(x20) + 0x90) - x1) <= 0) goto loc_148a798;
            auto call_3_1 = memcpy@plt(x21, x1, x23);
            local_48 = (int64_t)((x21 + x23));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)((x21 + x23));
            if (x23 == 0) goto loc_148a798;
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)(((int64_t)((x8 - x21)) >> 2));
            x10 = (int64_t)((((uint64_t)(((int64_t)((prev_x8_4 - x21)) >> 2)) > (uint64_t)(1)) ? ((int64_t)((prev_x8_4 - x21)) >> 2) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x8) > (uint64_t)(1)) ? x8 : (0 + 1))) > (uint64_t)(7)) goto loc_148a7a0;
            x9 = 0;
            x10 = 0;
            goto loc_148a7e0;
        }
        x21 = 0;
        x24 = (int64_t)((x23 + 8));
        loc_148a798:
        x23 = 0xffffffffffffffff;
        loc_148a7fc:
        x26 = (int64_t)((((int32_t)x22) + ((int32_t)x26)));
        if (((int32_t)(x26)) >= 1) {
            *(float*)(&local_1c) = 76.0f;
            local_10 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            x27 = 0;
            x28 = 0x2593760;
            s8 = (float)(600.0f);
            s11 = (float)(-10.0f);
            s13 = (float)(-64.0f);
            s14 = (float)(-76.0f);
            s15 = (float)(64.0f);
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                local_58 = 0;
                local_60 = (int64_t)(x23);
                auto call_15_2 = sub_14ceebc();
                auto call_15_3 = sub_5ccfd0(&local_58, call_15_2, &local_58);
                x0 = (int64_t)(call_15_3);
                x8 = (int64_t)(local_40);
                x11 = (int64_t)((*(int64_t*)(x24) - local_40));
                if ((*(int64_t*)(x24) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    x22 = 0;
                    loc_148a898: // loop header
                    x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x9 << 2)))) + ((int32_t)x10)));
                    if (((int32_t)(x10)) < ((int32_t)x0)) {
                        x9 = (int64_t)((x9 + 1));
                        x22 = (int64_t)((x22 + 24));
                        if ((uint64_t)(x11) > (uint64_t)(x9)) goto loc_148a898;
                        goto loc_148a96c;
                    }
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                    if (x21 == 0) {
                        auto call_21_1 = operator_new@plt(64);
                        *(int64_t*)(&g_data_0x256a620) = call_21_1;
                        *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
                        *(int64_t*)(call_21_1) = local_10;
                        *(int64_t*)((call_21_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
                        *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_21_1);
                    }
                    auto call_22_1 = sub_5e5924((x21 + 8), (*(int64_t*)((char*)(x20) + 0x70) + x22));
                    x22 = (int64_t)(call_22_1);
                    if ((x21 + 16) != x22) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    }
                    sub_14d90fc(&local_58, &local_28);
                    sub_14d91c8(&local_38, &local_58);
                    RtWeakPtr_Reset_0x14d9154(&local_58);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                }
                loc_148a96c:
                local_60 = 0;
                local_30 = 0;
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) != 0) {
                    auto call_27_1 = sub_1485d4c(this);
                    x8 = (int64_t)(*(int64_t*)(x28));
                    x9 = (int64_t)((((int32_t)x27) & 3));
                    s9 = (float)(*(float*)((char*)(call_27_1) + 0x1c));
                    s12 = (float)(*(float*)((char*)(call_27_1) + 0x18));
                    if (((int32_t)(x9)) == 1) goto loc_148aa00;
                    if (((int32_t)x9) == 2) goto loc_148a9f8;
                    if (((int32_t)x9) != 3) goto loc_148aa0c;
                    s9 = (float)((s9 + s14));
                    goto loc_148aa10;
                }
                auto call_31_1 = sub_14a4318(*(int32_t*)((char*)(x20) + 0x5c), *(int32_t*)((char*)(x20) + 0x58));
                auto call_31_2 = sub_14a4318(0, 4);
                float fv31_3 = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_31_1)))) << 6))) + 232)))))) + s11);
                s9 = (float)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(call_31_2)) * 76))) + 222)))))) + s11));
                s12 = (float)(fv31_3);
                loc_148aa2c:
                *(float*)(&local_58) = s12;
                *(float*)(&local_5c) = s9;
                local_60 = 0;
                *(float*)(&local_28) = s12;
                *(float*)(&local_2c) = s9;
                local_30 = 0x44160000;
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
                auto call_36_3 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8), &local_20, 0, 7, -1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                sub_c4c35c(call_36_3, 0);
                sub_628058(call_36_3, &local_28);
                x21 = (int64_t)(call_36_3);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x69))) != 0) {
                    x21->vfunc_57(&local_58, 1);
                } else {
                    sub_148abf4(this, x21, *(double*)(&local_58), *(float*)(&local_5c), *(float*)(&local_60), *(float*)((char*)(x20) + 0xa4));
                }
                loc_148aadc:
                auto call_39_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
                x0 = (int64_t)(call_39_1);
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while (((int32_t)(x27)) < ((int32_t)x26));
        }
        if (x21 != 0) {
            *(int64_t*)(x24) = x21;
            auto call_42_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        loc_148a7a0:
        x9 = (int64_t)((x10 & 0xfffffffffffffff8));
        x11 = (int64_t)((x21 + 16));
        x12 = (int64_t)((x10 & 0xfffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(0.0);
        do {
            d0 = (double)(simd_add_4s(*(__int128*)((char*)(x11) - 0x10), d0)); // 0x148a7c0
            d1 = (double)(simd_add_4s(*(__int128*)(x11), d1)); // 0x148a7c4
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 - 8));
        } while (x12 != 0);
        d0 = (double)(simd_add_4s(d1, d0)); // 0x148a7cc
        s0 = (float)(simd_addv(d0)); // 0x148a7d0
        bool cond_10 = (x10 == x9);
        x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
        if (!cond_10) {
            loc_148a7e0: // loop header
            int64_t prev_x9_11 = x9;
            x9 = (int64_t)((x9 + 1));
            x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + (prev_x9_11 << 2)))) + ((int32_t)x10)));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_148a7e0;
        }
        x23 = (int64_t)((((int32_t)(x10)) - 1));
        goto loc_148a7fc;
        loc_148a9f8:
        s12 = (float)((s12 + s13));
        loc_148aa10:
        auto call_35_1 = sub_9b17f8(d9);
        auto call_35_2 = sub_ab0740(*(int64_t*)((char*)(x8) + 0x9a8), ((int32_t)(call_35_1)));
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x9a8));
        if (((call_35_2) & 1) == 0) goto loc_148aadc;
        goto loc_148aa2c;
        loc_148aa00:
        s9 = (float)((s9 + *(float*)(&local_1c)));
        goto loc_148aa10;
        loc_148aa0c:
        s12 = (float)((s12 + s15));
        goto loc_148aa10;
        loc_148ab44:
        throw_length_error_0x5ac8b8(&local_40);
        // 0x148a694..0x148abf0: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 65 basic blocks (10 unwind)
    }

    // helper @ 0x148abf4 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148abf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        *(float*)(&local_10) = farg2;
        auto call_0_1 = sub_bacd8c(arg0);
        auto vcall_0_2 = arg1->vfunc_4(call_0_1);
        if (((vcall_0_2) & 1) != 0) {
            sub_baeed8(arg1);
        } else {
            auto call_2_1 = sub_b40cf8();
            auto vcall_2_2 = arg1->vfunc_4(call_2_1);
            if (((vcall_2_2) & 1) != 0) {
                sub_b413c0(arg1, 1);
                sub_ae5c8c(arg1, 1);
                arg1->vfunc_206(1, farg0, farg1, farg2, farg3);
            } else {
                auto call_4_1 = sub_b431d8();
                auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                if (((vcall_4_2) & 1) != 0) {
                    sub_b43eec(arg1);
                    auto call_5_2 = sub_1485d4c(arg0);
                    auto call_5_3 = sub_c3e44c(call_5_2, 44);
                    if (((call_5_3) & 1) != 0) {
                        sub_c40cc0(arg1, 44, 0, 3.4028235e+38f, 0.0f);
                    }
                }
            }
        }
        auto vcall_7_1 = arg1->vfunc_13(&local_8);
        x0 = (int64_t)(vcall_7_1);
        return x0;
        // 0x148abf4..0x148ad68: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24d9d48) ---
    //   [0] 0x1489bbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1489d48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0x1493d34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0x148a0c0  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x148a490  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x148abf0  own implementation (rendered above); introduced by ZombieActionHandler
};
