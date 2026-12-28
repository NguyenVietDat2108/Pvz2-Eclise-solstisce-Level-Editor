// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSquash | VTable: 0x2461998 (121 virtual slots) | type_info 0x2461d60 | sizeof: 0x50 (80 bytes)
// C++ name: PlantSquash
// Inheritance (RTTI primary bases): PlantSquash -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSquash : public PlantFramework {
public:
    // Member Fields (15 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_originalColumn; // +0x10 (PlantSquash :: long, default=-1)
    int32_t m_originalRow; // +0x14 (PlantSquash :: long, default=-1)
    float m_startPos; // +0x18 (PlantSquash :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_startPos_mY; // +0x1c (PlantSquash::m_startPos.mY :: float)
    float m_startPos_mZ; // +0x20 (PlantSquash::m_startPos.mZ :: float)
    float m_endPos; // +0x24 (PlantSquash :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_endPos_mY; // +0x28 (PlantSquash::m_endPos.mY :: float)
    float m_endPos_mZ; // +0x2c (PlantSquash::m_endPos.mZ :: float)
    int32_t m_plantfoodJumpsLeft; // +0x30 (PlantSquash :: long)
    int32_t m_hitZombies; // +0x34 (PlantSquash :: long)
    uint64_t m_plantfoodEffect; // +0x38 (PlantSquash :: RtWeakPtr<StandaloneEffect>)
    uint64_t m_targetZombie; // +0x40 (PlantSquash :: RtWeakPtr<Zombie>)
    int32_t m_remainingNormalZombies; // +0x48 (PlantSquash :: long)
    bool m_returningHome; // +0x4c (PlantSquash :: bool)

    // vtable[0] @ 0xecc560 (104 bytes, 26 instructions)
    // strings: ["PlantSquash"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587070));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587070) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSquash", call_1_2, &PlantSquash_construct_0xecc5c8);
            PlantSquash_registerClass_0xecc660();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587070));
        }
        return x0;
        // 0xecc560..0xecc5c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xecc728 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xecc728..0xecc730: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101abfc (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantSquash;
        RtWeakPtr_Reset_0x14d9154(&this->m_targetZombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x38));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101abfc..0x101ac40: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101ac40 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantSquash;
        RtWeakPtr_Reset_0x14d9154(&this->m_targetZombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x38));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101ac40..0x101ac8c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xeccefc (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->m_originalColumn = ((int32_t)(this->m_plant->m_column));
        this->m_originalRow = ((int32_t)(this->m_plant->m_row));
        this->m_startPos = this->m_plant->m_position;
        this->m_startPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20)))));
        this->m_plantfoodJumpsLeft = 0;
        this->m_endPos = this->m_plant->m_position;
        this->m_endPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20)))));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(&this->m_plantfoodEffect, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_4 = sub_eccfd0(this);
        this->m_returningHome = 0;
        this->m_remainingNormalZombies = ((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x1cc)));
        this->m_plant->m_state = 0;
        auto call_0_5 = sub_ecd0e4(this, 4);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xeccefc..0xeccfd0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xecfb60 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x8 = (int64_t)(this->m_plant);
        x9 = (int64_t)(this->m_plant->m_state);
        if ((uint64_t)(((int32_t)(x8->m_state))) <= (uint64_t)(11)) {
            if ((((int32_t)((1 << (((int32_t)x9) & 31)))) & 3088) != 0) {
                return PlantFramework_vfunc_12_0x7c94b4();
            }
        }
        auto call_3_1 = sub_9b17f8(*(float*)((char*)(x8) + 0x1c));
        return sub_abb938(412000, ((int32_t)(call_3_1)), 0);
        // 0xecfb60..0xecfbb0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[30] @ 0xece088 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            auto v1_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (this->m_originalColumn + (this->m_originalColumn << 2)));
            *(uint8_t*)((char*)((v1_1 + this->m_originalRow)) + 0x2b4) = 0;
        }
        return x0;
        // 0xece088..0xece0d8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xecf324 (924 bytes, 231 instructions)
    // floats: [8.4879831644e-314]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(&this->m_targetZombie);
        x23 = (int64_t)(g_data_0x1bf8460);
        x24 = (int64_t)(this->m_plant->m_state);
        x26 = (int64_t)(&vtable_TimeMgr);
        x27 = (int64_t)(&vtable_TimeMgr);
        x28 = (int64_t)(this->m_plant);
        do {
            x8 = (int64_t)((((int32_t)x24) - 4));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(13)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x23) + (x8 << 2)) + x23)))))) { // jump table @ 0x1bf8460
                    case 0: goto loc_ecf42c;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: goto loc_ecf648;
                    case 8: goto loc_ecf3ec;
                    case 9: goto loc_ecf4d4;
                    case 10: goto loc_ecf530;
                    case 11: goto loc_ecf580;
                    case 12: case 13: goto loc_ecf39c;
                    default: goto loc_ecf648;
                }
                loc_ecf42c:
                this->vfunc_74(0, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_74 */;
                this->vfunc_21(&local_18, 0, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
                auto call_11_3 = sub_5d8abc(&local_8);
                if (((call_11_3) & 1) != 0) {
                    this->m_startPos = this->m_plant->m_position;
                    this->m_startPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20)))));
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    this->m_endPos = *(int64_t*)((char*)(x21) + 0x18);
                    this->m_endPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x20)))));
                    RtWeakPtr_CopyAssign_0x14d920c(x20, &local_8);
                    nzcv = arm64_fcmp_nzcv(this->m_endPos, this->m_startPos); // 0xecf610
                    this->m_originalColumn = ((int32_t)(this->m_plant->m_column));
                    this->m_originalRow = ((int32_t)(this->m_plant->m_row));
                    if (this->m_endPos < this->m_startPos) {
                        sub_ecd0e4(this, 10);
                    } else {
                        sub_ecd0e4(this, 11);
                    }
                }
                auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_33_1);
            }
            loc_ecf648:
            bool cond_34 = (((int32_t)x24) != ((int32_t)(this->m_plant->m_state)));
            x24 = (int64_t)(((int32_t)(this->m_plant->m_state)));
            x28 = (int64_t)(this->m_plant);
        } while (cond_34);
        return x0;
        loc_ecf39c:
        auto call_3_1 = sub_ece8ac(this);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x21 == 0) {
            auto call_4_1 = operator_new@plt(104);
            auto call_4_2 = memset@plt(call_4_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_4_1;
            *(int64_t*)(call_4_1) = (x26 + 16);
            x0 = (int64_t)(call_4_2);
            x21 = (int64_t)(call_4_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), this->m_plant->m_stateEndTime); // 0xecf3dc
        if (*(float*)((char*)(x21) + 0x24) >= this->m_plant->m_stateEndTime) {
            loc_ecf5cc:
            auto call_28_1 = sub_ecd0e4(this);
            x0 = (int64_t)(call_28_1);
        }
        goto loc_ecf648;
        loc_ecf3ec:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x21 == 0) {
            auto call_8_1 = operator_new@plt(104);
            auto call_8_2 = memset@plt(call_8_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_8_1;
            *(int64_t*)(call_8_1) = x27;
            x0 = (int64_t)(call_8_2);
            x21 = (int64_t)(call_8_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), *(float*)((char*)(x28) + 0xcc)); // 0xecf41c
        if (*(float*)((char*)(x21) + 0x24) >= *(float*)((char*)(x28) + 0xcc)) {
            loc_ecf514:
            auto call_19_1 = sub_ecd0e4(this);
            this->m_plant->m_plantFlags = ((int32_t)((((int32_t)(this->m_plant->m_plantFlags)) | 4)));
            x0 = (int64_t)(call_19_1);
        }
        goto loc_ecf648;
        loc_ecf4d4:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x21 == 0) {
            auto call_16_1 = operator_new@plt(104);
            auto call_16_2 = memset@plt(call_16_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_16_1;
            *(int64_t*)(call_16_1) = (x26 + 16);
            x0 = (int64_t)(call_16_2);
            x21 = (int64_t)(call_16_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), *(float*)((char*)(x28) + 0xcc)); // 0xecf508
        if (*(float*)((char*)(x21) + 0x24) >= *(float*)((char*)(x28) + 0xcc)) {
            goto loc_ecf514;
        }
        goto loc_ecf648;
        loc_ecf530:
        auto call_20_1 = sub_ece450(this);
        x0 = (int64_t)(call_20_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x21 == 0) {
            auto call_21_1 = operator_new@plt(104);
            auto call_21_2 = memset@plt(call_21_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_21_1;
            *(int64_t*)(call_21_1) = (x26 + 16);
            x0 = (int64_t)(call_21_2);
            x21 = (int64_t)(call_21_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), this->m_plant->m_stateEndTime); // 0xecf570
        if (*(float*)((char*)(x21) + 0x24) >= this->m_plant->m_stateEndTime) {
            goto loc_ecf5cc;
        }
        goto loc_ecf648;
        loc_ecf580:
        auto call_24_1 = sub_ece450(this);
        x0 = (int64_t)(call_24_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x21 == 0) {
            auto call_25_1 = operator_new@plt(104);
            auto call_25_2 = memset@plt(call_25_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_25_1;
            *(int64_t*)(call_25_1) = (x26 + 16);
            x0 = (int64_t)(call_25_2);
            x21 = (int64_t)(call_25_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), this->m_plant->m_stateEndTime); // 0xecf5c0
        if (*(float*)((char*)(x21) + 0x24) >= this->m_plant->m_stateEndTime) {
            goto loc_ecf5cc;
        }
        goto loc_ecf648;
        // 0xecf324..0xecf6c0: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xecfbb8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) == 4);
        // 0xecfbb8..0xecfbcc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xecfbcc (1272 bytes, 318 instructions)
    // strings: ["plantfood_on","plantfood","Play_Plant_Squash_Attack_Nitro","POPANIM_EFFECTS_PLANTFOOD_FX"]
    // floats: [3.4028235e+38,0,-72057646328315900,1.5,0.25]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        auto call_0_2 = sub_eccfd0(this);
        this->m_remainingNormalZombies = ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x1cc)));
        sub_e0e464(this->m_plant);
        local_28 = 0;
        local_30 = 0;
        std::string sso_10 = "plantfood_on";
        sub_1230928(&local_28, &sso_10, 0);
        sso_10 = "plantfood";
        sub_1230b0c(&local_28, &sso_10, 0, 3.4028235e+38f);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xe) = *(__int128*)((char*)("Play_Plant_Squash_Attack_Nitro") + 0xe);
        *(__int128*)(call_4_1) = *(__int128*)("Play_Plant_Squash_Attack_Nitro");
        *(uint8_t*)((char*)(call_4_1) + 0x1e) = 0;
        sub_10b0608(this->m_plant, &local_10, 0.0f);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_6_1 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_6_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_6_1);
        *(float*)(&local_10) = (this->m_plant->m_position + -102.0f);
        *(float*)(&local_14) = (this->m_plant->m_position_mY + -240.0f);
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20))));
        auto vcall_6_3 = ((RtObject*)(this->m_plant))->vfunc_44(simd_pack_f32x2((this->m_plant->m_position + -102.0f), (this->m_plant->m_position_mY + -240.0f)), this->m_plant->m_position);
        sub_ac46dc(call_6_2, &local_10, (((int32_t)(vcall_6_3)) - 1));
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_6_5 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_5);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_5) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANTFOOD_FX") + 0xc);
        *(__int128*)(call_6_5) = *(__int128*)("POPANIM_EFFECTS_PLANTFOOD_FX");
        *(uint8_t*)((char*)(call_6_5) + 0x1c) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_6_7);
        x23 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20->vfunc_14(1.5f);
        sub_1232950(x20, &local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x20 + 8));
        sub_14d90fc(&local_10, &local_40);
        sub_14d91c8(&this->m_plantfoodEffect, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_12_9 = sub_eccfd0(this);
        this->m_plantfoodJumpsLeft = ((int32_t)(*(int32_t*)((char*)(call_12_9) + 0x1c8)));
        this->m_hitZombies = 0;
        this->m_originalColumn = ((int32_t)(this->m_plant->m_column));
        this->m_originalRow = ((int32_t)(this->m_plant->m_row));
        auto v12_10 = (*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8) + (this->m_plant->m_column + (this->m_plant->m_column << 2)));
        *(uint8_t*)((char*)((v12_10 + this->m_plant->m_row)) + 0x2b4) = 1;
        sub_ece0d8(this);
        if (((int32_t)(this->m_plantfoodJumpsLeft)) == 0) {
            this->vfunc_42() /* PlantSquash::vfunc_42 */;
        }
        auto call_14_1 = sub_ecd0e4(this, 11);
        x0 = (int64_t)(call_14_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_plant->m_stateEndTime = (((TimeMgr*)(x20))->m_curTime + 0.25f);
        if (this != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_28);
                goto loc_ecff98;
            }
            x0 = (int64_t)(this);
            loc_ecff98:
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        // 0xecfbcc..0xed00c4: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (11 unwind)
    }

    // vtable[42] @ 0xed00c4 (548 bytes, 137 instructions)
    // strings: ["plantfood_off"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        sub_e0e464(this->m_plant);
        auto v0_3 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (this->m_originalColumn + (this->m_originalColumn << 2)));
        *(uint8_t*)((char*)((v0_3 + this->m_originalRow)) + 0x2b4) = 0;
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b954);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(this->m_plant);
        x22 = (int64_t)(*(int64_t*)(vcall_0_4));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_0_4) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(x21, sp);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        sub_12716ec(this->m_plant, this->m_originalColumn, this->m_originalRow);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plantfoodEffect);
        if (x20 != 0) {
            auto call_10_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto vcall_10_2 = x20->vfunc_4(call_10_1);
            x0 = (int64_t)(((((vcall_10_2) & 1) != 0) ? x20 : 0));
        } else {
            x0 = 0;
        }
        std::string sso_0 = "plantfood_off";
        sub_1232824(x0, sp, 0);
        auto call_14_1 = sub_ecd0e4(this, 4);
        this->m_plant->m_plantFlags = ((int32_t)((((int32_t)(this->m_plant->m_plantFlags)) & 0xfffffffb)));
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xed00c4..0xed02e8: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xecfbb0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 3;
        // 0xecfbb0..0xecfbb8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xecfa0c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) == 4);
        // 0xecfa0c..0xecfa20: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xecf9e8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xecf9e8..0xecfa0c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0xecfa20 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) != 4);
        // 0xecfa20..0xecfa34: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xecfa34 (280 bytes, 70 instructions)
    // floats: [0,-0.25,0.001,0,1]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(this->m_plant);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->m_state)) - 14)))) <= (uint64_t)(3)) {
            auto call_1_1 = sub_1271f48();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(this->m_plant);
                if (((int32_t)((((int32_t)(x8->m_state)) & 0xfffffffe))) == 14) {
                    x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s8 = (float)((*(float*)((char*)(x8) + 0xcc) + -0.25f));
                    s9 = (float)(*(float*)((char*)(x8) + 0xcc));
                    if (x20 == 0) {
                        auto call_4_1 = operator_new@plt(104);
                        auto call_4_2 = memset@plt(call_4_1, 0, 104);
                        *(int64_t*)((char*)(x21) + 0x10) = call_4_1;
                        *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                        x0 = (int64_t)(call_4_2);
                        x20 = (int64_t)(call_4_1);
                    }
                    nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0xecfad4
                    s0 = (float)((s9 - s8));
                    if (fabsf(s0) >= 0.001f) goto loc_ecfb04;
                }
            }
            loc_ecfadc: // loop header
            s0 = (float)(this->m_endPos_mY);
            loc_ecfae0: // loop header
        }
        return 0.0f;
        loc_ecfb04:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0xecfb10
        s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xecfb1c
            if (s0 >= 1.0f) goto loc_ecfadc;
            auto call_11_1 = sub_7ca638(4);
            x0 = (int64_t)(call_11_1);
            s0 = (float)((this->m_startPos_mY + (call_11_1 * (this->m_endPos_mY - this->m_startPos_mY))));
            goto loc_ecfae0;
        }
        s0 = (float)(this->m_startPos_mY);
        goto loc_ecfae0;
        // 0xecfa34..0xecfb4c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x101ac8c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101ac8c..0x101ac90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xecfb4c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) != 4);
        // 0xecfb4c..0xecfb60: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xecf280 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->m_plantfoodJumpsLeft)) != 0) goto loc_ecf2c8;
            auto vcall_2_1 = this->vfunc_42() /* PlantSquash::vfunc_42 */;
            x0 = (int64_t)(vcall_2_1);
            goto loc_ecf2c8;
        }
        if (((int32_t)(this->m_remainingNormalZombies)) > 0) {
            loc_ecf2c8:
            x8 = (int64_t)(this->m_plant);
            if (((int32_t)(x8->m_state)) != 3) {
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0xa0))) & (1ULL << 2)) == 0) {
                    loc_ecf300:
                    return x0;
                }
            }
            this->m_returningHome = 0;
            auto call_6_1 = sub_ecd0e4(this, 4);
            this->m_plant->m_plantFlags = ((int32_t)((((int32_t)(this->m_plant->m_plantFlags)) & 0xfffffffb)));
            x0 = (int64_t)(call_6_1);
            goto loc_ecf300;
        }
        return sub_1273244(this->m_plant, 0x800000000, 0);
        // 0xecf280..0xecf324: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xecf6c0 (408 bytes, 102 instructions)
    // strings: ["size_up","jump_down_left","jump_down_right","plantfood_jump_down_left","plantfood_jump_down_right"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)((v0_1 - 4));
        if ((uint64_t)(x9) <= (uint64_t)(21)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8498) + (x9 << 2)) + g_data_0x1bf8498)))))) { // jump table @ 0x1bf8498
                case 0: goto loc_ecf704;
                case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: goto loc_ecf7b8;
                case 3: goto loc_ecf728;
                case 10: goto loc_ecf774;
                case 11: goto loc_ecf798;
                case 20: goto loc_ecf7c4;
                case 21: goto loc_ecf7f4;
                default: goto loc_ecf7b8;
            }
            loc_ecf704:
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1))))) == 0x6e727574) {
                loc_ecf748:
                sub_ecf084(this);
                auto call_5_2 = sub_5d8abc(&this->m_targetZombie);
                if (((call_5_2) & 1) == 0) goto loc_ecf818;
                goto loc_ecf848;
            }
        }
        loc_ecf7b8: // loop header
        return x0;
        loc_ecf728:
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "size_up", 7);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(x0)) != 0) goto loc_ecf7b8;
        goto loc_ecf748;
        loc_ecf774:
        auto call_7_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "jump_down_left", 14);
        x0 = (int64_t)(call_7_1);
        if (((int32_t)(x0)) == 0) {
            goto loc_ecf7e4;
        }
        goto loc_ecf7b8;
        loc_ecf798:
        auto call_9_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "jump_down_right", 15);
        x0 = (int64_t)(call_9_1);
        if (((int32_t)(x0)) == 0) goto loc_ecf7e4;
        goto loc_ecf7b8;
        loc_ecf7c4:
        auto call_11_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "plantfood_jump_down_left", 24);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(x0)) != 0) goto loc_ecf7b8;
        loc_ecf7e4: // loop header
        return sub_ecf8d0(this);
        loc_ecf7f4:
        auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "plantfood_jump_down_right", 25);
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) goto loc_ecf7b8;
        goto loc_ecf7e4;
        loc_ecf818:
        auto vcall_15_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_15_1) & 1) != 0) {
            return this->vfunc_42() /* PlantSquash::vfunc_42 */;
        }
        loc_ecf848:
        return sub_ecd0e4(this);
        // 0xecf6c0..0xecf858: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xecdf6c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Sexy_Point_const_bool);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xece008);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6e0, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xecdf6c..0xece008: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[108] @ 0xece06c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0xece06c..0xece088: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xece3e8 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg1->vfunc_76();
        if (((vcall_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e204(arg1);
            if (((call_1_1) & 1) == 0) {
                if ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) & ((int32_t)(this->m_plant->m_teamFlags))) == 0) goto loc_ece440;
            }
        }
        x0 = 0;
        loc_ece434: // loop header
        return x0;
        loc_ece440:
        x0 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & 2) == 0));
        goto loc_ece434;
        // 0xece3e8..0xece450: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xecded0 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto call_0_1 = sub_eccfd0(this);
        this->m_remainingNormalZombies = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x1cc)));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x1cc));
        x9 = (int64_t)(this->m_originalColumn);
        if ((((int32_t)(x9)) & (1ULL << 31)) == 0) {
            x10 = (int64_t)(this->m_originalRow);
            if ((((int32_t)(x10)) & (1ULL << 31)) == 0) {
                *(uint8_t*)((char*)(((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (x9 + (x9 << 2))) + x10)) + 0x2b4) = ((int32_t)((((int32_t)((((int32_t)x8) > 0))) & ((int32_t)((((int32_t)(this->m_plant->m_state)) != 4))))));
            }
        }
        return x0;
        // 0xecded0..0xecdf44: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6e0 (4 bytes, 1 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e0..0x5fe6e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e08d0 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e08d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb3) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9e08d0..0x9e08e0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaad670 (648 bytes, 162 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_a0 = 0;
        local_a0 = 0;
        sub_aad474(arg0, arg1, &local_80, /* sret_x8= */ sp);
        x0 = (int64_t)(local_a0);
        x21 = (int64_t)(&local_80);
        if (x21 != x0) {
            if (x0 == 0) goto loc_aad6d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad6cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad6cc:
        ((auto(*)(...))(x8))(x0);
        loc_aad6d0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_aad710;
            auto vcall_7_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_7_1);
            if (x21 != x22) goto loc_aad730;
            goto loc_aad75c;
        }
        local_40 = 0;
        if (x21 == x22) {
        } else {
            loc_aad730: // loop header
            local_18 = (int64_t)(*(int64_t*)(x21));
            x0 = (int64_t)(local_40);
            if (x0 == 0) goto loc_aad830;
            x0->vfunc_6(&local_18);
            x21 = (int64_t)((x21 + 8));
            if (x22 != x21) goto loc_aad730;
        }
        loc_aad75c:
        x8 = (int64_t)(local_40);
        if (x8 != 0) {
            if (&local_20 == x8) goto loc_aad784;
            local_70 = (int64_t)(x8);
            local_40 = 0;
            goto loc_aad7a4;
        }
        local_70 = 0;
        loc_aad7a4:
        if (&local_50 != x8) {
            if (x8 == 0) goto loc_aad7d0;
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28));
            goto loc_aad7c8;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x20));
        loc_aad7c8:
        ((auto(*)(...))(x9))(x8);
        loc_aad7d0:
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_aad7fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad7f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad7f8:
        ((auto(*)(...))(x8))(x0);
        loc_aad7fc:
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_aad710:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        if (x21 == x22) goto loc_aad75c;
        goto loc_aad730;
        loc_aad784:
        local_70 = (int64_t)(&local_50);
        x8->vfunc_3(&local_50);
        x8 = (int64_t)(local_70);
        goto loc_aad7a4;
        loc_aad830:
        auto call_33_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_33_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_33_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xaad670..0xaad8f8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // helper @ 0xaada00 (220 bytes, 55 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aada00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aada74;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aada70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aada70:
        ((auto(*)(...))(x8))(x0);
        loc_aada74:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaada00..0xaadadc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaadbb0 (328 bytes, 82 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadbb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_40 = 0, local_48 = 0, local_60 = 0;
        auto v0_1 = &vtable_std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_void_BoardRegion;
        local_40 = (int64_t)((v0_1 + 16));
        auto v0_2 = &vtable_std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion;
        *(__int128*)(&local_48) = *(int64_t*)(arg1);
        local_60 = (int64_t)(&local_40);
        sub_aad670(arg0, arg1, &local_40, /* sret_x8= */ &local_40);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_aadc44;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadc40;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadc40:
        ((auto(*)(...))(x8))(x0);
        loc_aadc44:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_aadc70;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadc6c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadc6c:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_aadc70:
        return x0;
        // 0xaadbb0..0xaadcf8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xe0e464 (188 bytes, 47 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0e464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 288), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_e0e4d4;
            }
        }
        x19 = 0;
        loc_e0e4d4:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(x19) + 0x24c) = 0;
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xe0e464..0xe0e520: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xecc4f8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSquash_getRtClass_0xecc4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587070));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587070) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSquash", call_1_2, &PlantSquash_construct_0xecc5c8);
            PlantSquash_registerClass_0xecc660();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587070));
        }
        return x0;
        // 0xecc4f8..0xecc560: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xecc5c8 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantSquash_construct_0xecc5c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(double*)((char*)(call_0_1) + 0x10) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)(call_0_1) = &vtable_PlantSquash;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 56));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 64));
        return call_0_1;
        // 0xecc5c8..0xecc660: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xecc660 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSquash_registerClass_0xecc660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSquash";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantSquash_buildSymbols_0xecc730, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xecc660..0xecc728: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xecc730 (1996 bytes, 499 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSquash_buildSymbols_0xecc730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587070));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x70) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSquash", call_1_2, &PlantSquash_construct_0xecc5c8);
            PlantSquash_registerClass_0xecc660();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x70));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x70));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x70) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantSquash", call_3_2, &PlantSquash_construct_0xecc5c8);
            PlantSquash_registerClass_0xecc660();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x70));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_originalColumn";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 16, vcall_6_2);
        sso_30 = "m_originalRow";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 20, vcall_8_1);
        sso_30 = "m_startPos";
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        local_28 = 0;
        local_21 = 0x33726f;
        auto call_10_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 24, call_10_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        local_30 = 16;
        local_40 = 0;
        local_28 = 0;
        local_21 = 0x33726f;
        auto call_14_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 36, call_14_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_plantfoodJumpsLeft";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_18_1);
        sso_30 = "m_hitZombies";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 52, vcall_20_1);
        std::string sso_18 = "m_plantfoodEffect";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_22_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_22_1) + 0xb) = *(__int128*)((char*)("RtWeakPtr<StandaloneEffect>") + 0xb);
        *(__int128*)(call_22_1) = *(__int128*)("RtWeakPtr<StandaloneEffect>");
        *(uint8_t*)((char*)(call_22_1) + 0x1b) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_22_3 = sub_161b22c(arg0, &local_30);
        auto vcall_22_4 = arg0->vfunc_10(3, call_22_3, 0);
        x21 = (int64_t)(vcall_22_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 56, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 34;
        local_18 = 28;
        local_28 = 0;
        local_10 = 0;
        sso_18 = "m_targetZombie";
        std::string sso_0 = "RtWeakPtr<Zombie>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_28_2 = sub_161b22c(arg0, &local_30);
        auto vcall_28_3 = arg0->vfunc_10(3, call_28_2, 0);
        x21 = (int64_t)(vcall_28_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 64, x21);
        auto call_34_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_34_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_34_1) + 0x10) = *(int64_t*)((char*)("m_remainingNormalZombies") + 0x10);
        *(__int128*)(call_34_1) = *(__int128*)("m_remainingNormalZombies");
        *(uint8_t*)((char*)(call_34_1) + 0x18) = 0;
        auto vcall_34_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 72, vcall_34_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_returningHome";
        auto vcall_36_1 = arg0->vfunc_7(3, 1);
        auto vcall_36_2 = arg0->vfunc_13(arg1, &sso_30, 76, vcall_36_1);
        x0 = (int64_t)(vcall_36_2);
        return x0;
        // 0xecc730..0xeccefc: 499 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 68 basic blocks (10 unwind)
    }

    // helper @ 0xeccfd0 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eccfd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = SquashProps_getRtClass_0x617ac8();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xeccfd0..0xecd0e4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xecd0e4 (3564 bytes, 891 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ecd0e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_158 = 0, local_160 = 0, local_170 = 0, local_18 = 0, local_1b0 = 0, local_1b8 = 0, local_1c8 = 0, local_20 = 0, local_208 = 0, local_210 = 0, local_220 = 0, local_260 = 0, local_268 = 0, local_278 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_ma0 = 0, local_mb0 = 0, local_mb8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) != ((int32_t)(x1))) {
            *(int32_t*)((char*)(x20) + 0x9c) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)(this->m_originalRow);
            x10 = (int64_t)(this->m_originalColumn);
            if (((int32_t)x1) == 4) {
                *(uint8_t*)((char*)(((x8 + (x10 + (x10 << 2))) + x9)) + 0x2b4) = 0;
                PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(x20);
                auto vcall_2_2 = props_2_1->vfunc_33();
                x0 = (int64_t)(vcall_2_2);
            } else {
                *(uint8_t*)((char*)(((x8 + (x10 + (x10 << 2))) + x9)) + 0x2b4) = ((int32_t)((((int32_t)(this->m_remainingNormalZombies)) > 0)));
                x10 = (int64_t)((((int32_t)x1) - 10));
                if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(8)) {
                    x21 = (int64_t)(&local_90);
                    switch (((uint32_t)(((int32_t)x10)))) { // jump table @ 0x1bf843c
                        case 0: goto loc_ecd21c;
                        case 1: goto loc_ecd2e0;
                        case 2: goto loc_ecd3bc;
                        case 3: goto loc_ecd4c0;
                        case 4: case 5: goto loc_ecd1a4;
                        case 6: goto loc_ecd5c0;
                        case 7: goto loc_ecd6b8;
                        case 8: goto loc_ecd80c;
                        default: goto loc_ecd92c;
                    }
                    loc_ecd21c:
                    local_90 = 0;
                    local_98 = 0;
                    local_a0 = 0;
                    local_90 = 8;
                    *(int32_t*)((char*)(x21) + 0x1) = 0x6e727574;
                    RtWeakPtr_InitNull_0x14d90dc(&local_80);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_80, (x20 + 8));
                    sub_14d90fc(&local_88, &local_80);
                    std::string sso_68 = "onAnimStoppedCallback";
                    sub_6fdddc(&local_m60, &local_88, &sso_68);
                    sub_eceec0(this, &local_90, &local_m60);
                    if (((local_m58) & 1) != 0) {
                        operator_delete@plt(local_m48);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_m60);
                    RtWeakPtr_Reset_0x14d9154(&local_88);
                    loc_ecd3a4:
                    auto call_20_1 = RtWeakPtr_Reset_0x14d9154();
                    x0 = (int64_t)(call_20_1);
                    if (((local_90) & 1) != 0) {
                        auto call_21_1 = operator_delete@plt(local_a0);
                        x0 = (int64_t)(call_21_1);
                    }
                }
            }
        }
        loc_ecd92c: // loop header
        return x0;
        loc_ecd1a4:
        PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c(x20);
        auto call_5_2 = sub_9e08d0(props_5_1, 0);
        x0 = (int64_t)(call_5_2);
        if (((int32_t)(this->m_returningHome)) == 0) {
            auto vcall_6_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            x0 = (int64_t)(vcall_6_1);
            x20 = (int64_t)(((int32_t)(vcall_6_1)));
            x21 = (int64_t)TimeMgr::GetInstance();
            s0 = (float)(((TimeMgr*)(x21))->m_curTime);
            if ((((int32_t)x20) & 1) == 0) goto loc_ecd954;
            x8 = (int64_t)(this->m_plant);
            s1 = (float)(0.25f);
            goto loc_ecd924;
        }
        loc_ecd8e0:
        x20 = (int64_t)TimeMgr::GetInstance();
        x8 = (int64_t)(this->m_plant);
        s0 = (float)(((TimeMgr*)(x20))->m_curTime);
        s1 = (float)(0.5f);
        loc_ecd924:
        *(float*)((char*)(x8) + 0xcc) = (s0 + s1);
        goto loc_ecd92c;
        loc_ecd2e0:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 14;
        *(int64_t*)((char*)(x21) + 0x1) = 0x70755f657a6973;
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x20 + 8));
        sub_14d90fc(&local_60, &local_58);
        sso_68 = "onAnimStoppedCallback";
        sub_6fdddc(&local_mb8, &local_60, &sso_68);
        sub_eceec0(this, &local_90, &local_mb8);
        if (((local_mb0) & 1) != 0) {
            operator_delete@plt(local_ma0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_mb8);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        goto loc_ecd3a4;
        loc_ecd3bc:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 24;
        *(int32_t*)((char*)(x21) + 0x9) = 0x7466656c;
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("jump_up_left");
        sub_14d90e4(&local_208, 0);
        local_210 = 0;
        local_220 = 0;
        sub_eceec0(this, &local_90, &local_208);
        if (((local_210) & 1) != 0) {
            operator_delete@plt(local_220);
        }
        RtWeakPtr_Reset_0x14d9154(&local_208);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        auto vcall_26_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(this->m_plant);
        if (((vcall_26_1) & 1) != 0) {
            auto call_27_1 = operator_new@plt(32);
            local_a0 = (int64_t)(call_27_1);
            *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_27_1) + 0xc) = *(__int128*)((char*)("Play_Plant_Squash_Jump_Nitro") + 0xc);
            *(__int128*)(call_27_1) = *(__int128*)("Play_Plant_Squash_Jump_Nitro");
            *(uint8_t*)((char*)(call_27_1) + 0x1c) = 0;
            auto call_27_2 = sub_10b0608(x20, &local_90, 0.0f);
            x0 = (int64_t)(call_27_2);
        } else {
            auto call_54_1 = operator_new@plt(32);
            local_a0 = (int64_t)(call_54_1);
            *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_54_1) + 0x10) = *(int64_t*)((char*)("Play_Plant_Squash_Attack") + 0x10);
            *(__int128*)(call_54_1) = *(__int128*)("Play_Plant_Squash_Attack");
            *(uint8_t*)((char*)(call_54_1) + 0x18) = 0;
            auto call_54_2 = sub_10b0608(x20, &local_90, 0.0f);
            x0 = (int64_t)(call_54_2);
        }
        loc_ecd8d0:
        if (((local_90) & 1) != 0) {
            auto call_57_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_57_1);
        }
        goto loc_ecd8e0;
        loc_ecd4c0:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 26;
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("jump_up_right");
        *(int64_t*)((char*)(x21) + 0x6) = *(int64_t*)((char*)("jump_up_right") + 0x5);
        sub_14d90e4(&local_260, 0);
        local_268 = 0;
        local_278 = 0;
        sub_eceec0(this, &local_90, &local_260);
        if (((local_268) & 1) != 0) {
            operator_delete@plt(local_278);
        }
        RtWeakPtr_Reset_0x14d9154(&local_260);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        auto vcall_32_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(this->m_plant);
        if (((vcall_32_1) & 1) != 0) {
            auto call_33_1 = operator_new@plt(32);
            local_a0 = (int64_t)(call_33_1);
            *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_33_1) + 0xc) = *(__int128*)((char*)("Play_Plant_Squash_Jump_Nitro") + 0xc);
            *(__int128*)(call_33_1) = *(__int128*)("Play_Plant_Squash_Jump_Nitro");
            *(uint8_t*)((char*)(call_33_1) + 0x1c) = 0;
            auto call_33_2 = sub_10b0608(x20, &local_90, 0.0f);
            x0 = (int64_t)(call_33_2);
        } else {
            auto call_55_1 = operator_new@plt(32);
            local_a0 = (int64_t)(call_55_1);
            *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_55_1) + 0x10) = *(int64_t*)((char*)("Play_Plant_Squash_Attack") + 0x10);
            *(__int128*)(call_55_1) = *(__int128*)("Play_Plant_Squash_Attack");
            *(uint8_t*)((char*)(call_55_1) + 0x18) = 0;
            auto call_55_2 = sub_10b0608(x20, &local_90, 0.0f);
            x0 = (int64_t)(call_55_2);
        }
        goto loc_ecd8d0;
        loc_ecd5c0:
        auto vcall_34_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_34_1) & 1) == 0) {
            if (((int32_t)(this->m_returningHome)) == 0) goto loc_ecd9fc;
        }
        auto call_36_1 = operator_new@plt(32);
        local_a0 = (int64_t)(call_36_1);
        *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_36_1) + 0x10) = *(int64_t*)((char*)("plantfood_jump_down_left") + 0x10);
        *(__int128*)(call_36_1) = *(__int128*)("plantfood_jump_down_left");
        *(uint8_t*)((char*)(call_36_1) + 0x18) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_48, &local_40);
        sso_68 = "onAnimStoppedCallback";
        sub_6fdddc(&local_1b0, &local_48, &sso_68);
        sub_eceec0(this, &local_90, &local_1b0);
        if (((local_1b8) & 1) != 0) {
            operator_delete@plt(local_1c8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_1b0);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        loc_ecd7ac: // loop header
        auto call_48_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_48_1);
        if (((local_90) & 1) != 0) {
            auto call_49_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_49_1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        x8 = (int64_t)(this->m_plant);
        s0 = (float)(((TimeMgr*)(x20))->m_curTime);
        s1 = (float)(0.15f);
        goto loc_ecd924;
        loc_ecd6b8:
        auto vcall_41_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_41_1) & 1) == 0) {
            if (((int32_t)(this->m_returningHome)) == 0) goto loc_ecdacc;
        }
        auto call_43_1 = operator_new@plt(32);
        local_a0 = (int64_t)(call_43_1);
        *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_43_1) + 0x9) = *(__int128*)((char*)("plantfood_jump_down_right") + 0x9);
        *(__int128*)(call_43_1) = *(__int128*)("plantfood_jump_down_right");
        *(uint8_t*)((char*)(call_43_1) + 0x19) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        sso_68 = "onAnimStoppedCallback";
        sub_6fdddc(&local_100, &local_28, &sso_68);
        sub_eceec0(this, &local_90, &local_100);
        if (((local_108) & 1) != 0) {
            operator_delete@plt(local_118);
        }
        RtWeakPtr_Reset_0x14d9154(&local_100);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        goto loc_ecd7ac;
        loc_ecd80c:
        PlantAnimRig* props_53_1 = Plant_GetAnimRig_0x783f8c(x20);
        sub_9e08d0(props_53_1, 0);
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        sub_14d91c8(&this->m_targetZombie, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        auto call_53_6 = sub_ece9f8(this);
        x0 = (int64_t)(call_53_6);
        goto loc_ecd92c;
        loc_ecd954:
        this->m_plant->m_stateEndTime = (s0 + 0.5f);
        *(double*)(&local_68) = simd_splat_imm(0x100000001);
        this->vfunc_74(0, (s0 + 0.5f), 0.5f, /* sret_x8= */ &local_90) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_90, 0, &local_68, /* sret_x8= */ &local_50) /* PlantFramework::vfunc_21 */;
        auto call_64_3 = sub_5d8abc(&local_50);
        if (((call_64_3) & 1) != 0) {
            auto call_65_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_65_1, &local_50, /* sret_x8= */ &local_90);
            auto call_65_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            x20 = (int64_t)(call_65_1);
            if (((call_65_3) & 1) != 0) goto loc_ecdba4;
            auto call_66_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_66_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_66_1)));
            x0 = (int64_t)(call_66_2);
            if (x0 == 0) goto loc_ecdba4;
            auto call_67_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
            x21 = (int64_t)(call_67_1);
            goto loc_ecdba8;
        }
        x20 = (int64_t)(&local_50);
        loc_ecdbc4:
        auto call_81_1 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_81_1);
        goto loc_ecd92c;
        loc_ecd9fc:
        local_a0 = 0;
        local_90 = 28;
        *(int64_t*)((char*)(x21) + 0x7) = *(int64_t*)((char*)("jump_down_left") + 0x6);
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("jump_down_left");
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_38, &local_30);
        sso_68 = "onAnimStoppedCallback";
        sub_6fdddc(&local_158, &local_38, &sso_68);
        sub_eceec0(this, &local_90, &local_158);
        if (((local_160) & 1) != 0) {
            operator_delete@plt(local_170);
        }
        RtWeakPtr_Reset_0x14d9154(&local_158);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        goto loc_ecd7ac;
        loc_ecdacc:
        local_90 = 0;
        local_98 = 0;
        local_90 = 30;
        local_98 = (int64_t)(*(int64_t*)((char*)("jump_down_right") + 0x7));
        local_a0 = 0;
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("jump_down_right");
        local_a0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_18, &local_10);
        sso_68 = "onAnimStoppedCallback";
        sub_6fdddc(&local_a8, &local_18, &sso_68);
        sub_eceec0(this, &local_90, &local_a8);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        goto loc_ecd7ac;
        loc_ecdba4:
        x21 = 0;
        loc_ecdba8:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        this->m_endPos = *(int64_t*)((char*)(x21) + 0x18);
        this->m_endPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x20)))));
        x20 = (int64_t)(&local_50);
        goto loc_ecdbc4;
        // 0xecd0e4..0xecded0: 891 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 162 basic blocks (30 unwind)
    }

    // helper @ 0xece008 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ece008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg0->vfunc_39();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)))) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)))) {
                    *(uint8_t*)(arg2) = 1;
                }
            }
        }
        return x0;
        // 0xece008..0xece06c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xece0d8 (740 bytes, 185 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ece0d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        this->m_startPos = this->m_plant->m_position;
        this->m_startPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20)))));
        local_30 = 0;
        local_38 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_8 = 0;
        local_10 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8))) + 1))));
        sub_86f180(&local_30, 2, &local_8);
        x8 = (int64_t)(local_30);
        x22 = 0x2593760;
        if (local_38 != x8) {
            x23 = 0;
            x24 = 0;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + x23));
                if (x20 != 0) {
                    auto call_3_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_3_2 = x20->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        auto call_4_1 = sub_c56b90(x20, 10245, this->m_plant);
                        if (((call_4_1) & 1) == 0) {
                            local_8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
                            auto call_5_1 = sub_aada00(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), &local_8);
                            if (((call_5_1) & 1) == 0) {
                                x8 = (int64_t)(local_20);
                                x9 = (int64_t)(local_30);
                                if (x8 != local_28) {
                                    *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + x23);
                                    local_20 = (int64_t)((local_20 + 8));
                                } else {
                                    sub_87262c(&local_18, (x9 + x23));
                                }
                            }
                        }
                    }
                }
                x8 = (int64_t)(local_30);
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((local_38 - x8)) >> 3)) > (uint64_t)(x24));
        }
        if (((int32_t)(this->m_plantfoodJumpsLeft)) != 0) {
            x0 = (int64_t)(local_18);
            x8 = (int64_t)((local_20 - local_18));
            if ((local_20 - x0) != 0) {
                qsort@plt(x0, ((int64_t)(x8) >> 3), 8, g_data_0xece3bc);
                this->m_endPos = *(int64_t*)((char*)(*(int64_t*)((char*)(local_20) - 0x8)) + 0x18);
                this->m_endPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_20) - 0x8)) + 0x20)))));
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(local_20) - 0x8) + 8));
                sub_14d90fc(&local_8, sp);
                sub_14d91c8(&this->m_targetZombie, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                goto loc_ece2dc;
            }
        }
        this->m_plantfoodJumpsLeft = 0;
        float fv13_1 = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_originalRow)) * 76))) + 222)))))) + -10.0f);
        this->m_endPos = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_originalColumn)) << 6))) + 232))))));
        this->m_endPos_mY = fv13_1;
        RtWeakPtr_InitNull_0x14d90dc(&local_8, fv13_1, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_originalColumn)) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_originalRow)) * 76))) + 222)))))));
        sub_14d91c8(&this->m_targetZombie, &local_8);
        loc_ece2dc:
        RtWeakPtr_Reset_0x14d9154();
        sub_ecd0e4(this, 13);
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xece0d8..0xece3bc: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // helper @ 0xece3bc (44 bytes, 11 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ece3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(*(int64_t*)(arg0)) + 0x178) + *(float*)((char*)(*(int64_t*)(arg0)) + 0x80)), (*(float*)((char*)(*(int64_t*)(arg0)) + 0x80) + *(float*)((char*)(*(int64_t*)(arg1)) + 0x178))); // 0xece3d8
        auto v0_1 = ((*(float*)((char*)(*(int64_t*)(arg0)) + 0x178) + *(float*)((char*)(*(int64_t*)(arg0)) + 0x80)) != (*(float*)((char*)(*(int64_t*)(arg0)) + 0x80) + *(float*)((char*)(*(int64_t*)(arg1)) + 0x178)));
        auto v0_2 = (((*(float*)((char*)(*(int64_t*)(arg0)) + 0x178) + *(float*)((char*)(*(int64_t*)(arg0)) + 0x80)) >= (*(float*)((char*)(*(int64_t*)(arg0)) + 0x80) + *(float*)((char*)(*(int64_t*)(arg1)) + 0x178))) ? ((int32_t)(v0_1)) : (~0));
        return v0_2;
        // 0xece3bc..0xece3e8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xece450 (1116 bytes, 279 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ece450(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        local_0 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_targetZombie);
        x20 = (int64_t)(&this->m_targetZombie);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->m_plant->m_stateEndTime);
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, x20, /* sret_x8= */ &local_10);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            int64_t prev_x21_3 = x21;
            x21 = (int64_t)(call_3_1);
            s9 = (float)(*(float*)((char*)(prev_x21_3) + 0x24));
            if (((call_3_3) & 1) == 0) {
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_5_1);
                    goto loc_ece528;
                }
            }
            x21 = 0;
            loc_ece528:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            this->m_endPos = *(int64_t*)((char*)(x21) + 0x18);
            this->m_endPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x20)))));
            auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, x20, /* sret_x8= */ &local_10);
            auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_7_2);
            if (((call_7_4) & 1) == 0) {
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 != 0) {
                    auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_9_1);
                    goto loc_ece58c;
                }
            }
            x20 = 0;
            loc_ece58c:
            RtWeakPtr_Reset_0x14d9154(&local_10, 0.15f, (s8 - s9));
            auto vcall_11_2 = x20->vfunc_90(((s8 - s9) + 0.15f));
            this->m_endPos = vcall_11_2;
        }
        auto vcall_12_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x21 = (int64_t)((this->m_plant + 0xcc));
        s10 = (float)(*(float*)((this->m_plant + 0xcc)));
        if (((vcall_12_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            s9 = (float)(-0.25f);
            s11 = (float)((s10 + -0.25f));
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s10 - s11)), 0.001f); // 0xece628
            s0 = (float)((s10 - s11));
            s8 = (float)(0.001f);
            if (fabsf(s0) >= s8) goto loc_ece694;
            loc_ece630: // loop header
            s0 = (float)(this->m_endPos);
            goto loc_ece730;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        s9 = (float)(-0.5f);
        s11 = (float)((s10 + -0.5f));
        if (x20 == 0) {
            auto call_18_1 = operator_new@plt(104);
            memset@plt(call_18_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_18_1;
            *(int64_t*)(call_18_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_18_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s11)), 0.001f); // 0xece684
        s0 = (float)((s10 - s11));
        s8 = (float)(0.001f);
        if (fabsf(s0) < s8) {
            loc_ece68c: // loop header
            s0 = (float)(this->m_endPos);
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s11) / s0), 0.0f); // 0xece6ec
            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s11) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xece6f8
                if (s0 >= 1.0f) goto loc_ece68c;
                auto call_26_1 = sub_7ca638(4);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                x21 = (int64_t)((this->m_plant + 204));
                s0 = (float)((this->m_startPos + (call_26_1 * (this->m_endPos - this->m_startPos))));
                goto loc_ece794;
            }
            s0 = (float)(this->m_startPos);
        }
        loc_ece794:
        *(float*)(&local_0) = s0;
        s9 = (float)((*(float*)(x21) + s9));
        s10 = (float)(*(float*)(x21));
        if (x20 == 0) {
            auto call_34_1 = operator_new@plt(104);
            memset@plt(call_34_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_34_1;
            *(int64_t*)(call_34_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_34_1);
        }
        float fv35_1 = *(float*)((char*)(g_data_0x1bf7f30) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(this->m_returningHome)) == 0))))) << 2));
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), s8); // 0xece7f4
        bool cond_35 = (fabsf((s10 - s9)) < s8);
        s0 = (float)((s10 - s9));
        s8 = (float)((this->m_endPos_mY - fv35_1));
        if (!cond_35) {
            loc_ece800:
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s9) / s0), 0.0f); // 0xece80c
            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s9) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xece818
                if (s0 >= 1.0f) goto loc_ece840;
                auto call_38_1 = sub_7ca638(4);
                s8 = (float)((this->m_startPos_mY + (call_38_1 * (s8 - this->m_startPos_mY))));
                goto loc_ece840;
            }
            s8 = (float)(this->m_startPos_mY);
        }
        loc_ece840:
        *(float*)(&local_4) = s8;
        auto vcall_40_1 = ((RtObject*)(this->m_plant))->vfunc_13(sp);
        x0 = (int64_t)(vcall_40_1);
        return x0;
        loc_ece694:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s11) / s0), 0.0f); // 0xece6a0
        s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s11) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xece6ac
            if (s0 >= 1.0f) goto loc_ece630;
            auto call_23_1 = sub_7ca638(4);
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            x21 = (int64_t)((this->m_plant + 204));
            s0 = (float)((this->m_startPos + (call_23_1 * (this->m_endPos - this->m_startPos))));
            goto loc_ece730;
        }
        s0 = (float)(this->m_startPos);
        loc_ece730:
        *(float*)(&local_0) = s0;
        s9 = (float)((*(float*)(x21) + s9));
        s10 = (float)(*(float*)(x21));
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(104);
            memset@plt(call_29_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_29_1;
            *(int64_t*)(call_29_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_29_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), s8); // 0xece780
        bool cond_30 = (fabsf((s10 - s9)) < s8);
        s0 = (float)((s10 - s9));
        s8 = (float)((this->m_endPos_mY + -120.0f));
        if (!cond_30) {
            goto loc_ece800;
        }
        goto loc_ece840;
        // 0xece450..0xece8ac: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (2 unwind)
    }

    // helper @ 0xece8ac (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ece8ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        local_8 = (int64_t)(this->m_plant->m_position);
        x19 = (int64_t)(this->m_plant);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((this->m_plant->m_stateEndTime + -0.15f));
        s9 = (float)(this->m_plant->m_stateEndTime);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0xece954
        x8 = (int64_t)((((int32_t)(this->m_returningHome)) == 0));
        s0 = (float)((s9 - s8));
        s1 = (float)(this->m_endPos_mY);
        if (fabsf(s0) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0xece974
            bool cond_3 = (((*(float*)((char*)(x21) + 0x24) - s8) / s0) <= 0.0f);
            s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
            s8 = (float)((s1 - *(float*)((char*)(g_data_0x1bf7f30) + (((uint64_t)(uint32_t)(((int32_t)x8))) << 2))));
            if (!cond_3) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xece984
                if (s0 >= 1.0f) goto loc_ece9b0;
                auto call_5_1 = sub_7ca638(1);
                x19 = (int64_t)(this->m_plant);
                s1 = (float)((s8 + (call_5_1 * (this->m_endPos_mY - s8))));
                goto loc_ece9b0;
            }
            d1 = (double)(d8);
        }
        loc_ece9b0:
        *(float*)(&local_c) = s1;
        auto vcall_7_1 = x19->vfunc_13(&local_8);
        x0 = (int64_t)(vcall_7_1);
        return x0;
        // 0xece8ac..0xece9f8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xece9f8 (1184 bytes, 296 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ece9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_4 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        auto vcall_0_1 = arg0->vfunc_58(0);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        sub_1272260(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(x21) + 0x98), /* sret_x8= */ &local_38);
        local_18 = 0;
        local_20 = 0;
        local_48 = (int64_t)((local_48 | x20));
        auto call_4_4 = sub_eccfd0(arg0);
        auto call_4_5 = sub_9b17f8(*(float*)((char*)(arg0) + 0x28));
        float fv4_6 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
        local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18))));
        *(float*)(&local_4) = fv4_6;
        sub_86fae0(&local_18, 2, sp, ((int32_t)(call_4_5)), ((int32_t)(((int32_t)(call_4_5)))), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_4_4) + 0x1c4)))))), fv4_6, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
        x8 = (int64_t)(local_18);
        if (local_20 != x8) {
            x21 = 0;
            do {
                auto call_6_1 = sub_c56b90(*(int64_t*)((char*)(x8) + (x21 << 3)), 75781, *(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (((call_6_1) & 1) == 0) {
                    x20->vfunc_35(&local_38);
                }
                x8 = (int64_t)(local_18);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_20 - x8)) >> 3)) > (uint64_t)(x21));
        }
        auto vcall_9_1 = arg0->vfunc_39();
        if (((vcall_9_1) & 1) != 0) {
            loc_eceb84: // loop header
            Get_ShakeBoard_0xabb580(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1, 4, 0.0f);
            auto vcall_10_2 = arg0->vfunc_39();
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (((vcall_10_2) & 1) == 0) goto loc_ecec78;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_11_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_11_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_11_1) + 0xe) = *(__int128*)((char*)("Play_Plant_Squash_Impact_Nitro") + 0xe);
            *(__int128*)(call_11_1) = *(__int128*)("Play_Plant_Squash_Impact_Nitro");
            *(uint8_t*)((char*)(call_11_1) + 0x1e) = 0;
            sub_10b0608(x19, sp, 0.0f);
            goto loc_ececc4;
        }
        auto call_12_1 = sub_aada00(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (arg0 + 36));
        x20 = (int64_t)((arg0 + 36));
        x21 = 0x2593760;
        if (((call_12_1) & 1) == 0) {
            auto call_13_1 = sub_aade34(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), x20);
            if (((call_13_1) & 1) == 0) goto loc_eceb84;
        }
        local_0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20))));
        sub_aadbb0(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), sp, *(int64_t*)((char*)(arg0) + 0x8));
        sub_1273244(*(int64_t*)((char*)(arg0) + 0x8), 0x2000000000, 0);
        loc_ececd4:
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_98);
                goto loc_eced24;
            }
            x0 = (int64_t)(x19);
            loc_eced24:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            auto call_34_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        loc_ecec78:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_15_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_15_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_15_1) + 0x10) = *(int64_t*)((char*)("Play_Plant_Squash_Impact") + 0x10);
        *(__int128*)(call_15_1) = *(__int128*)("Play_Plant_Squash_Impact");
        *(uint8_t*)((char*)(call_15_1) + 0x18) = 0;
        sub_10b0608(x19, sp, 0.0f);
        loc_ececc4:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_ececd4;
        // 0xece9f8..0xecee98: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 70 basic blocks (8 unwind)
    }

    // helper @ 0xeceec0 (452 bytes, 113 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eceec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        sub_14d90fc(sp, arg2);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x22 = (int64_t)(props_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_ecf054;
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((x0 + 1));
                if (x23 != 0) goto loc_ecef8c;
                goto loc_ecef9c;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_ecef8c:
            memcpy@plt(x25, x24, x23);
            loc_ecef9c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg2) + 0x28);
        sub_9dbdb8(x22, arg1, 0, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        PlantAnimRig* props_11_2 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(props_11_2);
        if (((int32_t)(x0->m_state)) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        return x0;
        loc_ecf054:
        throw_length_error_0x5ac64c();
        // 0xeceec0..0xecf084: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xecf084 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ecf084(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_targetZombie);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(&this->m_targetZombie);
        if (((x0) & 1) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x370));
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto vcall_5_2 = ((auto(*)(...))(x23))(this, x21);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) == 0) {
                auto vcall_6_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                if (((vcall_6_1) & 1) != 0) {
                    auto call_7_1 = sub_ece0d8(this);
                    x0 = (int64_t)(call_7_1);
                } else {
                    *(double*)(&local_10) = 8.4879831644e-314;
                    this->vfunc_74(0, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_74 */;
                    this->vfunc_21(&local_18, 0, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
                    sub_14d91c8(x19, &local_8);
                    auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_8_4);
                }
            }
        }
        return x0;
        // 0xecf084..0xecf1f0: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xecf8d0 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ecf8d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
            x8 = (int64_t)(this->m_plantfoodJumpsLeft);
            if (((int32_t)(x8)) == 0) goto loc_ecf944;
            this->m_plantfoodJumpsLeft = ((int32_t)((((int32_t)x8) - 1)));
            return sub_ece0d8(this);
        }
        if (((int32_t)(this->m_returningHome)) != 0) {
            this->m_returningHome = 0;
            auto call_4_1 = sub_ecd0e4(this, 4);
            this->m_plant->m_plantFlags = ((int32_t)((((int32_t)(this->m_plant->m_plantFlags)) & 0xfffffffb)));
            return call_4_1;
        }
        this->m_remainingNormalZombies = ((int32_t)((((int32_t)(this->m_remainingNormalZombies)) - 1)));
        if ((((int32_t)(this->m_remainingNormalZombies)) - 1) <= 0) {
            return sub_1273244(this->m_plant, 0x800000000, 0);
        }
        this->m_returningHome = 1;
        this->m_startPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(this->m_endPos_mZ))));
        float fv8_1 = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_originalRow)) * 76))) + 222)))))) + -10.0f);
        this->m_startPos = this->m_endPos;
        this->m_endPos = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_originalColumn)) << 6))) + 232))))));
        this->m_endPos_mY = fv8_1;
        nzcv = arm64_fcmp_nzcv(this->m_endPos, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_originalColumn)) << 6))) + 232))))))); // 0xecf9d4
        auto v8_2 = ((this->m_endPos > ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_originalColumn)) << 6))) + 232))))))) ? 12 : 13);
        return sub_ecd0e4(this, v8_2, this->m_endPos, fv8_1, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_originalColumn)) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_originalRow)) * 76))) + 222)))))));
        loc_ecf944:
        return this->vfunc_42() /* PlantSquash::vfunc_42 */;
        // 0xecf8d0..0xecf9e8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10395cc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10395cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x10395cc..0x10395e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12716ec (288 bytes, 72 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12716ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f);
            arg0->vfunc_13(&local_8, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x12716ec..0x127180c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2461998) ---
    //   [0] 0xecc560  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xecc728  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101abfc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101ac40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xeccefc  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0xecfb60  own implementation (rendered above); introduced by PlantFramework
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
    //   [30] 0xece088  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xecf324  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xecfbb8  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xecfbcc  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xed00c4  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xecfbb0  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0xecfa0c  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0xecf9e8  own implementation (rendered above); introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0xecfa20  own implementation (rendered above); introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0xecfa34  own implementation (rendered above); introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x101ac8c  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0xecfb4c  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0xecf280  own implementation (rendered above); introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xecf6c0  own implementation (rendered above); introduced by PlantFramework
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
    //   [107] 0xecdf6c  own implementation (rendered above); introduced by PlantFramework
    //   [108] 0xece06c  own implementation (rendered above); introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0xece3e8  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0xecded0  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
