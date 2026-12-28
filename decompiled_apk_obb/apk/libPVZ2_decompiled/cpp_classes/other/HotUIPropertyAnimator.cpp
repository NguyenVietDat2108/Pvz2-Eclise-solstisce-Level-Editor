// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIPropertyAnimator | VTable: 0x23840b8 (9 virtual slots) | type_info 0x2384100 | sizeof: 0x38 (56 bytes)
// C++ name: HotUIPropertyAnimator
// Inheritance (RTTI primary bases): HotUIPropertyAnimator -> HotUIComponent -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIPropertyAnimator : public HotUIComponent {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    float f32_30; // +0x30

    // vtable[0] @ 0x6761ac (104 bytes, 26 instructions)
    // strings: ["HotUIPropertyAnimator"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c630));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c630) = call_1_1;
            auto call_1_2 = HotUIComponent_getRtClass_0x8a4948();
            call_1_1->vfunc_8("HotUIPropertyAnimator", call_1_2, &HotUIPropertyAnimator_construct_0x676214);
            HotUIPropertyAnimator_registerClass_0x6762b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c630));
        }
        return x0;
        // 0x6761ac..0x676214: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x67637c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x67637c..0x676384: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x676a4c (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HotUIComponent;
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_676aa4;
            }
            x0 = (int64_t)(x21);
            loc_676aa4:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 16));
        RtWeakPtr_Reset_0x14d9154((this + 8));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x676a4c..0x676ad8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x676570 (596 bytes, 149 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_676c00(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        x22 = (int64_t)TimeMgr::GetInstance();
        x20 = (int64_t)(this->ptr_18);
        x24 = (int64_t)(this->ptr_20);
        if (x20 != x24) {
            *(__int128*)(&local_0) = *(double*)((char*)(x19) + 0x60);
            x25 = 1;
            x26 = 30464;
            x27 = 0x25a4618;
            s8 = (float)(1.0f);
            s10 = (float)(*(float*)((char*)(x19) + 0x68));
            s11 = (float)(*(float*)((char*)(x19) + 0x6c));
            s12 = (float)((*(float*)((char*)(x22) + 0x18) - this->f32_30));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_9_2 = fmodf@plt(((s12 / s10) + s11), d8);
                nzcv = arm64_fcmp_nzcv(call_9_2, 0.0f); // 0x67669c
                x0 = (int64_t)(call_9_2);
                s0 = (float)(call_9_2);
                d9 = (double)(*(__int128*)(&local_0));
                if (x0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s8); // 0x6766ac
                    x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x58));
                    if (s0 < s8) {
                        auto call_11_1 = sub_7ca638();
                        x0 = (int64_t)(call_11_1);
                        s9 = (float)((s9 + ((*(float*)(&local_4) - s9) * call_11_1)));
                    } else {
                        if ((uint64_t)(((int32_t)x0)) > (uint64_t)(14)) goto loc_676628;
                        if ((((int32_t)((((int32_t)x25) << (((int32_t)x0) & 31)))) & ((int32_t)x26)) == 0) goto loc_676628;
                    }
                }
                loc_6766e4:
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x5c));
                if (((int32_t)(x8)) != 1) {
                    if (((int32_t)x8) != 0) goto loc_676744;
                    auto call_16_1 = sub_6d0e88(*(int64_t*)(x27), d9);
                    auto vcall_16_2 = x21->vfunc_54(((int32_t)(call_16_1)), *(int32_t*)((char*)(x21) + 0x48));
                    x0 = (int64_t)(vcall_16_2);
                    goto loc_676744;
                }
                auto call_17_1 = sub_6d0e88(*(int64_t*)(x27), d9);
                auto vcall_17_2 = x21->vfunc_54(((int32_t)(*(int32_t*)((char*)(x21) + 0x44))), ((int32_t)(call_17_1)));
                x0 = (int64_t)(vcall_17_2);
                loc_676744:
                double fv18_1 = simd_pack_f32x2((*(float*)(&local_0) + *(float*)((char*)(x19) + 0x70)), (*(float*)(&local_4) + *(float*)((char*)(x19) + 0x74)));
                *(__int128*)(&local_0) = fv18_1;
                x20 = (int64_t)((x20 + 8));
                s10 = (float)((s10 + *(float*)((char*)(x19) + 0x78)));
                s11 = (float)((s11 + *(float*)((char*)(x19) + 0x7c)));
            } while (x24 != x20);
        }
        return x0;
        loc_676628: // loop header
        s9 = (float)(*(float*)(&local_4));
        goto loc_6766e4;
        // 0x676570..0x6767c4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x67650c (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_30 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        return x0;
        // 0x67650c..0x676570: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x676144 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto HotUIPropertyAnimator_getRtClass_0x676144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c630));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c630) = call_1_1;
            auto call_1_2 = HotUIComponent_getRtClass_0x8a4948();
            call_1_1->vfunc_8("HotUIPropertyAnimator", call_1_2, &HotUIPropertyAnimator_construct_0x676214);
            HotUIPropertyAnimator_registerClass_0x6762b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c630));
        }
        return x0;
        // 0x676144..0x6761ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x676214 (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto HotUIPropertyAnimator_construct_0x676214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_HotUIComponent;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x8));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 16));
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_HotUIPropertyAnimator;
        return call_0_1;
        // 0x676214..0x6762b4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x6762b4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto HotUIPropertyAnimator_registerClass_0x6762b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIPropertyAnimator";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUIPropertyAnimator_buildSymbols_0x676384, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6762b4..0x67637c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x676384 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto HotUIPropertyAnimator_buildSymbols_0x676384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c630));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c630) = call_1_1;
            auto call_1_2 = HotUIComponent_getRtClass_0x8a4948();
            call_1_1->vfunc_8("HotUIPropertyAnimator", call_1_2, &HotUIPropertyAnimator_construct_0x676214);
            HotUIPropertyAnimator_registerClass_0x6762b4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c630));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c630));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c630) = call_3_1;
            auto call_3_2 = HotUIComponent_getRtClass_0x8a4948();
            call_3_1->vfunc_8("HotUIPropertyAnimator", call_3_2, &HotUIPropertyAnimator_construct_0x676214);
            HotUIPropertyAnimator_registerClass_0x6762b4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c630));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIComponent";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x676384..0x67650c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x676c00 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_676c00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_676c70;
            }
        }
        x19 = 0;
        loc_676c70:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x676c00..0x676cbc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23840b8) ---
    //   [0] 0x6761ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x67637c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6769c8  inherited, implemented by HotUIComponent; introduced by Sexy::RtObject
    //   [3] 0x676a4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x676570  own implementation (rendered above); introduced by HotUIComponent
    //   [8] 0x67650c  own implementation (rendered above); introduced by HotUIComponent
};
