// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemDusklobberFlower | VTable: 0x245a7a8 (68 virtual slots) | type_info 0x245aa00 | sizeof: 0x158 (344 bytes)
// C++ name: GridItemDusklobberFlower
// Inheritance (RTTI primary bases): GridItemDusklobberFlower -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x245a9d8 (offset_to_top -16, 4 slots): 0x1017ca0, 0x1017ca8, 0x628260, 0xe9c5c4
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemDusklobberFlower : public GridItemAnimation {
public:
    // Member Fields (23 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float f32_c; // +0xc
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (GridItem :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    int64_t m_conditionTracker; // +0x80 (GridItem :: GridItemConditionTracker)
    uint64_t m_type; // +0x110 (GridItem :: RtWeakPtr<RtObject>)
    float m_health; // +0x118 (GridItem :: float)
    float m_healthMax; // +0x11c (GridItem :: float)
    int64_t m_gridLocation; // +0x120 (GridItem :: Point, default={"mX":0,"mY":0})
    bool m_hasLinkedAnimRig; // +0x130 (GridItemAnimation :: bool, default=false)
    uint64_t m_animRig; // +0x138 (GridItemAnimation :: RtWeakPtr<RtObject>)
    int32_t m_state; // +0x140 (GridItemDusklobberFlower :: long, default=0)
    float m_pauseBeforeStartFlower; // +0x144 (GridItemDusklobberFlower :: float)
    float m_splashDamage; // +0x148 (GridItemDusklobberFlower :: float)
    float m_splashRadius; // +0x14c (GridItemDusklobberFlower :: float)
    float m_shrapnelDamage; // +0x150 (GridItemDusklobberFlower :: float)
    float m_shrapnelRadius; // +0x154 (GridItemDusklobberFlower :: float)

    // vtable[0] @ 0xe9a2f8 (104 bytes, 26 instructions)
    // strings: ["GridItemDusklobberFlower"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586c18) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemDusklobberFlower", call_1_2, &GridItemDusklobberFlower_construct_0xe9a360);
            GridItemDusklobberFlower_registerClass_0xe9a3bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c18));
        }
        return x0;
        // 0xe9a2f8..0xe9a360: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe9a49c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe9a49c..0xe9a4a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1017c74 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x1017c74..0x1017c98: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xe9b914 (164 bytes, 41 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        float s8 = 0.0f;
        if (((int32_t)(this->m_state)) == 2) {
            nzcv = arm64_fcmp_nzcv(this->m_pauseBeforeStartFlower, 3.4028235e+38f); // 0xe9b944
            s8 = (float)(this->m_pauseBeforeStartFlower);
            if (s8 < 3.4028235e+38f) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_curTime); // 0xe9b988
                if (s8 > ((TimeMgr*)(x20))->m_curTime) {
                    sub_e9b9b8(this);
                    this->m_state = 3;
                }
            }
        }
        return GridItemAnimation_vfunc_29_0x76da44(this);
        // 0xe9b914..0xe9b9b8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xe9c57c (72 bytes, 18 instructions)
    // floats: [-160,-200,76,0.015625]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(412000, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)floorf(((this->m_position + -200.0f) * 0.015625f))), ((this->m_position + -200.0f) * 0.015625f), ((this->m_position_mY + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0xe9c57c..0xe9c5c4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x1017c98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1017c98..0x1017ca0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xe9b370 (392 bytes, 98 instructions)
    // strings: ["̥|"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_76d7f8(this);
        this->vfunc_26(1, (((uint32_t)(((int32_t)(this->m_realObjectFlags))) >> 2) & 0x1)) /* RealObject::vfunc_26 */;
        this->m_state = 1;
        this->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_realObjectFlags)) | 4)));
        *(__int128*)(&this->m_pauseBeforeStartFlower) = *(__int128*)(&g_data_0x1bf7a00) /* rodata 0x1bf7a00: u32x4={0x7f7fffff, 0x42480000, 0x40200000, 0x42480000} */;
        this->m_shrapnelRadius = std::bit_cast<float>((int32_t)(((int32_t)(0x40047ae1 /* 2.07f */))));
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xe9b870);
        local_18 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        sub_9dbc20(x20, &local_18);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xe9b370..0xe9b4f8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xac3670 (280 bytes, 70 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xac3670..0xac3788: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xe9a290 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto GridItemDusklobberFlower_getRtClass_0xe9a290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586c18) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemDusklobberFlower", call_1_2, &GridItemDusklobberFlower_construct_0xe9a360);
            GridItemDusklobberFlower_registerClass_0xe9a3bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c18));
        }
        return x0;
        // 0xe9a290..0xe9a2f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe9a360 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto GridItemDusklobberFlower_construct_0xe9a360(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(344);
        sub_76d2f8();
        *(int64_t*)(call_0_1) = &vtable_GridItemDusklobberFlower;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemDusklobberFlower + 576);
        *(int32_t*)((char*)(call_0_1) + 0x140) = 0;
        return call_0_1;
        // 0xe9a360..0xe9a3bc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe9a3bc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto GridItemDusklobberFlower_registerClass_0xe9a3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("GridItemDusklobberFlower") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemDusklobberFlower");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemDusklobberFlower_buildSymbols_0xe9a4a4, 344, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe9a3bc..0xe9a49c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe9a4a4 (2096 bytes, 524 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto GridItemDusklobberFlower_buildSymbols_0xe9a4a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_28 = 0, local_29 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_60 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586c18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xc18) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemDusklobberFlower", call_1_2, &GridItemDusklobberFlower_construct_0xe9a360);
            GridItemDusklobberFlower_registerClass_0xe9a3bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xc18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xc18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xc18) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("GridItemDusklobberFlower", call_3_2, &GridItemDusklobberFlower_construct_0xe9a360);
            GridItemDusklobberFlower_registerClass_0xe9a3bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xc18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "GridItemAnimation";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_70 = 0;
        local_80 = 0;
        local_70 = 14;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_70, 320, vcall_6_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "m_splashDamage";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 328, vcall_8_1);
        sso_70 = "m_splashRadius";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 332, vcall_10_1);
        sso_70 = "m_shrapnelDamage";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 336, vcall_12_1);
        sso_70 = "m_shrapnelRadius";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 340, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_16_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_16_1) + 0x10) = *(int64_t*)((char*)("m_pauseBeforeStartFlower") + 0x10);
        *(__int128*)(call_16_1) = *(__int128*)("m_pauseBeforeStartFlower");
        *(uint8_t*)((char*)(call_16_1) + 0x18) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 324, vcall_16_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25884b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e9a884: // loop header
            sso_70 = "onGrowFinished";
            auto vcall_19_1 = arg0->vfunc_7(2, 0);
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            local_58 = 36;
            local_69 = 9831;
            *(__int128*)(&local_10) = *(__int128*)("const std::string&");
            std::string sso_58 = "const std::string&";
            auto call_19_2 = sub_709e68(arg0, &sso_58);
            auto call_19_3 = sub_161be6c(arg0, 6, arg1, vcall_19_1, 1, call_19_2);
            arg0->vfunc_15(arg1, &sso_70, g_data_0x2588488, call_19_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25884f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e9ab9c;
            loc_e9a974: // loop header
            sso_70 = "onPopAnimCommand";
            auto vcall_24_1 = arg0->vfunc_7(2, 0);
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            local_58 = 36;
            local_69 = 9831;
            *(__int128*)(&local_59) = *(__int128*)(&local_10);
            auto call_24_2 = sub_709e68(arg0, &local_58);
            auto vcall_24_3 = arg0->vfunc_7(8, 4);
            local_40 = 0;
            local_50 = 0;
            local_40 = 36;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            sub_709e68(arg0, &local_40);
            local_28 = 0;
            local_38 = 0;
            local_28 = 36;
            *(__int128*)(&local_29) = *(__int128*)(&local_10);
            auto call_24_5 = sub_709e68(arg0, &local_28);
            auto call_24_6 = sub_161be6c(arg0, 6, arg1, vcall_24_1, 4, call_24_2, vcall_24_3);
            auto vcall_24_7 = arg0->vfunc_15(arg1, &sso_70, g_data_0x25884c0, call_24_6, 0);
            x0 = (int64_t)(vcall_24_7);
            if (((local_28) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_e9ab14;
                loc_e9aabc: // loop header
                if (((local_58) & 1) != 0) goto loc_e9ab24;
                loc_e9aac4: // loop header
                loc_e9aad4: // loop header
                return x0;
            }
            auto call_31_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_31_1);
            if (((local_40) & 1) == 0) goto loc_e9aabc;
            loc_e9ab14:
            auto call_32_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_32_1);
            if (((local_58) & 1) == 0) goto loc_e9aac4;
            loc_e9ab24:
            auto call_33_1 = operator_delete@plt(local_68);
            x0 = (int64_t)(call_33_1);
            if (((local_70) & 1) != 0) goto loc_e9aacc;
            goto loc_e9aad4;
        }
        auto call_35_1 = __cxa_guard_acquire@plt(g_data_0x25884b8);
        if (((int32_t)(call_35_1)) == 0) goto loc_e9a884;
        *(int32_t*)((char*)(g_data_0x2588488) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588488) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588488) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xe9c570);
        *(int64_t*)(g_data_0x2588488) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588488) + 0x28) = g_data_0x102d2e8;
        __cxa_guard_release@plt(g_data_0x25884b8);
        goto loc_e9a884;
        loc_e9ab9c:
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x25884f0);
        if (((int32_t)(call_37_1)) == 0) goto loc_e9a974;
        *(int32_t*)((char*)(g_data_0x25884c0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25884c0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25884c0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xe9b870);
        *(int64_t*)(g_data_0x25884c0) = &vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const;
        *(int64_t*)((char*)(g_data_0x25884c0) + 0x28) = g_data_0x103801c;
        __cxa_guard_release@plt(g_data_0x25884f0);
        goto loc_e9a974;
        // 0xe9a4a4..0xe9acd4: 524 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 66 basic blocks (10 unwind)
    }

    // helper @ 0xe9b870 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9b870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x140));
                if (((int32_t)(x8)) != 5) {
                    if (((int32_t)x8) != 4) {
                        loc_e9b908:
                        return x0;
                    }
                    auto call_4_1 = sub_e9c0ac(arg0, ((int32_t)(*(float*)((char*)(arg0) + 0x148))), *(float*)((char*)(arg0) + 0x14c), *(float*)((char*)(arg0) + 0x148));
                    x0 = (int64_t)(call_4_1);
                    x8 = 5;
                    goto loc_e9b904;
                }
                auto call_5_1 = sub_e9c0ac(arg0, ((int32_t)(*(float*)((char*)(arg0) + 0x150))), *(float*)((char*)(arg0) + 0x154), *(float*)((char*)(arg0) + 0x150));
                x0 = (int64_t)(call_5_1);
                x8 = 6;
                loc_e9b904:
                *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)x8);
            }
        }
        goto loc_e9b908;
        // 0xe9b870..0xe9b914: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xe9b9b8 (696 bytes, 174 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9b9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        GridItemDusklobberFlowerProps* props_0_1 = Get_GridItemDusklobberFlowerProps_0xe9bc90(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x21 = (int64_t)(props_0_1);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s10 = (float)(*(float*)((char*)(arg0) + 0x20));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_14cfd1c((x21 + 264), /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x24));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_ac3670(x20, 24, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_30);
        auto call_4_3 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 0, d8, -100.0f, 60.0f);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(call_4_3) + 0x24) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x24)));
        auto call_4_5 = sub_abb938(412000, *(int32_t*)((char*)(arg0) + 0x124), 0);
        *(int32_t*)((char*)(call_4_3) + 0xd0) = ((int32_t)(call_4_5));
        auto call_4_6 = sub_e9bdec(call_4_3, arg0);
        *(float*)(&local_8) = s8;
        *(float*)(&local_c) = (s9 - s10);
        sub_e9bea0(call_4_6, call_4_3, &local_8, 1.0f, 0.15f);
        auto call_4_8 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_8);
        return x0;
        // 0xe9b9b8..0xe9bc70: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0xe9bc90 (348 bytes, 87 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto Get_GridItemDusklobberFlowerProps_0xe9bc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemDusklobberFlowerProps>((void*)(x19));
        }
        return x19;
        // 0xe9bc90..0xe9bdec: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe9bdec (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9bdec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 376), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xe9bdec..0xe9bea0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xe9bea0 (524 bytes, 131 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9bea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14ceebc((farg0 * 300.0f));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = ((fmaxf((farg0 * 300.0f), 0.0f) - fminf((farg0 * 300.0f), 0.0f)) * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto call_0_12 = sub_14ceebc((fminf((farg0 * 300.0f), 0.0f) + fv0_11), (farg1 * 0.6f));
        auto v0_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_15 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624)) << 3));
        auto v0_16 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397) - (((uint64_t)(v0_14) >> 1) * 624)) << 3));
        auto v0_17 = ((v0_15 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_15)) & 1)))) & 0x9908b0df) ^ v0_16) ^ ((uint64_t)(v0_17) >> 1));
        *(int64_t*)((char*)(call_0_12) + 0x1380) = ((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624));
        auto v0_18 = (((uint64_t)(*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_19 = (0x9d2c5680 & ((v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) << 7));
        auto v0_20 = (0xefc60000 & ((v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))) << 15));
        auto v0_21 = (v0_20 ^ (v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))));
        float fv0_22 = ((fmaxf((farg1 * 0.6f), 0.0f) - fminf((farg1 * 0.6f), 0.0f)) * (((float)((uint64_t)((v0_21 ^ ((uint64_t)(v0_21) >> 18))))) * 2.3283064e-10f));
        return sub_ca2d50(arg1, arg2, ((fminf((farg0 * 300.0f), 0.0f) + fv0_11) + 300.0f), ((fminf((farg1 * 0.6f), 0.0f) + fv0_22) + 0.6f));
        // 0xe9bea0..0xe9c0ac: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe9c0ac (1220 bytes, 305 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9c0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_a0 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x21)) >= 1) {
            nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xe9c0e8
            if (farg0 > 0.0f) {
                memset@plt(((char*)(&local_38) + 16), 0, 108, /* sret_x8= */ &local_38);
                *(float*)(&local_40) = ((float)((int32_t)x21));
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_3_1);
                }
                std::string sso_18 = "dusklobber";
                auto call_4_1 = sub_5badac((x20 + 8), &sso_18);
                x21 = (int64_t)(call_4_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                }
                auto call_9_1 = sub_5d8abc(&local_30);
                if (((call_9_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    x0 = (int64_t)(((char*)(&local_38) + 96));
                    if (x0 != (x20 + 120)) {
                        sub_644574(x0, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
                    }
                }
                local_48 = (int64_t)((local_48 & 0xfffffffdfffffbff));
                local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                sub_9b151c(0, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))), 1, 1, /* sret_x8= */ sp);
                local_18 = 0;
                local_20 = 0;
                auto v16_2 = (((int32_t)(local_4)) + ((int32_t)(((int32_t)(((((int32_t)(local_c)) >= 0) ? ((int32_t)(local_c)) : (((int32_t)(local_c)) + 1))))) >> 1));
                auto v16_3 = ((((int32_t)(((int32_t)(farg0)))) >= 0) ? ((int32_t)(((int32_t)(farg0)))) : (((int32_t)(((int32_t)(farg0)))) + 1));
                *(float*)(&local_14) = ((float)((int32_t)(((int32_t)(v16_2)))));
                nzcv = arm64_fcmp_nzcv(sqrtf(farg0), sqrtf(farg0)); // 0xe9c2c0
                x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) + ((int32_t)(((int32_t)(((int32_t)(v16_3))) >> 1)))));
                x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) - ((int32_t)(((int32_t)(((int32_t)(v16_3))) >> 1)))));
                s0 = (float)(sqrtf(farg0));
                if __overflow(s0, s0) {
                    auto call_17_1 = sqrtf@plt(farg0);
                    s0 = (float)(call_17_1);
                }
                sub_86fae0(&local_18, 6, &local_10, ((int32_t)x21), ((int32_t)x20), (s0 * 64.0f), 64.0f);
                x0 = (int64_t)(local_18);
                if (local_20 != x0) {
                    x21 = 0;
                    do {
                        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + (x21 << 3))) + 0x24));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                        x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x21 << 3)));
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_e9c328;
                        }
                        if ((((int32_t)x9) & 1) != 0) {
                            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                loc_e9c328:
                                if (x20 != 0) {
                                    auto call_25_1 = Zombie_getRtClass_0xc36fe4();
                                    auto vcall_25_2 = x20->vfunc_4(call_25_1);
                                    if (((vcall_25_2) & 1) != 0) {
                                        auto vcall_26_1 = x20->vfunc_21(7);
                                        if (((vcall_26_1) & 1) == 0) goto loc_e9c378;
                                    }
                                }
                                ((RtObject*)(*(int64_t*)((char*)(local_18) + (x21 << 3))))->vfunc_35(&local_38);
                            }
                        }
                        loc_e9c378:
                        x0 = (int64_t)(local_18);
                        x21 = (int64_t)((x21 + 1));
                    } while ((uint64_t)(((int64_t)((local_20 - x0)) >> 3)) > (uint64_t)(x21));
                }
                if (x0 != 0) {
                    local_20 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                if (arg0 != 0) {
                    x8 = (int64_t)(local_a0);
                    if (x8 != arg0) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (arg0 != x8);
                        x0 = (int64_t)(local_98);
                        goto loc_e9c3e4;
                    }
                    x0 = (int64_t)(arg0);
                    loc_e9c3e4:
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
                    auto call_45_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_45_1);
                }
            }
        }
        return x0;
        // 0xe9c0ac..0xe9c570: 305 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 79 basic blocks (7 unwind)
    }

    // helper @ 0xe9c570 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9c570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x140) = 7;
        return sub_8aeb28(arg0);
        // 0xe9c570..0xe9c57c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe9c5c4 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto GridItemDusklobberFlower_0x10_vfunc_3_0xe9c5c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(412000, ((int32_t)floorf(((this->f32_c + -160.0f) / 76.0f))), ((int32_t)floorf(((this->f32_8 + -200.0f) * 0.015625f))), ((this->f32_8 + -200.0f) * 0.015625f), ((this->f32_c + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0xe9c5c4..0xe9c60c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1017ca0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto GridItemDusklobberFlower_0x10_vfunc_0_0x1017ca0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemAnimation_vfunc_2_0x76d350((this - 16));
        // 0x1017ca0..0x1017ca8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1017ca8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto GridItemDusklobberFlower_0x10_vfunc_1_0x1017ca8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1017ca8..0x1017cd0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x102d2e8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d2e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x102d2e8..0x102d304: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103801c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103801c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x103801c..0x1038038: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x245a7a8) ---
    //   [0] 0xe9a2f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe9a49c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76d350  inherited, implemented by GridItemAnimation; introduced by Sexy::RtObject
    //   [3] 0x1017c74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0x6bcf4c  inherited, implemented by GridItem; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xe9b914  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x806840  inherited, implemented by GridItem; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xe9c57c  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x1017c98  own implementation (rendered above); introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x806e14  inherited, implemented by GridItem; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0xe9b370  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
};
