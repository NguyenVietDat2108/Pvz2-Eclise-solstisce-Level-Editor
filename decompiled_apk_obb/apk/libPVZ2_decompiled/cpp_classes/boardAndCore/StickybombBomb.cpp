// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StickybombBomb | VTable: 0x24433b8 (50 virtual slots) | type_info 0x247fbe0 | sizeof: 0xc0 (192 bytes)
// C++ name: StickybombBomb
// Inheritance (RTTI primary bases): StickybombBomb -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x2443558 (offset_to_top -16, 4 slots): 0x1024c30, 0x1024cc4, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class StickybombBomb : public BoardEntity {
public:
    // Member Fields (22 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    int32_t m_state; // +0x7c (StickybombBomb :: long, default=0)
    int32_t m_numberOfBombs; // +0x80 (StickybombBomb :: long, default=0)
    int32_t m_propagationCount; // +0x84 (StickybombBomb :: long, default=0)
    float m_timeToDetonate; // +0x88 (StickybombBomb :: float, default=0)
    float m_totalDamage; // +0x8c (StickybombBomb :: float, default=0)
    float m_explodeRadius; // +0x90 (StickybombBomb :: float, default=0)
    float m_propagationMultiplier; // +0x94 (StickybombBomb :: float, default=0)
    int64_t m_plantFamilies; // +0x98 (StickybombBomb :: std::vector<std::string>, default=[])
    int64_t m_plantFamilies_end; // +0xa0 (StickybombBomb::m_plantFamilies.__end_ :: int64_t)
    float m_resistancePiercingOverride; // +0xb0 (StickybombBomb :: float, default=0)
    uint64_t m_ownerZombiePtr; // +0xb8 (StickybombBomb :: RtWeakPtr<Zombie>)

    // vtable[0] @ 0xfcb034 (104 bytes, 26 instructions)
    // strings: ["StickybombBomb"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587fc0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("StickybombBomb", call_1_2, &StickybombBomb_construct_0xfcb09c);
            StickybombBomb_registerClass_0xfcb0dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fc0));
        }
        return x0;
        // 0xfcb034..0xfcb09c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfcb1a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfcb1a0..0xfcb1a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1024b00 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StickybombBomb;
        this->ptr_10 = (&vtable_StickybombBomb + 432);
        RtWeakPtr_Reset_0x14d9154(&this->m_ownerZombiePtr);
        x20 = (int64_t)(this->m_plantFamilies);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_plantFamilies_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_plantFamilies);
                goto loc_1024b74;
            }
            x0 = (int64_t)(x20);
            loc_1024b74:
            this->m_plantFamilies_end = x20;
            operator_delete@plt(x0);
        }
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0x1024b00..0x1024b90: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1024b90 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StickybombBomb;
        this->ptr_10 = (&vtable_StickybombBomb + 432);
        RtWeakPtr_Reset_0x14d9154(&this->m_ownerZombiePtr);
        x20 = (int64_t)(this->m_plantFamilies);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_plantFamilies_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_plantFamilies);
                goto loc_1024c04;
            }
            x0 = (int64_t)(x20);
            loc_1024c04:
            this->m_plantFamilies_end = x20;
            operator_delete@plt(x0);
        }
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0x1024b90..0x1024c28: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xfcc048 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = ModularRealObject_vfunc_29_0x7bf6f8(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_state)) == 1) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeToDetonate); // 0xfcc0ac
            if (((TimeMgr*)(x20))->m_curTime > this->m_timeToDetonate) {
                return sub_fcc0d8(this);
            }
        }
        return x0;
        // 0xfcc048..0xfcc0d8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x1024c28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1024c28..0x1024c30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc497cc (76 bytes, 19 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c497cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 856)))->vfunc_12();
        x20 = (int64_t)((arg0 + 856));
        if (((int32_t)(vcall_0_1)) != -1) {
            auto call_1_1 = sub_6622f0(x20, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 0;
        }
        return x0;
        // 0xc497cc..0xc49818: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xfcafcc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto StickybombBomb_getRtClass_0xfcafcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587fc0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("StickybombBomb", call_1_2, &StickybombBomb_construct_0xfcb09c);
            StickybombBomb_registerClass_0xfcb0dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fc0));
        }
        return x0;
        // 0xfcafcc..0xfcb034: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfcb09c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto StickybombBomb_construct_0xfcb09c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_fcb8cc();
        return call_0_1;
        // 0xfcb09c..0xfcb0dc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfcb0dc (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto StickybombBomb_registerClass_0xfcb0dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StickybombBomb";
                auto vcall_2_1 = x0->vfunc_5(sp, &StickybombBomb_buildSymbols_0xfcb1a8, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfcb0dc..0xfcb1a0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfcb1a8 (1828 bytes, 457 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto StickybombBomb_buildSymbols_0xfcb1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587fc0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfc0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("StickybombBomb", call_1_2, &StickybombBomb_construct_0xfcb09c);
            StickybombBomb_registerClass_0xfcb0dc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfc0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfc0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfc0) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("StickybombBomb", call_3_2, &StickybombBomb_construct_0xfcb09c);
            StickybombBomb_registerClass_0xfcb0dc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfc0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "BoardEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 124, vcall_6_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_numberOfBombs";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 128, vcall_8_1);
        sso_40 = "m_propagationCount";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 132, vcall_10_1);
        sso_40 = "m_timeToDetonate";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 136, vcall_12_1);
        sso_40 = "m_totalDamage";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 140, vcall_14_1);
        sso_40 = "m_explodeRadius";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 144, vcall_16_1);
        auto call_18_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_18_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("m_propagationMultiplier") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("m_propagationMultiplier");
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 148, vcall_18_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_20 = "m_ownerZombiePtr";
        std::string sso_8 = "RtWeakPtr<Zombie>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_20_2 = sub_161b22c(arg0, &local_40);
        auto vcall_20_3 = arg0->vfunc_10(3, call_20_2, 0);
        x21 = (int64_t)(vcall_20_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 184, x21);
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_20 = 0;
        local_30 = 0;
        sso_40 = "m_plantFamilies";
        auto call_26_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_26_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_26_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        auto call_26_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 152, call_26_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_30_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_30_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_30_1) + 0xc) = *(__int128*)((char*)("m_resistancePiercingOverride") + 0xc);
        *(__int128*)(call_30_1) = *(__int128*)("m_resistancePiercingOverride");
        *(uint8_t*)((char*)(call_30_1) + 0x1c) = 0;
        auto vcall_30_2 = arg0->vfunc_7(8, 4);
        auto vcall_30_3 = arg0->vfunc_13(arg1, &local_40, 176, vcall_30_2);
        x0 = (int64_t)(vcall_30_3);
        if (((local_40) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0xfcb1a8..0xfcb8cc: 457 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (11 unwind)
    }

    // helper @ 0xfcb8cc (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fcb8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_627c8c(arg0);
        *(int64_t*)((char*)(arg0) + 0xac) = 0;
        *(int64_t*)((char*)(arg0) + 0xa4) = 0;
        *(int64_t*)((char*)(arg0) + 0x9c) = 0;
        *(int64_t*)((char*)(arg0) + 0x94) = 0;
        *(int64_t*)((char*)(arg0) + 0x8c) = 0;
        *(int64_t*)((char*)(arg0) + 0x84) = 0;
        *(int64_t*)(arg0) = &vtable_StickybombBomb;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_StickybombBomb + 432);
        *(int64_t*)((char*)(arg0) + 0x7c) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 184));
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfcba2c);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xfcb8cc..0xfcba2c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xfcba2c (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fcba2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x7c))) == 1) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
            x0 = (int64_t)(call_5_1);
            if (x21 == arg1) {
                auto call_6_1 = sub_fcc0d8(arg0);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xfcba2c..0xfcbb04: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xfcc0d8 (744 bytes, 186 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fcc0d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        this->m_state = 2;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(this);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_3);
        *(int32_t*)((char*)(call_0_3) + 0x20) = 0x4e4f4953;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_STICKYBOMB_EXPLOSION");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_STICKYBOMB_EXPLOSION") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x24) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(float*)(&local_0) = (this->m_position + -80.0f);
        *(float*)(&local_4) = (this->m_position_mY + -100.0f);
        *(float*)(&local_8) = (this->m_position_mZ + 0.0f);
        auto call_6_1 = sub_abb938(412000, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), 1, ((this->m_position_mY + -160.0f) / 76.0f), (this->m_position_mZ + 0.0f), 76.0f, simd_pack_f32x2((this->m_position + -80.0f), (this->m_position_mY + -100.0f)));
        sub_ac46dc(x20, sp, ((int32_t)(call_6_1)));
        std::string sso_0 = "animation5";
        sub_1232824(x20, sp, 0);
        auto call_8_1 = sub_5d8abc(&this->m_ownerZombiePtr);
        x21 = (int64_t)(&this->m_ownerZombiePtr);
        if (((call_8_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_c420d0(x20, 61);
        }
        sub_fcc4b8(this);
        auto call_14_2 = sub_8aeb28(this);
        x0 = (int64_t)(call_14_2);
        return x0;
        // 0xfcc0d8..0xfcc3c0: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xfcc4b8 (1876 bytes, 469 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fcc4b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 184), /* sret_x8= */ &local_68);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_68);
        x20 = (int64_t)((arg0 + 184));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x21 = (int64_t)(call_2_1);
                goto loc_fcc540;
            }
        }
        x21 = 0;
        loc_fcc540:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_50 = 0;
        local_58 = 0;
        sub_ce4d8c();
        nzcv = arm64_fcmp_nzcv(sqrtf(*(float*)((char*)(arg0) + 0x90)), sqrtf(*(float*)((char*)(arg0) + 0x90))); // 0xfcc560
        s0 = (float)(sqrtf(*(float*)((char*)(arg0) + 0x90)));
        s1 = (float)(*(float*)((char*)(arg0) + 0x90));
        if __overflow(s0, s0) {
            auto call_5_1 = sqrtf@plt(d1);
            s0 = (float)(call_5_1);
        }
        sub_86fae0(&local_50, 6, &local_68, -1, -1, (s0 * 64.0f), 64.0f);
        sub_603560(&local_38, (arg0 + 152));
        auto vcall_6_3 = arg0->vfunc_47();
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x84))); // 0xfcc5c4
        float fv6_4 = (*(float*)((char*)(arg0) + 0x8c) + (*(float*)((char*)(arg0) + 0x94) * (*(float*)((char*)(arg0) + 0x8c) * s0)));
        local_68 = 0;
        *(float*)(&local_70) = fv6_4;
        memset@plt(((char*)(&local_68) + 24), 0, 72);
        sub_603560(((char*)(&local_68) + 96), &local_38);
        *(float*)(&local_e0) = vcall_6_3;
        x21 = (int64_t)(((char*)(&local_68) + 96));
        if (x21 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_38);
                goto loc_fcc64c;
            }
            x0 = (int64_t)(x21);
            loc_fcc64c:
            operator_delete@plt(x0);
        }
        if (x26 != x27) {
            local_10 = (int64_t)(&vtable_TimeMgr);
            x21 = (int64_t)((&local_20 | 1));
            s8 = (float)(0.18f);
            s9 = (float)(0.22f);
            do {
                x23 = (int64_t)(*(int64_t*)(x26));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & (1ULL << 1)) != 0) {
                    x23->vfunc_35(&local_68);
                    auto call_18_2 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_18_3 = x23->vfunc_4(call_18_2);
                    if (((vcall_18_3) & 1) != 0) {
                        x24 = (int64_t)RtWeakPtr_Resolve(x20);
                        if (x23 != x24) {
                            auto call_24_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_24_2 = x23->vfunc_4(call_24_1);
                            local_20 = 0;
                            local_20 = 20;
                            local_30 = 0;
                            *(uint16_t*)((char*)(x21) + 0x8) = 25197;
                            *(int64_t*)(x21) = *(int64_t*)("stickybomb");
                            auto call_24_3 = sub_c497cc(((((vcall_24_2) & 1) != 0) ? x23 : 0), &local_20);
                            x23 = (int64_t)(call_24_3);
                            if (((local_20) & 1) != 0) {
                                operator_delete@plt(local_30);
                            }
                            if (x23 != 0) {
                                auto call_27_1 = sub_5d8abc((x23 + 32));
                                if (((call_27_1) & 1) != 0) {
                                    x23 = (int64_t)RtWeakPtr_Resolve((x23 + 32));
                                    if (x23 != 0) {
                                        x24 = (int64_t)rt_dynamic_cast<StickybombBomb>((void*)(x23));
                                        goto loc_fcc87c;
                                    }
                                    x24 = 0;
                                    loc_fcc87c:
                                    if (x24 != arg0) {
                                        auto call_38_1 = sub_14a4210(d8, d9);
                                        x28 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
                                        d10 = (double)(call_38_1);
                                        if (((int32_t)(((StickybombBomb*)(x24))->m_state)) == 1) {
                                            x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                                            s11 = (float)(((StickybombBomb*)(x24))->m_timeToDetonate);
                                            if (x23 == 0) {
                                                auto call_40_1 = operator_new@plt(104);
                                                memset@plt(call_40_1, 0, 104);
                                                *(int64_t*)(&g_data_0x256a010) = call_40_1;
                                                *(int64_t*)(call_40_1) = local_10;
                                                x23 = (int64_t)(call_40_1);
                                            }
                                            nzcv = arm64_fcmp_nzcv((s11 - *(float*)((char*)(x23) + 0x24)), s10); // 0xfcc8f0
                                            if ((s11 - *(float*)((char*)(x23) + 0x24)) > s10) {
                                                if (x23 == 0) {
                                                    auto call_43_1 = operator_new@plt(104);
                                                    memset@plt(call_43_1, 0, 104);
                                                    *(int64_t*)(&g_data_0x256a010) = call_43_1;
                                                    *(int64_t*)(call_43_1) = &vtable_TimeMgr;
                                                    x23 = (int64_t)(call_43_1);
                                                }
                                                ((StickybombBomb*)(x24))->m_timeToDetonate = (s10 + *(float*)((char*)(x23) + 0x24));
                                            }
                                        }
                                        if (((int32_t)(((StickybombBomb*)(x24))->m_propagationCount)) <= ((int32_t)x28)) {
                                            ((StickybombBomb*)(x24))->m_propagationCount = ((int32_t)(((((int32_t)((((int32_t)x28) + 1))) < 5) ? ((int32_t)((((int32_t)x28) + 1))) : 5)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                x26 = (int64_t)((x26 + 8));
            } while (x27 != x26);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_d0);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_c8);
                goto loc_fcc9a8;
            }
            x0 = (int64_t)(arg0);
            loc_fcc9a8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            auto call_64_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_64_1);
        }
        return x0;
        // 0xfcc4b8..0xfccc0c: 469 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 124 basic blocks (12 unwind)
    }

    // helper @ 0x1024c30 (148 bytes, 37 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto StickybombBomb_0x10_vfunc_0_0x1024c30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_StickybombBomb;
        this->vtable = (&vtable_StickybombBomb + 432);
        RtWeakPtr_Reset_0x14d9154((this + 168));
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_88);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_a0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_98);
                goto loc_1024ca8;
            }
            x0 = (int64_t)(x20);
            loc_1024ca8:
            this->ptr_a0 = x20;
            operator_delete@plt(x0);
        }
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0x1024c30..0x1024cc4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1024cc4 (156 bytes, 39 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto StickybombBomb_0x10_vfunc_1_0x1024cc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_StickybombBomb;
        this->vtable = (&vtable_StickybombBomb + 432);
        RtWeakPtr_Reset_0x14d9154((this + 168));
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_88);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_a0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_98);
                goto loc_1024d3c;
            }
            x0 = (int64_t)(x20);
            loc_1024d3c:
            this->ptr_a0 = x20;
            operator_delete@plt(x0);
        }
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0x1024cc4..0x1024d60: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x103da40 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103da40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x103da40..0x103da5c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x24433b8) ---
    //   [0] 0xfcb034  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfcb1a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1024b00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1024b90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xfcc048  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x62838c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x6290cc  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [47] 0x1024c28  own implementation (rendered above); introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
};
