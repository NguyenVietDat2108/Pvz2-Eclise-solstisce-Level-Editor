// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MessageWidget | VTable: 0x24d5af0 (4 virtual slots) | type_info 0x24d5b10
// C++ name: MessageWidget
// Inheritance (RTTI primary bases): MessageWidget -> Renderable
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MessageWidget : public Renderable {
public:
    // Member Fields (4 RtClass / accessed offsets):
    float f32_208; // +0x208
    float f32_20c; // +0x20c
    int32_t i32_210; // +0x210
    int64_t ptr_618; // +0x618

    // vtable[0] @ 0x142eaec (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_MessageWidget;
        if (((int32_t)(this->i32_210)) == 29) {
            x20 = 67;
            loc_142eb1c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(this) + (x20 << 3)));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(this) + (x20 << 3)) = 0;
                bool cond_3 = ((uint64_t)((x20 - 67)) < (uint64_t)(127));
                x20 = (int64_t)((x20 + 1));
                if (cond_3) goto loc_142eb1c;
            }
        }
        x0 = (int64_t)(this->ptr_618);
        if (x0 != 0) {
            auto vcall_5_1 = x0->vfunc_3();
            this->ptr_618 = 0;
            x0 = (int64_t)(vcall_5_1);
        }
        return x0;
        // 0x142eaec..0x142eb6c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x142ebc4 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_MessageWidget;
        if (((int32_t)(this->i32_210)) == 29) {
            x20 = 67;
            loc_142ebf4: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(this) + (x20 << 3)));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(this) + (x20 << 3)) = 0;
                bool cond_3 = ((uint64_t)((x20 - 67)) < (uint64_t)(127));
                x20 = (int64_t)((x20 + 1));
                if (cond_3) goto loc_142ebf4;
            }
        }
        x0 = (int64_t)(this->ptr_618);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        return operator_delete@plt(this);
        // 0x142ebc4..0x142ec44: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x142f610 (2416 bytes, 604 instructions) - deleting destructor (calls operator delete)
    // floats: [1,0.5,3.5,1.3,-0.5,0.001,0.75,1,1,255,1,0.001,1,-0.5,1,0.8,0.5,2.5]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d11 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_ac = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_20c, 0.0f); // 0x142f654
        x0 = (int64_t)(this);
        if (x0->f32_20c > 0.0f) {
            x8 = (int64_t)(this->i32_210);
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(28)) goto loc_142ff1c;
            x8 = 0x2575ab8;
            switch (((uint32_t)(0x2575ab8))) { // jump table @ 0x1c42664
                case 0: goto loc_142fd7c;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 21: case 23: case 24: goto loc_142f684;
                case 19: case 22: case 25: case 26: case 27: case 28: goto loc_142f690;
                case 20: goto loc_142f698;
                default: goto loc_142ff1c;
            }
        }
        loc_142fd7c:
        return x0;
        loc_142f684:
        x8 = 0x2575978;
        loc_142f698:
        auto call_5_1 = sub_78dc64(*(int64_t*)(x8));
        local_20 = (int64_t)(call_5_1);
        loc_142f6a4: // loop header
        auto v6_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) + 1));
        auto call_6_2 = sub_6d0ecc(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(v6_1))) >> 1));
        sub_153bc20(&local_a0, 250, 250, 0, 255);
        local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))));
        x8 = (int64_t)((((int32_t)(this->i32_210)) - 1));
        x22 = 0x2593760;
        x23 = (int64_t)(((int32_t)(call_6_2)));
        x24 = 255;
        x27 = 0x25a4618;
        s8 = (float)(1.0f);
        s10 = (float)(this->f32_20c);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(27)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c426d8) + (x8 << 2)) + g_data_0x1c426d8)))))) { // jump table @ 0x1c426d8
                case 0: case 1: case 10: case 11: case 12: case 13: case 22: case 23: goto loc_142f728;
                case 2: case 3: case 4: goto loc_142f7b8;
                case 5: goto loc_142fde4;
                case 6: goto loc_142fdb8;
                case 7: case 8: case 9: goto loc_142f788;
                case 14: case 15: case 16: goto loc_142f758;
                case 17: goto loc_142fe24;
                case 18: case 27: goto loc_142f7e8;
                case 19: goto loc_142f878;
                case 20: goto loc_142f898;
                case 21: goto loc_142fec0;
                case 24: goto loc_142fe74;
                case 25: case 26: goto loc_142f82c;
                default: goto loc_142ff04;
            }
            loc_142f728:
            sub_153bc10(&local_90, 253, 245, 173);
            local_28 = 0;
            local_18 = 0;
            local_1c = 128;
            x25 = 110;
            x26 = 400;
            d0 = (double)(*(__int128*)(&local_90));
            loc_142f8c4:
            *(__int128*)(&local_a0) = d0;
            x24 = 192;
            loc_142f8cc: // loop header
            d11 = (double)(d8);
            loc_142f8d0: // loop header
            auto call_18_1 = sub_6d0e74(*(int64_t*)(x27), ((int32_t)x23));
            auto call_18_2 = sub_6d0e74(*(int64_t*)(x27), ((int32_t)x26));
            auto call_18_3 = sub_6d0e74(*(int64_t*)(x27), ((int32_t)x25));
            x23 = (int64_t)(((int32_t)(call_18_2)));
            x26 = (int64_t)(((int32_t)(call_18_3)));
            x27 = (int64_t)(((int32_t)(call_18_1)));
            if (((int32_t)x24) == 255) {
                if (((int32_t)(local_28)) == 0) goto loc_142fa5c;
                loc_142f91c: // loop header
                x25 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s9 = (float)((this->f32_208 + -0.5f));
                s12 = (float)(this->f32_208);
                if (x25 == 0) {
                    auto call_21_1 = operator_new@plt(104);
                    memset@plt(call_21_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(call_21_1) = &vtable_TimeMgr;
                    x25 = (int64_t)(call_21_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s12 - s9)), 0.001f); // 0x142f970
                s0 = (float)((s12 - s9));
                if (fabsf(s0) >= 0.001f) goto loc_142fa0c;
                loc_142f978: // loop header
                x8 = 0;
                goto loc_142fbf4;
            }
            x21 = (int64_t)(x22);
            x25 = (int64_t)TimeMgr::GetInstance();
            auto call_26_1 = fmodf@plt(((TimeMgr*)(x25))->m_curTime, 0.75f);
            nzcv = arm64_fcmp_nzcv((call_26_1 / 0.75f), 0.0f); // 0x142f9d0
            s0 = (float)((call_26_1 / 0.75f));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x142f9dc
                x22 = (int64_t)(x21);
                if (s0 >= 1.0f) goto loc_142fa50;
                auto call_28_1 = sub_7ca638(10);
                float fv28_2 = ((call_28_1 * ((float)((int32_t)(((int32_t)((((int32_t)x24) ^ 255))))))) + ((float)((int32_t)x24)));
                x24 = (int64_t)(((int32_t)(fv28_2)));
                goto loc_142fa50;
            }
            x22 = (int64_t)(x21);
            loc_142fa50:
            local_ac = (int64_t)(((int32_t)x24));
            if (((int32_t)(local_28)) != 0) goto loc_142f91c;
            loc_142fa5c:
            if (((int32_t)x26) > 0) {
                loc_142fa64: // loop header
                auto call_35_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
                auto call_35_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
                sub_153bc20(&local_90, 0, 0, 0, local_1c);
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_90);
                sub_154ee28(arg1, 0, ((int32_t)x23), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0xf4))), ((int32_t)x26));
                x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0xf4))) - ((int32_t)(call_35_2))));
                x25 = (int64_t)(((int32_t)(call_35_1)));
                if (((int32_t)(local_2c)) != 0) {
                    x27 = (int64_t)(((int32_t)x26));
                    goto loc_142fc2c;
                }
                x24 = 1;
                int64_t prev_x26_37 = x26;
                x26 = (int64_t)(this->ptr_618);
                x27 = (int64_t)(((int32_t)prev_x26_37));
                s8 = (float)(1.0f);
                if (x26 != 0) goto loc_142fd2c;
                loc_142fb00: // loop header
                if (((int32_t)(local_18)) != 0) {
                    local_78 = 0;
                    local_88 = 0;
                    auto call_39_1 = wcslen@plt((this + 8));
                    sub_5b5b84(&local_78, (this + 8), call_39_1);
                    sub_153bb9c(&local_68, &local_a0);
                    auto call_39_4 = sub_16b8ba8(local_20, &local_78, 1, &local_68, ((float)((int32_t)x25)), ((float)((int32_t)x23)), ((float)((int32_t)x21)));
                    x21 = (int64_t)(call_39_4);
                    if (((local_78) & 1) == 0) goto loc_142fbd4;
                    x0 = (int64_t)(local_88);
                    goto loc_142fbd0;
                }
                local_58 = (int64_t)(((int32_t)x25));
                local_50 = 0;
                local_40 = 0;
                auto call_41_1 = wcslen@plt((this + 8));
                sub_5b5b84(&local_40, (this + 8), call_41_1);
                sub_153bb9c(&local_30, &local_a0);
                auto call_41_4 = sub_16b8dec(local_20, &local_58, &local_40, 1, ((int32_t)x24), &local_30);
                x21 = (int64_t)(call_41_4);
                if (((local_40) & 1) != 0) {
                    x0 = (int64_t)(local_50);
                    loc_142fbd0:
                    operator_delete@plt(x0);
                }
                loc_142fbd4:
                auto call_44_1 = operator_new@plt(208);
                sub_1650ea0(call_44_1, x21);
                this->ptr_618 = call_44_1;
                x26 = (int64_t)(call_44_1);
                goto loc_142fd2c;
            }
            loc_142fc00:
            auto v47_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0xf4))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0xf4))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0xf4))) + 1));
            x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0xf4));
            x25 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v47_1))) >> 1))) - ((int32_t)x27)));
            if (((int32_t)(local_2c)) != 0) {
                auto call_48_1 = sub_16b5548(local_20);
                x27 = (int64_t)(((int32_t)(call_48_1)));
                loc_142fc2c:
                x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s9 = (float)((this->f32_208 - this->f32_20c));
                s10 = (float)((s10 + (this->f32_208 - this->f32_20c)));
                if (x24 == 0) {
                    auto call_50_1 = operator_new@plt(104);
                    memset@plt(call_50_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_50_1;
                    *(int64_t*)(call_50_1) = &vtable_TimeMgr;
                    x24 = (int64_t)(call_50_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), 0.001f); // 0x142fc84
                s0 = (float)((s10 - s9));
                if (fabsf(s0) < 0.001f) {
                    loc_142fc8c: // loop header
                    x24 = 1;
                    x26 = (int64_t)(this->ptr_618);
                    if (x26 != 0) goto loc_142fd2c;
                    goto loc_142fb00;
                }
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x24) + 0x24) - s9) / s0), 0.0f); // 0x142fca8
                s0 = (float)(((*(float*)((char*)(x24) + 0x24) - s9) / s0));
                if (s0 <= 0.0f) goto loc_142fd1c;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x142fcb4
                if (s0 >= 1.0f) goto loc_142fc8c;
                auto call_56_1 = sub_7ca638(1);
                x24 = 1;
                x26 = (int64_t)(this->ptr_618);
                s8 = (float)((s11 + ((s8 - s11) * call_56_1)));
                if (x26 != 0) goto loc_142fd2c;
                goto loc_142fb00;
            }
            auto call_58_1 = sub_16b5548(local_20);
            x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0xf4));
            x23 = (int64_t)(((int32_t)((((float)((int32_t)x23)) + (call_58_1 * -0.5f)))));
            x24 = 0;
            x26 = (int64_t)(this->ptr_618);
            x27 = (int64_t)(local_14);
            s8 = (float)(1.0f);
            if (x26 == 0) {
                goto loc_142fb00;
            }
            loc_142fd2c:
            sub_16516a4(x26, ((int32_t)x25), ((int32_t)x23));
            if (((int32_t)(local_2c)) != 0) {
                sub_16517d0(this->ptr_618, d8, d8);
            }
            sub_154e9ac(arg1);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            ((RtObject*)(this->ptr_618))->vfunc_37(arg1);
            auto call_63_3 = sub_154eb48(arg1);
            x0 = (int64_t)(call_63_3);
            goto loc_142fd7c;
        }
        loc_142ff04:
        local_28 = 0;
        local_18 = 0;
        local_1c = 128;
        x25 = 0;
        x26 = 596;
        goto loc_142f8cc;
        loc_142f690:
        x8 = 0x25759a0;
        goto loc_142f698;
        loc_142f758:
        sub_153bc10(&local_90, 253, 245, 173);
        local_28 = 0;
        local_18 = 0;
        local_1c = 128;
        x25 = 110;
        x26 = 300;
        d0 = (double)(*(__int128*)(&local_90));
        goto loc_142f8c4;
        loc_142f788:
        sub_153bc10(&local_90, 253, 245, 173);
        local_28 = 0;
        local_18 = 0;
        local_1c = 128;
        x25 = 110;
        x26 = 427;
        d0 = (double)(*(__int128*)(&local_90));
        goto loc_142f8c4;
        loc_142f7b8:
        sub_153bc10(&local_90, 253, 245, 173);
        local_28 = 0;
        local_18 = 0;
        local_1c = 128;
        x25 = 110;
        x26 = 476;
        d0 = (double)(*(__int128*)(&local_90));
        goto loc_142f8c4;
        loc_142f7e8:
        sub_153bc10(&local_90, 255, 0, 0);
        local_18 = 0;
        local_1c = 128;
        local_28 = 0;
        local_2c = 1;
        *(__int128*)(&local_a0) = *(__int128*)(&local_90);
        x24 = 255;
        x25 = 0;
        x26 = 300;
        s10 = (float)(0.5f);
        s11 = (float)(3.5f);
        goto loc_142f8d0;
        loc_142f82c:
        sub_153bc10(&local_90, 255, 0, 0);
        local_1c = 128;
        local_28 = 0;
        local_2c = 1;
        *(__int128*)(&local_a0) = *(__int128*)(&local_90);
        x24 = 255;
        x25 = 0;
        x26 = 280;
        d8 = (double)(1.3f);
        s11 = (float)(1.3f);
        loc_142feb4:
        local_18 = 1;
        goto loc_142f8d0;
        loc_142f878:
        local_28 = 0;
        local_18 = 0;
        local_1c = 128;
        x23 = 340;
        x24 = 64;
        x25 = 0;
        x26 = 93;
        goto loc_142f8cc;
        loc_142f898:
        sub_153bc10(&local_90, 253, 245, 173);
        local_28 = 0;
        local_18 = 0;
        local_1c = 128;
        x25 = 110;
        x26 = 514;
        d0 = (double)(*(__int128*)(&local_90));
        goto loc_142f8c4;
        loc_142fa0c:
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x25))->m_curTime - s9) / s0), 0.0f); // 0x142fa18
        s0 = (float)(((((TimeMgr*)(x25))->m_curTime - s9) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x142fa24
            if (s0 >= 1.0f) goto loc_142f978;
            auto call_31_1 = sub_7ca638(1);
            x8 = (int64_t)(((int32_t)((255.0f - (call_31_1 * 255.0f)))));
            goto loc_142fbf4;
        }
        x8 = 255;
        loc_142fbf4:
        local_ac = (int64_t)(((int32_t)x8));
        if (((int32_t)x26) > 0) goto loc_142fa64;
        goto loc_142fc00;
        loc_142fd1c:
        x24 = 1;
        x26 = (int64_t)(this->ptr_618);
        d8 = (double)(d11);
        if (x26 == 0) goto loc_142fb00;
        goto loc_142fd2c;
        loc_142fdb8:
        sub_153bc10(&local_90, 253, 245, 173);
        local_28 = 0;
        local_18 = 0;
        x25 = 110;
        x26 = 400;
        d0 = (double)(*(__int128*)(&local_90));
        loc_142fe0c:
        *(__int128*)(&local_a0) = d0;
        local_1c = 192;
        x24 = 192;
        d11 = (double)(d8);
        goto loc_142f8d0;
        loc_142fde4:
        sub_153bc10(&local_90, 253, 245, 173);
        local_28 = 0;
        local_18 = 0;
        x25 = 100;
        x26 = 0;
        d0 = (double)(*(__int128*)(&local_90));
        goto loc_142fe0c;
        loc_142fe24:
        auto call_69_1 = sub_6d0e74(*(int64_t*)(x27), 70);
        local_14 = (int64_t)(((int32_t)(call_69_1)));
        sub_153bc20(&local_90, 255, 255, 255, 255);
        local_18 = 0;
        local_1c = 128;
        local_28 = 1;
        local_2c = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&local_90);
        x24 = 255;
        x25 = 0;
        x26 = 545;
        goto loc_142f8cc;
        loc_142fe74:
        sub_153bc10(&local_90, 255, 0, 0);
        local_1c = 128;
        local_28 = 0;
        local_2c = 1;
        *(__int128*)(&local_a0) = *(__int128*)(&local_90);
        x24 = 255;
        x25 = 0;
        x26 = 280;
        s11 = (float)(0.8f);
        goto loc_142feb4;
        loc_142fec0:
        sub_153bc10(&local_90, 255, 239, 0);
        local_18 = 0;
        local_1c = 128;
        local_28 = 0;
        local_2c = 1;
        *(__int128*)(&local_a0) = *(__int128*)(&local_90);
        x24 = 255;
        x25 = 0;
        x26 = 96;
        s10 = (float)(0.5f);
        s11 = (float)(2.5f);
        goto loc_142f8d0;
        loc_142ff1c:
        local_20 = 0;
        goto loc_142f6a4;
        // 0x142f610..0x142ff80: 604 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 82 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6d0ecc (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((int32_t)((((float)((int32_t)(((int32_t)(arg1))))) / *(float*)((char*)(arg0) + 0x988))));
        // 0x6d0ecc..0x6d0ee0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16516a4 (92 bytes, 23 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16516a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x28))) == ((int32_t)x1)) {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x2c))) == ((int32_t)x2)) {
                    loc_16516f4:
                    return x0;
                }
            }
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)x1);
            *(int32_t*)((char*)(x8) + 0x2c) = ((int32_t)x2);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x20 != 0) {
                sub_16b5c2c(x20);
                auto call_4_2 = operator_delete@plt(x20);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_4_2);
            }
        }
        goto loc_16516f4;
        // 0x16516a4..0x1651700: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16b5548 (108 bytes, 27 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5548..0x16b55b4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b8ba8 (284 bytes, 71 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int32_t*)((char*)(call_0_1) + 0x30) = ((int32_t)(((int32_t)(farg2))));
        *(int32_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = ((int32_t)(((int32_t)(farg0))));
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(farg1))));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)((call_0_1 + 0x10));
        x24 = (int64_t)((call_0_1 + 64));
        if ((x19 + 0x10) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x23, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg3);
        *(int32_t*)((char*)(x19) + 0x5c) = 2;
        return x19;
        // 0x16b8ba8..0x16b8cc4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x16b8dec (260 bytes, 65 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(__int128*)((char*)(call_0_1) + 0x28) = *(__int128*)(arg1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((call_0_1 + 64));
        x25 = (int64_t)((call_0_1 + 0x10));
        if ((x19 + 0x10) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x25, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x3c) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg5);
        *(int32_t*)((char*)(x19) + 0x5c) = 3;
        return x19;
        // 0x16b8dec..0x16b8ef0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24d5af0) ---
    //   [0] 0x142eaec  own implementation (rendered above); introduced by Renderable
    //   [1] 0x142ebc4  own implementation (rendered above); introduced by Renderable; deleting destructor (calls operator delete)
    //   [2] 0x142f610  own implementation (rendered above); introduced by Renderable; deleting destructor (calls operator delete)
    //   [3] 0x5c2384  inherited, implemented by Renderable; introduced by Renderable
};
