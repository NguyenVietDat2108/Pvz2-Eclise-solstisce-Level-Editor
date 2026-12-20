// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_StretchedScrollingImage | VTable: 0x2383448 (26 virtual slots) | type_info 0x2383520
// C++ name: EffectObject_StretchedScrollingImage
// Inheritance (RTTI primary bases): EffectObject_StretchedScrollingImage -> EffectObject -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_StretchedScrollingImage : public EffectObject {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140

    // vtable[0] @ 0x66e250 (104 bytes, 26 instructions)
    // strings: ["EffectObject_StretchedScrollingImage"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256bf90) = call_1_1;
            auto call_1_2 = sub_12f8fe8();
            call_1_1->vfunc_8("EffectObject_StretchedScrollingImage", call_1_2, g_data_0x66e2b8);
            sub_66e33c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf90));
        }
        return x0;
        // 0x66e250..0x66e2b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x66e420 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x66e420..0x66e428: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x66efdc (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EffectObject_StretchedScrollingImage;
        x20 = (int64_t)(this->ptr_138);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_140);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_138);
                goto loc_66f040;
            }
            x0 = (int64_t)(x20);
            loc_66f040:
            this->ptr_140 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_120);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_128);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_120);
                goto loc_66f088;
            }
            x0 = (int64_t)(x20);
            loc_66f088:
            this->ptr_128 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_EffectObject;
        RtWeakPtr_Reset_0x14d9154((this + 280));
        return Effect_PopAnim_vfunc_2_0x1232ed4(this);
        // 0x66efdc..0x66f0bc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x66f0bc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectObject_StretchedScrollingImage_vfunc_2_0x66efdc(this);
        return operator_delete@plt(this);
        // 0x66f0bc..0x66f0e0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x66ec50 (624 bytes, 156 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0;
        EffectObject_vfunc_18_0x12f98a8(this);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30722;
        local_22 = 0;
        auto call_0_2 = sub_66eb28((this + 288), &local_20);
        x20 = (int64_t)((this + 288));
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_66dab0(x21, ((TimeMgr*)(x22))->m_curTime);
        local_8 = 0;
        local_18 = 0;
        local_8 = 30978;
        auto call_2_2 = sub_66eb28(x20, &local_8);
        x21 = (int64_t)(call_2_2);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(call_2_1);
        if (x22 == 0) {
            auto call_3_1 = operator_new@plt(104);
            memset@plt(call_3_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_66dab0(x21, ((TimeMgr*)(x22))->m_curTime);
        *(float*)(&local_38) = s8;
        *(float*)(&local_3c) = call_4_1;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_ac46dc(this, &local_38, -1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30722;
        local_22 = 0;
        auto call_8_2 = sub_66eb28(x20, &local_20);
        x0 = (int64_t)(call_8_2);
        x20 = (int64_t)(call_8_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x20));
        if (x9 != x8) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), ((TimeMgr*)(x21))->m_curTime); // 0x66ee04
            s0 = (float)(((TimeMgr*)(x21))->m_curTime);
            if (*(float*)((char*)(x9) + 0x8) <= s0) goto loc_66ee58;
        }
        x20 = 0;
        if (((local_20) & 1) != 0) {
            loc_66ee18: // loop header
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        loc_66ee20: // loop header
        if ((((int32_t)x20) & 1) == 0) {
            auto call_15_1 = sub_8aeb28(this);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_66ee58:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0x66ee5c
        x20 = (int64_t)((*(float*)((char*)(x8) - 0x8) > s0));
        if (((local_20) & 1) != 0) goto loc_66ee18;
        goto loc_66ee20;
        // 0x66ec50..0x66eec0: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // vtable[24] @ 0x66e674 (868 bytes, 217 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0, local_a = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_0_4 = sub_66e9d8(this);
        sub_ac5370(this, 1);
        this->vfunc_13((call_0_4 + 144)) /* Effect_PopAnim::vfunc_13 */;
        this->vfunc_14(*(float*)((char*)(call_0_4) + 0xa8)) /* Effect_PopAnim::vfunc_14 */;
        local_8 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x40));
        local_10 = 0;
        sub_ac46dc(this, &local_8, -1);
        auto vcall_0_9 = this->vfunc_16() /* Effect_PopAnim::vfunc_16 */;
        x19 = (int64_t)(call_0_4);
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(vcall_0_9);
        d9 = (double)(d1);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        *(float*)(&local_28) = (((s8 * 0.5f) + *(float*)((char*)(x19) + 0x40)) + *(float*)((char*)(x19) + 0xa4));
        *(float*)(&local_2c) = ((*(float*)((char*)(x19) + 0x40) - (s8 * 0.5f)) - *(float*)((char*)(x19) + 0xa4));
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        *(float*)(&local_20) = (*(float*)((char*)(x19) + 0x44) - (s9 * 0.5f));
        *(float*)(&local_24) = (*(float*)((char*)(x19) + 0x44) - (s9 * 0.5f));
        local_a = 0;
        auto call_2_1 = sub_66eb28((this + 288), &local_8, (*(float*)((char*)(x19) + 0x44) - (s9 * 0.5f)), (s9 * 0.5f), *(float*)((char*)(x19) + 0xa4), (s8 * 0.5f));
        *(int64_t*)((char*)(call_2_1) + 0x8) = *(int64_t*)(call_2_1);
        x20 = (int64_t)((this + 288));
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(call_2_1);
        x22 = (int64_t)(*(int64_t*)(call_2_1));
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x21_2) + 0x24));
        s8 = (float)(((*(float*)((char*)(x19) + 0x40) - (s8 * 0.5f)) - *(float*)((char*)(x19) + 0xa4)));
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(float*)(x22) = s8;
            *(float*)((char*)(x22) + 0x4) = s8;
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_8) & 1) != 0) goto loc_66e83c;
            goto loc_66e844;
        }
        auto call_5_1 = operator_new@plt(20);
        *(float*)(call_5_1) = s8;
        *(float*)((char*)(call_5_1) + 0x4) = s8;
        *(int32_t*)((char*)(call_5_1) + 0x8) = ((int32_t)x24);
        *(int32_t*)((char*)(call_5_1) + 0xc) = ((int32_t)x24);
        *(int32_t*)((char*)(call_5_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_5_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_5_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_5_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_8) & 1) != 0) {
            loc_66e83c:
            operator_delete@plt(local_18);
        }
        loc_66e844:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30978;
        local_a = 0;
        auto call_9_1 = sub_66eb28(x20, &local_8);
        *(int64_t*)((char*)(call_9_1) + 0x8) = *(int64_t*)(call_9_1);
        x21 = (int64_t)(call_9_1);
        x22 = (int64_t)(*(int64_t*)(call_9_1));
        x25 = (int64_t)(local_24);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int32_t*)(x22) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_8) & 1) != 0) goto loc_66e8d8;
            goto loc_66e8e0;
        }
        auto call_12_1 = operator_new@plt(20);
        *(int32_t*)(call_12_1) = ((int32_t)x25);
        *(int32_t*)((char*)(call_12_1) + 0x4) = ((int32_t)x25);
        *(int32_t*)((char*)(call_12_1) + 0x8) = ((int32_t)x24);
        *(int32_t*)((char*)(call_12_1) + 0xc) = ((int32_t)x24);
        *(int32_t*)((char*)(call_12_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_12_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_12_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_12_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_8) & 1) != 0) {
            loc_66e8d8:
            operator_delete@plt(local_18);
        }
        loc_66e8e0:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        local_a = 0;
        auto call_16_1 = sub_66eb28(x20, &local_8);
        sub_66d95c(call_16_1, &local_2c, &local_28, 1, *(float*)((char*)(x19) + 0xa0));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30978;
        local_a = 0;
        auto call_18_1 = sub_66eb28(x20, &local_8);
        auto call_18_2 = sub_66d95c(call_18_1, &local_24, &local_20, 1, *(float*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_18_2);
        if (((local_8) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x66e674..0x66e9d8: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66d654 (404 bytes, 101 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_66d6b8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_66d714;
        }
        sub_5ac6ac(arg0);
        loc_66d720:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_66d7e8((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_66d6b8:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66d700;
                goto loc_66d710;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66d700:
            memcpy@plt(x20, x22, x21);
            loc_66d710:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66d714:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_66d720;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66d654..0x66d7e8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x66d7e8 (372 bytes, 93 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_66d94c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_66d86c: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_66d8f4;
            }
            x20 = (int64_t)(x11);
            loc_66d8f4:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66d94c:
        x0 = 0;
        goto loc_66d86c;
        // 0x66d7e8..0x66d95c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x66d95c (340 bytes, 85 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int32_t*)(arg2));
        x24 = (int64_t)(*(int32_t*)(arg1));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
            *(float*)((char*)(x8) + 0x8) = s8;
            *(float*)((char*)(x8) + 0xc) = s9;
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)x20);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 20);
            loc_66d9b4: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0xcccccccccccccccd) + 1));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x25 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0xcccccccccccccccd));
        x26 = 0xccccccccccccccc;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x666666666666665)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_66daa0;
            }
            auto call_6_1 = operator_new@plt(((x26 + (x26 << 2)) << 2));
            x0 = (int64_t)(call_6_1);
            loc_66da2c: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 20))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x10) = ((int32_t)x20);
            *(float*)((char*)((x0 + (x25 * 20))) + 0x8) = s8;
            *(float*)((char*)((x0 + (x25 * 20))) + 0xc) = s9;
            x20 = (int64_t)(((x0 + (x25 * 20)) + (v7_2 * 20)));
            x23 = (int64_t)(((x0 + (x25 * 20)) + 20));
            x25 = (int64_t)((x0 + (x26 * 20)));
            if (x22 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) goto loc_66d9b4;
            return operator_delete@plt(x21);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66daa0:
        x0 = 0;
        goto loc_66da2c;
        // 0x66d95c..0x66dab0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x66dd5c (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x19) = *(__int128*)((char*)("EffectObject_StretchedScrollingImageProps") + 0x19);
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_StretchedScrollingImageProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectObject_StretchedScrollingImageProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x29) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x66de44, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x66dd5c..0x66de3c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x66e33c (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66e33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x6567616d;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_StretchedScrollingImage");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectObject_StretchedScrollingImage") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x66e428, 336, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x66e33c..0x66e420: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x66e9d8 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_66e9d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        Plant_GetAnimRig_0x66f0e4(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<EffectObject_StretchedScrollingImageProps>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x66e9d8..0x66eb28: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66ec10;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66ec00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66ec10;
                    }
                    if (x22 == 0) goto loc_66ec10;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66ec10;
                }
                loc_66ec00:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_66ec18:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_66ec10:
        } while (((int32_t)x20) != -1);
        goto loc_66ec18;
        // 0x66eb28..0x66ec50: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x66f0e4 (224 bytes, 56 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto Plant_GetAnimRig_0x66f0e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 280), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_66f158;
            }
        }
        x20 = 0;
        loc_66f158:
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_4_3 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 80));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x66f0e4..0x66f1c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12f67c0 (104 bytes, 26 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f67c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b58));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590b58) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("EffectObjectPropertySheet", call_1_2, g_data_0x12f6890);
            sub_12f690c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b58));
        }
        return x0;
        // 0x12f67c0..0x12f6828: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f690c (8088 bytes, 2022 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f690c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        local_80 = 0;
        local_88 = 0;
        local_80 = 40;
        local_90 = 0;
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        std::string sso_80 = "RENDER_LAYER_INVALID";
        local_98 = -1;
        sub_5baa34(&local_68, &sso_80);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_STAGE_BACKGROUND") + 0xd);
        *(__int128*)(call_2_1) = *(__int128*)("RENDER_LAYER_STAGE_BACKGROUND");
        local_98 = 100000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_6_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)((char*)("RENDER_LAYER_ABOVE_GROUND") + 0x9);
        local_90 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
        *(__int128*)(call_6_1) = *(__int128*)("RENDER_LAYER_ABOVE_GROUND");
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        local_98 = (int64_t)(((int32_t)((150100 - 100))));
        x8 = (int64_t)(local_70);
        x24 = 150100;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_UI_BOTTOM";
        local_98 = (int64_t)(((int32_t)((199999 + 1))));
        x8 = (int64_t)(local_70);
        x23 = 199999;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_GROUND";
        local_98 = 300000;
        x8 = (int64_t)(local_70);
        x22 = 300000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_LAWN";
        local_98 = 400000;
        x8 = (int64_t)(local_70);
        x21 = 400000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_TOP";
        local_98 = 500000;
        x8 = (int64_t)(local_70);
        x19 = 500000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_FOG";
        local_98 = 600000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_COIN_BANK";
        local_98 = 650000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_UI";
        local_98 = 700000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_UI_TOP";
        local_98 = 800000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_ABOVE_UI";
        local_98 = 900000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_46_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_46_1) + 0x10) = *(int64_t*)((char*)("RENDER_LAYER_SCREEN_FADE") + 0x10);
        *(__int128*)(call_46_1) = *(__int128*)("RENDER_LAYER_SCREEN_FADE");
        local_98 = 0xf4240;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_50_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_50_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_DARK_BRAZIER_TOP") + 0xd);
        *(__int128*)(call_50_1) = *(__int128*)("RENDER_LAYER_DARK_BRAZIER_TOP");
        local_98 = (int64_t)(((int32_t)x24));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_54_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_54_1);
        *(uint8_t*)((char*)(call_54_1) + 0x1a) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_54_1) + 0xa) = *(__int128*)((char*)("RENDER_LAYER_TIDE_WET_SAND") + 0xa);
        *(__int128*)(call_54_1) = *(__int128*)("RENDER_LAYER_TIDE_WET_SAND");
        local_98 = (int64_t)(((int32_t)x24));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_58_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_58_1);
        *(uint8_t*)((char*)(call_58_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_58_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_TIDE_LOWER_LAYER") + 0xd);
        *(__int128*)(call_58_1) = *(__int128*)("RENDER_LAYER_TIDE_LOWER_LAYER");
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 1))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_62_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_62_1) + 0x22) = 69;
        *(__int128*)(call_62_1) = *(__int128*)("RENDER_LAYER_TIDE_UNDERWATER_SQUARE");
        *(__int128*)((char*)(call_62_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_TIDE_UNDERWATER_SQUARE") + 0x10);
        *(uint16_t*)((char*)(call_62_1) + 0x20) = 21057;
        local_90 = (int64_t)(call_62_1);
        *(uint8_t*)((char*)(call_62_1) + 0x23) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 2))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_66_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_66_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_TIDE_UPPER_LAYER") + 0xd);
        *(__int128*)(call_66_1) = *(__int128*)("RENDER_LAYER_TIDE_UPPER_LAYER");
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 3))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_70_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_70_1);
        *(uint8_t*)((char*)(call_70_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_70_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_STAGE_FOREGROUND") + 0xd);
        *(__int128*)(call_70_1) = *(__int128*)("RENDER_LAYER_STAGE_FOREGROUND");
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 900))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_74_1 = operator_new@plt(48);
        *(__int128*)(call_74_1) = *(__int128*)("RENDER_LAYER_STAGE_FOREGROUND_SHADOW");
        *(__int128*)((char*)(call_74_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_STAGE_FOREGROUND_SHADOW") + 0x10);
        *(int32_t*)((char*)(call_74_1) + 0x20) = 0x574f4441;
        local_90 = (int64_t)(call_74_1);
        *(uint8_t*)((char*)(call_74_1) + 0x24) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 901))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_TIDE_SIGN";
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 902))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_82_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_82_1);
        *(uint8_t*)((char*)(call_82_1) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_82_1) + 0xb) = *(__int128*)((char*)("RENDER_LAYER_POWER_TILE_DOT") + 0xb);
        *(__int128*)(call_82_1) = *(__int128*)("RENDER_LAYER_POWER_TILE_DOT");
        local_98 = (int64_t)(((int32_t)x23));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_SHADOWS";
        local_98 = (int64_t)(((int32_t)((((int32_t)x22) + 2))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_90_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_90_1);
        *(uint8_t*)((char*)(call_90_1) + 0x1c) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_90_1) + 0xc) = *(__int128*)((char*)("RENDER_LAYER_GHOSTPEPPER_FOG") + 0xc);
        *(__int128*)(call_90_1) = *(__int128*)("RENDER_LAYER_GHOSTPEPPER_FOG");
        local_98 = (int64_t)(((int32_t)((((int32_t)x22) + 3))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_94_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_94_1);
        *(uint8_t*)((char*)(call_94_1) + 0x17) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_94_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_DIRTY_LAWN") + 0xf);
        *(__int128*)(call_94_1) = *(__int128*)("RENDER_LAYER_DIRTY_LAWN");
        local_98 = (int64_t)(((int32_t)((((int32_t)x22) + 1))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_TILES";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_102_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_102_1);
        *(uint8_t*)((char*)(call_102_1) + 0x1e) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_102_1) + 0xe) = *(__int128*)((char*)("RENDER_LAYER_PROTECT_THE_PLANT") + 0xe);
        *(__int128*)(call_102_1) = *(__int128*)("RENDER_LAYER_PROTECT_THE_PLANT");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 5))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_106_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_106_1);
        *(uint8_t*)((char*)(call_106_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_106_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_LAVA_CRACK") + 0xf);
        *(__int128*)(call_106_1) = *(__int128*)("RENDER_LAYER_LAVA_CRACK");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 7))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_LILYPAD";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 9))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_SAP";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 10))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_118_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_30);
        local_90 = (int64_t)(call_118_1);
        *(uint8_t*)((char*)(call_118_1) + 0x19) = 0;
        *(__int128*)((char*)(call_118_1) + 0x9) = *(__int128*)((char*)("RENDER_LAYER_SHADOWPORTAL") + 0x9);
        *(__int128*)(call_118_1) = *(__int128*)("RENDER_LAYER_SHADOWPORTAL");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 11))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_RAILCART";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 100))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_126_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_126_1);
        *(uint8_t*)((char*)(call_126_1) + 0x1f) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_126_1) + 0xf) = *(__int128*)((char*)("RENDER_LAYER_BOMBEGRANATE_SEEDS") + 0xf);
        *(__int128*)(call_126_1) = *(__int128*)("RENDER_LAYER_BOMBEGRANATE_SEEDS");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 110))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_130_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_0);
        local_90 = (int64_t)(call_130_1);
        *(uint8_t*)((char*)(call_130_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_130_1) + 0xc) = *(__int128*)((char*)("RENDER_LAYER_MOONFLOWER_GLOW") + 0xc);
        *(__int128*)(call_130_1) = *(__int128*)("RENDER_LAYER_MOONFLOWER_GLOW");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 500))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_134_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_10);
        local_90 = (int64_t)(call_134_1);
        *(uint8_t*)((char*)(call_134_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_134_1) + 0xb) = *(__int128*)((char*)("RENDER_LAYER_ELECTRIC_FENCE") + 0xb);
        *(__int128*)(call_134_1) = *(__int128*)("RENDER_LAYER_ELECTRIC_FENCE");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 600))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_138_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        local_90 = (int64_t)(call_138_1);
        *(uint8_t*)((char*)(call_138_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_138_1) + 0x10) = *(int64_t*)((char*)("RENDER_LAYER_GRAVE_STONE") + 0x10);
        *(__int128*)(call_138_1) = *(__int128*)("RENDER_LAYER_GRAVE_STONE");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_PLANT";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 3000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_CREATURE";
        local_98 = 406000;
        x8 = (int64_t)(local_70);
        x21 = 406000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_150_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_20);
        local_90 = (int64_t)(call_150_1);
        *(uint8_t*)((char*)(call_150_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_150_1) + 0xa) = *(__int128*)((char*)("RENDER_LAYER_LOSTCITY_TENT") + 0xa);
        *(__int128*)(call_150_1) = *(__int128*)("RENDER_LAYER_LOSTCITY_TENT");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 990))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_ZOMBIE";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_158_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_158_1);
        *(uint8_t*)((char*)(call_158_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_158_1) = *(__int128*)("RENDER_LAYER_PLANT_ABOVE_ZOMBIES");
        *(__int128*)((char*)(call_158_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_PLANT_ABOVE_ZOMBIES") + 0x10);
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 3000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_162_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_162_1);
        *(uint8_t*)((char*)(call_162_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_162_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_PROJECTILE") + 0xf);
        *(__int128*)(call_162_1) = *(__int128*)("RENDER_LAYER_PROJECTILE");
        local_98 = 412000;
        x8 = (int64_t)(local_70);
        x21 = 412000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_166_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_166_1);
        *(uint8_t*)((char*)(call_166_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_166_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_LAWN_MOWER") + 0xf);
        *(__int128*)(call_166_1) = *(__int128*)("RENDER_LAYER_LAWN_MOWER");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_PARTICLE";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 2000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_174_1 = operator_new@plt(48);
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        local_90 = (int64_t)(call_174_1);
        *(uint8_t*)((char*)(call_174_1) + 0x20) = 0;
        *(__int128*)(call_174_1) = *(__int128*)("RENDER_LAYER_DROPPED_SEEDPACKETS");
        *(__int128*)((char*)(call_174_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_DROPPED_SEEDPACKETS") + 0x10);
        local_98 = (int64_t)(((int32_t)((((int32_t)x19) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_178_1 = operator_new@plt(48);
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        local_90 = (int64_t)(call_178_1);
        *(uint8_t*)((char*)(call_178_1) + 0x20) = 0;
        *(__int128*)(call_178_1) = *(__int128*)("RENDER_LAYER_END_OF_LEVEL_REWARD");
        *(__int128*)((char*)(call_178_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_END_OF_LEVEL_REWARD") + 0x10);
        local_98 = (int64_t)(((int32_t)((((int32_t)x19) + 2000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_182_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_182_1);
        *(uint8_t*)((char*)(call_182_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_182_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_ROW_OFFSET") + 0xf);
        *(__int128*)(call_182_1) = *(__int128*)("RENDER_LAYER_ROW_OFFSET");
        local_98 = 16000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_186_1 = operator_new@plt(48);
        *(__int128*)((char*)(call_186_1) + 0x19) = *(__int128*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_FRONT_OFFSET") + 0x19);
        *(__int128*)(call_186_1) = *(__int128*)("RENDER_LAYER_GLITTER_RAINBOW_FRONT_OFFSET");
        *(__int128*)((char*)(call_186_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_FRONT_OFFSET") + 0x10);
        local_90 = (int64_t)(call_186_1);
        *(uint8_t*)((char*)(call_186_1) + 0x29) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        local_98 = -500;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_190_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_190_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(__int128*)(call_190_1) = *(__int128*)("RENDER_LAYER_GLITTER_RAINBOW_BACK_OFFSET");
        *(__int128*)((char*)(call_190_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_BACK_OFFSET") + 0x10);
        *(uint8_t*)((char*)(call_190_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_190_1) + 0x20) = *(int64_t*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_BACK_OFFSET") + 0x20);
        local_98 = -2500;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        auto call_194_1 = sub_1624024();
        if (call_194_1 != 0) {
            auto call_195_1 = sub_162413c();
            x0 = (int64_t)(call_195_1);
            if (x0 != 0) {
                sso_80 = "RenderLayer";
                x0->vfunc_6(&sso_80, &local_68, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_68);
                goto loc_12f8638;
            }
            x0 = (int64_t)(x19);
            loc_12f8638:
            operator_delete@plt(x0);
        }
        auto call_207_1 = sub_1624024();
        x0 = (int64_t)(call_207_1);
        if (x0 != 0) {
            auto call_208_1 = sub_162413c();
            x0 = (int64_t)(call_208_1);
            x19 = (int64_t)(call_208_1);
            if (x0 != 0) {
                auto call_209_1 = operator_new@plt(32);
                local_90 = (int64_t)(call_209_1);
                *(__int128*)((char*)(call_209_1) + 0x9) = *(__int128*)((char*)("EffectObjectPropertySheet") + 0x9);
                *(__int128*)(call_209_1) = *(__int128*)("EffectObjectPropertySheet");
                *(__int128*)(&local_80) = *(__int128*)(&local_30);
                *(uint8_t*)((char*)(call_209_1) + 0x19) = 0;
                auto vcall_209_2 = x19->vfunc_5(&local_80, g_data_0x12f88ac, 144, 0);
                x0 = (int64_t)(vcall_209_2);
                if (((local_80) & 1) != 0) {
                    auto call_210_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_210_1);
                }
            }
        }
        return x0;
        // 0x12f690c..0x12f88a4: 2022 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 308 basic blocks (79 unwind)
    }

    // helper @ 0x12f8fe8 (104 bytes, 26 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f8fe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590b60) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("EffectObject", call_1_2, g_data_0x12f90b8);
            sub_12f9120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b60));
        }
        return x0;
        // 0x12f8fe8..0x12f9050: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f9120 (204 bytes, 51 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f9120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EffectObject";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12f91f4, 288, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12f9120..0x12f91ec: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x2383448) ---
    //   [0] 0x66e250  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x66e420  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66efdc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x66f0bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1231ed0  inherited, implemented by Effect_PopAnim; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x1232700  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [14] 0x123260c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x123320c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [17] 0x12325f4  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [18] 0x66ec50  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x12f98a4  inherited, implemented by EffectObject; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0x1232cb0  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [24] 0x66e674  own implementation (rendered above); introduced by EffectObject
    //   [25] 0x12f9778  inherited, implemented by EffectObject; introduced by EffectObject
};
