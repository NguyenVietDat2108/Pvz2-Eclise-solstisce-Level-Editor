// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HighTideSign | VTable: 0x23c40d0 (50 virtual slots) | type_info 0x23c4290 | sizeof: 0xa8 (168 bytes)
// C++ name: HighTideSign
// Inheritance (RTTI primary bases): HighTideSign -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23c4270 (offset_to_top -16, 4 slots): 0xa38670, 0xa38678, 0x628260, 0xa38630
#pragma once
#include "../../arm64_intrinsics.h"

class HighTideSign : public BoardEntity {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    float m_highTideLevel; // +0x7c (HighTideSign :: float)
    int32_t m_signType; // +0x80 (HighTideSign :: long)
    int32_t m_srcRect; // +0x84 (HighTideSign :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_srcRect_mY; // +0x88 (HighTideSign::m_srcRect.mY :: int32_t)
    int32_t m_srcRect_mWidth; // +0x8c (HighTideSign::m_srcRect.mWidth :: int32_t)
    int32_t m_destRect; // +0x94 (HighTideSign :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_destRect_mY; // +0x98 (HighTideSign::m_destRect.mY :: int32_t)
    int32_t m_destRect_mWidth; // +0x9c (HighTideSign::m_destRect.mWidth :: int32_t)
    int32_t m_destRect_mHeight; // +0xa0 (HighTideSign::m_destRect.mHeight :: int32_t)

    // vtable[0] @ 0xa37e60 (104 bytes, 26 instructions)
    // strings: ["HighTideSign"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577440));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577440) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("HighTideSign", call_1_2, &HighTideSign_construct_0xa37ec8);
            HighTideSign_registerClass_0xa37f30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577440));
        }
        return x0;
        // 0xa37e60..0xa37ec8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa37ffc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa37ffc..0xa38004: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa3863c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0xa3863c..0xa38660: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xa38660 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa38660..0xa38668: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xa384e8 (316 bytes, 79 instructions)
    // floats: [9,-54,92]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        double d0 = 0.0, d1 = 0.0;
        sub_154e9ac(arg1);
        double fv0_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18)), (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c));
        auto call_0_3 = sub_a383c8(this, fv0_2, *(double*)((char*)(arg1) + 0x18));
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)((this + 0x94));
        if (((int32_t)(*(int32_t*)(x22))) == 0) {
            if (((int32_t)(this->m_destRect_mY)) == 0) {
                if (((int32_t)(this->m_destRect_mWidth)) == 0) {
                    if (((int32_t)(this->m_destRect_mHeight)) == 0) {
                        this->m_srcRect = 0;
                        this->m_srcRect_mY = 0;
                        this->m_srcRect_mWidth = *(int64_t*)((char*)(x21) + 0x48);
                        float fv4_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)((9.0f - this->m_highTideLevel))))) << 6))) + 232))))));
                        auto call_4_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (fv4_1 + -54.0f), -54.0f);
                        auto call_4_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 92.0f);
                        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x21) + 0x48))); // 0xa385b8
                        double fv4_4 = simd_pack_f32x2((simd_lane_f32(d1, 0) * ((int32_t)(0x3eb33333 /* 0.35f */))), (simd_lane_f32(d1, 1) * ((int32_t)(0x3eb33333 /* 0.35f */))));
                        d0 = (double)(simd_fcvtzs_2s(fv4_4)); // 0xa385c4
                        this->m_destRect = ((int32_t)(((int32_t)(call_4_2))));
                        this->m_destRect_mY = ((int32_t)(((int32_t)(call_4_3))));
                        this->m_destRect_mWidth = d0;
                    }
                }
            }
        }
        sub_1550598(arg1, x21, this, &this->m_srcRect);
        auto call_5_2 = sub_154eb48(arg1);
        return call_5_2;
        // 0xa384e8..0xa38624: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // vtable[44] @ 0xa38624 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 151002;
        // 0xa38624..0xa38630: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xa38668 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0xa38668..0xa38670: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa37df8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto HighTideSign_getRtClass_0xa37df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577440));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577440) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("HighTideSign", call_1_2, &HighTideSign_construct_0xa37ec8);
            HighTideSign_registerClass_0xa37f30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577440));
        }
        return x0;
        // 0xa37df8..0xa37e60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa37ec8 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto HighTideSign_construct_0xa37ec8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_627c8c();
        *(int64_t*)((char*)(call_0_1) + 0x9c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x94) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8c) = 0;
        *(int64_t*)(call_0_1) = &vtable_HighTideSign;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_HighTideSign + 432);
        *(int64_t*)((char*)(call_0_1) + 0x84) = 0;
        return call_0_1;
        // 0xa37ec8..0xa37f30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa37f30 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto HighTideSign_registerClass_0xa37f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HighTideSign";
                auto vcall_2_1 = x0->vfunc_5(sp, &HighTideSign_buildSymbols_0xa38004, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa37f30..0xa37ffc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa38004 (952 bytes, 238 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto HighTideSign_buildSymbols_0xa38004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577440));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x440) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("HighTideSign", call_1_2, &HighTideSign_construct_0xa37ec8);
            HighTideSign_registerClass_0xa37f30();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x440));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x440));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x440) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("HighTideSign", call_3_2, &HighTideSign_construct_0xa37ec8);
            HighTideSign_registerClass_0xa37f30();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x440));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "BoardEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_highTideLevel";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_6_2);
        sso_20 = "m_signType";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_8_1);
        sso_20 = "m_srcRect";
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        local_9 = 0x74636552;
        local_d = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 132, call_10_1);
        x21 = 0x74636552;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "m_destRect";
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        local_9 = (int64_t)(((int32_t)x21));
        local_d = 0;
        auto call_14_1 = sub_161b22c(arg0, &local_8);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 148, call_14_1);
        x0 = (int64_t)(vcall_14_2);
        if (((local_8) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xa38004..0xa383bc: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0xa383c8 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a383c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_GetInstance_0x681fec(((((int32_t)(this->m_signType)) == 1) ? g_data_0x2577418 : g_data_0x25773f0), /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_a38460;
            }
        }
        x19 = 0;
        loc_a38460:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xa383c8..0xa384e8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xa38630 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto HighTideSign_0x10_vfunc_3_0xa38630(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 151002;
        // 0xa38630..0xa3863c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa38670 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto HighTideSign_0x10_vfunc_0_0xa38670(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BoardEntity_vfunc_2_0x627d98((this - 16));
        // 0xa38670..0xa38678: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa38678 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto HighTideSign_0x10_vfunc_1_0xa38678(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BoardEntity_vfunc_2_0x627d98((this - 16));
        return operator_delete@plt((this - 16));
        // 0xa38678..0xa386a0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x23c40d0) ---
    //   [0] 0xa37e60  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa37ffc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x627d98  inherited, implemented by BoardEntity; introduced by Sexy::RtObject
    //   [3] 0xa3863c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xa38660  own implementation (rendered above); introduced by RealObject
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
    //   [27] 0xa384e8  own implementation (rendered above); introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x7bf6f8  inherited, implemented by ModularRealObject; introduced by RealObject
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
    //   [44] 0xa38624  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xa38668  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
};
