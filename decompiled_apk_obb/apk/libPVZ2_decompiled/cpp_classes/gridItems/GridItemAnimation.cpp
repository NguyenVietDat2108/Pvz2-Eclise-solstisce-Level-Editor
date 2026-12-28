// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemAnimation | VTable: 0x2396530 (68 virtual slots) | type_info 0x2396820 | sizeof: 0x140 (320 bytes)
// C++ name: GridItemAnimation
// Inheritance (RTTI primary bases): GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x2396760 (offset_to_top -16, 4 slots): 0x76d488, 0x76d4b4, 0x628260, 0x76e578
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemAnimation : public GridItem {
public:
    // Member Fields (21 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (GridItem :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    int64_t m_conditionTracker; // +0x80 (GridItem :: GridItemConditionTracker)
    int64_t ptr_88; // +0x88
    int64_t ptr_a0; // +0xa0
    int64_t ptr_d0; // +0xd0
    uint64_t m_type; // +0x110 (GridItem :: RtWeakPtr<RtObject>)
    float m_health; // +0x118 (GridItem :: float)
    float m_healthMax; // +0x11c (GridItem :: float)
    int64_t m_gridLocation; // +0x120 (GridItem :: Point, default={"mX":0,"mY":0})
    int32_t i32_124; // +0x124
    bool m_hasLinkedAnimRig; // +0x130 (GridItemAnimation :: bool, default=false)
    uint64_t m_animRig; // +0x138 (GridItemAnimation :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x76ce24 (104 bytes, 26 instructions)
    // strings: ["GridItemAnimation"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fd08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fd08) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemAnimation", call_1_2, &GridItemAnimation_construct_0x76ce8c);
            GridItemAnimation_registerClass_0x76cf00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fd08));
        }
        return x0;
        // 0x76ce24..0x76ce8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x76cfc4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x76cfc4..0x76cfcc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x76d350 (312 bytes, 78 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemAnimation;
        this->ptr_10 = (&vtable_GridItemAnimation + 576);
        auto call_0_1 = sub_5d8abc(&this->m_animRig);
        x20 = (int64_t)(&this->m_animRig);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(x20);
        auto call_6_5 = GridItem_vfunc_2_0x805da0(this);
        x0 = (int64_t)(call_6_5);
        return x0;
        // 0x76d350..0x76d488: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x76d490 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x76d490..0x76d4b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x76e284 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_76e288(this);
        // 0x76e284..0x76e288: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x76da44 (1484 bytes, 371 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        GridItem_vfunc_29_0x806314(this);
        auto call_0_2 = sub_5d8abc(&this->m_animRig);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(&this->m_animRig);
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            if (((int32_t)(this->m_hasLinkedAnimRig)) != 0) {
                sub_76e010(this, /* sret_x8= */ &local_8);
                sub_14d91c8(&local_18, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
            x8 = (int64_t)(this->ptr_d0);
            x21 = (int64_t)(&this->m_conditionTracker);
            if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                x21->vfunc_3();
                *(uint8_t*)(this->ptr_d0) = 0;
                x8 = (int64_t)(this->ptr_d0);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x4))) != 0) {
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    x21->vfunc_3();
                    *(uint8_t*)(this->ptr_d0) = 0;
                }
                sub_153bb9c(&local_8, (this + 248));
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_9e0700(x22, &local_8);
                auto call_12_3 = sub_5d8abc(&local_18);
                if (((call_12_3) & 1) == 0) goto loc_76dcb4;
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_18, /* sret_x8= */ &local_20);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x22 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_76dc84;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_76dc84;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_15_1);
                goto loc_76dc88;
            }
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_9e0714(x22);
            auto call_20_3 = sub_5d8abc(&local_18);
            if (((call_20_3) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_9e0714(x22);
            }
            loc_76dcb4:
            x8 = (int64_t)(this->ptr_d0);
            if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                x21->vfunc_3();
                *(uint8_t*)(this->ptr_d0) = 0;
                x8 = (int64_t)(this->ptr_d0);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    x21->vfunc_3();
                    *(uint8_t*)(this->ptr_d0) = 0;
                }
                sub_153bb9c(&local_8, (this + 232));
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_9e06e4(x20, &local_8);
                auto call_37_3 = sub_5d8abc(&local_18);
                if (((call_37_3) & 1) == 0) goto loc_76deb4;
                auto call_38_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_1, &local_18, /* sret_x8= */ &local_20);
                auto call_38_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x20 = (int64_t)(call_38_1);
                if (((call_38_3) & 1) != 0) goto loc_76de84;
                auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_39_1)));
                x0 = (int64_t)(call_39_2);
                if (x0 == 0) goto loc_76de84;
                auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_40_1);
                goto loc_76de88;
            }
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_9e06f8(x20);
            auto call_45_3 = sub_5d8abc(&local_18);
            if (((call_45_3) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_9e06f8(x20);
            }
            loc_76deb4:
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x20 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
            auto call_59_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_59_2);
        }
        return x0;
        loc_76dc84:
        x22 = 0;
        loc_76dc88:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_9e0700(x22, &local_8);
        goto loc_76dcb4;
        loc_76de84:
        x20 = 0;
        loc_76de88:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_9e06e4(x20, &local_8);
        goto loc_76deb4;
        // 0x76da44..0x76e010: 371 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 87 basic blocks (20 unwind)
    }

    // vtable[44] @ 0x76e568 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb948(this->i32_124, (-((int32_t)(this->m_gridLocation))));
        // 0x76e568..0x76e578: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x76d4dc (448 bytes, 112 instructions)
    // strings: ["linkedEffect"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        GridItemAnimationProps* props_0_1 = Get_GridItemAnimationProps_0x76d69c(this);
        x0 = (int64_t)(props_0_1);
        x8 = (int64_t)(*(uint8_t*)((props_0_1 + 0xd8)));
        x20 = (int64_t)(props_0_1);
        x22 = (int64_t)((props_0_1 + 0xd8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0xd8)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_76d52c;
            goto loc_76d624;
        }
        if (*(int64_t*)((char*)(x20) + 0xe0) != 0) {
            loc_76d52c:
            std::string sso_10 = "linkedEffect";
            auto call_4_1 = sub_6622f0(&this->m_attachedEffects, &sso_10);
            x21 = (int64_t)(call_4_1);
            sub_105cef0(x22, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_6614f0(x21, x22);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0xf0));
            auto vcall_10_4 = x21->vfunc_3(this, &local_10, *(int32_t*)((char*)(x20) + 0xfc));
            this->m_hasLinkedAnimRig = 1;
            x0 = (int64_t)(vcall_10_4);
        }
        loc_76d624:
        return x0;
        // 0x76d4dc..0x76d69c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[64] @ 0x76e588 (280 bytes, 70 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x76e5a0
        x0 = (int64_t)(this);
        if (farg0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x76e5b8
            x21 = (int64_t)(this->ptr_a0);
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)(this->ptr_88))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x4), s9); // 0x76e610
                if (*(float*)((char*)(x21) + 0x4) >= s9) {
                    loc_76e68c:
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0x4) = s9;
            *(int32_t*)(x21) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(this->ptr_d0) = 1;
            *(uint8_t*)(this->ptr_88) = 1;
            return sub_80749c(this, 0);
        }
        goto loc_76e68c;
        // 0x76e588..0x76e6a0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[65] @ 0x76e6a0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(double*)(sret_x8) = simd_splat_imm(0x100000001);
        return;
        // 0x76e6a0..0x76e6ac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x76e6ac (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimationProps* props_0_1 = Get_GridItemAnimationProps_0x76d69c();
        return props_0_1;
        // 0x76e6ac..0x76e6c8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x76e6c8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimationProps* props_0_1 = Get_GridItemAnimationProps_0x76d69c();
        return props_0_1;
        // 0x76e6c8..0x76e6e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6d0de0 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0de0..0x6d0df0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76cdbc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto GridItemAnimation_getRtClass_0x76cdbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fd08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fd08) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemAnimation", call_1_2, &GridItemAnimation_construct_0x76ce8c);
            GridItemAnimation_registerClass_0x76cf00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fd08));
        }
        return x0;
        // 0x76cdbc..0x76ce24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x76ce8c (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto GridItemAnimation_construct_0x76ce8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(320);
        sub_805c04();
        *(int64_t*)(call_0_1) = &vtable_GridItemAnimation;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemAnimation + 576);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 312));
        *(uint8_t*)((char*)(call_0_1) + 0x130) = 0;
        return call_0_1;
        // 0x76ce8c..0x76cf00: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x76cf00 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto GridItemAnimation_registerClass_0x76cf00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemAnimation";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemAnimation_buildSymbols_0x76cfcc, 320, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x76cf00..0x76cfc4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x76cfcc (812 bytes, 203 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto GridItemAnimation_buildSymbols_0x76cfcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fd08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd08) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemAnimation", call_1_2, &GridItemAnimation_construct_0x76ce8c);
            GridItemAnimation_registerClass_0x76cf00();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd08) = call_3_1;
            auto call_3_2 = GridItem_getRtClass_0x8051ec();
            call_3_1->vfunc_8("GridItemAnimation", call_3_2, &GridItemAnimation_construct_0x76ce8c);
            GridItemAnimation_registerClass_0x76cf00();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd08));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_30 = 0;
        local_30 = 16;
        local_40 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 18;
        local_0 = 0;
        local_0 = 38;
        std::string sso_18 = "m_animRig";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 312, x21);
        std::string sso_30 = "m_hasLinkedAnimRig";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_30, 304, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x76cfcc..0x76d2f8: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x76d2f8 (88 bytes, 22 instructions, role=shared_helper_d1, classCallers=48)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76d2f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_805c04(arg0);
        *(int64_t*)(arg0) = &vtable_GridItemAnimation;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_GridItemAnimation + 576);
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 312));
        *(uint8_t*)((char*)(arg0) + 0x130) = 0;
        return call_0_2;
        // 0x76d2f8..0x76d350: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x76d488 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto GridItemAnimation_0x10_vfunc_0_0x76d488(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemAnimation_vfunc_2_0x76d350((this - 16));
        // 0x76d488..0x76d490: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76d4b4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto GridItemAnimation_0x10_vfunc_1_0x76d4b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350((this - 16));
        return operator_delete@plt((this - 16));
        // 0x76d4b4..0x76d4dc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76d69c (348 bytes, 87 instructions, role=shared_helper_d1, classCallers=23)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto Get_GridItemAnimationProps_0x76d69c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemAnimationProps>((void*)(x19));
        }
        return x19;
        // 0x76d69c..0x76d7f8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x76d7f8 (44 bytes, 11 instructions, role=shared_helper_d1, classCallers=22)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76d7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimationProps* props_0_1 = Get_GridItemAnimationProps_0x76d69c(arg0);
        return sub_76d824(arg0, (props_0_1 + 152), (props_0_1 + 176));
        // 0x76d7f8..0x76d824: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76d824 (544 bytes, 136 instructions, role=shared_helper_d2, classCallers=22)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76d824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = sub_5d8abc((arg0 + 312));
        x20 = (int64_t)((arg0 + 312));
        if (((call_4_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x22);
            sub_14d90e4(&local_10, 0);
            sub_14d91c8(x20, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        auto call_10_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_10_2 = sub_9da144(x21, call_10_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_10_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(x20, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_10_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_9);
        return x0;
        // 0x76d824..0x76da44: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (8 unwind)
    }

    // helper @ 0x76e010 (336 bytes, 84 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "linkedEffect";
        auto call_0_1 = sub_6622f0((arg0 + 48), sp);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_661b1c(x20);
        if (call_2_1 != 0) {
            sub_661b1c(x20);
            auto call_3_2 = sub_5ec398();
            if (call_3_2 != 0) {
                sub_661b1c(x20);
                auto call_4_2 = sub_5ec398();
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (call_4_2 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
                auto call_4_7 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_4_7);
                goto loc_76e0ec;
            }
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_76e0ec:
        return x0;
        // 0x76e010..0x76e160: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x76e288 (736 bytes, 184 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_76e288(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_animRig);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), (((int32_t)((((int32_t)(this->m_gridLocation)) << 6))) + 232));
            auto call_1_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), (((int32_t)((((int32_t)(this->i32_124)) * 76))) + 222));
            this->vfunc_24(/* sret_x8= */ &local_20) /* RealObject::vfunc_24 */;
            d0 = (double)(simd_scvtf(0.0f)); // 0x76e33c
            auto call_1_4 = sub_6d0de0(*(int64_t*)(0x25a4618), (((d0 * 0.5) + -0.5) * 64.0 /* rodata 0x1ba56c8: f32x2={0.0f, 3.25f} */), -0.5, 64.0 /* rodata 0x1ba56c8: f32x2={0.0f, 3.25f} */);
            sub_154e9ac(arg1);
            this->vfunc_30(arg1) /* RealObject::vfunc_30 */;
            sub_14cd32c(&local_30);
            sub_14cd340(&local_30);
            auto vcall_1_9 = this->vfunc_67() /* GridItemAnimation::vfunc_67 */;
            auto vcall_1_10 = this->vfunc_66() /* GridItemAnimation::vfunc_66 */;
            float fv1_11 = (((float)((int32_t)(((int32_t)(((int32_t)(call_1_2))))))) - (this->m_position_mZ * *(float*)((char*)(arg1) + 0x1c)));
            double fv1_12 = simd_pack_f32x2((*(float*)(&local_30) * (vcall_1_9 * *(float*)((char*)(arg1) + 0x18))), (*(float*)(&local_34) * (vcall_1_9 * *(float*)((char*)(arg1) + 0x18))));
            *(float*)(&local_30) = (*(float*)(&local_30) * (vcall_1_9 * *(float*)((char*)(arg1) + 0x18)));
            *(float*)(&local_34) = (*(float*)(&local_34) * (vcall_1_9 * *(float*)((char*)(arg1) + 0x18)));
            float fv1_13 = ((float)((int32_t)(((int32_t)(((int32_t)((call_1_4 + ((double)((int32_t)(((int32_t)(((int32_t)(call_1_1)))))))))))))));
            double fv1_14 = simd_pack_f32x2((*(float*)(&local_3c) * (d1 * *(float*)((char*)(arg1) + 0x1c))), (*(float*)(&local_40) * (d1 * *(float*)((char*)(arg1) + 0x1c))));
            *(float*)(&local_3c) = (*(float*)(&local_3c) * (d1 * *(float*)((char*)(arg1) + 0x1c)));
            *(float*)(&local_40) = (*(float*)(&local_40) * (d1 * *(float*)((char*)(arg1) + 0x1c)));
            float fv1_15 = (((d1 * *(float*)((char*)(arg1) + 0x1c)) * *(float*)(&local_44)) + ((float)((int32_t)(((int32_t)(((int32_t)(fv1_11))))))));
            *(__int128*)(&local_0) = (d1 * *(float*)((char*)(arg1) + 0x1c));
            *(float*)(&local_38) = (((vcall_1_9 * *(float*)((char*)(arg1) + 0x18)) * *(float*)(&local_38)) + fv1_13);
            *(float*)(&local_44) = fv1_15;
            auto call_1_16 = sub_6d0dd4(*(int64_t*)(0x25a4618), (-(vcall_1_10 * (vcall_1_9 * *(float*)((char*)(arg1) + 0x18)))), fv1_15, (((vcall_1_9 * *(float*)((char*)(arg1) + 0x18)) * *(float*)(&local_38)) + fv1_13), ((vcall_1_9 * *(float*)((char*)(arg1) + 0x18)) * *(float*)(&local_38)));
            auto call_1_17 = sub_6d0dd4(*(int64_t*)(0x25a4618), (-(d1 * *(__int128*)(&local_0))));
            *(float*)(&local_38) = (call_1_16 + *(float*)(&local_38));
            *(float*)(&local_44) = (call_1_17 + *(float*)(&local_44));
            RtWeakPtr_InitNull_0x14d90dc(&local_18, (call_1_17 + *(float*)(&local_44)), *(float*)(&local_44));
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_animRig);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            sub_9dd6b0(x20, arg1, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_5_4 = sub_154eb48(arg1);
            x0 = (int64_t)(call_5_4);
        }
        return x0;
        // 0x76e288..0x76e568: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 18 basic blocks (5 unwind)
    }

    // helper @ 0x76e578 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto GridItemCrater_0x10_vfunc_3_0x76e578(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb948(this->i32_114, (-((int32_t)(this->i32_110))));
        // 0x76e578..0x76e588: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x80749c (664 bytes, 166 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_80749c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 2) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 14;
            local_11 = 0x6465746e756168;
            auto vcall_1_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12(&local_10);
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)((arg0 + 0x30));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            if (((local_10) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_2_1);
            }
            if (((int32_t)x21) == -1) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 14;
                local_11 = 0x6465746e756168;
                auto call_4_1 = sub_6622f0(x20, &local_10);
                x20 = (int64_t)(call_4_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto call_6_1 = operator_new@plt(48);
                local_20 = (int64_t)(call_6_1);
                *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS") + 0x19);
                *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x29) = 0;
                sub_105cef0(&local_10, /* sret_x8= */ &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_6614f0(x20, x21);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                std::string sso_10 = "animation";
                sub_661c00(x20, &sso_10, 2);
                local_10 = 0;
                local_18 = 0x41f00000;
                x20->vfunc_3(arg0, &local_10, 1);
                auto call_14_2 = sub_661b1c(x20);
                auto vcall_14_3 = call_14_2->vfunc_22(0.5f, 0.5f);
                x0 = (int64_t)(vcall_14_3);
            }
        }
        return x0;
        // 0x80749c..0x807734: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x9e06e4 (20 bytes, 5 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x83) = 1;
        *(__int128*)((char*)(arg0) + 0x88) = *(__int128*)(arg1);
        return;
        // 0x9e06e4..0x9e06f8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0700 (20 bytes, 5 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 1;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(arg1);
        return;
        // 0x9e0700..0x9e0714: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0714 (8 bytes, 2 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 0;
        return;
        // 0x9e0714..0x9e071c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2396530) ---
    //   [0] 0x76ce24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x76cfc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76d350  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x76d490  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [27] 0x76e284  own implementation (rendered above); introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x76da44  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0x76e568  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x76e760  inherited, implemented by GridItem; introduced by GridItem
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
    //   [61] 0x76d4dc  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  own implementation (rendered above); introduced by GridItemAnimation
    //   [65] 0x76e6a0  own implementation (rendered above); introduced by GridItemAnimation
    //   [66] 0x76e6ac  own implementation (rendered above); introduced by GridItemAnimation
    //   [67] 0x76e6c8  own implementation (rendered above); introduced by GridItemAnimation
};
