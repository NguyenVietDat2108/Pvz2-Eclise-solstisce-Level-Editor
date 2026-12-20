// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_BouncingArrow | VTable: 0x24882c0 (22 virtual slots) | type_info 0x2488370
// C++ name: Effect_BouncingArrow
// Inheritance (RTTI primary bases): Effect_BouncingArrow -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_BouncingArrow : public StandaloneEffect {
public:
    // Member Fields (8 RtClass / accessed offsets):
    float f32_14; // +0x14
    float f32_18; // +0x18
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    float f32_b8; // +0xb8
    double f64_bc; // +0xbc
    float f32_c0; // +0xc0
    int32_t i32_c4; // +0xc4

    // vtable[0] @ 0x1040fcc (104 bytes, 26 instructions)
    // strings: ["Effect_BouncingArrow"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588f70));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2588f70) = call_1_1;
            auto call_1_2 = sub_ac3c64();
            call_1_1->vfunc_8("Effect_BouncingArrow", call_1_2, g_data_0x1041034);
            sub_10410cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588f70));
        }
        return x0;
        // 0x1040fcc..0x1041034: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1041198 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1041198..0x10411a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10419dc (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_BouncingArrow;
        RtWeakPtr_Reset_0x14d9154((this + 176));
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154((this + 64));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10419dc..0x1041a44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1041a44 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_BouncingArrow;
        RtWeakPtr_Reset_0x14d9154((this + 176));
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154((this + 64));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1041a44..0x1041ab4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1041624 (228 bytes, 57 instructions)
    // floats: [-524288]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_20() /* Effect_BouncingArrow::vfunc_20 */;
        this->i32_c4 = 0x41200000;
        this->f32_b8 = vcall_0_1;
        this->f64_bc = -524288.0 /* rodata 0x1bf80c8: f32x2={0.0f, -10.0f} */;
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2588f48, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14d91c8((this + 176), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_8 = sub_ac4cb8(this, 1);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x1041624..0x1041708: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[14] @ 0x1041ab4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1041ab4..0x1041ab8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1041768 (416 bytes, 104 instructions)
    // floats: [0.5,0,1,0,0,0]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0;
        auto vcall_0_1 = this->vfunc_20() /* Effect_BouncingArrow::vfunc_20 */;
        auto call_0_2 = fmodf@plt((vcall_0_1 - this->f32_b8), 0.5f);
        nzcv = arm64_fcmp_nzcv((call_0_2 + call_0_2), 0.0f); // 0x10417c4
        x20 = (int64_t)(this);
        s0 = (float)((call_0_2 + call_0_2));
        s10 = (float)(this->f32_c4);
        s11 = (float)(-0.0f);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10417d0
            if (s0 < 1.0f) {
                auto call_2_1 = sub_7ca638(8);
                s11 = (float)((call_2_1 * (s10 - this->f32_c0)));
            }
        }
        sub_154e9ac(arg1);
        sub_14ce8dc(&local_10);
        sub_14ce914(&local_10, 0.0f, (s11 - s10));
        sub_14ce97c(&local_10, this->f32_bc);
        sub_14ce914(&local_10, this->f32_14, this->f32_18);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 176));
        sub_155156c(arg1, x20, &local_10, 0.0f, 0.0f);
        auto call_7_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0x1041768..0x1041908: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[20] @ 0x1041934 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)TimeMgr::GetInstance();
        return *(float*)((char*)(x19) + 0x18);
        // 0x1041934..0x1041988: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x1041988 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)TimeMgr::GetInstance();
        return *(float*)((char*)(x19) + 0x1c);
        // 0x1041988..0x10419dc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10410cc (204 bytes, 51 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10410cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_BouncingArrow";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10411a0, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10410cc..0x1041198: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14ce8dc (28 bytes, 7 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x24) = 1;
        *(float*)((char*)(arg0) + 0x38) = 1.0f;
        *(float*)((char*)(arg0) + 0x3c) = 1.0f;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        return;
        // 0x14ce8dc..0x14ce8f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14ce914 (104 bytes, 26 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) != 0) {
            *(float*)((char*)(x0) + 0x8) = (*(float*)((char*)(x0) + 0x8) + s0);
            x8 = (int64_t)((x0 + 20));
        } else {
            *(uint8_t*)((char*)(x0) + 0x24) = 1;
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x26))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x27))) == 0) goto loc_14ce968;
            }
            *(float*)((char*)(x0) + 0x30) = (*(float*)((char*)(x0) + 0x30) + s0);
            x8 = (int64_t)((x0 + 52));
        }
        loc_14ce958: // loop header
        *(float*)(x8) = (*(float*)(x8) + s1);
        return (*(float*)(x8) + s1);
        loc_14ce968:
        *(float*)((char*)(x0) + 0x28) = (*(float*)((char*)(x0) + 0x28) + s0);
        x8 = (int64_t)((x0 + 44));
        goto loc_14ce958;
        // 0x14ce914..0x14ce97c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ce97c (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x27))) == 0) goto loc_14cea98;
            *(uint8_t*)((char*)(arg0) + 0x25) = 1;
            sub_14cec34(arg0);
        }
        auto call_3_1 = sinf@plt(farg0);
        auto call_3_2 = cosf@plt(farg0);
        float vl3_3_y = ((*(float*)((char*)(arg0) + 0x4) * 0.0f) + (*(float*)((char*)(arg0) + 0x10) * 0.0f));
        float fv3_4 = (((call_3_2 * *(float*)(arg0)) + (call_3_1 * *(float*)((char*)(arg0) + 0xc))) + (0.0f * *(float*)((char*)(arg0) + 0x18)));
        float fv3_5 = (((call_3_2 * *(float*)((char*)(arg0) + 0x4)) + (call_3_1 * *(float*)((char*)(arg0) + 0x10))) + (0.0f * *(float*)((char*)(arg0) + 0x1c)));
        float fv3_6 = (((call_3_2 * *(float*)((char*)(arg0) + 0x8)) + (call_3_1 * *(float*)((char*)(arg0) + 0x14))) + (*(float*)((char*)(arg0) + 0x20) * 0.0f));
        float fv3_7 = (((call_3_2 * *(float*)((char*)(arg0) + 0xc)) - (call_3_1 * *(float*)(arg0))) + (0.0f * *(float*)((char*)(arg0) + 0x18)));
        float fv3_8 = (((call_3_2 * *(float*)((char*)(arg0) + 0x10)) - (call_3_1 * *(float*)((char*)(arg0) + 0x4))) + (0.0f * *(float*)((char*)(arg0) + 0x1c)));
        float fv3_9 = (((call_3_2 * *(float*)((char*)(arg0) + 0x14)) - (*(float*)((char*)(arg0) + 0x8) * call_3_1)) + (*(float*)((char*)(arg0) + 0x20) * 0.0f));
        float vl3_10_x = (*(float*)((char*)(arg0) + 0x18) + ((*(float*)(arg0) * 0.0f) + (*(float*)((char*)(arg0) + 0xc) * 0.0f)));
        float fv3_11 = (*(float*)((char*)(arg0) + 0x20) + ((*(float*)((char*)(arg0) + 0x8) * 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)));
        *(float*)(arg0) = fv3_4;
        *(float*)((char*)(arg0) + 0x4) = fv3_5;
        *(float*)((char*)(arg0) + 0x8) = fv3_6;
        *(float*)((char*)(arg0) + 0xc) = fv3_7;
        *(float*)((char*)(arg0) + 0x10) = fv3_8;
        *(float*)((char*)(arg0) + 0x14) = fv3_9;
        *(float*)((char*)(arg0) + 0x18) = vl3_10_x;
        *(float*)((char*)(arg0) + 0x1c) = (*(float*)((char*)(arg0) + 0x1c) + vl3_3_y);
        *(float*)((char*)(arg0) + 0x20) = fv3_11;
        x0 = (int64_t)(call_3_2);
        loc_14cea88: // loop header
        return x0;
        loc_14cea98:
        *(uint8_t*)((char*)(arg0) + 0x24) = 1;
        *(uint8_t*)((char*)(arg0) + 0x26) = 1;
        *(float*)((char*)(arg0) + 0x40) = (*(float*)((char*)(arg0) + 0x40) + farg0);
        goto loc_14cea88;
        // 0x14ce97c..0x14ceab4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14cec34 (388 bytes, 97 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cec34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x24))) != 0) {
            *(int32_t*)((char*)(arg0) + 0x20) = 0x3f800000;
            *(double*)((char*)(arg0) + 0xc) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
            *(float*)(arg0) = 1.0f;
            *(float*)((char*)(arg0) + 0x4) = 0.0f;
            *(uint8_t*)((char*)(arg0) + 0x24) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)));
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))));
            s1 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x27))) != 0) {
                *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
                *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c)));
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x26))) != 0) {
                    auto call_4_1 = sinf@plt(*(float*)((char*)(arg0) + 0x40));
                    auto call_4_2 = cosf@plt(*(float*)((char*)(arg0) + 0x40));
                    float vl4_3_y = ((*(float*)((char*)(arg0) + 0x4) * 0.0f) + (*(float*)((char*)(arg0) + 0x10) * 0.0f));
                    float fv4_4 = (((call_4_2 * *(float*)(arg0)) + (call_4_1 * *(float*)((char*)(arg0) + 0xc))) + (0.0f * *(float*)((char*)(arg0) + 0x18)));
                    float fv4_5 = (((call_4_2 * *(float*)((char*)(arg0) + 0x4)) + (call_4_1 * *(float*)((char*)(arg0) + 0x10))) + (0.0f * *(float*)((char*)(arg0) + 0x1c)));
                    float fv4_6 = (((call_4_2 * *(float*)((char*)(arg0) + 0x8)) + (call_4_1 * *(float*)((char*)(arg0) + 0x14))) + (*(float*)((char*)(arg0) + 0x20) * 0.0f));
                    float fv4_7 = (((call_4_2 * *(float*)((char*)(arg0) + 0xc)) - (call_4_1 * *(float*)(arg0))) + (0.0f * *(float*)((char*)(arg0) + 0x18)));
                    float fv4_8 = (((call_4_2 * *(float*)((char*)(arg0) + 0x10)) - (call_4_1 * *(float*)((char*)(arg0) + 0x4))) + (0.0f * *(float*)((char*)(arg0) + 0x1c)));
                    float fv4_9 = (((call_4_2 * *(float*)((char*)(arg0) + 0x14)) - (*(float*)((char*)(arg0) + 0x8) * call_4_1)) + (*(float*)((char*)(arg0) + 0x20) * 0.0f));
                    float vl4_10_x = (*(float*)((char*)(arg0) + 0x18) + ((*(float*)(arg0) * 0.0f) + (*(float*)((char*)(arg0) + 0xc) * 0.0f)));
                    float fv4_11 = (*(float*)((char*)(arg0) + 0x20) + ((*(float*)((char*)(arg0) + 0x8) * 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)));
                    *(float*)(arg0) = fv4_4;
                    *(float*)((char*)(arg0) + 0x4) = fv4_5;
                    *(float*)((char*)(arg0) + 0x8) = fv4_6;
                    *(float*)((char*)(arg0) + 0xc) = fv4_7;
                    *(float*)((char*)(arg0) + 0x10) = fv4_8;
                    *(float*)((char*)(arg0) + 0x14) = fv4_9;
                    *(float*)((char*)(arg0) + 0x18) = vl4_10_x;
                    *(float*)((char*)(arg0) + 0x1c) = (*(float*)((char*)(arg0) + 0x1c) + vl4_3_y);
                    *(float*)((char*)(arg0) + 0x20) = fv4_11;
                    x0 = (int64_t)(call_4_2);
                    s0 = (float)(fv4_6);
                    s1 = (float)(fv4_9);
                }
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x30), 0.0f); // 0x14ced88
            s2 = (float)(*(float*)((char*)(arg0) + 0x34));
            s3 = (float)(*(float*)((char*)(arg0) + 0x30));
            if (s3 == 0.0f) {
                nzcv = arm64_fcmp_nzcv(s2, 0.0f); // 0x14ced90
                if (s2 == 0.0f) {
                    loc_14ceda8:
                    return x0;
                }
            }
            *(float*)((char*)(arg0) + 0x8) = (s3 + s0);
            *(float*)((char*)(arg0) + 0x14) = (s2 + s1);
        }
        goto loc_14ceda8;
        // 0x14cec34..0x14cedb8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14cedb8 (36 bytes, 9 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cedb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cec34(arg0);
        return arg0;
        // 0x14cedb8..0x14ceddc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15502f0 (452 bytes, 113 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15502f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((arg5) & 1) != 0) {
            auto call_1_1 = sub_1523624(arg1);
            x0 = (int64_t)(call_1_1);
            s8 = (float)(*(float*)((char*)(arg0) + 0x14));
            s9 = (float)(*(float*)((char*)(arg0) + 0x10));
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) + ((int32_t)(*(int32_t*)(arg4)))))) > ((int32_t)(x0))) goto loc_1550480;
            auto call_2_1 = sub_152362c(arg1);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg4) + 0x4)))))) > ((int32_t)(x0))) goto loc_1550480;
            auto v3_1 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) + ((int32_t)((((int32_t)(((int32_t)(s9)))) + ((int32_t)x23)))));
            auto v3_2 = ((((int32_t)((((int32_t)(((int32_t)(s9)))) + ((int32_t)x23)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(s9)))) + ((int32_t)x23)))));
            auto v3_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v3_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v3_1)));
            auto v3_4 = ((((int32_t)((((int32_t)(((int32_t)(s8)))) + ((int32_t)x22)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(s8)))) + ((int32_t)x22)))));
            x8 = (int64_t)((((int32_t)(((int32_t)(s8)))) + ((int32_t)x22)));
            x9 = (int64_t)((((int32_t)(v3_3)) - ((int32_t)(v3_2))));
            x10 = (int64_t)(v3_1);
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x22 = (int64_t)(v3_2);
            x23 = (int64_t)(v3_4);
            if (x9 >= 0) {
                auto v4_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + ((int32_t)x8)))));
                x11 = (int64_t)((((int32_t)(v4_1)) - ((int32_t)x23)));
                if (x11 >= 0) goto loc_15503e4;
            }
            x9 = 0;
            x11 = 0;
            x22 = 0;
            x23 = 0;
            loc_15503e4:
            auto v6_1 = (((int32_t)((((int32_t)((((int32_t)x10) - ((int32_t)x22)))) - ((int32_t)x9)))) + ((int32_t)(*(int32_t*)(arg4))));
            local_8 = (int64_t)(((int32_t)(v6_1)));
            if (((int32_t)x9) < 1) goto loc_1550480;
            if (((int32_t)x11) < 1) goto loc_1550480;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_20(arg1, ((int32_t)x22), ((int32_t)x23), &local_8, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)));
            x0 = (int64_t)(vcall_8_2);
            goto loc_1550480;
        }
        auto call_9_1 = sub_1550050(arg0, arg1, ((int32_t)x23), ((int32_t)x22), arg4);
        x0 = (int64_t)(call_9_1);
        loc_1550480:
        return x0;
        // 0x15502f0..0x15504b4: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x15510d8 (1088 bytes, 272 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15510d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x4 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s4 = 0.0f, s7 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d7 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0;
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x25))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_15511d4;
            if ((((int32_t)x4) & 1) == 0) goto loc_15511d4;
        }
        *(__int128*)(&local_10) = d0;
        *(__int128*)(&local_20) = d1;
        auto call_3_1 = sub_14cedb8(x2);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_3_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, call_3_1, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + *(__int128*)(&local_10)), (*(float*)((char*)(arg0) + 0x14) + *(__int128*)(&local_20)), *(__int128*)(&local_20));
        x0 = (int64_t)(vcall_3_3);
        loc_15511a0: // loop header
        return x0;
        loc_15511d4:
        d2 = (double)(simd_scvtf_2s(*(double*)((char*)(arg3) + 0x8))); // 0x15511e0
        double fv6_1 = simd_pack_f32x2((simd_lane_f32(d2, 0) * 0x3f0000003f000000), (simd_lane_f32(d2, 1) * 0x3f0000003f000000));
        d7 = (double)(fv6_1);
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x26))) != 0) {
            float fv7_1 = (((*(float*)((char*)(x2) + 0x34) + s1) - (simd_lane_f32(d7, 1) - *(float*)((char*)(x2) + 0x2c))) + 0.5f);
            float prev_s0_7 = s0;
            s0 = (float)(fv7_1);
            s1 = (float)((((*(float*)((char*)(x2) + 0x30) + prev_s0_7) - (s7 - *(float*)((char*)(x2) + 0x28))) + 0.5f));
            s8 = (float)((simd_lane_f32(d7, 1) - *(float*)((char*)(x2) + 0x2c)));
            s9 = (float)((s7 - *(float*)((char*)(x2) + 0x28)));
            if ((((int32_t)x4) & 1) == 0) goto loc_1551310;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), s0, s1, *(float*)((char*)(x2) + 0x40), *(float*)((char*)(arg0) + 0x10));
            auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_17(arg1, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (s1 + *(float*)((char*)(arg0) + 0x10)), (s0 + *(float*)((char*)(arg0) + 0x14)), ((double)(*(float*)((char*)(x2) + 0x40))), d9);
            x0 = (int64_t)(vcall_8_2);
            goto loc_15511a0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x27))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x2) + 0x38), -1.0f); // 0x15512a8
            d4 = (double)(*(double*)((char*)(x2) + 0x38));
            if (d4 != -1.0f) goto loc_1551440;
            nzcv = arm64_fcmp_nzcv(simd_lane_f32(d4, 1), 1.0f); // 0x15512b8
            if (simd_lane_f32(d4, 1) != 1.0f) goto loc_1551464;
            float fv12_1 = ((((*(float*)((char*)(x2) + 0x2c) + s1) + *(float*)((char*)(x2) + 0x34)) - simd_lane_f32(d7, 1)) + 0.5f);
            auto call_12_2 = sub_15502f0(arg0, arg1, ((int32_t)(((((*(float*)((char*)(x2) + 0x28) + s0) + *(float*)((char*)(x2) + 0x30)) - s7) + 0.5f))), ((int32_t)(fv12_1)), arg3, 1, ((((*(float*)((char*)(x2) + 0x28) + s0) + *(float*)((char*)(x2) + 0x30)) - s7) + 0.5f), fv12_1, ((*(float*)((char*)(x2) + 0x2c) + s1) + *(float*)((char*)(x2) + 0x34)), 0.5f);
            x0 = (int64_t)(call_12_2);
            goto loc_15511a0;
        }
        float fv14_1 = ((((*(float*)((char*)(x2) + 0x2c) + s1) + *(float*)((char*)(x2) + 0x34)) - simd_lane_f32(d7, 1)) + 0.5f);
        float prev_s0_14 = s0;
        s0 = (float)(fv14_1);
        s1 = (float)(((((*(float*)((char*)(x2) + 0x28) + prev_s0_14) + *(float*)((char*)(x2) + 0x30)) - s7) + 0.5f));
        if ((((int32_t)x4) & 1) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), s0, s1, *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
            auto vcall_15_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_16(arg1, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (s1 + *(float*)((char*)(arg0) + 0x10)), (s0 + *(float*)((char*)(arg0) + 0x14)));
            x0 = (int64_t)(vcall_15_2);
            goto loc_15511a0;
        }
        auto call_17_1 = sub_1550050(arg0, arg1, ((int32_t)(s1)), ((int32_t)(s0)), arg3);
        x0 = (int64_t)(call_17_1);
        goto loc_15511a0;
        loc_1551310:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), *(float*)((char*)(arg0) + 0x10), ((float)((int32_t)(((int32_t)(((int32_t)(s1))))))), ((float)((int32_t)(((int32_t)(((int32_t)(s0))))))), *(float*)((char*)(arg0) + 0x14));
        auto vcall_13_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_17(arg1, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + ((float)((int32_t)(((int32_t)(((int32_t)(s1)))))))), (*(float*)((char*)(arg0) + 0x14) + ((float)((int32_t)(((int32_t)(((int32_t)(s0)))))))), ((double)(*(float*)((char*)(x2) + 0x40))), ((float)((int32_t)(((int32_t)(((int32_t)(s9))))))));
        x0 = (int64_t)(vcall_13_2);
        goto loc_15511a0;
        loc_1551440:
        x8 = 0;
        loc_1551468:
        float vl19_1_y = ((s1 + *(float*)((char*)(x2) + 0x34)) - (simd_lane_f32(d7, 1) * simd_lane_f32(d4, 1)));
        d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(((s0 + *(float*)((char*)(x2) + 0x30)) - (s7 * s4)), vl19_1_y))); // 0x1551480
        *(double*)(&local_38) = d1;
        *(float*)(&local_40) = -0.625f;
        *(float*)(&local_44) = -0.625f;
        d0 = (double)(simd_pack_f32x2(s0, s1));
        d3 = (double)(simd_pack_f32x2(-0.625f, -0.625f));
        if ((((int32_t)x8) & 1) != 0) {
            d2 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x10))); // 0x1551494
            d1 = (double)(simd_add_2s(d2, d1)); // 0x1551498
            *(double*)(&local_48) = d1;
            *(double*)(&local_50) = d3;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), s0, d1, d2);
            auto vcall_20_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_21(arg1, &local_48, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)));
            x0 = (int64_t)(vcall_20_2);
            goto loc_15511a0;
        }
        auto call_21_1 = sub_1550598(arg0, arg1, &local_38, arg3);
        x0 = (int64_t)(call_21_1);
        goto loc_15511a0;
        loc_1551464:
        x8 = 1;
        goto loc_1551468;
        // 0x15510d8..0x1551518: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x155156c (84 bytes, 21 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155156c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15510d8(arg0, arg1, arg2, &local_8, 1);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x155156c..0x15515c0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x24882c0) ---
    //   [0] 0x1040fcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1041198  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10419dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1041a44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1041624  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x66d638  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [14] 0x1041ab4  own implementation (rendered above); introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x66d640  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x739000  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [19] 0x1041768  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0x1041934  own implementation (rendered above); introduced by StandaloneEffect
    //   [21] 0x1041988  own implementation (rendered above); introduced by StandaloneEffect
};
