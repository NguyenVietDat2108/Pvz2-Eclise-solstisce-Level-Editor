// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossRocket | VTable: 0x23c5c70 (50 virtual slots) | type_info 0x23c5e30 | sizeof: 0xa8 (168 bytes)
// C++ name: ZombossRocket
// Inheritance (RTTI primary bases): ZombossRocket -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23c5e10 (offset_to_top -16, 4 slots): 0xa4e8a8, 0xa4e900, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossRocket : public BoardEntity {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    uint64_t m_owningZomboss; // +0x80 (ZombossRocket :: RtWeakPtr<RtObject>)
    int64_t m_targetSquare; // +0x90 (ZombossRocket :: Point, default={"mX":0,"mY":0})
    uint64_t m_rocketEffect; // +0x98 (ZombossRocket :: RtWeakPtr<RtObject>)
    uint64_t m_crosshairEffect; // +0xa0 (ZombossRocket :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xa4d2a0 (104 bytes, 26 instructions)
    // strings: ["ZombossRocket"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25779b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25779b0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("ZombossRocket", call_1_2, &ZombossRocket_construct_0xa4d308);
            ZombossRocket_registerClass_0xa4d348();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25779b0));
        }
        return x0;
        // 0xa4d2a0..0xa4d308: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa4d4c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa4d4c8..0xa4d4d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa4e7e0 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombossRocket;
        this->ptr_10 = (&vtable_ZombossRocket + 432);
        RtWeakPtr_Reset_0x14d9154(&this->m_crosshairEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_rocketEffect);
        RtWeakPtr_Reset_0x14d9154((this + 136));
        RtWeakPtr_Reset_0x14d9154(&this->m_owningZomboss);
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0xa4e7e0..0xa4e838: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa4e838 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombossRocket;
        this->ptr_10 = (&vtable_ZombossRocket + 432);
        RtWeakPtr_Reset_0x14d9154(&this->m_crosshairEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_rocketEffect);
        RtWeakPtr_Reset_0x14d9154((this + 136));
        RtWeakPtr_Reset_0x14d9154(&this->m_owningZomboss);
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0xa4e838..0xa4e898: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xa4db8c (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_owningZomboss);
        x21 = (int64_t)(&this->m_owningZomboss);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_b5ea10(x20, this);
        }
        auto call_6_1 = sub_5d8abc((this + 136));
        x0 = (int64_t)(call_6_1);
        x21 = (int64_t)((this + 136));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_11_2 = sub_b7a044(x20, this);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        // 0xa4db8c..0xa4dcd8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[16] @ 0xa4e898 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa4e898..0xa4e8a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xa4db88 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa4db88..0xa4db8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xa4e8a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0xa4e8a0..0xa4e8a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa4d238 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto ZombossRocket_getRtClass_0xa4d238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25779b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25779b0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("ZombossRocket", call_1_2, &ZombossRocket_construct_0xa4d308);
            ZombossRocket_registerClass_0xa4d348();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25779b0));
        }
        return x0;
        // 0xa4d238..0xa4d2a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa4d308 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto ZombossRocket_construct_0xa4d308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_a4d410();
        return call_0_1;
        // 0xa4d308..0xa4d348: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa4d348 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto ZombossRocket_registerClass_0xa4d348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombossRocket";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombossRocket_buildSymbols_0xa4d4d0, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa4d348..0xa4d410: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa4d410 (184 bytes, 46 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4d410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_ZombossRocket;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ZombossRocket + 432);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 160));
        return call_0_5;
        // 0xa4d410..0xa4d4c8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0xa4d4d0 (1320 bytes, 330 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto ZombossRocket_buildSymbols_0xa4d4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25779b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x9b0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("ZombossRocket", call_1_2, &ZombossRocket_construct_0xa4d308);
            ZombossRocket_registerClass_0xa4d348();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x9b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x9b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x9b0) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("ZombossRocket", call_3_2, &ZombossRocket_construct_0xa4d308);
            ZombossRocket_registerClass_0xa4d348();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x9b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "BoardEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_28 = 30;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_21 = 0x3e7463;
        std::string sso_28 = "m_owningZomboss";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 128, x21);
        sso_40 = "m_targetSquare";
        local_28 = 0;
        local_28 = 10;
        local_38 = 0;
        auto call_12_1 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &sso_40, 144, call_12_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_28 = 28;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_rocketEffect";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_16_2 = sub_161b22c(arg0, &local_40);
        auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
        x21 = (int64_t)(vcall_16_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 152, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_28 = "m_crosshairEffect";
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_20 = 0;
        local_21 = 0x3e7463;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_22_2 = sub_161b22c(arg0, &local_40);
        auto vcall_22_3 = arg0->vfunc_10(3, call_22_2, 0);
        x21 = (int64_t)(vcall_22_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_24_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 160, x21);
        x0 = (int64_t)(vcall_24_1);
        if (((local_10) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xa4d4d0..0xa4d9f8: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (5 unwind)
    }

    // helper @ 0xa4e8a8 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto ZombossRocket_0x10_vfunc_0_0xa4e8a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombossRocket;
        this->vtable = (&vtable_ZombossRocket + 432);
        RtWeakPtr_Reset_0x14d9154((this + 0x90));
        RtWeakPtr_Reset_0x14d9154((this + 136));
        RtWeakPtr_Reset_0x14d9154((this + 120));
        RtWeakPtr_Reset_0x14d9154((this + 112));
        return BoardEntity_vfunc_2_0x627d98((this - 0x10));
        // 0xa4e8a8..0xa4e900: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4e900 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto ZombossRocket_0x10_vfunc_1_0xa4e900(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombossRocket;
        this->vtable = (&vtable_ZombossRocket + 432);
        RtWeakPtr_Reset_0x14d9154((this + 0x90));
        RtWeakPtr_Reset_0x14d9154((this + 136));
        RtWeakPtr_Reset_0x14d9154((this + 120));
        RtWeakPtr_Reset_0x14d9154((this + 112));
        BoardEntity_vfunc_2_0x627d98((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xa4e900..0xa4e960: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5ea10 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5ea10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x530));
        if (*(int64_t*)((char*)(x0) + 0x538) == *(int64_t*)((char*)(x0) + 0x530)) {
            loc_b5ea50: // loop header
            return x0;
        }
        x22 = 0;
        x24 = 0;
        loc_b5ea84: // loop header
        x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
        x0 = (int64_t)(call_8_1);
        if (x21 != arg1) {
            x22 = (int64_t)((x22 + 8));
            x24 = (int64_t)((x24 + 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x530));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x538) - x25)) >> 3)) > (uint64_t)(x24)) goto loc_b5ea84;
            goto loc_b5ea50;
        }
        x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x530) + x22));
        x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x530) + x22) + 8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x538));
        if ((x20 + 8) != x24) {
            do {
                auto call_12_1 = sub_14d91c8(x20, (x20 + 8));
                bool cond_12 = ((x20 + 16) != x24);
                x0 = (int64_t)(call_12_1);
                int64_t prev_x20_12 = x20;
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((prev_x20_12 + 8));
            } while (cond_12);
            x20 = (int64_t)(x22);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x538));
            if (x21 == x20) goto loc_b5eb60;
        }
        do {
            auto call_14_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
            x0 = (int64_t)(call_14_1);
            x21 = (int64_t)((x21 - 8));
        } while (x20 != x21);
        loc_b5eb60:
        *(int64_t*)((char*)(arg0) + 0x538) = x20;
        goto loc_b5ea50;
        // 0xb5ea10..0xb5eb84: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xb7a044 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7a044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb7a044..0xb7a048: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x23c5c70) ---
    //   [0] 0xa4d2a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa4d4c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa4e7e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa4e838  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0xa4db8c  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xa4e898  own implementation (rendered above); introduced by RealObject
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
    //   [29] 0xa4db88  own implementation (rendered above); introduced by RealObject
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
    //   [46] 0xa4e8a0  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
};
