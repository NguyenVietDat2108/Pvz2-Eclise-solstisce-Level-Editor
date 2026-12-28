// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MoldColonyChallenge | VTable: 0x24c2f00 (32 virtual slots) | type_info 0x24c3000 | sizeof: 0x58 (88 bytes)
// C++ name: MoldColonyChallenge
// Inheritance (RTTI primary bases): MoldColonyChallenge -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class MoldColonyChallenge : public Challenge {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_failTime; // +0x18 (Challenge :: float, default=3.4028235e+38)
    int32_t m_state; // +0x1c (Challenge :: long, default=1)
    int32_t m_moldState; // +0x20 (MoldColonyChallenge :: long, default=0)
    int64_t m_mold; // +0x28 (MoldColonyChallenge :: std::vector<RtWeakPtr<Effect_PopAnim>>, default=[])
    int64_t m_mold_end; // +0x30 (MoldColonyChallenge::m_mold.__end_ :: int64_t)
    int64_t m_boundMold; // +0x40 (MoldColonyChallenge :: std::vector<BoundMold>, default=[])
    int64_t m_boundMold_end; // +0x48 (MoldColonyChallenge::m_boundMold.__end_ :: int64_t)

    // vtable[0] @ 0x131cbe8 (104 bytes, 26 instructions)
    // strings: ["MoldColonyChallenge"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591068));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591068) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("MoldColonyChallenge", call_1_2, &MoldColonyChallenge_construct_0x131cc50);
            MoldColonyChallenge_registerClass_0x131cce8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591068));
        }
        return x0;
        // 0x131cbe8..0x131cc50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x131ce1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x131ce1c..0x131ce24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x131f4f0 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MoldColonyChallenge;
        x21 = (int64_t)(this->m_boundMold);
        if (x21 != 0) {
            x8 = (int64_t)(this->m_boundMold_end);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    RtWeakPtr_Reset_0x14d9154((x8 - 16));
                    x8 = (int64_t)((x8 - 16));
                } while (x21 != x8);
                x0 = (int64_t)(this->m_boundMold);
                goto loc_131f554;
            }
            x0 = (int64_t)(x21);
            loc_131f554:
            this->m_boundMold_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_mold);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_mold_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_mold);
                goto loc_131f590;
            }
            x0 = (int64_t)(x21);
            loc_131f590:
            this->m_mold_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x131f4f0..0x131f5c4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x131f5c4 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MoldColonyChallenge;
        x21 = (int64_t)(this->m_boundMold);
        if (x21 != 0) {
            x8 = (int64_t)(this->m_boundMold_end);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    RtWeakPtr_Reset_0x14d9154((x8 - 16));
                    x8 = (int64_t)((x8 - 16));
                } while (x21 != x8);
                x0 = (int64_t)(this->m_boundMold);
                goto loc_131f628;
            }
            x0 = (int64_t)(x21);
            loc_131f628:
            this->m_boundMold_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_mold);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_mold_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_mold);
                goto loc_131f664;
            }
            x0 = (int64_t)(x21);
            loc_131f664:
            this->m_mold_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x131f5c4..0x131f6a0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x131d894 (1084 bytes, 271 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        Challenge_vfunc_7_0x7892bc(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x131dcd0);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_f0 = (int64_t)(g_data_0x131fe40);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xc8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_98);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f0;
            *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
        } else {
            sub_5c433c((x0 + 192), &local_c8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x131e110);
        local_98 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x108));
        if (*(int64_t*)((char*)(x0) + 0x108) != *(int64_t*)((char*)(x0) + 0x110)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0x108) = (*(int64_t*)((char*)(x0) + 0x108) + 48);
        } else {
            sub_5c433c((x0 + 256), &local_98);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x131e224);
        local_68 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_68);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x131e4a0);
        local_38 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x148));
        if (*(int64_t*)((char*)(x0) + 0x148) != *(int64_t*)((char*)(x0) + 0x150)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x148) = (*(int64_t*)((char*)(x0) + 0x148) + 48);
        } else {
            sub_5c433c((x0 + 320), &local_38);
        }
        auto call_12_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x131e5e0);
        local_8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_8);
        }
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x131e5f4);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate1_GridItemRailcart);
        local_120 = (int64_t)(g_data_0x131fe5c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xd3c9a0, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x131e854);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_120 = (int64_t)(g_data_0x131fe78);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_f8);
        local_118 = 1;
        local_110 = (int64_t)(this);
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x131e95c);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate3_Sexy_Point_const_int_bool);
        local_120 = (int64_t)(g_data_0x131fe94);
        auto call_15_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6dc, &local_f8);
        x0 = (int64_t)(call_15_3);
        return x0;
        // 0x131d894..0x131dcd0: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x131d608 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->m_moldState = 2;
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        auto call_0_1 = sub_131d6a8(this, sp, 0);
        x0 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x131d608..0x131d6a8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6dc (4 bytes, 1 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6dc..0x5fe6e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x731c28 (196 bytes, 49 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_731c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_7329bc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x731c28..0x731cec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x9b1788 (32 bytes, 8 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)((((int32_t)(arg0)) - 200))) < 0) ? ((int32_t)((((int32_t)(arg0)) - 137))) : ((int32_t)((((int32_t)(arg0)) - 200))));
        auto v0_2 = (((uint64_t)(((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6)))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6))) : (~0));
        return v0_2;
        // 0x9b1788..0x9b17a8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b17a8 (40 bytes, 10 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg0)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 63);
        auto v0_2 = ((int64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg0)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 37);
        auto v0_3 = (((uint64_t)(((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1)))))) <= (uint64_t)(4)) ? ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))) : (~0));
        return v0_3;
        // 0x9b17a8..0x9b17d0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa76358 (48 bytes, 12 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a76358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(arg0);
        if ((uint64_t)(x1) <= (uint64_t)(4)) {
            if ((uint64_t)(x2) <= (uint64_t)(8)) {
                x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x28)) + (x1 * 24))) + (x2 << 2)));
            }
        }
        return x0;
        // 0xa76358..0xa76388: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa763b0 (404 bytes, 101 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a763b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg1) + 0x18) == 0) {
            if (*(int64_t*)((char*)(arg1) + 0x8) == 0) {
                loc_a76534:
                return x0;
            }
        }
        x21 = 0;
        x22 = 0;
        do {
            if (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + x22)))) != 0) {
                auto vcall_4_1 = arg1->vfunc_5(((int32_t)x21), 0);
                x0 = (int64_t)(vcall_4_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + x22)) + 0x4))) != 0) {
                auto vcall_6_1 = arg1->vfunc_5(((int32_t)x21), 1);
                x0 = (int64_t)(vcall_6_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + x22)) + 0x8))) != 0) {
                auto vcall_8_1 = arg1->vfunc_5(((int32_t)x21), 2);
                x0 = (int64_t)(vcall_8_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + x22)) + 0xc))) != 0) {
                auto vcall_10_1 = arg1->vfunc_5(((int32_t)x21), 3);
                x0 = (int64_t)(vcall_10_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + x22)) + 0x10))) != 0) {
                auto vcall_12_1 = arg1->vfunc_5(((int32_t)x21), 4);
                x0 = (int64_t)(vcall_12_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + x22)) + 0x14))) != 0) {
                auto vcall_14_1 = arg1->vfunc_5(((int32_t)x21), 5);
                x0 = (int64_t)(vcall_14_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + x22)) + 0x18))) != 0) {
                auto vcall_16_1 = arg1->vfunc_5(((int32_t)x21), 6);
                x0 = (int64_t)(vcall_16_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + x22)) + 0x1c))) != 0) {
                auto vcall_18_1 = arg1->vfunc_5(((int32_t)x21), 7);
                x0 = (int64_t)(vcall_18_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + x22)) + 0x20))) != 0) {
                auto vcall_20_1 = arg1->vfunc_5(((int32_t)x21), 8);
                x0 = (int64_t)(vcall_20_1);
            }
            x21 = (int64_t)((x21 + 1));
            x22 = (int64_t)((x22 + 24));
        } while (x21 != 5);
        goto loc_a76534;
        // 0xa763b0..0xa76544: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0xac4644 (128 bytes, 32 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 64) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 72), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((char*)(arg0) + 0x74) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0xac4644..0xac46c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc319cc (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c319cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9b1788(arg0);
        // 0xc319cc..0xc319d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc319d4 (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c319d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_14 = 0, local_8 = 0;
        local_14 = (int64_t)(((int32_t)(arg0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_c31a64(&local_14, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_9b17a8(local_14);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xc319d4..0xc31a64: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xc31a64 (416 bytes, 104 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c31a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                x20 = (int64_t)RtWeakPtr_Resolve((x20 + 104));
                s0 = (float)(simd_scvtf(*(float*)(arg0))); // 0xc31ba4
                *(int32_t*)(arg0) = ((int32_t)(((int32_t)((*(float*)((char*)(x20) + 0xd4) + s0)))));
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        // 0xc31a64..0xc31c04: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xd31794 (316 bytes, 79 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_Effect_PopAnim;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0xd31794..0xd318d0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xd31d90 (496 bytes, 124 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d31efc;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d31e3c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d31e3c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d31e48: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d31e9c;
            }
            x24 = (int64_t)(x23);
            loc_d31e9c:
            *(int64_t*)(arg0) = x21;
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
        loc_d31efc:
        x19 = 0;
        goto loc_d31e48;
        // 0xd31d90..0xd31f80: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xd3c9a0 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3c9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd3c9a0..0xd3c9a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x131cb80 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto MoldColonyChallenge_getRtClass_0x131cb80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591068));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591068) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("MoldColonyChallenge", call_1_2, &MoldColonyChallenge_construct_0x131cc50);
            MoldColonyChallenge_registerClass_0x131cce8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591068));
        }
        return x0;
        // 0x131cb80..0x131cbe8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131cc50 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto MoldColonyChallenge_construct_0x131cc50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0x7f7fffff;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_MoldColonyChallenge;
        *(double*)((char*)(call_0_1) + 0x1c) = 5e-324;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        return call_0_1;
        // 0x131cc50..0x131cce8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x131cce8 (308 bytes, 77 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto MoldColonyChallenge_registerClass_0x131cce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoundMold";
                x0->vfunc_5(sp, &BoundMold_buildSymbols_0x131ce24, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "MoldColonyChallenge";
                auto vcall_6_1 = x0->vfunc_5(sp, &MoldColonyChallenge_buildSymbols_0x131d0a4, 88, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x131cce8..0x131ce1c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x131ce24 (640 bytes, 160 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto BoundMold_buildSymbols_0x131ce24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_19 = 0x656e774f;
        local_18 = 10;
        local_1d = 114;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<BoardEntity>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x646c6f4d;
        local_1d = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
        *(__int128*)(call_6_1) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
        *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_18, 8, x21);
        x0 = (int64_t)(vcall_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x131ce24..0x131d0a4: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x131d0a4 (1380 bytes, 345 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto MoldColonyChallenge_buildSymbols_0x131d0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591068));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x68) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("MoldColonyChallenge", call_1_2, &MoldColonyChallenge_construct_0x131cc50);
            MoldColonyChallenge_registerClass_0x131cce8();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x68));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x68));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x68) = call_3_1;
            auto call_3_2 = Challenge_getRtClass_0x788e2c();
            call_3_1->vfunc_8("MoldColonyChallenge", call_3_2, &MoldColonyChallenge_construct_0x131cc50);
            MoldColonyChallenge_registerClass_0x131cce8();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x68));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "Challenge";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "m_moldState";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 32, vcall_6_2);
        local_48 = 0;
        local_50 = 0;
        local_40 = 12;
        local_20 = 0;
        local_30 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_8_1);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x1f) = *(int64_t*)((char*)("std::vector<RtWeakPtr<Effect_PopAnim> >") + 0x1f);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<RtWeakPtr<Effect_PopAnim> >");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<Effect_PopAnim> >") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x27) = 0;
        auto call_8_2 = sub_d31794(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 40, call_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_50 = 0;
        local_20 = 44;
        sso_40 = "m_boundMold";
        std::string sso_20 = "std::vector<BoundMold>";
        auto call_12_1 = sub_131f790(arg0, &sso_20);
        arg0->vfunc_13(arg1, &sso_40, 64, call_12_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25910a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_131d3ac: // loop header
            sso_20 = "onAnimStopped";
            auto vcall_17_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "StandaloneEffect*";
            sub_161b238(&sso_8, /* sret_x8= */ &local_40);
            auto call_17_3 = sub_161b22c(arg0, &local_40);
            auto vcall_17_4 = arg0->vfunc_8(1, call_17_3, 0);
            x21 = (int64_t)(vcall_17_1);
            x22 = (int64_t)(vcall_17_4);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_19_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_19_2 = ((auto(*)(...))(x24))(arg0, arg1, &sso_20, g_data_0x2591070, call_19_1, 0);
            x0 = (int64_t)(vcall_19_2);
            return x0;
        }
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x25910a0);
        if (((int32_t)(call_25_1)) == 0) goto loc_131d3ac;
        *(int32_t*)((char*)(g_data_0x2591070) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591070) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591070) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x131f314);
        *(int64_t*)(g_data_0x2591070) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(g_data_0x2591070) + 0x28) = g_data_0x131fe24;
        __cxa_guard_release@plt(g_data_0x25910a0);
        goto loc_131d3ac;
        // 0x131d0a4..0x131d608: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (6 unwind)
    }

    // helper @ 0x131d6a8 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_131d6a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(this->m_mold);
        if (x0->m_mold_end != x0->m_mold) {
            x24 = 0;
            x25 = 0;
            s8 = (float)(3.4028235e+38f);
            do {
                x22 = (int64_t)RtWeakPtr_Resolve((x26 + x24));
                x0 = (int64_t)(x22);
                x1 = (int64_t)(arg1);
                if ((((int32_t)x19) & 1) != 0) {
                    auto call_7_1 = sub_12328b8(x0, x1, 0, d8);
                    x0 = (int64_t)(call_7_1);
                } else {
                    auto call_8_1 = sub_1232824(x0, x1, 0);
                    x0 = (int64_t)(call_8_1);
                }
                x24 = (int64_t)((x24 + 8));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)(this->m_mold);
            } while ((uint64_t)(((int64_t)((x26_end - x26)) >> 3)) > (uint64_t)(x25));
        }
        x26 = (int64_t)(this->m_boundMold);
        if (x26_end != x26) {
            x24 = 0;
            x25 = 8;
            s8 = (float)(3.4028235e+38f);
            do {
                x22 = (int64_t)RtWeakPtr_Resolve((x26 + x25));
                x0 = (int64_t)(x22);
                x1 = (int64_t)(arg1);
                if ((((int32_t)x19) & 1) != 0) {
                    auto call_17_1 = sub_12328b8(x0, x1, 0, d8);
                    x0 = (int64_t)(call_17_1);
                } else {
                    auto call_18_1 = sub_1232824(x0, x1, 0);
                    x0 = (int64_t)(call_18_1);
                }
                x24 = (int64_t)((x24 + 1));
                x25 = (int64_t)((x25 + 16));
                x26 = (int64_t)(this->m_boundMold);
            } while ((uint64_t)(((int64_t)((x26_end - x26)) >> 4)) > (uint64_t)(x24));
        }
        return x0;
        // 0x131d6a8..0x131d894: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x131dcd0 (1088 bytes, 272 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131dcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_e8 = 0, local_f0 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 128));
        *(__int128*)(&local_f0) = simd_insert_u64(0.0, 0, g_data_0x131ec38);
        local_e8 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
        sub_a763b0(x20, &local_e8);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != *(int64_t*)((char*)(arg0) + 0x30)) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg0 + 8));
            sub_14d90fc(&local_30, &local_28);
            std::string sso_10 = "onAnimStopped";
            sub_731c28(&local_90, &local_30, &sso_10);
            sub_ac4644(x20, &local_90);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            goto loc_131df98;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x21 != *(int64_t*)((char*)(arg0) + 0x48)) {
            x20 = (int64_t)RtWeakPtr_Resolve((x21 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
            sub_14d90fc(&local_8, sp);
            sso_10 = "onAnimStopped";
            sub_731c28(&local_38, &local_8, &sso_10);
            sub_ac4644(x20, &local_38);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            loc_131df98:
            RtWeakPtr_Reset_0x14d9154();
        }
        local_10 = 0;
        local_20 = 0;
        local_10 = 8;
        auto call_25_1 = sub_131d6a8(arg0, &local_10, 1);
        x0 = (int64_t)(call_25_1);
        if (((local_10) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        // 0x131dcd0..0x131e110: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 55 basic blocks (9 unwind)
    }

    // helper @ 0x131e110 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131e110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_131ea44(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_131e1e0;
            if ((((int32_t)x0) & 1) == 0) goto loc_131e1e0;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 14;
            local_1 = 0x736569626d6f7a;
            auto call_3_1 = sub_131d6a8(arg0, sp, 0);
            x0 = (int64_t)(call_3_1);
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            *(int32_t*)((char*)(arg0) + 0x20) = 1;
            goto loc_131e1e0;
        }
        if ((((int32_t)x0) & 1) == 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = 0x656c6469;
            auto call_7_1 = sub_131d6a8(arg0, sp, 1);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
            *(int32_t*)((char*)(arg0) + 0x20) = 0;
        }
        loc_131e1e0:
        return x0;
        // 0x131e110..0x131e224: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x131e224 (636 bytes, 159 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131e224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_2_1 = sub_a38d18(x8, "Stop_UI_Game_Objective_Success_Mold_LP", 0);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != x25) {
            x22 = 0;
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                auto call_8_2 = sub_8aeb28(x20);
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            } while ((uint64_t)(((int64_t)((x20 - x25)) >> 3)) > (uint64_t)(x23));
        }
        loc_131e374:
        if (x25 != x20) goto loc_131e368;
        *(int64_t*)((char*)(arg0) + 0x30) = x25;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x8 != x24) {
            x22 = 0;
            x23 = 8;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x24 + x23));
                auto call_18_2 = sub_8aeb28(x20);
                x0 = (int64_t)(call_18_2);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            } while ((uint64_t)(((int64_t)((x8 - x24)) >> 4)) > (uint64_t)(x22));
        }
        if (x24 != x8) {
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                auto call_20_2 = RtWeakPtr_Reset_0x14d9154((x8 - 16));
                x0 = (int64_t)(call_20_2);
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x48) = x24;
        return x0;
        loc_131e368: // loop header
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x20 - 8));
        goto loc_131e374;
        // 0x131e224..0x131e4a0: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x131e4a0 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131e4a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 2) {
            local_0 = 0;
            local_10 = 0;
            local_0 = 6;
            sub_131d6a8(x0, sp, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(72);
                memset@plt(call_4_1, 0, 72);
                *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                *(int64_t*)((call_4_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                auto call_4_3 = operator_new@plt(16);
                *(int32_t*)(call_4_3) = 0;
                *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_5_1 = sub_a38d18(x8, "Play_UI_Game_Objective_Success_Mold_LP", 0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x131e4a0..0x131e5e0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x131e5e0 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131e5e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            return sub_789668();
        }
        return x0;
        // 0x131e5e0..0x131e5f4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131e5f4 (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131e5f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) != 2) {
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                if (*(int64_t*)((char*)(arg0) + 0x48) != x25) goto loc_131e66c;
            }
        }
        loc_131e640: // loop header
        return x0;
        loc_131e66c:
        x23 = 8;
        x24 = 0;
        loc_131e674: // loop header
        x21 = (int64_t)RtWeakPtr_Resolve(((x25 + x23) - 8));
        x0 = (int64_t)(call_10_1);
        if (x21 != 0) {
            auto call_11_1 = GridItemRailcart_getRtClass_0xd3c9a4();
            auto vcall_11_2 = x21->vfunc_4(call_11_1);
            x0 = (int64_t)(vcall_11_2);
            if (((((x0) & 1) != 0) ? x21 : 0) != arg1) goto loc_131e708;
            goto loc_131e728;
        }
        if (0 != arg1) {
            loc_131e708:
            x23 = (int64_t)((x23 + 16));
            x24 = (int64_t)((x24 + 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x48) - x25)) >> 4)) > (uint64_t)(x24)) goto loc_131e674;
            goto loc_131e640;
        }
        loc_131e728:
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x40) + x23));
        double fv20_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + -97.5f), (*(float*)((char*)(arg1) + 0x1c) + -115.0f));
        *(float*)(&local_8) = (*(float*)((char*)(arg1) + 0x18) + -97.5f);
        *(float*)(&local_c) = (*(float*)((char*)(arg1) + 0x1c) + -115.0f);
        *(float*)(&local_10) = (*(float*)((char*)(arg1) + 0x20) + 0.0f);
        sub_ac46dc(x21, &local_8, -1, fv20_2, (*(float*)((char*)(arg1) + 0x20) + 0.0f), simd_pack_f32x2(-97.5f, -115.0f) /* rodata 0x1c34ff8 */, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x40) + x23));
        auto vcall_24_2 = arg1->vfunc_44();
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_24_2)) + 1)));
        x0 = (int64_t)(vcall_24_2);
        goto loc_131e640;
        // 0x131e5f4..0x131e854: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x131e854 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131e854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        auto call_0_1 = sub_5f5ebc();
        x21 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 128));
        auto call_4_2 = sub_a76358(x21, *(int32_t*)((char*)(arg1) + 0x4), *(int32_t*)(arg1));
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(x0)) != 0) {
            x8 = 25;
            x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
            } else {
                auto call_7_1 = sub_80e174(arg3, sp);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0x131e854..0x131e95c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x131e95c (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131e95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((arg2) & 1) != 0) {
            auto call_1_1 = sub_5f5ebc();
            x21 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 128));
            auto call_5_2 = sub_a76358(x21, *(int32_t*)((char*)(arg1) + 0x4), *(int32_t*)(arg1));
            x0 = (int64_t)(call_5_2);
            if (((int32_t)(x0)) != 0) {
                *(uint8_t*)(arg3) = 1;
            }
        }
        return x0;
        // 0x131e95c..0x131ea44: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x131ea44 (500 bytes, 125 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131ea44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3f0));
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3f8));
        if (x24 != x25) {
            x19 = (int64_t)((x0 + 128));
            do {
                x20 = (int64_t)(*(int64_t*)(x24));
                if (x20 != 0) {
                    auto call_3_1 = PlantCursor_getRtClass_0x10c5e60();
                    auto vcall_3_2 = x20->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 64));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                        sub_c319cc(((int32_t)(*(int32_t*)((char*)(x20) + 0x8))), &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                        auto call_4_9 = sub_c319d4(((int32_t)(*(int32_t*)((char*)(x20) + 0xc))), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x21 = (int64_t)(((int32_t)(call_4_9)));
                        x22 = (int64_t)(call_4_11);
                        x20 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_8_2 = sub_a76358(x22, ((int32_t)(x21)), ((int32_t)(x20)));
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if (((int32_t)(((int32_t)(call_8_2)))) != 0) goto loc_131ebdc;
                    }
                }
                x24 = (int64_t)((x24 + 8));
            } while (x25 != x24);
        }
        x0 = 0;
        loc_131ebb0: // loop header
        return x0;
        loc_131ebdc:
        x0 = 1;
        goto loc_131ebb0;
        // 0x131ea44..0x131ec38: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x131ec38 (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131ec38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + ((int64_t)(int32_t)(((int32_t)(arg2))) * (int64_t)(int32_t)(20)));
        if (((int32_t)(*(int32_t*)((char*)((v0_1 + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 2))) + 0x200))) == 5) {
            return sub_131ef00();
        }
        return sub_131ec6c();
        // 0x131ec38..0x131ec6c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131ec6c (660 bytes, 165 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131ec6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(arg0);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x22) = 68;
        *(uint16_t*)((char*)(call_0_3) + 0x20) = 19535;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x23) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(float*)(&local_0) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x21) << 6))) + 232)))))) + -97.5f);
        *(float*)(&local_4) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) * 76))) + 222)))))) + -130.0f);
        sub_ac46dc(x20, sp, -1, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x21) << 6))) + 232)))))) + -97.5f), (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) * 76))) + 222)))))) + -130.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) * 76))) + 222)))))));
        *(int32_t*)((char*)(x20) + 0x1c) = 400002;
        sub_ac5370(x20, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
            sub_14d90ec(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 8);
        } else {
            sub_d31d90((arg0 + 40), sp);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0x131ec6c..0x131ef00: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x131ef00 (1044 bytes, 261 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131ef00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_4 = 0, local_40 = 0, local_8 = 0;
        local_28 = 0;
        auto call_0_1 = sub_aa20dc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), arg1, arg2, &local_28);
        x0 = (int64_t)(call_0_1);
        x21 = 0x2593760;
        if (x20 != x24) {
            do {
                x22 = (int64_t)(*(int64_t*)(x20));
                if (x22 != 0) {
                    auto call_2_1 = GridItemRailcart_getRtClass_0xd3c9a4();
                    auto vcall_2_2 = x22->vfunc_4(call_2_1);
                    x0 = (int64_t)(vcall_2_2);
                    if (((x0) & 1) != 0) goto loc_131ef90;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            loc_131f1c0:
        }
        if (x20 != 0) {
            auto call_17_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_131ef90:
        auto call_5_1 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_5_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), call_5_1);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_5_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_5_3);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_5_3) + 0x1f) = *(int64_t*)((char*)("POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD_ALT") + 0x1f);
        *(__int128*)(call_5_3) = *(__int128*)("POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD_ALT");
        *(__int128*)((char*)(call_5_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD_ALT") + 0x10);
        *(uint8_t*)((char*)(call_5_3) + 0x27) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_5_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x21, x20, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        double fv11_1 = simd_pack_f32x2((*(float*)((char*)(x22) + 0x18) + -97.5f), (*(float*)((char*)(x22) + 0x1c) + -115.0f));
        *(float*)(&local_0) = (*(float*)((char*)(x22) + 0x18) + -97.5f);
        *(float*)(&local_4) = (*(float*)((char*)(x22) + 0x1c) + -115.0f);
        *(float*)(&local_8) = (*(float*)((char*)(x22) + 0x20) + 0.0f);
        sub_ac46dc(x21, sp, -1, fv11_1, (*(float*)((char*)(x22) + 0x20) + 0.0f), simd_pack_f32x2(-97.5f, -115.0f) /* rodata 0x1c34ff8 */, 0.0f);
        auto vcall_11_3 = x22->vfunc_44();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_11_3)) + 1)));
        sub_ac5370(x21, 1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_InitNull_0x14d90dc((sp + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 8));
        sub_14d90fc(&local_40, &local_20);
        sub_14d91c8(sp, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 8));
        sub_14d90fc(&local_40, &local_20);
        sub_14d91c8((sp + 8), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x20 = (int64_t)((sp + 8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x21 != *(int64_t*)((char*)(arg0) + 0x50)) {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            RtWeakPtr_CopyAssign_0x14d920c(x21, sp);
            RtWeakPtr_InitNull_0x14d90dc((x21 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 8), x20);
            *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) + 16);
        } else {
            sub_131fecc((arg0 + 64), sp);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        auto call_14_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_14_2);
        goto loc_131f1c0;
        // 0x131ef00..0x131f314: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 55 basic blocks (16 unwind)
    }

    // helper @ 0x131f314 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131f314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_5ec398(arg1);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x20) + 0x48));
        if ((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x20) + 0x48)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x50));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_131f4ac;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_131f3c0;
                goto loc_131f3d0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_131f3c0:
            auto call_7_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_131f3d0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x20 = (int64_t)((((int32_t)(local_20)) & 1));
        if (((x20 == 0) ? ((uint64_t)(local_20) >> 1) : local_28) == 7) {
            auto call_10_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_20 | 1) : local_30), "zombies", 7);
            x0 = (int64_t)(call_10_1);
            if (((int32_t)(x0)) == 0) {
                std::string sso_8 = "zombies_idle";
                auto call_11_1 = sub_131d6a8(arg0, &sso_8, 1);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((((int32_t)(local_20)) & 1));
            }
        }
        if (((int32_t)x20) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_131f4ac:
        throw_length_error_0x5ac64c(&local_20);
        // 0x131f314..0x131f4f0: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x131f790 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131f790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_MoldColonyChallenge_BoundMold;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x131f790..0x131f864: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x131fd2c (248 bytes, 62 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131fd2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x23 - 16));
                RtWeakPtr_CopyAssign_0x14d920c((x23 - 16), (x25 - 16));
                RtWeakPtr_InitNull_0x14d90dc((x23 - 8));
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c((x23 - 8), (x25 - 8));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 16);
                x0 = (int64_t)(call_2_4);
                x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 16));
                x25 = (int64_t)((x25 - 16));
            } while (x24 != x25);
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_131fdb4;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_131fdb4:
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x131fd2c..0x131fe24: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x131fe24 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131fe24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x131fe24..0x131fe40: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131fe40 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131fe40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x131fe40..0x131fe5c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131fe5c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131fe5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x131fe5c..0x131fe78: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131fe78 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131fe78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0x131fe78..0x131fe94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131fe94 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131fe94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x131fe94..0x131feb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131feb0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131feb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x131feb0..0x131fecc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131fecc (548 bytes, 137 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_131fecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            bool cond_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4)) >= (uint64_t)(0x7ffffffffffffff));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 3)));
                if (x25 == 0) goto loc_132005c;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_131ff94;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x25 = 0xfffffffffffffff;
            loc_131ff94:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x22 = (int64_t)(call_6_1);
            loc_131ffa0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x22 + (x24 << 4)));
            RtWeakPtr_CopyAssign_0x14d920c((x22 + (x24 << 4)), arg1);
            RtWeakPtr_InitNull_0x14d90dc(((x22 + (x24 << 4)) + 8));
            RtWeakPtr_CopyAssign_0x14d920c(((x22 + (x24 << 4)) + 8), (arg1 + 8));
            local_10 = (int64_t)((local_10 + 16));
            sub_131fd2c(arg0, sp);
            loc_1320018:
            x8 = (int64_t)(local_10);
            if (x8 != x20) goto loc_1320000;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1320000: // loop header
        RtWeakPtr_Reset_0x14d9154((x8 - 8));
        RtWeakPtr_Reset_0x14d9154((x8 - 16));
        goto loc_1320018;
        loc_132005c:
        x22 = 0;
        goto loc_131ffa0;
        // 0x131fecc..0x13200f0: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x24c2f00) ---
    //   [0] 0x131cbe8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x131ce1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x131f4f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x131f5c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x131d894  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x60a124  inherited, implemented by Challenge; introduced by Challenge
    //   [20] 0x60a12c  inherited, implemented by Challenge; introduced by Challenge
    //   [21] 0x60a134  inherited, implemented by Challenge; introduced by Challenge
    //   [22] 0x60a13c  inherited, implemented by Challenge; introduced by Challenge
    //   [23] 0x60a148  inherited, implemented by Challenge; introduced by Challenge
    //   [24] 0x60a174  inherited, implemented by Challenge; introduced by Challenge
    //   [25] 0x60a1a0  inherited, implemented by Challenge; introduced by Challenge
    //   [26] 0x60a1a8  inherited, implemented by Challenge; introduced by Challenge
    //   [27] 0x60a200  inherited, implemented by Challenge; introduced by Challenge
    //   [28] 0x789350  inherited, implemented by Challenge; introduced by Challenge
    //   [29] 0x131d608  own implementation (rendered above); introduced by Challenge
    //   [30] 0x60a20c  inherited, implemented by Challenge; introduced by Challenge
    //   [31] 0x78968c  inherited, implemented by Challenge; introduced by Challenge
};
