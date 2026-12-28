// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkMineIsYours | VTable: 0x24d4948 (21 virtual slots) | type_info 0x24d49f0 | sizeof: 0x28 (40 bytes)
// C++ name: PennyPerkMineIsYours
// Inheritance (RTTI primary bases): PennyPerkMineIsYours -> PennyPerkTimedEffect -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkMineIsYours : public PennyPerkTimedEffect {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_perkLevel; // +0x10 (PennyPerk :: long, default=0)
    uint64_t m_props; // +0x18 (PennyPerk :: RtWeakPtr<PennyPerkProperties>)
    bool m_activated; // +0x20 (PennyPerk :: bool, default=false)
    float m_nextUpdateTime; // +0x24 (PennyPerkTimedEffect :: float)

    // vtable[0] @ 0x141eb4c (104 bytes, 26 instructions)
    // strings: ["PennyPerkMineIsYours"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594478));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594478) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkMineIsYours", call_1_2, &PennyPerkMineIsYours_construct_0x141ebb4);
            PennyPerkMineIsYours_registerClass_0x141ec04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594478));
        }
        return x0;
        // 0x141eb4c..0x141ebb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x141ecd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x141ecd0..0x141ecd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x141f344 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkTimedEffect_vfunc_2_0x137ca18(this);
        return operator_delete@plt(this);
        // 0x141f344..0x141f368: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x141ee68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_141ee6c(this);
        // 0x141ee68..0x141ee6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x141f0f0 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_props);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)(((TimeMgr*)(x21))->m_curTime);
        s1 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0xd0)) + (this->m_perkLevel << 2)));
        s1 = (float)(simd_scvtf(s1)); // 0x141f1f4
        return (s0 + s1);
        // 0x141f0f0..0x141f234: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe694 (4 bytes, 1 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe694..0x5fe698: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68c5d0 (324 bytes, 81 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_68c6f0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_68c67c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_68c67c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_68c688: // loop header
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
        loc_68c6f0:
        x23 = 0;
        goto loc_68c688;
        // 0x68c5d0..0x68c714: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9bab7c (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bab7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg5);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x25 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x25 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x25 + 8), arg1);
        x24 = (int64_t)(call_2_1);
        if ((x25 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_5d8abc(&local_10);
        if (((call_5_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_6_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            sub_9bad10(call_6_2, &local_8, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20), arg5, /* sret_x8= */ sret_x8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)(&local_10);
        } else {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x19 = (int64_t)(&local_10);
        }
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x9bab7c..0x9bad10: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x9bad10 (1232 bytes, 308 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bad10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_68 = 0, local_70 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x23)) < ((int32_t)(x24))) {
            loc_9bad74: // loop header
            sub_1406420(&local_30, *(int32_t*)((char*)(arg5) + 0x10));
            auto v1_2 = (((uint64_t)(((int64_t)((local_38 - local_30)) >> 3)) < (uint64_t)(((int64_t)(int32_t)(((int32_t)x22))))) ? ((int32_t)(((int64_t)((local_38 - local_30)) >> 3))) : ((int32_t)x22));
            x0 = (int64_t)(local_30);
            x8 = (int64_t)(local_38);
            x24 = (int64_t)(v1_2);
            if (((int32_t)(x24)) > 0) {
                x22 = 0x5fe6d4;
                x26 = 1;
                x27 = (int64_t)(&vtable_BoardPlanting);
                loc_9badd4:
                local_38 = (int64_t)((x8 - 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                s8 = (float)(*(float*)((x8 - 0x8)));
                s9 = (float)(*(float*)((char*)((x8 - 0x8)) + 0x4));
                if (x23 == 0) {
                    auto call_5_1 = operator_new@plt(8);
                    *(int64_t*)((char*)(x25) + 0xd20) = call_5_1;
                    *(int64_t*)(call_5_1) = x27;
                    local_68 = 1;
                    *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x9b9b24);
                    local_70 = (int64_t)(g_data_0x9bcb24);
                    sub_96c4d8(*(int64_t*)(0x2513070), x22, &local_48);
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
                auto call_6_3 = sub_9bb1e0(x23, ((int32_t)(s8)), ((int32_t)(s9)), &local_18, arg5);
                local_28 = (int64_t)(call_6_3);
                x0 = (int64_t)(call_6_3);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x8) = x0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                } else {
                    sub_9bcb40(sret_x8, &local_28);
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((int32_t)x26) < ((int32_t)x24)) goto loc_9badcc;
                x0 = (int64_t)(local_30);
            }
            if (x0 != 0) {
                local_38 = (int64_t)(x0);
                auto call_12_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
            return x0;
        }
        local_10 = (int64_t)(&vtable_BoardPlanting);
        s8 = (float)(2.3283064e-10f);
        s9 = (float)(0.1f);
        s10 = (float)(0.0f);
        do {
            x25 = 4;
            s11 = (float)(((float)((int32_t)x23)));
            do {
                if (*(int64_t*)((char*)(x28) + 0xd20) == 0) {
                    auto call_18_1 = operator_new@plt(8);
                    *(int64_t*)((char*)(x28) + 0xd20) = call_18_1;
                    *(int64_t*)(call_18_1) = local_10;
                    local_68 = 1;
                    *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x9b9b24);
                    local_70 = (int64_t)(g_data_0x9bcb24);
                    sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_48);
                }
                local_28 = (int64_t)(((int32_t)x23));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                auto call_19_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_20);
                auto call_19_5 = sub_9bbb04(call_19_4, &local_28, &local_48, 0, -1);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                if (((int32_t)(((int32_t)(call_19_5)))) == 0) {
                    auto call_20_1 = sub_14ceebc();
                    auto v20_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_20_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v20_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_20_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v20_4 = *(int64_t*)((char*)(call_20_1) + (((*(int64_t*)((char*)(call_20_1) + 0x1380) + 1) - (((uint64_t)(v20_2) >> 1) * 624)) << 3));
                    auto v20_5 = *(int64_t*)((char*)(call_20_1) + (((*(int64_t*)((char*)(call_20_1) + 0x1380) + 397) - (((uint64_t)(v20_3) >> 1) * 624)) << 3));
                    auto v20_6 = ((v20_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v20_4)) & 1)))) & 0x9908b0df) ^ v20_5) ^ ((uint64_t)(v20_6) >> 1));
                    *(int64_t*)((char*)(call_20_1) + 0x1380) = ((*(int64_t*)((char*)(call_20_1) + 0x1380) + 1) - (((uint64_t)(v20_2) >> 1) * 624));
                    auto v20_7 = (((uint64_t)(*(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v20_8 = (0x9d2c5680 & ((v20_7 ^ *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3))) << 7));
                    auto v20_9 = (0xefc60000 & ((v20_8 ^ (v20_7 ^ *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)))) << 15));
                    auto v20_10 = (v20_9 ^ (v20_8 ^ (v20_7 ^ *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)))));
                    *(float*)(&local_48) = ((((((float)((uint64_t)((v20_10 ^ ((uint64_t)(v20_10) >> 18))))) * s8) * s9) + s10) + s11);
                    *(float*)(&local_4c) = ((float)((int32_t)x25));
                    x8 = (int64_t)(local_38);
                    if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                        *(int64_t*)(x8) = local_48;
                        local_38 = (int64_t)((local_38 + 8));
                    } else {
                        sub_68c5d0(&local_30, &local_48);
                    }
                }
                x25 = (int64_t)((((int32_t)x25) - 1));
            } while (((int32_t)(x25)) != -1);
            bool cond_24 = (((int32_t)x23) > ((int32_t)x24));
            x23 = (int64_t)((((int32_t)x23) - 1));
        } while (cond_24);
        goto loc_9bad74;
        loc_9badcc: // loop header
        x8 = (int64_t)(local_38);
        x26 = (int64_t)((((int32_t)x26) + 1));
        goto loc_9badd4;
        // 0x9bad10..0x9bb1e0: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 48 basic blocks (9 unwind)
    }

    // helper @ 0x9bcb40 (324 bytes, 81 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bcb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_9bcc60;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_9bcbec;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_9bcbec:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_9bcbf8: // loop header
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
        loc_9bcc60:
        x23 = 0;
        goto loc_9bcbf8;
        // 0x9bcb40..0x9bcc84: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xe23224 (452 bytes, 113 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e23224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xb) = *(__int128*)((char*)("Play_Plant_Potato_Nitro_End") + 0xb);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Plant_Potato_Nitro_End");
        *(uint8_t*)((char*)(call_0_1) + 0x1b) = 0;
        sub_10b0608(*(int64_t*)((char*)(arg0) + 0x8), sp, 0.0f);
        x19 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c) = 10;
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(props_2_1);
        PlantAnimRig_PotatoMine* cast_vcall_4_1 = rt_dynamic_cast<PlantAnimRig_PotatoMine>((void*)(x19));
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        ((RtObject*)(((((vcall_4_1) & 1) != 0) ? x19 : 0)))->vfunc_69(&local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xe23224..0xe233e8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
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

    // helper @ 0x1406420 (276 bytes, 69 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1406420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(x1)) != 2) {
            if (((int32_t)x1) != 1) goto loc_140646c;
            auto call_2_1 = sub_1407048(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x8));
            x0 = (int64_t)(call_2_1);
            goto loc_140650c;
        }
        auto call_3_1 = sub_1407ae8(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_3_1);
        loc_140650c:
        return x0;
        loc_140646c:
        auto call_4_1 = std_chrono_system_clock_now@plt();
        auto v4_2 = ((uint64_t)(((unsigned __int128)(uint64_t)((call_4_1 & 0xffffffff)) * (unsigned __int128)(uint64_t)(0x200000005)) >> 64));
        auto v4_3 = ((((uint64_t)((v4_2 + ((uint64_t)(((call_4_1 & 0xffffffff) - v4_2)) >> 1))) >> 30) << 31) - ((uint64_t)((v4_2 + ((uint64_t)(((call_4_1 & 0xffffffff) - v4_2)) >> 1))) >> 30));
        local_8 = (int64_t)(((((call_4_1 & 0xffffffff) - v4_3) != 0) ? ((call_4_1 & 0xffffffff) - v4_3) : (0 + 1)));
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if ((x8 - x21) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            x19 = (int64_t)((x8 - 8));
            if ((uint64_t)(x19) > (uint64_t)(x21)) {
                x22 = (int64_t)((((uint64_t)(x9) >> 3) - 1));
                do {
                    local_10 = 0;
                    auto call_7_1 = sub_1408588(&local_20, &local_8, &local_10);
                    x0 = (int64_t)(call_7_1);
                    if (x0 != 0) {
                        *(int64_t*)(x21) = *(int64_t*)((char*)(x21) + (x0 << 3));
                        *(int64_t*)((char*)(x21) + (x0 << 3)) = *(int64_t*)(x21);
                    }
                    x21 = (int64_t)((x21 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x19) > (uint64_t)(x21));
            }
        }
        goto loc_140650c;
        // 0x1406420..0x1406534: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1407048 (1692 bytes, 423 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1407048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_1407090: // loop header
        x20 = (int64_t)(x22);
        x21 = (int64_t)((x19 - 8));
        x28 = (int64_t)((x19 - 16));
        loc_14070b0:
        x8 = (int64_t)(((int64_t)((x19 - x20)) >> 3));
        x9 = (int64_t)((x19 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_1407488;
            x22 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_14076e4(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                nzcv = arm64_fcmp_nzcv(*(float*)(x21), *(float*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))); // 0x140711c
                x0 = (int64_t)(call_7_1);
                x23 = (int64_t)((x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                if (*(float*)(x21) <= *(float*)(x24)) goto loc_1407260;
                *(int64_t*)(x24) = *(int64_t*)(x21);
                *(int64_t*)(x21) = *(int64_t*)(x24);
                nzcv = arm64_fcmp_nzcv(*(float*)(x24), *(float*)(x22)); // 0x140713c
                if (*(float*)(x24) <= *(float*)(x22)) goto loc_140720c;
                *(int64_t*)(x22) = *(int64_t*)(x24);
                *(int64_t*)(x24) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x23)); // 0x140715c
                if (*(float*)(x22) <= *(float*)(x23)) goto loc_1407254;
                *(int64_t*)(x23) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x23);
                nzcv = arm64_fcmp_nzcv(*(float*)(x23), *(float*)(x20)); // 0x140717c
                if (*(float*)(x23) <= *(float*)(x20)) goto loc_140725c;
                *(int64_t*)(x20) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x20);
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_1407260;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x20)); // 0x14071a8
            s0 = (float)(*(float*)(x22));
            s1 = (float)(*(float*)(x21));
            if (s0 > *(float*)(x20)) {
                nzcv = arm64_fcmp_nzcv(s1, s0); // 0x14071b4
                x8 = (int64_t)(*(int64_t*)(x20));
                if (s1 <= s0) goto loc_1407214;
                *(int64_t*)(x20) = *(int64_t*)(x21);
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_1407260;
            }
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x14071d0
            if (s1 > s0) {
                *(int64_t*)(x22) = *(int64_t*)(x21);
                *(int64_t*)(x21) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x20)); // 0x14071f0
                if (*(float*)(x22) <= *(float*)(x20)) goto loc_140724c;
                *(int64_t*)(x20) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x20);
                loc_140723c:
                x0 = 2;
                goto loc_1407260;
            }
            x0 = 0;
            loc_1407260:
            nzcv = arm64_fcmp_nzcv(*(float*)(x20), *(float*)(x22)); // 0x1407268
            s0 = (float)(*(float*)(x20));
            s1 = (float)(*(float*)(x22));
            if (s0 > s1) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x20 == x8) goto loc_1407384;
                loc_1407284: // loop header
                nzcv = arm64_fcmp_nzcv(*(float*)(x8), s1); // 0x1407288
                if (*(float*)(x8) <= s1) {
                    x8 = (int64_t)((x8 - 8));
                    if (x20 != x8) goto loc_1407284;
                    goto loc_1407384;
                }
                *(int64_t*)(x20) = *(int64_t*)(x8);
                *(int64_t*)(x8) = *(int64_t*)(x20);
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x20 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_1407320;
                goto loc_1407344;
            }
            loc_14072e8:
            x9 = (int64_t)((x23 - 8));
            s0 = (float)(*(float*)(x22));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((x9 + 0x8)), s0); // 0x14072f4
                x9 = (int64_t)((x9 + 0x8));
            } while (*(float*)(x9) > s0);
            x23 = (int64_t)((x9 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((x8 - 0x8)), s0); // 0x1407304
                x8 = (int64_t)((x8 - 0x8));
            } while (*(float*)(x8) <= s0);
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_14072cc;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_1407320:
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x23)); // 0x1407328
                if (*(float*)(x22) > *(float*)(x23)) {
                    *(int64_t*)(x23) = *(int64_t*)(x22);
                    *(int64_t*)(x22) = *(int64_t*)(x23);
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_1407344:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_1407820(x20, x23);
                auto call_46_2 = sub_1407820((x23 + 8), x19);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_1407434;
                if ((((int32_t)x24) & 1) != 0) goto loc_1407448;
            }
            if ((x23 - x20) < (x19 - x23)) goto loc_14070a0;
            goto loc_140707c;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c410e4) + (x8 << 2)) + g_data_0x1c410e4)))))) { // jump table @ 0x1c410e4
            case 0: case 1: goto loc_1407584;
            case 2: goto loc_1407464;
            case 3: goto loc_14075a0;
            case 4: goto loc_14075d0;
            default: goto loc_1407584;
        }
        loc_1407584: // loop header
        return x0;
        loc_140707c: // loop header
        auto call_1_1 = sub_1407048((x23 + 8), x19);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x23);
        x22 = (int64_t)(x20);
        goto loc_1407090;
        loc_14070a0: // loop header
        auto call_3_1 = sub_1407048(x20, x23);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x23 + 8));
        goto loc_14070b0;
        loc_140720c:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_1407260;
        loc_1407214:
        *(int64_t*)(x20) = *(int64_t*)(x22);
        *(int64_t*)(x22) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)(x21), std::bit_cast<float>(((int32_t)x8))); // 0x1407228
        if (*(float*)(x21) > std::bit_cast<float>(((int32_t)x8))) {
            *(int64_t*)(x22) = *(int64_t*)(x21);
            *(int64_t*)(x21) = x8;
            goto loc_140723c;
        }
        loc_140724c:
        x0 = 1;
        goto loc_1407260;
        loc_1407254:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_1407260;
        loc_140725c:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_1407260;
        loc_14072cc: // loop header
        *(int64_t*)(x9) = *(int64_t*)(x8);
        *(int64_t*)(x8) = *(int64_t*)(x9);
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_14072e8;
        loc_1407384:
        nzcv = arm64_fcmp_nzcv(s0, *(float*)(x21)); // 0x140738c
        x8 = (int64_t)((x20 + 8));
        if (s0 <= *(float*)(x21)) {
            if (x8 == x21) goto loc_1407584;
            x8 = (int64_t)((x20 + 16));
            loc_14073a0: // loop header
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x8) - 0x8)); // 0x14073a4
            if (s0 <= *(float*)((char*)(x8) - 0x8)) {
                x8 = (int64_t)((x8 + 8));
                if (x19 != x8) goto loc_14073a0;
                goto loc_1407584;
            }
            *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)(x21);
            *(int64_t*)(x21) = *(int64_t*)((char*)(x8) - 0x8);
        }
        if (x8 == x21) {
        } else {
            loc_14073e8:
            x22 = (int64_t)((x8 - 8));
            s0 = (float)(*(float*)(x20));
            do {
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((x22 + 0x8))); // 0x14073f4
                x22 = (int64_t)((x22 + 0x8));
            } while (s0 <= *(float*)(x22));
            x8 = (int64_t)((x22 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((x21 - 0x8))); // 0x1407404
                x21 = (int64_t)((x21 - 0x8));
            } while (s0 > *(float*)(x21));
            if ((uint64_t)(x22) < (uint64_t)(x21)) goto loc_14073d8;
            x8 = 4;
            loc_1407418: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_1407090;
            }
        }
        goto loc_1407584;
        loc_14073d8: // loop header
        *(int64_t*)(x22) = *(int64_t*)(x21);
        *(int64_t*)(x21) = *(int64_t*)(x22);
        goto loc_14073e8;
        loc_1407434:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x23));
        x22 = (int64_t)(x20);
        goto loc_1407418;
        loc_1407448:
        x8 = 2;
        goto loc_1407418;
        loc_1407464:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x8), *(float*)(x20)); // 0x140746c
        if (*(float*)((char*)(x19) - 0x8) > *(float*)(x20)) {
            *(int64_t*)(x20) = *(int64_t*)((char*)(x19) - 0x8);
            *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)(x20);
        }
        goto loc_1407584;
        loc_1407488:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x1407494
        s0 = (float)(*(float*)((char*)(x20) + 0x10));
        s1 = (float)(*(float*)(x20));
        s2 = (float)(*(float*)((char*)(x20) + 0x8));
        if (s2 > s1) {
            nzcv = arm64_fcmp_nzcv(s0, s2); // 0x14074a0
            x8 = (int64_t)(*(int64_t*)(x20));
            if (s0 <= s2) goto loc_14074e8;
            *(int64_t*)((char*)(x20) + 0x10) = x8;
            *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x10);
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_1407508;
        }
        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x14074bc
        if (s0 > s2) {
            nzcv = arm64_fcmp_nzcv(s1, std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(x20) + 0x10))))); // 0x14074cc
            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(x20) + 0x8)))));
            if (s1 < std::bit_cast<float>(((int32_t)(x8)))) {
                *(int64_t*)(x20) = x8;
                *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
            }
        }
        loc_1407508:
        x8 = (int64_t)((x20 + 24));
        if (x8 != x19) {
            x9 = 0;
            loc_1407528:
            nzcv = arm64_fcmp_nzcv(*(float*)(x8), s0); // 0x140752c
            s1 = (float)(*(float*)(x8));
            if (s1 > s0) {
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                x11 = (int64_t)(x9);
                loc_140753c: // loop header
                *(int64_t*)((char*)((x20 + x11)) + 0x18) = *(int64_t*)((char*)((x20 + x11)) + 0x10);
                x12 = (int64_t)((x20 + x11));
                if (x11 != -16) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x12) + 0x8), s1); // 0x1407558
                    x11 = (int64_t)((x11 - 8));
                    if (*(float*)((char*)(x12) + 0x8) < s1) goto loc_140753c;
                    x11 = (int64_t)(((x20 + x11) + 24));
                    goto loc_1407570;
                }
                x11 = (int64_t)(x20);
                loc_1407570:
                *(float*)(x11) = s1;
                *(int32_t*)((char*)(x11) + 0x4) = ((int32_t)x10);
            }
            x10 = (int64_t)((x8 + 8));
            if (x10 != x19) goto loc_140751c;
        }
        goto loc_1407584;
        loc_14074e8:
        nzcv = arm64_fcmp_nzcv(s0, std::bit_cast<float>(((int32_t)x8))); // 0x14074f0
        *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)((char*)(x20) + 0x8) = x8;
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 > s1) {
            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(x20) + 0x10) = x8;
            d0 = (double)(d1);
        }
        goto loc_1407508;
        loc_140751c: // loop header
        int64_t prev_x8_84 = x8;
        x8 = (int64_t)(x10);
        x9 = (int64_t)((x9 + 8));
        s0 = (float)(*(float*)(prev_x8_84));
        goto loc_1407528;
        loc_14075a0:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x14075ac
        s0 = (float)(*(float*)((char*)(x20) + 0x8));
        s1 = (float)(*(float*)((char*)(x19) - 0x8));
        if (s0 > *(float*)(x20)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x14075b8
            x8 = (int64_t)(*(int64_t*)(x20));
            if (s1 <= s0) goto loc_14076bc;
            *(int64_t*)(x20) = *(int64_t*)((char*)(x19) - 0x8);
            *(int64_t*)((char*)(x19) - 0x8) = x8;
            goto loc_1407584;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1407684
        if (s1 <= s0) goto loc_1407584;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) - 0x8);
        *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)((char*)(x20) + 0x8);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x14076a4
        if (*(float*)((char*)(x20) + 0x8) <= *(float*)(x20)) goto loc_1407584;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        loc_14076b0:
        *(int64_t*)(x20) = x8;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
        goto loc_1407584;
        loc_14075d0:
        return sub_14076e4(x20, (x20 + 8), (x20 + 16), x21);
        loc_14076bc:
        *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)((char*)(x20) + 0x8) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x8), std::bit_cast<float>(((int32_t)x8))); // 0x14076cc
        if (*(float*)((char*)(x19) - 0x8) <= std::bit_cast<float>(((int32_t)x8))) goto loc_1407584;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) - 0x8);
        *(int64_t*)((char*)(x19) - 0x8) = x8;
        goto loc_1407584;
        // 0x1407048..0x14076e4: 423 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 109 basic blocks (1 unwind)
    }

    // helper @ 0x14076e4 (316 bytes, 79 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14076e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        nzcv = arm64_fcmp_nzcv(*(float*)(arg1), *(float*)(arg0)); // 0x14076f0
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        s0 = (float)(*(float*)(arg2));
        s1 = (float)(*(float*)(arg1));
        if (*(float*)(x1) > *(float*)(x0)) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x14076fc
            x8 = (int64_t)(*(int64_t*)(x0));
            if (s0 <= s1) goto loc_140775c;
            *(int64_t*)(x0) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x8;
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_140779c;
        }
        nzcv = arm64_fcmp_nzcv(s0, s1); // 0x1407718
        if (s0 > s1) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = *(int64_t*)(x1);
            nzcv = arm64_fcmp_nzcv(*(float*)(x1), *(float*)(x0)); // 0x1407738
            x8 = (int64_t)(*(int64_t*)(x1));
            if (*(float*)(x1) <= *(float*)(x0)) goto loc_1407798;
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = *(int64_t*)(x0);
            x8 = 2;
            s0 = (float)(*(float*)(x2));
            goto loc_14077a0;
        }
        x8 = 0;
        loc_14077a0:
        nzcv = arm64_fcmp_nzcv(*(float*)(x3), s0); // 0x14077a4
        if (*(float*)(x3) > s0) {
            *(int64_t*)(x2) = *(int64_t*)(x3);
            *(int64_t*)(x3) = *(int64_t*)(x2);
            nzcv = arm64_fcmp_nzcv(*(float*)(x2), *(float*)(x1)); // 0x14077c4
            if (*(float*)(x2) <= *(float*)(x1)) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = *(int64_t*)(x1);
            nzcv = arm64_fcmp_nzcv(*(float*)(x1), *(float*)(x0)); // 0x14077e4
            if (*(float*)(x1) <= *(float*)(x0)) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = *(int64_t*)(x0);
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_140775c:
        *(int64_t*)(x0) = *(int64_t*)(x1);
        *(int64_t*)(x1) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)(x2), std::bit_cast<float>(((int32_t)x8))); // 0x1407770
        s0 = (float)(*(float*)(x2));
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 > s1) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x8;
            x8 = 2;
            d0 = (double)(d1);
        } else {
            loc_140779c:
            x8 = 1;
        }
        goto loc_14077a0;
        loc_1407798:
        s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
        goto loc_140779c;
        // 0x14076e4..0x1407820: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1407820 (712 bytes, 178 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1407820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c410fc) + (x8 << 2)) + g_data_0x1c410fc)))))) { // jump table @ 0x1c410fc
                case 0: case 1: goto loc_1407ad4;
                case 2: goto loc_1407864;
                case 3: goto loc_1407888;
                case 4: goto loc_1407974;
                case 5: goto loc_14078b8;
                default: goto loc_1407940;
            }
            loc_1407ad4:
            return x0;
        }
        loc_1407940:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x140794c
        s0 = (float)(*(float*)((char*)(arg0) + 0x10));
        s1 = (float)(*(float*)(arg0));
        s2 = (float)(*(float*)((char*)(arg0) + 0x8));
        if (s2 > s1) {
            nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1407958
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (s0 <= s2) goto loc_1407a18;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_1407a38;
        }
        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x14079c4
        if (s0 > s2) {
            nzcv = arm64_fcmp_nzcv(s1, std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))))); // 0x14079d4
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
            if (s1 < std::bit_cast<float>(((int32_t)(x8)))) {
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        loc_1407a38:
        x8 = (int64_t)((arg0 + 24));
        if (x8 != arg1) {
            x9 = 0;
            x10 = 0;
            loc_1407a5c:
            nzcv = arm64_fcmp_nzcv(*(float*)(x8), s0); // 0x1407a60
            s1 = (float)(*(float*)(x8));
            if (s1 > s0) {
                x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                x12 = (int64_t)(x9);
                loc_1407a70: // loop header
                *(int64_t*)((char*)((arg0 + x12)) + 0x18) = *(int64_t*)((char*)((arg0 + x12)) + 0x10);
                x13 = (int64_t)((arg0 + x12));
                if (x12 != -16) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x13) + 0x8), s1); // 0x1407a8c
                    x12 = (int64_t)((x12 - 8));
                    if (*(float*)((char*)(x13) + 0x8) < s1) goto loc_1407a70;
                    x12 = (int64_t)(((arg0 + x12) + 24));
                    goto loc_1407aa4;
                }
                x12 = (int64_t)(arg0);
                loc_1407aa4:
                *(float*)(x12) = s1;
                *(int32_t*)((char*)(x12) + 0x4) = ((int32_t)x11);
                x0 = (int64_t)(((x8 + 8) == arg1));
                x10 = (int64_t)((((int32_t)x10) + 1));
                if (((int32_t)(x10)) == 8) goto loc_1407ad4;
            }
            x11 = (int64_t)((x8 + 8));
            if (x11 != arg1) goto loc_1407a50;
        }
        loc_1407ad0:
        x0 = 1;
        goto loc_1407ad4;
        loc_1407864:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), *(float*)(arg0)); // 0x140786c
        if (*(float*)((char*)(arg1) - 0x8) > *(float*)(arg0)) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_1407ad0;
        loc_1407888:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x1407894
        s0 = (float)(*(float*)((char*)(arg0) + 0x8));
        s1 = (float)(*(float*)((char*)(arg1) - 0x8));
        if (s0 > *(float*)(arg0)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x14078a0
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (s1 <= s0) goto loc_14079f0;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
            goto loc_1407ad0;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x140798c
        if (s1 > s0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x14079ac
            if (*(float*)((char*)(arg0) + 0x8) > *(float*)(arg0)) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                loc_14079b8:
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        goto loc_1407ad0;
        loc_14078b8:
        sub_14076e4(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), *(float*)((char*)(arg0) + 0x18)); // 0x14078e0
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)((arg0 + 24));
        if (*(float*)((char*)(arg1) - 0x8) > *(float*)((char*)(arg0) + 0x18)) {
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(x23);
            nzcv = arm64_fcmp_nzcv(*(float*)(x23), *(float*)(x22)); // 0x1407900
            if (*(float*)(x23) > *(float*)(x22)) {
                *(int64_t*)(x22) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x21), std::bit_cast<float>(((int32_t)(*(int64_t*)(x23))))); // 0x1407920
                x8 = (int64_t)(*(int64_t*)(x23));
                s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)(x23)))));
                if (*(float*)(x21) < std::bit_cast<float>(((int32_t)(x8)))) {
                    nzcv = arm64_fcmp_nzcv(*(float*)(arg0), s0); // 0x1407930
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
                    if (*(float*)(arg0) >= s0) {
                        goto loc_1407ad0;
                    }
                    goto loc_14079b8;
                }
            }
        }
        goto loc_1407ad0;
        loc_1407974:
        sub_14076e4(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_1407ad0;
        loc_14079f0:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), std::bit_cast<float>(((int32_t)x8))); // 0x1407a00
        if (*(float*)((char*)(arg1) - 0x8) > std::bit_cast<float>(((int32_t)x8))) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
        }
        goto loc_1407ad0;
        loc_1407a18:
        nzcv = arm64_fcmp_nzcv(s0, std::bit_cast<float>(((int32_t)x8))); // 0x1407a20
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 > s1) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            d0 = (double)(d1);
        }
        goto loc_1407a38;
        loc_1407a50: // loop header
        int64_t prev_x8_29 = x8;
        x8 = (int64_t)(x11);
        x9 = (int64_t)((x9 + 8));
        s0 = (float)(*(float*)(prev_x8_29));
        goto loc_1407a5c;
        // 0x1407820..0x1407ae8: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1407ae8 (1692 bytes, 423 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1407ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_1407b30: // loop header
        x20 = (int64_t)(x22);
        x21 = (int64_t)((x19 - 8));
        x28 = (int64_t)((x19 - 16));
        loc_1407b50:
        x8 = (int64_t)(((int64_t)((x19 - x20)) >> 3));
        x9 = (int64_t)((x19 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_1407f28;
            x22 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_1408184(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                nzcv = arm64_fcmp_nzcv(*(float*)(x21), *(float*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))); // 0x1407bbc
                x0 = (int64_t)(call_7_1);
                x23 = (int64_t)((x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                if (*(float*)(x21) >= *(float*)(x24)) goto loc_1407d00;
                *(int64_t*)(x24) = *(int64_t*)(x21);
                *(int64_t*)(x21) = *(int64_t*)(x24);
                nzcv = arm64_fcmp_nzcv(*(float*)(x24), *(float*)(x22)); // 0x1407bdc
                if (*(float*)(x24) >= *(float*)(x22)) goto loc_1407cac;
                *(int64_t*)(x22) = *(int64_t*)(x24);
                *(int64_t*)(x24) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x23)); // 0x1407bfc
                if (*(float*)(x22) >= *(float*)(x23)) goto loc_1407cf4;
                *(int64_t*)(x23) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x23);
                nzcv = arm64_fcmp_nzcv(*(float*)(x23), *(float*)(x20)); // 0x1407c1c
                if (*(float*)(x23) >= *(float*)(x20)) goto loc_1407cfc;
                *(int64_t*)(x20) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x20);
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_1407d00;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x20)); // 0x1407c48
            s0 = (float)(*(float*)(x22));
            s1 = (float)(*(float*)(x21));
            if (s0 < *(float*)(x20)) {
                nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1407c54
                x8 = (int64_t)(*(int64_t*)(x20));
                if (s1 >= s0) goto loc_1407cb4;
                *(int64_t*)(x20) = *(int64_t*)(x21);
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_1407d00;
            }
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1407c70
            if (s1 < s0) {
                *(int64_t*)(x22) = *(int64_t*)(x21);
                *(int64_t*)(x21) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x20)); // 0x1407c90
                if (*(float*)(x22) >= *(float*)(x20)) goto loc_1407cec;
                *(int64_t*)(x20) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x20);
                loc_1407cdc:
                x0 = 2;
                goto loc_1407d00;
            }
            x0 = 0;
            loc_1407d00:
            nzcv = arm64_fcmp_nzcv(*(float*)(x20), *(float*)(x22)); // 0x1407d08
            s0 = (float)(*(float*)(x20));
            s1 = (float)(*(float*)(x22));
            if (s0 < s1) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x20 == x8) goto loc_1407e24;
                loc_1407d24: // loop header
                nzcv = arm64_fcmp_nzcv(*(float*)(x8), s1); // 0x1407d28
                if (*(float*)(x8) >= s1) {
                    x8 = (int64_t)((x8 - 8));
                    if (x20 != x8) goto loc_1407d24;
                    goto loc_1407e24;
                }
                *(int64_t*)(x20) = *(int64_t*)(x8);
                *(int64_t*)(x8) = *(int64_t*)(x20);
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x20 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_1407dc0;
                goto loc_1407de4;
            }
            loc_1407d88:
            x9 = (int64_t)((x23 - 8));
            s0 = (float)(*(float*)(x22));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((x9 + 0x8)), s0); // 0x1407d94
                x9 = (int64_t)((x9 + 0x8));
            } while (*(float*)(x9) < s0);
            x23 = (int64_t)((x9 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((x8 - 0x8)), s0); // 0x1407da4
                x8 = (int64_t)((x8 - 0x8));
            } while (*(float*)(x8) >= s0);
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_1407d6c;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_1407dc0:
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x23)); // 0x1407dc8
                if (*(float*)(x22) < *(float*)(x23)) {
                    *(int64_t*)(x23) = *(int64_t*)(x22);
                    *(int64_t*)(x22) = *(int64_t*)(x23);
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_1407de4:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_14082c0(x20, x23);
                auto call_46_2 = sub_14082c0((x23 + 8), x19);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_1407ed4;
                if ((((int32_t)x24) & 1) != 0) goto loc_1407ee8;
            }
            if ((x23 - x20) < (x19 - x23)) goto loc_1407b40;
            goto loc_1407b1c;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c41114) + (x8 << 2)) + g_data_0x1c41114)))))) { // jump table @ 0x1c41114
            case 0: case 1: goto loc_1408024;
            case 2: goto loc_1407f04;
            case 3: goto loc_1408040;
            case 4: goto loc_1408070;
            default: goto loc_1408024;
        }
        loc_1408024: // loop header
        return x0;
        loc_1407b1c: // loop header
        auto call_1_1 = sub_1407ae8((x23 + 8), x19);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x23);
        x22 = (int64_t)(x20);
        goto loc_1407b30;
        loc_1407b40: // loop header
        auto call_3_1 = sub_1407ae8(x20, x23);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x23 + 8));
        goto loc_1407b50;
        loc_1407cac:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_1407d00;
        loc_1407cb4:
        *(int64_t*)(x20) = *(int64_t*)(x22);
        *(int64_t*)(x22) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)(x21), std::bit_cast<float>(((int32_t)x8))); // 0x1407cc8
        if (*(float*)(x21) < std::bit_cast<float>(((int32_t)x8))) {
            *(int64_t*)(x22) = *(int64_t*)(x21);
            *(int64_t*)(x21) = x8;
            goto loc_1407cdc;
        }
        loc_1407cec:
        x0 = 1;
        goto loc_1407d00;
        loc_1407cf4:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_1407d00;
        loc_1407cfc:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_1407d00;
        loc_1407d6c: // loop header
        *(int64_t*)(x9) = *(int64_t*)(x8);
        *(int64_t*)(x8) = *(int64_t*)(x9);
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_1407d88;
        loc_1407e24:
        nzcv = arm64_fcmp_nzcv(s0, *(float*)(x21)); // 0x1407e2c
        x8 = (int64_t)((x20 + 8));
        if (s0 >= *(float*)(x21)) {
            if (x8 == x21) goto loc_1408024;
            x8 = (int64_t)((x20 + 16));
            loc_1407e40: // loop header
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x8) - 0x8)); // 0x1407e44
            if (s0 >= *(float*)((char*)(x8) - 0x8)) {
                x8 = (int64_t)((x8 + 8));
                if (x19 != x8) goto loc_1407e40;
                goto loc_1408024;
            }
            *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)(x21);
            *(int64_t*)(x21) = *(int64_t*)((char*)(x8) - 0x8);
        }
        if (x8 == x21) {
        } else {
            loc_1407e88:
            x22 = (int64_t)((x8 - 8));
            s0 = (float)(*(float*)(x20));
            do {
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((x22 + 0x8))); // 0x1407e94
                x22 = (int64_t)((x22 + 0x8));
            } while (s0 >= *(float*)(x22));
            x8 = (int64_t)((x22 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((x21 - 0x8))); // 0x1407ea4
                x21 = (int64_t)((x21 - 0x8));
            } while (s0 < *(float*)(x21));
            if ((uint64_t)(x22) < (uint64_t)(x21)) goto loc_1407e78;
            x8 = 4;
            loc_1407eb8: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_1407b30;
            }
        }
        goto loc_1408024;
        loc_1407e78: // loop header
        *(int64_t*)(x22) = *(int64_t*)(x21);
        *(int64_t*)(x21) = *(int64_t*)(x22);
        goto loc_1407e88;
        loc_1407ed4:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x23));
        x22 = (int64_t)(x20);
        goto loc_1407eb8;
        loc_1407ee8:
        x8 = 2;
        goto loc_1407eb8;
        loc_1407f04:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x8), *(float*)(x20)); // 0x1407f0c
        if (*(float*)((char*)(x19) - 0x8) < *(float*)(x20)) {
            *(int64_t*)(x20) = *(int64_t*)((char*)(x19) - 0x8);
            *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)(x20);
        }
        goto loc_1408024;
        loc_1407f28:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x1407f34
        s0 = (float)(*(float*)((char*)(x20) + 0x10));
        s1 = (float)(*(float*)(x20));
        s2 = (float)(*(float*)((char*)(x20) + 0x8));
        if (s2 < s1) {
            nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1407f40
            x8 = (int64_t)(*(int64_t*)(x20));
            if (s0 >= s2) goto loc_1407f88;
            *(int64_t*)((char*)(x20) + 0x10) = x8;
            *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x10);
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_1407fa8;
        }
        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1407f5c
        if (s0 < s2) {
            nzcv = arm64_fcmp_nzcv(s1, std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(x20) + 0x10))))); // 0x1407f6c
            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(x20) + 0x8)))));
            if (s1 > std::bit_cast<float>(((int32_t)(x8)))) {
                *(int64_t*)(x20) = x8;
                *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
            }
        }
        loc_1407fa8:
        x8 = (int64_t)((x20 + 24));
        if (x8 != x19) {
            x9 = 0;
            loc_1407fc8:
            nzcv = arm64_fcmp_nzcv(*(float*)(x8), s0); // 0x1407fcc
            s1 = (float)(*(float*)(x8));
            if (s1 < s0) {
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                x11 = (int64_t)(x9);
                loc_1407fdc: // loop header
                *(int64_t*)((char*)((x20 + x11)) + 0x18) = *(int64_t*)((char*)((x20 + x11)) + 0x10);
                x12 = (int64_t)((x20 + x11));
                if (x11 != -16) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x12) + 0x8), s1); // 0x1407ff8
                    x11 = (int64_t)((x11 - 8));
                    if (*(float*)((char*)(x12) + 0x8) > s1) goto loc_1407fdc;
                    x11 = (int64_t)(((x20 + x11) + 24));
                    goto loc_1408010;
                }
                x11 = (int64_t)(x20);
                loc_1408010:
                *(float*)(x11) = s1;
                *(int32_t*)((char*)(x11) + 0x4) = ((int32_t)x10);
            }
            x10 = (int64_t)((x8 + 8));
            if (x10 != x19) goto loc_1407fbc;
        }
        goto loc_1408024;
        loc_1407f88:
        nzcv = arm64_fcmp_nzcv(s0, std::bit_cast<float>(((int32_t)x8))); // 0x1407f90
        *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)((char*)(x20) + 0x8) = x8;
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 < s1) {
            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(x20) + 0x10) = x8;
            d0 = (double)(d1);
        }
        goto loc_1407fa8;
        loc_1407fbc: // loop header
        int64_t prev_x8_84 = x8;
        x8 = (int64_t)(x10);
        x9 = (int64_t)((x9 + 8));
        s0 = (float)(*(float*)(prev_x8_84));
        goto loc_1407fc8;
        loc_1408040:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x140804c
        s0 = (float)(*(float*)((char*)(x20) + 0x8));
        s1 = (float)(*(float*)((char*)(x19) - 0x8));
        if (s0 < *(float*)(x20)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1408058
            x8 = (int64_t)(*(int64_t*)(x20));
            if (s1 >= s0) goto loc_140815c;
            *(int64_t*)(x20) = *(int64_t*)((char*)(x19) - 0x8);
            *(int64_t*)((char*)(x19) - 0x8) = x8;
            goto loc_1408024;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1408124
        if (s1 >= s0) goto loc_1408024;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) - 0x8);
        *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)((char*)(x20) + 0x8);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x1408144
        if (*(float*)((char*)(x20) + 0x8) >= *(float*)(x20)) goto loc_1408024;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        loc_1408150:
        *(int64_t*)(x20) = x8;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
        goto loc_1408024;
        loc_1408070:
        return sub_1408184(x20, (x20 + 8), (x20 + 16), x21);
        loc_140815c:
        *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)((char*)(x20) + 0x8) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x8), std::bit_cast<float>(((int32_t)x8))); // 0x140816c
        if (*(float*)((char*)(x19) - 0x8) >= std::bit_cast<float>(((int32_t)x8))) goto loc_1408024;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) - 0x8);
        *(int64_t*)((char*)(x19) - 0x8) = x8;
        goto loc_1408024;
        // 0x1407ae8..0x1408184: 423 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 109 basic blocks (1 unwind)
    }

    // helper @ 0x1408184 (316 bytes, 79 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1408184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        nzcv = arm64_fcmp_nzcv(*(float*)(arg1), *(float*)(arg0)); // 0x1408190
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        s0 = (float)(*(float*)(arg2));
        s1 = (float)(*(float*)(arg1));
        if (*(float*)(x1) < *(float*)(x0)) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x140819c
            x8 = (int64_t)(*(int64_t*)(x0));
            if (s0 >= s1) goto loc_14081fc;
            *(int64_t*)(x0) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x8;
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_140823c;
        }
        nzcv = arm64_fcmp_nzcv(s0, s1); // 0x14081b8
        if (s0 < s1) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = *(int64_t*)(x1);
            nzcv = arm64_fcmp_nzcv(*(float*)(x1), *(float*)(x0)); // 0x14081d8
            x8 = (int64_t)(*(int64_t*)(x1));
            if (*(float*)(x1) >= *(float*)(x0)) goto loc_1408238;
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = *(int64_t*)(x0);
            x8 = 2;
            s0 = (float)(*(float*)(x2));
            goto loc_1408240;
        }
        x8 = 0;
        loc_1408240:
        nzcv = arm64_fcmp_nzcv(*(float*)(x3), s0); // 0x1408244
        if (*(float*)(x3) < s0) {
            *(int64_t*)(x2) = *(int64_t*)(x3);
            *(int64_t*)(x3) = *(int64_t*)(x2);
            nzcv = arm64_fcmp_nzcv(*(float*)(x2), *(float*)(x1)); // 0x1408264
            if (*(float*)(x2) >= *(float*)(x1)) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = *(int64_t*)(x1);
            nzcv = arm64_fcmp_nzcv(*(float*)(x1), *(float*)(x0)); // 0x1408284
            if (*(float*)(x1) >= *(float*)(x0)) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = *(int64_t*)(x0);
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_14081fc:
        *(int64_t*)(x0) = *(int64_t*)(x1);
        *(int64_t*)(x1) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)(x2), std::bit_cast<float>(((int32_t)x8))); // 0x1408210
        s0 = (float)(*(float*)(x2));
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 < s1) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x8;
            x8 = 2;
            d0 = (double)(d1);
        } else {
            loc_140823c:
            x8 = 1;
        }
        goto loc_1408240;
        loc_1408238:
        s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
        goto loc_140823c;
        // 0x1408184..0x14082c0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14082c0 (712 bytes, 178 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14082c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4112c) + (x8 << 2)) + g_data_0x1c4112c)))))) { // jump table @ 0x1c4112c
                case 0: case 1: goto loc_1408574;
                case 2: goto loc_1408304;
                case 3: goto loc_1408328;
                case 4: goto loc_1408414;
                case 5: goto loc_1408358;
                default: goto loc_14083e0;
            }
            loc_1408574:
            return x0;
        }
        loc_14083e0:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x14083ec
        s0 = (float)(*(float*)((char*)(arg0) + 0x10));
        s1 = (float)(*(float*)(arg0));
        s2 = (float)(*(float*)((char*)(arg0) + 0x8));
        if (s2 < s1) {
            nzcv = arm64_fcmp_nzcv(s0, s2); // 0x14083f8
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (s0 >= s2) goto loc_14084b8;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_14084d8;
        }
        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1408464
        if (s0 < s2) {
            nzcv = arm64_fcmp_nzcv(s1, std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))))); // 0x1408474
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
            if (s1 > std::bit_cast<float>(((int32_t)(x8)))) {
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        loc_14084d8:
        x8 = (int64_t)((arg0 + 24));
        if (x8 != arg1) {
            x9 = 0;
            x10 = 0;
            loc_14084fc:
            nzcv = arm64_fcmp_nzcv(*(float*)(x8), s0); // 0x1408500
            s1 = (float)(*(float*)(x8));
            if (s1 < s0) {
                x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                x12 = (int64_t)(x9);
                loc_1408510: // loop header
                *(int64_t*)((char*)((arg0 + x12)) + 0x18) = *(int64_t*)((char*)((arg0 + x12)) + 0x10);
                x13 = (int64_t)((arg0 + x12));
                if (x12 != -16) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x13) + 0x8), s1); // 0x140852c
                    x12 = (int64_t)((x12 - 8));
                    if (*(float*)((char*)(x13) + 0x8) > s1) goto loc_1408510;
                    x12 = (int64_t)(((arg0 + x12) + 24));
                    goto loc_1408544;
                }
                x12 = (int64_t)(arg0);
                loc_1408544:
                *(float*)(x12) = s1;
                *(int32_t*)((char*)(x12) + 0x4) = ((int32_t)x11);
                x0 = (int64_t)(((x8 + 8) == arg1));
                x10 = (int64_t)((((int32_t)x10) + 1));
                if (((int32_t)(x10)) == 8) goto loc_1408574;
            }
            x11 = (int64_t)((x8 + 8));
            if (x11 != arg1) goto loc_14084f0;
        }
        loc_1408570:
        x0 = 1;
        goto loc_1408574;
        loc_1408304:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), *(float*)(arg0)); // 0x140830c
        if (*(float*)((char*)(arg1) - 0x8) < *(float*)(arg0)) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_1408570;
        loc_1408328:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x1408334
        s0 = (float)(*(float*)((char*)(arg0) + 0x8));
        s1 = (float)(*(float*)((char*)(arg1) - 0x8));
        if (s0 < *(float*)(arg0)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1408340
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (s1 >= s0) goto loc_1408490;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
            goto loc_1408570;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x140842c
        if (s1 < s0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x140844c
            if (*(float*)((char*)(arg0) + 0x8) < *(float*)(arg0)) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                loc_1408458:
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        goto loc_1408570;
        loc_1408358:
        sub_1408184(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), *(float*)((char*)(arg0) + 0x18)); // 0x1408380
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)((arg0 + 24));
        if (*(float*)((char*)(arg1) - 0x8) < *(float*)((char*)(arg0) + 0x18)) {
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(x23);
            nzcv = arm64_fcmp_nzcv(*(float*)(x23), *(float*)(x22)); // 0x14083a0
            if (*(float*)(x23) < *(float*)(x22)) {
                *(int64_t*)(x22) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x21), std::bit_cast<float>(((int32_t)(*(int64_t*)(x23))))); // 0x14083c0
                x8 = (int64_t)(*(int64_t*)(x23));
                s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)(x23)))));
                if (*(float*)(x21) > std::bit_cast<float>(((int32_t)(x8)))) {
                    nzcv = arm64_fcmp_nzcv(*(float*)(arg0), s0); // 0x14083d0
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
                    if (*(float*)(arg0) <= s0) {
                        goto loc_1408570;
                    }
                    goto loc_1408458;
                }
            }
        }
        goto loc_1408570;
        loc_1408414:
        sub_1408184(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_1408570;
        loc_1408490:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), std::bit_cast<float>(((int32_t)x8))); // 0x14084a0
        if (*(float*)((char*)(arg1) - 0x8) < std::bit_cast<float>(((int32_t)x8))) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
        }
        goto loc_1408570;
        loc_14084b8:
        nzcv = arm64_fcmp_nzcv(s0, std::bit_cast<float>(((int32_t)x8))); // 0x14084c0
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 < s1) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            d0 = (double)(d1);
        }
        goto loc_14084d8;
        loc_14084f0: // loop header
        int64_t prev_x8_29 = x8;
        x8 = (int64_t)(x11);
        x9 = (int64_t)((x9 + 8));
        s0 = (float)(*(float*)(prev_x8_29));
        goto loc_14084fc;
        // 0x14082c0..0x1408588: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1408588 (680 bytes, 170 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1408588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        x0 = (int64_t)(*(int64_t*)(arg2));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
        if ((*(int64_t*)((char*)(arg2) + 0x8) - x0) != 0) {
            x8 = (int64_t)((x8 + 1));
            if (x8 == 0) goto loc_1408764;
            x9 = (int64_t)((((uint64_t)(x8) == 0ULL) ? 64 : __builtin_clzll((uint64_t)(x8)))); // 0x140859c
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((64 - x9) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - x9)) & 63)) & x8) == 0))) * (unsigned __int128)(uint64_t)(0x8888888888888889)) >> 64));
            auto v2_2 = (((64 - x9) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - x9)) & 63)) & x8) == 0)) - (((uint64_t)(v2_1) >> 4) * 30));
            auto v2_3 = ((uint64_t)(((64 - x9) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - x9)) & 63)) & x8) == 0))) / (uint64_t)(((v2_2 == 0) ? ((uint64_t)(v2_1) >> 4) : (((uint64_t)(v2_1) >> 4) + 1))));
            auto v2_4 = (0x7ffffffe - (((uint64_t)(v2_3) < (uint64_t)(64)) ? (((uint64_t)(0x7ffffffe) >> (v2_3 & 63)) << (v2_3 & 63)) : 0));
            auto v2_5 = ((uint64_t)((((uint64_t)(v2_3) < (uint64_t)(64)) ? (((uint64_t)(0x7ffffffe) >> (v2_3 & 63)) << (v2_3 & 63)) : 0)) / (uint64_t)(((v2_2 == 0) ? ((uint64_t)(v2_1) >> 4) : (((uint64_t)(v2_1) >> 4) + 1))));
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(((v2_2 == 0) ? ((uint64_t)(v2_1) >> 4) : (((uint64_t)(v2_1) >> 4) + 1)));
            x10 = (int64_t)(v2_3);
            x11 = (int64_t)((((uint64_t)(v2_3) < (uint64_t)(64)) ? (((uint64_t)(0x7ffffffe) >> (v2_3 & 63)) << (v2_3 & 63)) : 0));
            x13 = (int64_t)(((64 - prev_x9_2) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - prev_x9_2)) & 63)) & x8) == 0)));
            x15 = 0xffffffffffffffff;
            if ((uint64_t)(v2_4) > (uint64_t)(v2_5)) {
                auto v3_1 = (((uint64_t)(0x7ffffffe) >> (((uint64_t)(x13) / (uint64_t)((x9 + 1))) & 63)) << (((uint64_t)(x13) / (uint64_t)((x9 + 1))) & 63));
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((x9 + 1));
                x10 = (int64_t)(((uint64_t)(x13) / (uint64_t)((prev_x9_3 + 1))));
                x11 = (int64_t)((((uint64_t)(((uint64_t)(x13) / (uint64_t)((prev_x9_3 + 1)))) < (uint64_t)(64)) ? v3_1 : 0));
            }
            auto v4_1 = (((uint64_t)(x10) < (uint64_t)(63)) ? (((uint64_t)(0x7ffffffe) >> ((x10 + 1) & 63)) << ((x10 + 1) & 63)) : 0);
            x12 = (int64_t)((x10 + 1));
            int64_t prev_x13_4 = x13;
            x13 = 48271;
            x14 = (int64_t)((x9 - (prev_x13_4 - (((uint64_t)(prev_x13_4) / (uint64_t)(x9)) * x9))));
            int64_t prev_x15_4 = x15;
            x15 = (int64_t)(((x10 == 0) ? 0 : ((uint64_t)(x15) >> ((64 - x10) & 63))));
            x16 = (int64_t)(v4_1);
            x17 = (int64_t)((((uint64_t)(x10) < (uint64_t)(63)) ? ((uint64_t)(prev_x15_4) >> ((63 - x10) & 63)) : (~0)));
            x18 = 0x200000005;
            loc_140867c: // loop header
            x2 = 0;
            if (x14 != 0) {
                x3 = (int64_t)(*(int64_t*)(x1));
                x4 = 0;
                loc_140868c: // loop header
                auto v7_1 = ((x3 * x13) - ((uint64_t)(((unsigned __int128)(uint64_t)((x3 * x13)) * (unsigned __int128)(uint64_t)(x18)) >> 64)));
                auto v7_2 = (((uint64_t)(((unsigned __int128)(uint64_t)((x3 * x13)) * (unsigned __int128)(uint64_t)(x18)) >> 64)) + ((uint64_t)(v7_1) >> 1));
                int64_t prev_x3_7 = x3;
                x3 = (int64_t)(((x3 * x13) - ((((uint64_t)(v7_2) >> 30) << 31) - ((uint64_t)(v7_2) >> 30))));
                x5 = (int64_t)((((prev_x3_7 * x13) - ((((uint64_t)(v7_2) >> 30) << 31) - ((uint64_t)(v7_2) >> 30))) - 1));
                if ((uint64_t)((x3 - 1)) >= (uint64_t)(x11)) goto loc_140868c;
                x2 = (int64_t)(((x5 & x15) + (((uint64_t)(x10) < (uint64_t)(64)) ? (x2 << (x10 & 63)) : 0)));
                x4 = (int64_t)((x4 + 1));
                if (x4 != x14) goto loc_140868c;
                *(int64_t*)(x1) = x3;
                x3 = (int64_t)(x14);
                if ((uint64_t)(x3) < (uint64_t)(x9)) goto loc_1408700;
                loc_14086e8: // loop header
                if ((uint64_t)(x2) >= (uint64_t)(x8)) goto loc_140867c;
                goto loc_140875c;
            }
            x3 = 0;
            if ((uint64_t)(0) >= (uint64_t)(x9)) goto loc_14086e8;
            loc_1408700:
            x4 = (int64_t)(*(int64_t*)(x1));
            loc_1408704: // loop header
            auto v14_1 = ((x4 * x13) - ((uint64_t)(((unsigned __int128)(uint64_t)((x4 * x13)) * (unsigned __int128)(uint64_t)(x18)) >> 64)));
            auto v14_2 = (((uint64_t)(((unsigned __int128)(uint64_t)((x4 * x13)) * (unsigned __int128)(uint64_t)(x18)) >> 64)) + ((uint64_t)(v14_1) >> 1));
            int64_t prev_x4_14 = x4;
            x4 = (int64_t)(((x4 * x13) - ((((uint64_t)(v14_2) >> 30) << 31) - ((uint64_t)(v14_2) >> 30))));
            x5 = (int64_t)((((prev_x4_14 * x13) - ((((uint64_t)(v14_2) >> 30) << 31) - ((uint64_t)(v14_2) >> 30))) - 1));
            if ((uint64_t)((x4 - 1)) >= (uint64_t)(x16)) goto loc_1408704;
            x2 = (int64_t)(((x5 & x17) + (((uint64_t)(x10) < (uint64_t)(63)) ? (x2 << (x12 & 63)) : 0)));
            x3 = (int64_t)((x3 + 1));
            if (x3 != x9) goto loc_1408704;
            *(int64_t*)(x1) = x4;
            if ((uint64_t)(x2) >= (uint64_t)(x8)) goto loc_140867c;
            loc_140875c:
            x0 = (int64_t)((x2 + x0));
        }
        return x0;
        loc_1408764:
        x8 = (int64_t)(*(int64_t*)(x1));
        x9 = 48271;
        x11 = 0x200000005;
        do {
            auto v20_1 = ((x8 * x9) - ((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x9)) * (unsigned __int128)(uint64_t)(x11)) >> 64)));
            auto v20_2 = (((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x9)) * (unsigned __int128)(uint64_t)(x11)) >> 64)) + ((uint64_t)(v20_1) >> 1));
            int64_t prev_x8_20 = x8;
            x8 = (int64_t)(((x8 * x9) - ((((uint64_t)(v20_2) >> 30) << 31) - ((uint64_t)(v20_2) >> 30))));
            x10 = (int64_t)((((prev_x8_20 * x9) - ((((uint64_t)(v20_2) >> 30) << 31) - ((uint64_t)(v20_2) >> 30))) - 1));
        } while ((uint64_t)(((uint64_t)((x8 - 1)) >> 21)) > (uint64_t)(1022));
        x11 = 48271;
        x12 = 0x200000005;
        do {
            auto v22_1 = ((x8 * x11) - ((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x11)) * (unsigned __int128)(uint64_t)(x12)) >> 64)));
            auto v22_2 = (((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x11)) * (unsigned __int128)(uint64_t)(x12)) >> 64)) + ((uint64_t)(v22_1) >> 1));
            int64_t prev_x8_22 = x8;
            x8 = (int64_t)(((x8 * x11) - ((((uint64_t)(v22_2) >> 30) << 31) - ((uint64_t)(v22_2) >> 30))));
            x9 = (int64_t)((((prev_x8_22 * x11) - ((((uint64_t)(v22_2) >> 30) << 31) - ((uint64_t)(v22_2) >> 30))) - 1));
        } while ((uint64_t)(((uint64_t)((x8 - 1)) >> 21)) > (uint64_t)(1022));
        *(int64_t*)(x1) = x8;
        x9 = (int64_t)((((uint64_t)(x9) & ~0xffffffffffe00000ULL) | ((((uint64_t)(x10) & 0x7ffffffffffULL)) << 21)));
        x10 = 48271;
        x11 = 0x200000005;
        do {
            auto v24_1 = ((x8 * x10) - ((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x10)) * (unsigned __int128)(uint64_t)(x11)) >> 64)));
            auto v24_2 = (((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x10)) * (unsigned __int128)(uint64_t)(x11)) >> 64)) + ((uint64_t)(v24_1) >> 1));
            x0 = (int64_t)((((x8 * x10) - ((((uint64_t)(v24_2) >> 30) << 31) - ((uint64_t)(v24_2) >> 30))) - 1));
            x8 = (int64_t)(((x8 * x10) - ((((uint64_t)(v24_2) >> 30) << 31) - ((uint64_t)(v24_2) >> 30))));
        } while ((uint64_t)(((uint64_t)(x0) >> 22)) > (uint64_t)(510));
        *(int64_t*)(x1) = x8;
        return (((uint64_t)(x0) & ~0xffffffffffc00000ULL) | ((((uint64_t)(x9) & 0x3ffffffffffULL)) << 22));
        // 0x1408588..0x1408830: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x141eae4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto PennyPerkMineIsYours_getRtClass_0x141eae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594478));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594478) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkMineIsYours", call_1_2, &PennyPerkMineIsYours_construct_0x141ebb4);
            PennyPerkMineIsYours_registerClass_0x141ec04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594478));
        }
        return x0;
        // 0x141eae4..0x141eb4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x141ebb4 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto PennyPerkMineIsYours_construct_0x141ebb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_137497c();
        *(int64_t*)(call_0_1) = &vtable_PennyPerkMineIsYours;
        return call_0_1;
        // 0x141ebb4..0x141ec04: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x141ec04 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto PennyPerkMineIsYours_registerClass_0x141ec04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkMineIsYours";
                auto vcall_2_1 = x0->vfunc_5(sp, &PennyPerkMineIsYours_buildSymbols_0x141ecd8, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x141ec04..0x141ecd0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x141ecd8 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto PennyPerkMineIsYours_buildSymbols_0x141ecd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594478));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594478) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkMineIsYours", call_1_2, &PennyPerkMineIsYours_construct_0x141ebb4);
            PennyPerkMineIsYours_registerClass_0x141ec04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2594478));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594478));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594478) = call_3_1;
            auto call_3_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_3_1->vfunc_8("PennyPerkMineIsYours", call_3_2, &PennyPerkMineIsYours_construct_0x141ebb4);
            PennyPerkMineIsYours_registerClass_0x141ec04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2594478));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PennyPerkTimedEffect";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x141ecd8..0x141ee68: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x141ee6c (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_141ee6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_1c = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_props);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb8));
        x9 = (int64_t)(this->m_perkLevel);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0xc0) - x8)) >> 2)) > (uint64_t)(x9)) {
            x19 = (int64_t)(*(int32_t*)((char*)(x8) + (x9 << 2)));
        } else {
            x19 = 1;
        }
        local_18 = 0;
        *(double*)(&local_1c) = simd_splat_imm(0xffffffff00000000);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        auto call_9_1 = sub_9bab7c(x0, (x20 + 240), *(int32_t*)((char*)(x20) + 0xe8), *(int32_t*)((char*)(x20) + 0xec), ((int32_t)x19), &local_18, /* sret_x8= */ sp);
        x0 = (int64_t)(call_9_1);
        if (x19 != x25) {
            x20 = 0x5fe694;
            x26 = 0x2513070;
            do {
                x21 = (int64_t)(*(int64_t*)(x19));
                if (x21 != 0) {
                    auto call_12_1 = PlantPotatomine_getRtClass_0xe22144();
                    auto vcall_12_2 = x21->vfunc_4(call_12_1);
                    if (((vcall_12_2) & 1) != 0) {
                        sub_e23224(*(int64_t*)((char*)(x21) + 0x80));
                    }
                }
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(x20);
                *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_14_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
                x22 = (int64_t)(*(int64_t*)(x26));
                x23 = (int64_t)(*(int64_t*)(vcall_14_1));
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_14_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_15_1 = x23->vfunc_5(x21);
                        x0 = (int64_t)(vcall_15_1);
                        x23 = (int64_t)((x23 + 48));
                    } while (x27 != x23);
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                }
                *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_18_1 = sub_96c98c(x22);
                    x0 = (int64_t)(call_18_1);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x19 != x25);
        }
        if (x19 != 0) {
            auto call_22_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0x141ee6c..0x141f0f0: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x24d4948) ---
    //   [0] 0x141eb4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x141ecd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137ca18  inherited, implemented by PennyPerkTimedEffect; introduced by Sexy::RtObject
    //   [3] 0x141f344  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x1374e28  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerk
    //   [15] 0x1374f9c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [16] 0x141ee68  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [17] 0x137509c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [18] 0x13750ec  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [19] 0x1375118  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [20] 0x141f0f0  own implementation (rendered above); introduced by PennyPerkTimedEffect
};
