// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SunBank | VTable: 0x2423b80 (46 virtual slots) | type_info 0x2423d50 | sizeof: 0x1c0 (448 bytes)
// C++ name: SunBank
// Inheritance (RTTI primary bases): SunBank -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x2423d00 (offset_to_top -16, 4 slots): 0xce80bc, 0xce81dc, 0xce8b44, 0x5c2384
// Secondary vtable 0x2423d30 (offset_to_top -24, 3 slots): 0xce811c, 0xce8244, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class SunBank : public UIWidget {
public:
    // Member Fields (26 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_overrideSelfAnchor; // +0x68 (UIWidget :: AnchorType, default="Invalid")
    int32_t m_overrideParentAnchor; // +0x6c (UIWidget :: AnchorType, default="Invalid")
    uint64_t m_parentPtr; // +0x70 (UIWidget :: RtWeakPtr<UIWidget>)
    int64_t m_childIdList; // +0x78 (UIWidget :: std::vector<RtWeakPtr<>>, default=[])
    int32_t m_flags; // +0x90 (UIWidget :: long, default=1)
    float m_stateEnterTime; // +0x94 (UIWidget :: float)
    float m_overridePositionOffset; // +0x98 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    float m_scaledPositionOffset; // +0xa0 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    bool m_positionOffsetOverriden; // +0xa8 (UIWidget :: bool, default=false)
    uint8_t m_overrideInputPriority; // +0xa9 (UIWidget :: unsigned char, default=0)
    bool m_inputPriorityOverriden; // +0xaa (UIWidget :: bool, default=false)
    int64_t m_loadingResourcesList; // +0xb0 (UIWidget :: std::vector<std::string>, default=[])
    uint64_t m_atlasImage; // +0xc8 (UIWidget :: RtWeakPtr<Image>)
    int32_t m_atlasSrcRect; // +0xd0 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t i32_19c; // +0x19c
    int32_t i32_1a0; // +0x1a0
    float f32_1a4; // +0x1a4
    float f32_1a8; // +0x1a8
    float f32_1ac; // +0x1ac
    float f32_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8

    // vtable[0] @ 0xce7cc8 (104 bytes, 26 instructions)
    // strings: ["SunBank"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583038));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583038) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("SunBank", call_1_2, &SunBank_construct_0xce7d30);
            SunBank_registerClass_0xce7db0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583038));
        }
        return x0;
        // 0xce7cc8..0xce7d30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xce7e70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7e70..0xce7e78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xce8060 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SunBank;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_SunBank + 400)), 1, (&vtable_SunBank + 448));
        x0 = (int64_t)(this->ptr_1b8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b8 = 0;
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0xce8060..0xce80bc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xce8178 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SunBank;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_SunBank + 400)), 1, (&vtable_SunBank + 448));
        x0 = (int64_t)(this->ptr_1b8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b8 = 0;
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0xce8178..0xce81dc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xce8308 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xce8448);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6c4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xce84f8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6c0, &local_8);
        local_28 = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xce8598);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6b4, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xce8308..0xce8448: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xce860c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce860c..0xce8610: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xce82a8 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x8 != 0) {
            *(int32_t*)((char*)(x0) + 0x19c) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x184)));
            *(int32_t*)((char*)(x0) + 0x1a0) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x184)));
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x1a0) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x19c)));
        return x0;
        // 0xce82a8..0xce82d8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xce82d8 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x8 != 0) {
            *(int32_t*)((char*)(x0) + 0x19c) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x184)));
            *(int32_t*)((char*)(x0) + 0x1a0) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x184)));
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x1a0) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x19c)));
        return x0;
        // 0xce82d8..0xce8308: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xce8610 (608 bytes, 152 instructions)
    // floats: [-25,-9]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_8 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        sub_5bd458(this, /* sret_x8= */ &local_8);
        local_8 = 0;
        auto call_0_5 = sub_5e7aa4(g_data_0x2582fc0);
        sub_155dfe8(arg1, &local_8, call_0_5);
        auto call_0_7 = sub_5beae8();
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(call_0_7);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), this->f32_1ac); // 0xce86e0
        s9 = (float)((s8 * -25.0f));
        s10 = (float)((s8 * -9.0f));
        if (*(float*)((char*)(x21) + 0x24) < this->f32_1ac) {
            auto call_3_1 = sub_5e7aa4(g_data_0x2583010);
            auto call_3_2 = sub_6d0e88(*(int64_t*)(0x25a4618), d9);
            auto call_3_3 = sub_6d0e88(*(int64_t*)(0x25a4618), d10);
            sub_5d7904(g_data_0x2583010);
            auto call_3_5 = sub_1523624();
            sub_5d7904(g_data_0x2583010);
            auto call_3_7 = sub_152362c();
            sub_15506a8(arg1, call_3_1, ((int32_t)(call_3_2)), ((int32_t)(call_3_3)), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_3_5)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_3_7)))))))), (s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_3_5)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_3_7)))))));
        } else {
            auto call_4_1 = sub_5e7aa4(g_data_0x2582fe8);
            auto call_4_2 = sub_6d0e88(*(int64_t*)(0x25a4618), d9);
            auto call_4_3 = sub_6d0e88(*(int64_t*)(0x25a4618), d10);
            sub_5d7904(g_data_0x2582fe8);
            auto call_4_5 = sub_1523624();
            sub_5d7904(g_data_0x2582fe8);
            auto call_4_7 = sub_152362c();
            sub_15506a8(arg1, call_4_1, ((int32_t)(call_4_2)), ((int32_t)(call_4_3)), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_4_5)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_4_7)))))))), (s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_4_5)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_4_7)))))));
        }
        sub_ce8870(this, arg1);
        auto call_5_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_5_2);
        return x0;
        // 0xce8610..0xce8870: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[20] @ 0xce8b4c (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        UIWidget_vfunc_20_0x5c18c8(/* sret_x8= */ sp);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -42);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(call_0_2)) + ((int32_t)(local_0)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(local_4)))));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xce8b4c..0xce8be0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xce8be0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce8be0..0xce8be4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xce8c84 (348 bytes, 87 instructions)
    // floats: [3.4028235e+38,0.1]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(this->f32_1a4, 3.4028235e+38f); // 0xce8ce4
        s0 = (float)(((TimeMgr*)(x20))->m_curTime);
        s1 = (float)(this->f32_1a4);
        if (s1 < 3.4028235e+38f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0xce8cec
            if (s0 < s1) {
                nzcv = arm64_fcmp_nzcv((this->f32_1a8 + 0.1f), s0); // 0xce8d04
                s1 = (float)(0.1f);
                if ((this->f32_1a8 + s1) > s0) goto loc_ce8d20;
                this->f32_1a8 = (s0 + s1);
                goto loc_ce8d20;
            }
            this->i32_1a4 = 0x7f7fffff;
        }
        loc_ce8d20:
        nzcv = arm64_fcmp_nzcv(this->f32_1b0, s0); // 0xce8d24
        s1 = (float)(this->f32_1b0);
        if (s1 > s0) {
            s8 = (float)((s1 - s0));
            if (x20 == 0) {
                auto call_9_1 = operator_new@plt(104);
                auto call_9_2 = memset@plt(call_9_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_9_1;
                *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_9_2);
                x20 = (int64_t)(call_9_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_deltaTime); // 0xce8d64
            if (s8 > ((TimeMgr*)(x20))->m_deltaTime) {
                x22 = (int64_t)(this->i32_1a0);
                s8 = (float)((((float)((int32_t)(((int32_t)((((int32_t)(this->i32_19c)) - ((int32_t)(this->i32_1a0)))))))) / s8));
                if (x20 == 0) {
                    auto call_12_1 = operator_new@plt(104);
                    auto call_12_2 = memset@plt(call_12_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_12_1;
                    *(int64_t*)(call_12_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_12_2);
                    x20 = (int64_t)(call_12_1);
                }
                x8 = (int64_t)((((int32_t)x22) + ((int32_t)(((int32_t)((s8 * ((TimeMgr*)(x20))->m_deltaTime)))))));
                goto loc_ce8dc8;
            }
        }
        x8 = (int64_t)(this->i32_19c);
        loc_ce8dc8:
        this->i32_1a0 = ((int32_t)x8);
        return x0;
        // 0xce8c84..0xce8de0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6b4 (4 bytes, 1 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6b4..0x5fe6b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c4 (4 bytes, 1 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c4..0x5fe6c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce7c60 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SunBank_getRtClass_0xce7c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583038));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583038) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("SunBank", call_1_2, &SunBank_construct_0xce7d30);
            SunBank_registerClass_0xce7db0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583038));
        }
        return x0;
        // 0xce7c60..0xce7cc8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce7d30 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SunBank_construct_0xce7d30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1c0);
        sub_5bcd64();
        *(__int128*)((char*)(call_0_1) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_SunBank + 400)), 1, (&vtable_SunBank + 448));
        *(int64_t*)(call_0_1) = &vtable_SunBank;
        *(__int128*)((call_0_1 + 420)) = *(__int128*)(&g_data_0x1bebce0) /* rodata 0x1bebce0: u32x4={0x7f7fffff, 0x7f7fffff, 0x0, 0x0} */;
        *(int32_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x19c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b8) = 0;
        return call_0_1;
        // 0xce7d30..0xce7db0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xce7db0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SunBank_registerClass_0xce7db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 14;
                local_10 = 0;
                auto vcall_2_1 = x0->vfunc_5(sp, &SunBank_buildSymbols_0xce7e78, 0x1c0, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xce7db0..0xce7e70: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xce7e78 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SunBank_buildSymbols_0xce7e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583038));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583038) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("SunBank", call_1_2, &SunBank_construct_0xce7d30);
            SunBank_registerClass_0xce7db0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583038));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583038));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583038) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("SunBank", call_3_2, &SunBank_construct_0xce7d30);
            SunBank_registerClass_0xce7db0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583038));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xce7e78..0xce8000: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xce80bc (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SunBank_0x10_vfunc_0_0xce80bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_SunBank;
        this->vtable = simd_insert_u64(std::bit_cast<double>((&vtable_SunBank + 400)), 1, (&vtable_SunBank + 448));
        x0 = (int64_t)(this->ptr_1a8);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b8 = 0;
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0xce80bc..0xce811c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce811c (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SunBank_0x18_vfunc_0_0xce811c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_SunBank;
        *(__int128*)((char*)((this - 0x18)) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_SunBank + 400)), 1, (&vtable_SunBank + 448));
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1b8));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b8 = 0;
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0xce811c..0xce8178: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce81dc (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SunBank_0x10_vfunc_1_0xce81dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_SunBank;
        this->vtable = simd_insert_u64(std::bit_cast<double>((&vtable_SunBank + 400)), 1, (&vtable_SunBank + 448));
        x0 = (int64_t)(this->ptr_1a8);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b8 = 0;
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0xce81dc..0xce8244: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce8244 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SunBank_0x18_vfunc_1_0xce8244(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_SunBank;
        *(__int128*)((char*)((this - 0x18)) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_SunBank + 400)), 1, (&vtable_SunBank + 448));
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1b8));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b8 = 0;
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0xce8244..0xce82a8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce8448 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce8448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(((int32_t)(arg1))));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x1ac) = (((TimeMgr*)(x21))->m_curTime + 0.33f);
        auto v2_1 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) - ((int32_t)x20)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) - ((int32_t)x20)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) - ((int32_t)x20))))));
        nzcv = arm64_fcmp_nzcv((0.005f * ((float)((int32_t)(((int32_t)(v2_1)))))), 0.25f); // 0xce84d8
        s0 = (float)((((0.005f * ((float)((int32_t)(((int32_t)(v2_1)))))) < 0.25f) ? (0.005f * ((float)((int32_t)(((int32_t)(v2_1)))))) : 0.25f)); // 0xce84dc
        *(float*)((char*)(arg0) + 0x1b0) = (s0 + ((TimeMgr*)(x21))->m_curTime);
        return (s0 + ((TimeMgr*)(x21))->m_curTime);
        // 0xce8448..0xce84f8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce84f8 (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce84f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(arg1));
        auto v0_1 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) - ((int32_t)(arg1))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) - ((int32_t)(arg1))))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) - ((int32_t)(arg1)))))));
        nzcv = arm64_fcmp_nzcv((0.005f * ((float)((int32_t)(((int32_t)(v0_1)))))), 0.25f); // 0xce8540
        s8 = (float)((((0.005f * ((float)((int32_t)(((int32_t)(v0_1)))))) < 0.25f) ? (0.005f * ((float)((int32_t)(((int32_t)(v0_1)))))) : 0.25f)); // 0xce8544
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x1b0) = (s8 + ((TimeMgr*)(x20))->m_curTime);
        return (s8 + ((TimeMgr*)(x20))->m_curTime);
        // 0xce84f8..0xce8598: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce8598 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce8598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x1a8) = ((TimeMgr*)(x20))->m_curTime;
        *(float*)((char*)(arg0) + 0x1a4) = (((TimeMgr*)(x20))->m_curTime + 0.7f);
        return (((TimeMgr*)(x20))->m_curTime + 0.7f);
        // 0xce8598..0xce860c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce8870 (724 bytes, 181 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_ce8870(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        sub_14d5980("%", (((int32_t)(this->i32_1a0)) & (~((int32_t)(((int32_t)(this->i32_1a0))) >> 31))), /* sret_x8= */ &local_50);
        sub_153bc10(&local_40, 255, 255, 255);
        nzcv = arm64_fcmp_nzcv(this->f32_1a4, 3.4028235e+38f); // 0xce88dc
        if (this->f32_1a4 < 3.4028235e+38f) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_1a8); // 0xce8928
            if (((TimeMgr*)(x21))->m_curTime >= this->f32_1a8) {
                sub_153bc10(&local_30, 255, 0, 0);
                *(__int128*)(&local_40) = *(__int128*)(&local_30);
            }
        }
        auto call_5_1 = sub_5beae8();
        x0 = (int64_t)(this->ptr_1b8);
        d8 = (double)(call_5_1);
        if (x0 != 0) {
            x0->vfunc_47(0, &local_40);
            sub_16515d0(this->ptr_1b8, &local_50);
            sub_16517d0(this->ptr_1b8, d8, d8);
        } else {
            auto call_7_1 = operator_new@plt(208);
            auto call_7_2 = sub_78dc64(*(int64_t*)(0x2575a10));
            auto call_7_3 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 28.0f));
            auto call_7_4 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * -3.0f));
            auto call_7_5 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 61.0f));
            auto call_7_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 38.0f));
            local_10 = 0;
            local_20 = 0;
            x21 = (int64_t)(call_7_1);
            x22 = (int64_t)(call_7_2);
            d8 = (double)(call_7_6);
            d9 = (double)(call_7_3);
            d10 = (double)(call_7_4);
            d11 = (double)(call_7_5);
            if (((local_50) & 1) == 0) {
                local_20 = (int64_t)(local_60);
                *(__int128*)(&local_10) = *(__int128*)(&local_50);
            } else {
                sub_5b5b84(&local_10, local_60, local_58);
            }
            sub_153bb9c(sp, &local_40);
            auto call_10_2 = sub_16b8cc4(x22, &local_10, 1, 1, sp, d9, d10, d11, d8);
            sub_1650ea0(x21, call_10_2);
            this->ptr_1b8 = x21;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        auto vcall_12_1 = ((RtObject*)(this->ptr_1b8))->vfunc_37(arg1);
        x0 = (int64_t)(vcall_12_1);
        if (((local_50) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xce8870..0xce8b44: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xce8b44 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SunBank_0x10_vfunc_2_0xce8b44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SunBank_vfunc_13_0xce8610((this - 16));
        // 0xce8b44..0xce8b4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce8de0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce8de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xce8de0..0xce8dfc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce8dfc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce8dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xce8dfc..0xce8e18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x2423b80) ---
    //   [0] 0xce7cc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xce7e70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xce8060  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xce8178  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xce8308  own implementation (rendered above); introduced by GameObject
    //   [8] 0xce860c  own implementation (rendered above); introduced by GameObject
    //   [9] 0xce82a8  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xce82d8  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xce8610  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0xce8b4c  own implementation (rendered above); introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0xce8be0  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0xce8c84  own implementation (rendered above); introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
};
