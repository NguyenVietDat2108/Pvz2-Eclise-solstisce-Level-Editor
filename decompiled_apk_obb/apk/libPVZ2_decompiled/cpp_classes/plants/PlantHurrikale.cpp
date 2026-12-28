// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantHurrikale | VTable: 0x24650e8 (121 virtual slots) | type_info 0x24654b0 | sizeof: 0x30 (48 bytes)
// C++ name: PlantHurrikale
// Inheritance (RTTI primary bases): PlantHurrikale -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantHurrikale : public PlantFramework {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_blownZombies; // +0x10 (PlantHurrikale :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_blownZombies_end; // +0x18 (PlantHurrikale::m_blownZombies.__end_ :: int64_t)
    float m_blowStartTime; // +0x28 (PlantHurrikale :: float)
    bool m_isBlowing; // +0x2c (PlantHurrikale :: bool)
    bool m_isAnimating; // +0x2d (PlantHurrikale :: bool)

    // vtable[0] @ 0xeea2a8 (104 bytes, 26 instructions)
    // strings: ["PlantHurrikale"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25871b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantHurrikale", call_1_2, &PlantHurrikale_construct_0xeea310);
            PlantHurrikale_registerClass_0xeea368();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871b0));
        }
        return x0;
        // 0xeea2a8..0xeea310: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xeea42c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeea42c..0xeea434: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101c294 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantHurrikale;
        x21 = (int64_t)(this->m_blownZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_blownZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_blownZombies);
                goto loc_101c2ec;
            }
            x0 = (int64_t)(x21);
            loc_101c2ec:
            this->m_blownZombies_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101c294..0x101c308: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c308 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantHurrikale;
        x21 = (int64_t)(this->m_blownZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_blownZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_blownZombies);
                goto loc_101c360;
            }
            x0 = (int64_t)(x21);
            loc_101c360:
            this->m_blownZombies_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101c308..0x101c384: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xeea7f4 (504 bytes, 126 instructions)
    // strings: ["onAnimStoppedCallback","Play_Plant_Hurrikale_Attack"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        this->m_blowStartTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_isBlowing = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_0 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, sp);
            props_1_1->vfunc_34(&local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_3 = operator_new@plt(32);
            local_10 = (int64_t)(call_5_3);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_5_3) + 0xb) = *(__int128*)((char*)("Play_Plant_Hurrikale_Attack") + 0xb);
            *(__int128*)(call_5_3) = *(__int128*)("Play_Plant_Hurrikale_Attack");
            *(uint8_t*)((char*)(call_5_3) + 0x1b) = 0;
            auto call_5_4 = sub_10b0608(this->m_plant, sp, 0.0f);
            x0 = (int64_t)(call_5_4);
            if (((local_0) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xeea7f4..0xeea9ec: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[36] @ 0xeea9ec (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isBlowing)) != 0) {
            HurrikaleProps* props_1_1 = Get_HurrikaleProps_0xeeaac4(this);
            x0 = (int64_t)(props_1_1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(props_1_1->BlowDuration);
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                auto call_2_2 = memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_2_2);
                x20 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x24) - this->m_blowStartTime), s8); // 0xeeaa5c
            if ((*(float*)((char*)(x20) + 0x24) - this->m_blowStartTime) < s8) {
                return sub_eeac20(this);
            }
            this->m_isBlowing = 0;
            this->m_blowStartTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
            if (((int32_t)(this->m_isAnimating)) == 0) goto loc_eeaaa4;
        }
        return x0;
        loc_eeaaa4:
        return sub_1273244(this->m_plant, 0x800000000, 0);
        // 0xeea9ec..0xeeaac4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x101c384 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101c384..0x101c38c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x101c38c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101c38c..0x101c394: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x101c394 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101c394..0x101c398: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xeeb228 (108 bytes, 27 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_eeb27c;
        }
        x0 = 0;
        loc_eeb288:
        return x0;
        loc_eeb27c:
        sub_eeb294(this);
        x0 = 1;
        goto loc_eeb288;
        // 0xeeb228..0xeeb294: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x101c398 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101c398..0x101c3a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xeeb104 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->m_isAnimating = 0;
        ((RtObject*)(this->m_plant))->vfunc_26(1, (((uint32_t)(((int32_t)(this->m_plant->m_realObjectFlags))) >> 2) & 0x1));
        this->m_plant->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_plant->m_realObjectFlags)) | 4)));
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_powerUpFlags)) >= 1) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = sub_127c360(x0, 0, sp);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        if (((int32_t)(this->m_isAnimating)) == 0) {
            if (((int32_t)(this->m_isBlowing)) == 0) {
                auto call_5_1 = sub_1273244(this->m_plant, 0x800000000, 0);
                x0 = (int64_t)(call_5_1);
            }
        }
        return x0;
        // 0xeeb104..0xeeb1f0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[115] @ 0xeeb214 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(this->m_plant->m_realObjectFlags)) & 4) == 0);
        // 0xeeb214..0xeeb228: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69f468 (472 bytes, 118 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69f468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_44 = 0;
        *(float*)(&local_0) = (*(float*)((char*)(arg1) + 0x18) + farg0);
        sub_14d90fc(&local_10, arg2, (*(float*)((char*)(arg1) + 0x18) + farg0), *(float*)((char*)(arg1) + 0x18));
        local_28 = 0;
        local_18 = 0;
        x0 = (int64_t)(((char*)(&local_10) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_69f610;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_69f550;
                goto loc_69f560;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_69f550:
            memcpy@plt(x26, x25, x24);
            loc_69f560:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(__int128*)(&local_44) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_38) = *(__int128*)((char*)(arg2) + 0x28);
        auto call_9_1 = sub_69f640(arg0, arg1, sp, &local_10, (((int32_t)x22) & 1), arg4, farg1, farg2);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return (((int32_t)x19) & 1);
        loc_69f610:
        throw_length_error_0x5ac64c();
        // 0x69f468..0x69f640: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xc496a0 (20 bytes, 5 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c496a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2d0)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0xc496a0..0xc496b4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ce44 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ce44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x172)))) >> 3) & 0x1);
        // 0xc4ce44..0xc4ce50: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc56f40 (724 bytes, 181 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c56f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_8 = 0;
        sub_c4643c(arg0, arg2, &local_14, &local_10);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_10), 1.0f); // 0xc56f9c
        x20 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(farg0);
        d9 = (double)(farg1);
        s12 = (float)(1.0f);
        if (*(float*)(&local_10) >= s12) {
            arg0->vfunc_178();
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), s8); // 0xc56fbc
            *(float*)(&local_0) = *(float*)((char*)(arg0) + 0x18);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
            s10 = (float)(*(float*)((char*)(arg0) + 0x18));
            if (s10 <= s8) goto loc_c56fd8;
            if ((((int32_t)x20) & 1) != 0) goto loc_c56fd8;
        }
        x0 = 0;
        loc_c571d8:
        return x0;
        loc_c56fd8:
        nzcv = arm64_fcmp_nzcv(s10, s8); // 0xc56fe8
        s1 = (float)(((s10 > s8) ? -1.0f : s12)); // 0xc56ff0
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s11 = (float)(-1.0f);
        s12 = (float)(((s9 * 64.0f) * s1));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv((s10 + (s12 * *(float*)((char*)(x20) + 0x28))), s8); // 0xc5703c
        nzcv = arm64_fcmp_nzcv(s10, s8); // 0xc57048
        auto v6_1 = ((s10 > s8) ? ((int32_t)(((s10 + (s12 * *(float*)((char*)(x20) + 0x28))) < s8))) : ((int32_t)(((s10 + (s12 * *(float*)((char*)(x20) + 0x28))) > s8))));
        s0 = (float)(((((int32_t)(v6_1)) != 0) ? s8 : (s10 + (s12 * *(float*)((char*)(x20) + 0x28))))); // 0xc57054
        nzcv = arm64_fcmp_nzcv(s0, s8); // 0xc57058
        *(float*)(&local_0) = s0;
        s9 = (float)(std::bit_cast<float>(((int32_t)x23)));
        if (s0 != s8) {
            auto call_7_1 = sinf@plt((s0 + s0));
            s0 = (float)((((call_7_1 + s11) * 0.5f) * 10.0f));
        } else {
            auto call_8_1 = sub_14ceebc();
            auto v8_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v8_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v8_4 = *(int64_t*)((char*)(call_8_1) + (((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1) - (((uint64_t)(v8_2) >> 1) * 624)) << 3));
            auto v8_5 = *(int64_t*)((char*)(call_8_1) + (((*(int64_t*)((char*)(call_8_1) + 0x1380) + 397) - (((uint64_t)(v8_3) >> 1) * 624)) << 3));
            auto v8_6 = ((v8_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v8_4)) & 1)))) & 0x9908b0df) ^ v8_5) ^ ((uint64_t)(v8_6) >> 1));
            *(int64_t*)((char*)(call_8_1) + 0x1380) = ((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1) - (((uint64_t)(v8_2) >> 1) * 624));
            auto v8_7 = (((uint64_t)(*(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v8_8 = (0x9d2c5680 & ((v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))) << 7));
            auto v8_9 = (0xefc60000 & ((v8_8 ^ (v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)))) << 15));
            auto v8_10 = (v8_9 ^ (v8_8 ^ (v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)))));
            s0 = (float)((-(((((float)((uint64_t)((v8_10 ^ ((uint64_t)(v8_10) >> 18))))) * 2.3283064e-10f) * 10.0f) + 0.0f)));
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        s8 = (float)((s0 - s9));
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(104);
            memset@plt(call_10_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_10_1;
            *(int64_t*)(call_10_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_10_1);
        }
        nzcv = arm64_fcmp_nzcv(((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f), 0.0f); // 0xc571ac
        s1 = (float)(((((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f) >= 0.0f) ? 0.0f : ((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f))); // 0xc571b0
        nzcv = arm64_fcmp_nzcv(((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f), -10.0f); // 0xc571b4
        s0 = (float)(((((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f) > -10.0f) ? s1 : -10.0f)); // 0xc571b8
        *(float*)(&local_8) = s0;
        arg0->vfunc_13(sp, s0, s1, 0.0f, -10.0f);
        x0 = 1;
        goto loc_c571d8;
        // 0xc56f40..0xc57214: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc5cd58 (220 bytes, 55 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5cd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc5cd58..0xc5ce34: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xeea240 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantHurrikale_getRtClass_0xeea240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25871b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantHurrikale", call_1_2, &PlantHurrikale_construct_0xeea310);
            PlantHurrikale_registerClass_0xeea368();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871b0));
        }
        return x0;
        // 0xeea240..0xeea2a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xeea310 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantHurrikale_construct_0xeea310(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantHurrikale;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xeea310..0xeea368: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xeea368 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantHurrikale_registerClass_0xeea368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantHurrikale";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantHurrikale_buildSymbols_0xeea434, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeea368..0xeea42c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeea434 (960 bytes, 240 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantHurrikale_buildSymbols_0xeea434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25871b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25871b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantHurrikale", call_1_2, &PlantHurrikale_construct_0xeea310);
            PlantHurrikale_registerClass_0xeea368();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25871b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25871b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25871b0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantHurrikale", call_3_2, &PlantHurrikale_construct_0xeea310);
            PlantHurrikale_registerClass_0xeea368();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25871b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_isBlowing";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 44, vcall_6_2);
        sso_20 = "m_isAnimating";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 45, vcall_8_1);
        sso_20 = "m_blowStartTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_10_1);
        sso_20 = "m_blownZombies";
        local_0 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x21) = 0;
        auto call_12_2 = sub_63fcbc(arg0, sp);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &sso_20, 16, call_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xeea434..0xeea7f4: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0xeeaac4 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto Get_HurrikaleProps_0xeeaac4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<HurrikaleProps>((void*)(x19));
        }
        return x19;
        // 0xeeaac4..0xeeac20: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xeeac20 (1212 bytes, 303 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eeac20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_a0 = 0, local_a8 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0;
        HurrikaleProps* props_0_1 = Get_HurrikaleProps_0xeeaac4(this);
        HurrikaleProps* props_0_2 = Get_HurrikaleProps_0xeeaac4(this);
        HurrikaleProps* props_0_3 = Get_HurrikaleProps_0xeeaac4(this);
        local_18 = 0;
        *(double*)(&local_38) = 2.121995797e-314;
        local_30 = 0xfffffffe;
        auto call_0_4 = sub_86f180(&local_18, 2, &local_30);
        x0 = (int64_t)(call_0_4);
        s8 = (float)(props_0_1->GroundZombieBlowingSpeed);
        s9 = (float)(props_0_2->FlyingZombieBlowingSpeed);
        s10 = (float)(props_0_3->FlyingZombieUpAccelerationFactor);
        if (x20 != x26) {
            local_10 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
            x21 = (int64_t)(((char*)(&local_40) + 16));
            x27 = (int64_t)(((char*)(&local_c0) + 8));
            x28 = (int64_t)(((char*)(&local_c0) + 40));
            s11 = (float)(776.0f);
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x24));
                x9 = (int64_t)(this->m_plant->m_teamFlags);
                x22 = (int64_t)(*(int64_t*)(x20));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_eead04;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_eead04:
                        auto call_6_1 = sub_c3e204(x22);
                        x0 = (int64_t)(call_6_1);
                        if (((x0) & 1) == 0) {
                            auto call_7_1 = sub_c3e258(x22);
                            x0 = (int64_t)(call_7_1);
                            if (((x0) & 1) == 0) {
                                auto vcall_8_1 = x22->vfunc_97(0);
                                x0 = (int64_t)(vcall_8_1);
                                if (((x0) & 1) != 0) {
                                    auto call_9_1 = sub_c4d588(x22);
                                    x0 = (int64_t)(call_9_1);
                                    if (((x0) & 1) == 0) {
                                        x22->vfunc_79(this->m_plant);
                                        auto call_10_2 = sub_c3e8cc(x22);
                                        if (((call_10_2) & 1) == 0) {
                                            auto call_11_1 = sub_c496a0(x22, 0);
                                            if (((call_11_1) & 1) == 0) goto loc_eeada0;
                                        }
                                        auto call_12_1 = sub_c56f40(x22, 0, this->m_plant, d11, d8);
                                        x0 = (int64_t)(call_12_1);
                                        if (((x0) & 1) != 0) {
                                            auto call_13_1 = sub_eeb7bc(this, x22, 0);
                                            x0 = (int64_t)(call_13_1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                loc_eeae54:
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
                x9 = (int64_t)(this->m_plant->m_teamFlags);
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_eeae70;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_eeae70:
                        auto call_23_1 = sub_c3e204(x22);
                        x0 = (int64_t)(call_23_1);
                        if (((x0) & 1) == 0) {
                            auto call_24_1 = sub_c3e258(x22);
                            x0 = (int64_t)(call_24_1);
                            if (((x0) & 1) == 0) {
                                auto call_25_1 = sub_c4ce44(x22);
                                x0 = (int64_t)(call_25_1);
                                if (((x0) & 1) == 0) {
                                    auto call_26_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                                    auto vcall_26_2 = x22->vfunc_4(call_26_1);
                                    auto call_26_3 = sub_c3e44c(x22, 0);
                                    x0 = (int64_t)(call_26_3);
                                    if ((((int32_t)((((int32_t)(((int32_t)(vcall_26_2)))) | (~((int32_t)(x0)))))) & 1) != 0) {
                                        local_40 = 0;
                                        memset@plt(x21, 0, 108);
                                        HurrikaleProps* props_27_2 = Get_HurrikaleProps_0xeeaac4(this);
                                        sub_764498(&local_40, 0, props_27_2->ChillDuration, 0.0f);
                                        local_40 = (int64_t)(this->m_plant);
                                        x22->vfunc_35(&local_40);
                                        if (x22 != 0) {
                                            x8 = (int64_t)(local_a8);
                                            if (x8 != x22) {
                                                x23 = (int64_t)(x8);
                                                do {
                                                    x23 = (int64_t)((x23 - 0x18));
                                                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                                    }
                                                    x8 = (int64_t)(x23);
                                                } while (x22 != x8);
                                                x0 = (int64_t)(local_a0);
                                                goto loc_eeaf54;
                                            }
                                            x0 = (int64_t)(x22);
                                            loc_eeaf54:
                                            operator_delete@plt(x0);
                                        }
                                        x0 = (int64_t)(local_88);
                                        if (x0 != 0) {
                                            operator_delete@plt(x0);
                                        }
                                        x0 = (int64_t)(local_70);
                                        if (x0 != 0) {
                                            operator_delete@plt(x0);
                                        }
                                        x0 = (int64_t)(local_58);
                                        if (x0 != 0) {
                                            auto call_41_1 = operator_delete@plt(x0);
                                            x0 = (int64_t)(call_41_1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
        }
        if (x20 != 0) {
            auto call_45_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        loc_eeada0:
        auto call_14_1 = sub_c3e44c(x22, 12);
        x0 = (int64_t)(call_14_1);
        if (((x0) & 1) == 0) {
            auto call_15_1 = ZombieBlowerSubSystem_getRtClass_0x125fb5c();
            auto call_15_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_15_1);
            sub_14d90e4(&local_c0, 0);
            *(int64_t*)(x27) = 0;
            *(int64_t*)((char*)(x27) + 0x8) = 0;
            *(int64_t*)((char*)(x27) + 0x10) = 0;
            *(int64_t*)(x28) = 0;
            *(int64_t*)((char*)(x28) + 0x8) = 0;
            *(int32_t*)((char*)(x28) + 0x18) = 0;
            *(int64_t*)((char*)(x28) + 0x10) = 0;
            auto call_15_4 = sub_12607ac(call_15_2, this->m_plant, x22, &local_c0, this->m_plant, d9, d10);
            x23 = (int64_t)(((int32_t)(call_15_4)));
            if (((local_c8) & 1) != 0) {
                operator_delete@plt(local_d8);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_c0);
            x0 = (int64_t)(call_17_1);
            if ((((int32_t)x23) & 1) != 0) {
                auto call_18_1 = sub_eeb7bc(this, x22, 1);
                x0 = (int64_t)(call_18_1);
            }
        }
        goto loc_eeae54;
        // 0xeeac20..0xeeb0dc: 303 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 74 basic blocks (4 unwind)
    }

    // helper @ 0xeeb294 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eeb294(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->m_isBlowing = 257;
        sub_eeb36c(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_blowStartTime = ((TimeMgr*)(x20))->m_curTime;
        sub_10b035c(this->m_plant, /* sret_x8= */ &local_10);
        *(double*)(&local_8) = 2.1219957954e-314;
        HurrikaleProps* props_2_2 = Get_HurrikaleProps_0xeeaac4(this);
        auto call_2_3 = sub_127c0a4(this->m_plant, 0, sp, props_2_2->WindGiveHelpLimit);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0xeeb294..0xeeb36c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xeeb36c (968 bytes, 242 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eeb36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_5 = 0, local_7 = 0, local_8 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(arg0);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_HURRIKALE_EFFECT");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_HURRIKALE_EFFECT") + 0x10);
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        x23 = 0x2593760;
        x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8));
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18, -96.0f, -114.0f, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x24) * 76))) + 222)))))));
        s8 = (float)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) << 6))) + 232)))))) + -96.0f));
        s9 = (float)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x24) * 76))) + 222)))))) + -114.0f));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_8 = 0;
        *(float*)(&local_0) = (s8 + 64.0f);
        *(float*)(&local_4) = (s9 + 0.0f);
        auto vcall_6_1 = arg0->vfunc_12();
        sub_ac46dc(x20, sp, (((int32_t)(vcall_6_1)) + 1));
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 27491;
        local_1 = 0x61747461;
        local_7 = 0;
        sub_1232824(x20, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_8_1 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_8_1);
        auto call_8_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_8_3);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_8_3) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_HURRIKALE_BACK_EFFECT") + 0x1d);
        *(__int128*)(call_8_3) = *(__int128*)("POPANIM_EFFECTS_HURRIKALE_BACK_EFFECT");
        *(__int128*)((char*)(call_8_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_HURRIKALE_BACK_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_8_3) + 0x25) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_8_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_8 = 0;
        *(float*)(&local_0) = (s8 + -64.0f);
        *(float*)(&local_4) = (s9 + -20.0f);
        auto vcall_14_1 = arg0->vfunc_12();
        sub_ac46dc(x20, sp, (((int32_t)(vcall_14_1)) + 1));
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 27491;
        local_1 = 0x61747461;
        local_7 = 0;
        auto call_14_3 = sub_1232824(x20, sp, 0);
        x0 = (int64_t)(call_14_3);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xeeb36c..0xeeb734: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // helper @ 0xeeb7bc (468 bytes, 117 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eeb7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x24 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        loc_eeb81c:
        if (x24 != x23) {
            auto call_3_1 = sub_5ab660(x23, &local_10);
            if (((call_3_1) & 1) == 0) goto loc_eeb818;
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (*(int64_t*)((char*)(arg0) + 0x18) == x23) {
            auto vcall_5_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x23 = (int64_t)(*(int64_t*)(0x2513070));
            x24 = (int64_t)(*(int64_t*)(vcall_5_1));
            x26 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
            if (x24 != x26) {
                do {
                    x24->vfunc_5(((int32_t)x22));
                    x24 = (int64_t)((x24 + 48));
                } while (x26 != x24);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
            }
            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x23);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
                sub_14d90ec(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
            } else {
                sub_6a1bd8(x20, &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_13_2);
        }
        return x0;
        loc_eeb818: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_eeb81c;
        // 0xeeb7bc..0xeeb990: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x125fb58 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125fb58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x125fb58..0x125fb5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12607ac (932 bytes, 233 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12607ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_48 = 0, local_58 = 0, local_8 = 0, local_90 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg1);
        if (x22 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg2 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (arg1 != 0) goto loc_1260848;
            loc_1260830: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            goto loc_1260878;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        if (arg1 == 0) goto loc_1260830;
        loc_1260848:
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_1260878:
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x18) == x27) {
            loc_1260884: // loop header
            local_18 = 0;
            RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_18) + 24));
            RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_18) + 32));
            sub_14d90e4(((char*)(&local_18) + 40), 0);
            local_48 = 0;
            local_58 = 0;
            local_90 = 0;
            RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_18) + 32), &local_8);
            RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_18) + 24), &local_10);
            RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_18) + 40), arg3, /* sret_x8= */ &local_18);
            x22 = (int64_t)(((char*)(&local_18) + 24));
            x23 = (int64_t)(((char*)(&local_18) + 32));
            x24 = (int64_t)(((char*)(&local_18) + 40));
            x27 = (int64_t)(&local_18);
            if (x24 != arg3) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg3) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x18) : ((arg3 + 8) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg3) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg3) + 0x8)) >> 1) : *(int64_t*)((char*)(arg3) + 0x10));
                sub_5afa28((x27 + 48), v7_1, v7_2);
            }
            *(__int128*)((char*)((x27 + 80)) + 0xc) = *(__int128*)((char*)(arg3) + 0x34);
            *(__int128*)((x27 + 80)) = *(__int128*)((char*)(arg3) + 0x28);
            local_90 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x50))));
            auto call_8_1 = sub_1260b50(arg0, &local_18, arg4, farg0, farg1);
            x19 = (int64_t)(((int32_t)(call_8_1)));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(x24);
            RtWeakPtr_Reset_0x14d9154(x23);
            RtWeakPtr_Reset_0x14d9154(x22);
            x20 = (int64_t)(&local_10);
            x21 = (int64_t)(&local_8);
            loc_12609a8: // loop header
            RtWeakPtr_Reset_0x14d9154(x21);
            RtWeakPtr_Reset_0x14d9154(x20);
            return (((int32_t)x19) & 1);
        }
        x24 = 0;
        x25 = 24;
        loc_12609f8: // loop header
        x23 = (int64_t)RtWeakPtr_Resolve((x27 + x25));
        if (x23 != arg2) {
            x24 = (int64_t)((x24 + 1));
            x25 = (int64_t)((x25 + 128));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x27)) >> 7)) > (uint64_t)(x24)) goto loc_12609f8;
            goto loc_1260884;
        }
        x19 = 0;
        x20 = (int64_t)(&local_10);
        x21 = (int64_t)(&local_8);
        goto loc_12609a8;
        // 0x12607ac..0x1260b50: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 47 basic blocks (10 unwind)
    }

    // helper @ 0x1260b50 (1216 bytes, 304 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1260b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1260b8c
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        if (fx21 > 0.0f) {
            x22 = (int64_t)(call_1_1);
            x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 24));
            std::string sso_0 = "ZombieBlowOff or Toss";
            sub_c4643c(x22, arg2, &local_1c, &local_18, sp);
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_18), 0.0f); // 0x1260c48
            s11 = (float)(*(float*)(&local_18));
            if (s11 != 0.0f) goto loc_1260c84;
        }
        loc_1260c50: // loop header
        x0 = 0;
        loc_1260c54: // loop header
        return x0;
        loc_1260c84:
        nzcv = arm64_fcmp_nzcv(s11, 1.0f); // 0x1260c88
        if (s11 < 1.0f) {
            auto call_12_1 = sub_c3e44c(x22, 11);
            if (((call_12_1) & 1) != 0) goto loc_1260c50;
            auto call_13_1 = sub_ce4d8c();
            auto call_13_2 = ZombieTosserSubSystem_getRtClass_0x69e624();
            auto call_13_3 = sub_aab864(call_13_1, call_13_2);
            sub_14d90e4(&local_20, 0, *(float*)(&local_18), 20.0f, 5.0f);
            local_28 = 0;
            local_38 = 0;
            sub_69f468(call_13_3, x22, &local_20, 1, 0, (*(float*)(&local_18) * 20.0f), (*(float*)(&local_18) * 5.0f), 0.2f);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            goto loc_1260c50;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c40cc0(x22, 2, 0, 3.4028235e+38f, 0.0f);
        s10 = (float)(3.4028235e+38f);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c4c770(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c40cc0(x22, 12, 0, d10, 0.0f);
        *(int64_t*)(arg1) = 0;
        *(int32_t*)((char*)(arg1) + 0x8) = 0;
        *(float*)((char*)(arg1) + 0xc) = (s11 * s9);
        *(int32_t*)((char*)(arg1) + 0x10) = 0;
        *(float*)((char*)(arg1) + 0x14) = ((s11 * s9) * s8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x38)) {
            sub_12627bc(x0, arg1);
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 128);
        } else {
            sub_1262a04((arg0 + 40), arg1);
        }
        x21 = (int64_t)(call_31_1);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto vcall_35_2 = x20->vfunc_3(g_data_0x125fb58);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_35_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_35_2) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(x19);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        x0 = 1;
        goto loc_1260c54;
        // 0x1260b50..0x1261010: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0x12627bc (412 bytes, 103 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12627bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 24), (arg1 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 32), (arg1 + 32));
        auto call_0_5 = sub_14d90fc((arg0 + 40), (arg1 + 40));
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((arg1 + 0x30));
        x23 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1262914;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x25 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x25 != 0) goto loc_12628a4;
                goto loc_12628b4;
            }
            auto call_6_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x25;
            *(int64_t*)((char*)(arg0) + 0x40) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_12628a4:
            auto call_7_1 = memcpy@plt(x23, x26, x25);
            x0 = (int64_t)(call_7_1);
            loc_12628b4:
            *(uint8_t*)((char*)(x23) + x25) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0x5c) = *(__int128*)((char*)(arg1) + 0x5c);
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate1_Zombie;
        *(__int128*)((char*)(arg0) + 0x50) = *(__int128*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(uint8_t*)((char*)(arg0) + 0x78) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78)));
        return *(__int128*)((char*)(arg1) + 0x50);
        loc_1262914:
        throw_length_error_0x5ac64c(arg0);
        // 0x12627bc..0x1262958: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1262a04 (532 bytes, 133 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1262a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 57) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 7)) <= (uint64_t)(0xfffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 6)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 6)));
                if (x24 == 0) goto loc_1262b88;
                if (((uint64_t)(x24) >> 57) == 0) goto loc_1262ab0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0x1ffffffffffffff;
            loc_1262ab0:
            auto call_6_1 = operator_new@plt((x24 << 7));
            x19 = (int64_t)(call_6_1);
            loc_1262abc: // loop header
            auto call_7_1 = sub_12627bc((x19 + (x20 << 7)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 7)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(((x19 + (prev_x20_7 << 7)) + 128));
            x25 = (int64_t)(*(int64_t*)(arg0));
            if (x22 != x25) {
                do {
                    auto call_8_1 = sub_12627bc((x20 - 128), (x22 - 128));
                    x0 = (int64_t)(call_8_1);
                    x20 = (int64_t)((x20 - 128));
                    x22 = (int64_t)((x22 - 128));
                } while (x25 != x22);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_1262b04;
            }
            x22 = (int64_t)(x25);
            loc_1262b04:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x24 << 7));
            if (x25 != x22) {
                do {
                    x19 = (int64_t)((x25 - 128));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x50))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x40));
                    }
                    RtWeakPtr_Reset_0x14d9154((x25 - 88));
                    RtWeakPtr_Reset_0x14d9154((x25 - 96));
                    auto call_14_3 = RtWeakPtr_Reset_0x14d9154((x25 - 104));
                    x0 = (int64_t)(call_14_3);
                    x25 = (int64_t)(x19);
                } while (x22 != x25);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1262b88:
        x19 = 0;
        goto loc_1262abc;
        // 0x1262a04..0x1262c18: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x127c0a4 (448 bytes, 112 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_c = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) >= 1) {
            local_10 = 0;
            local_18 = 0;
            sub_86f180(&local_10, 1);
            sub_c5cd58(local_10, local_18);
            if (x21 != x27) {
                local_c = (int64_t)(((int32_t)x20));
                x23 = (int64_t)(&Plant_construct_0x126ba34);
                do {
                    x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(x21))) + 0x20));
                    x24 = (int64_t)(*(int64_t*)(x21));
                    if (*(int64_t*)((char*)(x28) + 0x590) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x28) + 0x590) = call_4_1;
                        auto call_4_2 = BoardEntity_getRtClass_0x624138();
                        call_4_1->vfunc_8("Plant", call_4_2, x23);
                        PlantConditionTracker_registerClass_0x126ba74();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x20))(x24);
                    auto v5_2 = *(uint8_t*)((char*)(*(int64_t*)((char*)(((((vcall_5_1) & 1) != 0) ? x24 : 0)) + 0x198)) + 0x2);
                    x8 = (int64_t)(((((vcall_5_1) & 1) != 0) ? x24 : 0));
                    x9 = (int64_t)(*(int64_t*)((char*)(((((vcall_5_1) & 1) != 0) ? x24 : 0)) + 0x198));
                    if (((int32_t)(v5_2)) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x1))) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x6))) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x16))) == 0) {
                                    if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x15))) == 0) {
                                        if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x14))) == 0) {
                                            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x10))) == 0) {
                                                if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x18))) == 0) {
                                                    auto vcall_13_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + 0x80)))->vfunc_106(local_c);
                                                    if (((vcall_13_1) & 1) == 0) goto loc_127c1dc;
                                                    if (((int32_t)x19) < 2) goto loc_127c238;
                                                    x19 = (int64_t)((((int32_t)x19) - 1));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    loc_127c1dc:
                    x21 = (int64_t)((x21 + 8));
                } while (x27 != x21);
                loc_127c1e8: // loop header
            }
            if (x21 == 0) goto loc_127c204;
            operator_delete@plt(x21);
            goto loc_127c204;
        }
        x19 = 0;
        loc_127c204:
        return ((int32_t)x19);
        loc_127c238:
        x19 = 0;
        goto loc_127c1e8;
        // 0x127c0a4..0x127c264: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24650e8) ---
    //   [0] 0xeea2a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xeea42c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101c294  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101c308  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xeea7f4  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xeea9ec  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x7c9e40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x101c384  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x101c38c  own implementation (rendered above); introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x101c394  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xeeb228  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x101c398  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xeeb104  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0xeeb214  own implementation (rendered above); introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
