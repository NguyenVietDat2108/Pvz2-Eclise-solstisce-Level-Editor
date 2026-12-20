// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorRiftPerkProgressionDisplay | VTable: 0x239c550 (101 virtual slots) | type_info 0x239c900
// C++ name: AdaptorRiftPerkProgressionDisplay
// Inheritance (RTTI primary bases): AdaptorRiftPerkProgressionDisplay -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x239c888 (offset_to_top -184, 9 slots): 0x7d1fac, 0x7d1fe0, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x239c8e0 (offset_to_top -192, 4 slots): 0x7d1fb4, 0x7d2008, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorRiftPerkProgressionDisplay : public HotUIAdaptor {
public:
    // Member Fields (18 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    uint8_t u8_114; // +0x114
    float f32_118; // +0x118
    float f32_11c; // +0x11c
    float f32_120; // +0x120
    float f32_124; // +0x124
    int32_t i32_128; // +0x128
    float f32_12c; // +0x12c
    float f32_130; // +0x130
    int32_t i32_134; // +0x134
    int32_t i32_138; // +0x138
    int32_t i32_13c; // +0x13c
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160

    // vtable[0] @ 0x7d1a7c (104 bytes, 26 instructions)
    // strings: ["AdaptorRiftPerkProgressionDisplay"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570bf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570bf0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorRiftPerkProgressionDisplay", call_1_2, g_data_0x7d1ae4);
            sub_7d1b5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570bf0));
        }
        return x0;
        // 0x7d1a7c..0x7d1ae4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7d1c3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7d1c3c..0x7d1c44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7d1e2c (360 bytes, 90 instructions) - deleting destructor (calls operator delete)
    // strings: ["PerkEntryList"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressionDisplay + 840)), 1, (&vtable_AdaptorRiftPerkProgressionDisplay + 928));
        this->vtable = &vtable_AdaptorRiftPerkProgressionDisplay;
        this->u8_b8 = fv0_1;
        std::string sso_0 = "PerkEntryList";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_2);
        x20->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_140);
        x22 = (int64_t)(this->ptr_148);
        if (x20 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_140);
        }
        this->ptr_148 = x20;
        x0 = (int64_t)(this->ptr_158);
        if (x0 != 0) {
            this->ptr_160 = x0;
            operator_delete@plt(x0);
            x20 = (int64_t)(this->ptr_140);
        }
        if (x20 != 0) {
            this->ptr_148 = x20;
            operator_delete@plt(x20);
        }
        auto call_9_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x7d1e2c..0x7d1f94: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x7d1fbc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftPerkProgressionDisplay_vfunc_2_0x7d1e2c(this);
        return operator_delete@plt(this);
        // 0x7d1fbc..0x7d1fe0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x7d2030 (1304 bytes, 326 instructions)
    // strings: ["ProgressBarLabel"]
    // floats: [0.001,1,1,1]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_c = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->u8_114)) != 0) {
            std::string sso_8 = "ProgressBarLabel";
            auto call_1_1 = sub_125bf1c(this->ptr_e8, &sso_8);
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_11c); // 0x7d20f0
            s9 = (float)(this->f32_11c);
            if (((TimeMgr*)(x21))->m_curTime >= s9) goto loc_7d2178;
            if (x21 == 0) {
                auto call_7_1 = operator_new@plt(104);
                memset@plt(call_7_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_7_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - this->f32_118)), 0.001f); // 0x7d2140
            x0 = (int64_t)(this->i32_128);
            s0 = (float)(this->f32_118);
            s1 = (float)((s9 - this->f32_118));
            s8 = (float)(0.001f);
            if (fabsf((s9 - s0)) >= s8) goto loc_7d21e8;
            loc_7d2148: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_7d2224;
            }
            goto loc_7d2228;
        }
        auto call_12_1 = sub_7d286c(this);
        x0 = (int64_t)(call_12_1);
        loc_7d24a4:
        x19 = (int64_t)(this->ptr_148);
        x20 = (int64_t)(this->ptr_140);
        if (x20 != x19) {
            do {
                auto vcall_59_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_33();
                x0 = (int64_t)(vcall_59_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x19 != x20);
        }
        return x0;
        loc_7d2178:
        sub_7d2548(this, this->f32_124);
        std_to_wstring@plt(this->i32_138, /* sret_x8= */ &local_8);
        x20->vfunc_103(&local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_15_1 = sub_8bbce4(x20);
        x0 = (int64_t)(call_15_1);
        x20 = (int64_t)(this->ptr_158);
        x21 = (int64_t)(this->ptr_160);
        if (x20 != x21) {
            do {
                auto call_16_1 = sub_10dfa00(*(int64_t*)(x20));
                x0 = (int64_t)(call_16_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_158);
        }
        this->ptr_160 = x20;
        this->u8_114 = 0;
        goto loc_7d24a4;
        loc_7d21e8:
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s0) / s1), 0.0f); // 0x7d21f4
        s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7d2200
            if (s0 >= 1.0f) goto loc_7d2148;
            sub_7ca638();
            goto loc_7d2228;
        }
        loc_7d2224:
        loc_7d2228:
        sub_7d2548(this);
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x338));
        if (x21 == 0) {
            auto call_24_1 = operator_new@plt(104);
            memset@plt(call_24_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_24_1;
            *(int64_t*)(call_24_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_24_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((this->f32_130 - this->f32_12c)), s8); // 0x7d2280
        x0 = (int64_t)(this->i32_13c);
        s0 = (float)(this->f32_12c);
        s1 = (float)((this->f32_130 - this->f32_12c));
        if (fabsf((this->f32_130 - s0)) < s8) {
            loc_7d2288: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_7d22f4;
            }
            goto loc_7d22f8;
        }
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s0) / s1), 0.0f); // 0x7d22b8
        s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7d22c4
            if (s0 >= 1.0f) goto loc_7d2288;
            auto call_31_1 = sub_7ca638();
            float fv31_2 = (call_31_1 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_138)) - ((int32_t)(this->i32_134)))))))));
            goto loc_7d22f8;
        }
        loc_7d22f4:
        loc_7d22f8:
        std_to_wstring@plt(/* sret_x8= */ &local_8);
        ((auto(*)(...))(x22))(x20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_35_1 = sub_8bbce4(x20);
        x0 = (int64_t)(call_35_1);
        x8 = (int64_t)(this->ptr_158);
        if (this->ptr_160 != x8) {
            x24 = 0;
            x25 = 0;
            x27 = 30464;
            x28 = (int64_t)(&vtable_TimeMgr);
            s9 = (float)(1.0f);
            do {
                sub_7d3b5c(&local_8, (*(int64_t*)((char*)(x8) + x24) + 296));
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + x24));
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                x22 = (int64_t)(local_c);
                if (x21 == 0) {
                    auto call_38_1 = operator_new@plt(104);
                    memset@plt(call_38_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_38_1;
                    *(int64_t*)(call_38_1) = x28;
                    x21 = (int64_t)(call_38_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((this->f32_130 - this->f32_12c)), s8); // 0x7d23a0
                x0 = (int64_t)(this->i32_13c);
                s0 = (float)(this->f32_12c);
                s1 = (float)((this->f32_130 - this->f32_12c));
                if (fabsf((this->f32_130 - s0)) < s8) {
                    loc_7d23a8: // loop header
                    if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                        if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & ((int32_t)x27)) != 0) goto loc_7d241c;
                    }
                    x21 = (int64_t)(this->i32_138);
                    if (((local_30) & 1) != 0) goto loc_7d2428;
                    goto loc_7d2430;
                }
                nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s0) / s1), 0.0f); // 0x7d23dc
                s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s0) / s1));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s9); // 0x7d23e4
                    if (s0 >= s9) goto loc_7d23a8;
                    auto call_46_1 = sub_7ca638();
                    float fv46_2 = (call_46_1 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_138)) - ((int32_t)(this->i32_134)))))))));
                    x0 = (int64_t)(call_46_1);
                    x21 = (int64_t)(((int32_t)((fv46_2 + ((float)((int32_t)(((int32_t)(this->i32_134)))))))));
                    if (((local_30) & 1) != 0) goto loc_7d2428;
                    goto loc_7d2430;
                }
                loc_7d241c:
                x21 = (int64_t)(this->i32_134);
                if (((local_30) & 1) != 0) {
                    loc_7d2428:
                    auto call_49_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_49_1);
                }
                loc_7d2430:
                if (((local_18) & 1) == 0) {
                    if (((int32_t)x22) <= ((int32_t)x21)) goto loc_7d2458;
                    loc_7d2440: // loop header
                    x9 = (int64_t)(this->ptr_160);
                    goto loc_7d2488;
                }
                auto call_53_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_53_1);
                if (((int32_t)x22) > ((int32_t)x21)) goto loc_7d2440;
                loc_7d2458:
                auto call_54_1 = sub_10dfa00(x20);
                x0 = (int64_t)(call_54_1);
                x20 = (int64_t)((this->ptr_158 + x24));
                x21 = (int64_t)(((int64_t)((this->ptr_160 - ((this->ptr_158 + x24) + 8))) >> 3));
                if ((this->ptr_160 - (x20 + 8)) != 0) {
                    auto call_55_1 = memmove@plt(x20);
                    x0 = (int64_t)(call_55_1);
                }
                this->ptr_160 = (x20 + (x21 << 3));
                x9 = (int64_t)((x20 + (x21 << 3)));
                loc_7d2488:
                x8 = (int64_t)(this->ptr_158);
                x24 = (int64_t)((x24 + 8));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x25));
        }
        goto loc_7d24a4;
        // 0x7d2030..0x7d2548: 326 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 72 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x7d3168 (1948 bytes, 487 instructions)
    // strings: ["PerkEntryList"," ;\\","RiftPerkProgressionDisplayEntry"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_ec = 0, local_f0 = 0, local_f8 = 0;
        std::string sso_80 = "PerkEntryList";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_80);
        local_48 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        sub_8bf6fc();
        auto call_2_2 = sub_123f328();
        local_44 = (int64_t)(((int32_t)(call_2_2)));
        auto call_2_3 = sub_62ed44(/* sret_x8= */ &local_f0);
        x0 = (int64_t)(call_2_3);
        x20 = (int64_t)(local_f0);
        x23 = (int64_t)(local_f8);
        if (x20 != x23) {
            local_28 = (int64_t)((&local_50 | 4));
            local_18 = (int64_t)(&vtable_PVZDB);
            local_20 = (int64_t)((this + 320));
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            local_10 = (int64_t)(&vtable_Sexy_Event0);
            x22 = (int64_t)(g_data_0x1c7dc30);
            x24 = (int64_t)(((char*)(&local_80) + 16));
            x25 = (int64_t)(((char*)(&local_80) + 40));
            do {
                local_d8 = 0;
                local_e0 = 0;
                local_d0 = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    local_e0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    *(__int128*)(&local_d0) = *(__int128*)(x20);
                } else {
                    x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_7d374c;
                    x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_d0 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_7d3304;
                        goto loc_7d3314;
                    }
                    auto call_13_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_d8 = (int64_t)(x26);
                    local_e0 = (int64_t)(call_13_1);
                    local_d0 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(g_data_0x1c7dc30);
                    x28 = (int64_t)(call_13_1);
                    loc_7d3304:
                    memcpy@plt(x28, x27, x26);
                    loc_7d3314:
                    *(uint8_t*)((char*)(x28) + x26) = 0;
                }
                local_e8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                auto call_16_1 = operator_new@plt(360);
                memset@plt(call_16_1, 0, 360);
                sub_81c094(call_16_1);
                *(uint8_t*)((char*)(call_16_1) + 0x128) = 0;
                *(int64_t*)(call_16_1) = &vtable_AdaptorRiftPerkProgressionDisplayEntry;
                double fv16_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressionDisplayEntry + 848)), 1, (&vtable_AdaptorRiftPerkProgressionDisplayEntry + 936));
                *(int32_t*)((char*)(call_16_1) + 0x12c) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x158) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x160) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x148) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x150) = 0;
                *(__int128*)((char*)(call_16_1) + 0xb8) = fv16_4;
                *(int64_t*)((char*)(call_16_1) + 0x138) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x140) = 0;
                sub_5afa28((call_16_1 + 312), x22, 0);
                sub_5afa28((call_16_1 + 336), x22, 0);
                *(int32_t*)((char*)(call_16_1) + 0x130) = 0;
                local_c8 = (int64_t)(call_16_1);
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                auto call_16_7 = operator_new@plt(32);
                local_90 = (int64_t)(call_16_7);
                *(__int128*)((char*)(call_16_7) + 0xf) = *(__int128*)((char*)("RiftPerkProgressionDisplayEntry") + 0xf);
                *(__int128*)(call_16_7) = *(__int128*)("RiftPerkProgressionDisplayEntry");
                *(__int128*)(&local_80) = *(__int128*)(&local_30);
                *(uint8_t*)((char*)(call_16_7) + 0x1f) = 0;
                sub_81c1b4(call_16_1, local_48, &local_80);
                x27 = (int64_t)((call_16_1 + 312));
                x28 = (int64_t)((call_16_1 + 336));
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                sub_81c3a0(local_c8);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x148));
                if (x8 != *(int64_t*)((char*)(x19) + 0x150)) {
                    *(int64_t*)(x8) = local_c8;
                    *(int64_t*)((char*)(x19) + 0x148) = (*(int64_t*)((char*)(x19) + 0x148) + 8);
                } else {
                    sub_7d3ce4(local_20, &local_c8);
                }
                local_80 = 0;
                local_84 = 0;
                *(__int128*)((char*)(x24) + 0x10) = 0.0;
                *(__int128*)((char*)(x24) + 0x20) = 0.0;
                *(__int128*)(x24) = 0.0;
                sub_5afa28(x24, x22, 0);
                sub_5afa28(x25, x22, 0);
                local_84 = (int64_t)(((int32_t)(local_ec)));
                local_88 = (int64_t)(((int32_t)(local_e8)));
                local_80 = (int64_t)(((int32_t)((((int32_t)(local_ec)) <= ((int32_t)(local_44))))));
                x26 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
                if (x26 == 0) {
                    auto call_22_1 = operator_new@plt(176);
                    *(int64_t*)(&g_data_0x256a0d8) = call_22_1;
                    *(int64_t*)(call_22_1) = local_18;
                    *(int32_t*)((char*)(call_22_1) + 0x8) = 100;
                    *(int64_t*)((char*)(call_22_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_22_1) + 0x10) = local_10;
                    *(int64_t*)((call_22_1 + 0x80)) = 0;
                    memset@plt((call_22_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_22_1) + 0x78) = (call_22_1 + 0x80);
                    *(int64_t*)((call_22_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_22_1) + 0x90) = (call_22_1 + 0x98);
                    *(int64_t*)((char*)(call_22_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_22_1) + 0xac) = 0;
                    *(int32_t*)((char*)(call_22_1) + 0xa8) = 141;
                    x26 = (int64_t)(call_22_1);
                }
                sub_14cfd1c(&local_d0, /* sret_x8= */ &local_50);
                auto call_23_2 = sub_14d8788();
                auto call_23_3 = sub_14d8934(call_23_2, ((((local_50) & 1) == 0) ? local_28 : x27));
                local_68 = (int64_t)(((int32_t)(call_23_3)));
                auto call_23_4 = sub_14d8788();
                sub_14d89c4(call_23_4, local_68);
                auto call_23_6 = sub_14d8788();
                auto call_23_7 = sub_14d896c(call_23_6, local_68);
                local_70 = (int64_t)(call_23_7);
                sub_7d3904(x26, 117, &local_68, /* sret_x8= */ &local_78);
                auto call_23_9 = sub_14d8788();
                sub_14d89ec(call_23_9, local_68);
                local_70 = (int64_t)(g_data_0x1c48058);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                x26 = (int64_t)(call_25_1);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
                x8 = (int64_t)((x26 + 40));
                if (x24 != x8) {
                    auto v30_1 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x38) : (x8 + 1));
                    auto v30_2 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x26) + 0x28)) >> 1) : *(int64_t*)((char*)(x26) + 0x30));
                    sub_5afa28(x24, v30_1, v30_2);
                }
                x26 = (int64_t)RtWeakPtr_Resolve(&local_78);
                x8 = (int64_t)((x26 + 112));
                if (x25 != x8) {
                    auto v36_1 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x70))) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x80) : (x8 + 1));
                    auto v36_2 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x26) + 0x70)) >> 1) : *(int64_t*)((char*)(x26) + 0x78));
                    sub_5afa28(x25, v36_1, v36_2);
                }
                sub_10df074(local_c8, &local_80);
                auto call_37_2 = RtWeakPtr_Reset_0x14d9154(&local_78);
                x0 = (int64_t)(call_37_2);
                if (((local_a8) & 1) != 0) goto loc_7d3268;
                if (((local_90) & 1) != 0) goto loc_7d3278;
                loc_7d36b8:
                if (((local_d0) & 1) != 0) {
                    loc_7d36c0:
                    auto call_40_1 = operator_delete@plt(local_e0);
                    x0 = (int64_t)(call_40_1);
                }
                loc_7d36c8:
                x20 = (int64_t)((x20 + 32));
            } while (x23 != x20);
            x20 = (int64_t)(local_f0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_f8);
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x19);
                } while (x20 != x8);
                x0 = (int64_t)(local_f0);
                goto loc_7d3714;
            }
            x0 = (int64_t)(x20);
            loc_7d3714:
            local_f8 = (int64_t)(x20);
            auto call_51_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_51_1);
        }
        return x0;
        loc_7d3268: // loop header
        auto call_4_1 = operator_delete@plt(local_b8);
        x0 = (int64_t)(call_4_1);
        if (((local_90) & 1) != 0) {
            loc_7d3278: // loop header
            auto call_5_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_5_1);
            if (((local_d0) & 1) != 0) goto loc_7d36c0;
            goto loc_7d36c8;
        }
        goto loc_7d36b8;
        loc_7d374c:
        throw_length_error_0x5ac64c(&local_d0);
        // 0x7d3168..0x7d3904: 487 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 106 basic blocks (16 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62ed44 (100 bytes, 25 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ed44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_139f014((x0 + 16));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    return sub_62eda8(sret_x8, (x0 + 40));
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x62ed44..0x62eda8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62eda8 (388 bytes, 97 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62eda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_62eecc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_62eec4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_62ee78;
                            goto loc_62ee88;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_62ee78:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_62ee88:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_62eec4:
        throw_length_error_0x5ac64c(x20);
        loc_62eecc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x62eda8..0x62ef2c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x7d1b5c (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d1b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 121;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorRiftPerkProgressionDisplay");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorRiftPerkProgressionDisplay") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x7d1c44, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7d1b5c..0x7d1c3c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7d1f94 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d1f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x7d1f94..0x7d1fac: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7d2548 (796 bytes, 199 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7d2548(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        int64_t local_0 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_c = 0;
        sub_7d2c38(this, /* sret_x8= */ &local_40);
        sub_62ed44(/* sret_x8= */ &local_28);
        x19 = (int64_t)(this->ptr_e8);
        if (x21 != x8) {
            x8 = (int64_t)(((int64_t)((x8 - x21)) >> 5));
            x9 = (int64_t)((x21 + 28));
            x23 = 0;
            loc_7d25a8: // loop header
            s0 = (float)(simd_scvtf(*(float*)(x9))); // 0x7d25ac
            nzcv = arm64_fcmp_nzcv(s0, farg0); // 0x7d25b0
            if (s0 <= farg0) {
                x9 = (int64_t)((x9 + 32));
                x23 = (int64_t)((x23 + 1));
                if ((uint64_t)(x8) > (uint64_t)(x23)) goto loc_7d25a8;
                x23 = -1;
            }
            std::string sso_10 = "ProgressBar";
            auto call_5_1 = sub_125bf1c(x19, &sso_10);
            x21 = (int64_t)(call_5_1);
            x21->vfunc_8(/* sret_x8= */ sp);
            if (((int32_t)x23) != 0) {
                if (((int32_t)x23) != -1) goto loc_7d265c;
                s0 = (float)(simd_scvtf(*(float*)((char*)(local_48) - 0x4))); // 0x7d2640
                goto loc_7d26b4;
            }
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_40);
            x10 = (int64_t)(sp);
            s0 = (float)(0.0f);
            loc_7d267c:
            s1 = (float)(simd_scvtf(*(float*)(x10))); // 0x7d2694
            s3 = (float)(simd_scvtf(*(float*)((char*)((x8 + (((int32_t)(x23)) << 5))) + 0x1c))); // 0x7d2698
            s2 = (float)(simd_scvtf(*(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)x23))) << 2)))); // 0x7d269c
            s0 = (float)(((((farg0 - s0) / (s3 - s0)) * (s2 - s1)) + s1));
            loc_7d26b4:
            x21->vfunc_52(local_0, local_4, ((int32_t)(s0)), local_c);
            sub_8bbce4(x21);
            x21->vfunc_22(this);
            sso_10 = "ProgressMarker";
            auto call_13_4 = sub_125bf1c(x19, &sso_10);
            x19 = (int64_t)(call_13_4);
            sub_8bbce4(x19);
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != x21) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x19);
                } while (x21 != x8);
                x0 = (int64_t)(local_28);
                goto loc_7d277c;
            }
            x0 = (int64_t)(x21);
            loc_7d277c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        loc_7d265c:
        s0 = (float)(simd_scvtf(*(float*)((char*)((local_28 + ((((int32_t)(x23)) - 1) << 5))) + 0x1c))); // 0x7d2674
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_40);
        x10 = (int64_t)((local_40 + ((((int32_t)(x23)) - 1) << 2)));
        goto loc_7d267c;
        // 0x7d2548..0x7d2864: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // helper @ 0x7d286c (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7d286c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x8->vfunc_3();
        auto call_2_2 = sub_123f328();
        std::string sso_0 = "ProgressBarLabel";
        auto call_2_3 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(((int32_t)(call_2_2)));
        x21 = (int64_t)(call_2_3);
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ sp);
        x21->vfunc_103(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8bbce4(x21);
        auto call_6_2 = sub_7d2548(this, ((float)((int32_t)x20)));
        this->i32_110 = ((int32_t)x20);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x7d286c..0x7d29b0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x7d2c38 (356 bytes, 89 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d2c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        local_0 = 26;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        std::string sso_0 = "PerkEntryList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x23 = (int64_t)((x20 + 8));
        if (x23 == x22) {
        } else {
            loc_7d2cdc: // loop header
            auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x44))) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x44))));
            auto v5_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c))) + 1));
            local_0 = (int64_t)(((int32_t)((((int32_t)(v5_1)) + ((int32_t)(((int32_t)(v5_2))) >> 1)))));
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x9 = (int64_t)((((int32_t)(v5_1)) + ((int32_t)(((int32_t)(v5_2))) >> 1)));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_7d2cc8;
            auto call_6_1 = sub_7be730(sret_x8, sp);
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x23 != x22) goto loc_7d2cdc;
        }
        do {
            return x0;
            loc_7d2cc8: // loop header
            *(int32_t*)(x8) = ((int32_t)x9);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x4);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        } while (x23 == x22);
        goto loc_7d2cdc;
        // 0x7d2c38..0x7d2d9c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x7d3904 (280 bytes, 70 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d3904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x7d3904..0x7d3a1c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x7d3b5c (392 bytes, 98 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d3b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7d3cb8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_7d3c04;
                goto loc_7d3c14;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x22;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_7d3c04:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_7d3c14:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7d3cc0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_7d3c8c;
                goto loc_7d3c9c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x23;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_7d3c8c:
            auto call_16_1 = memcpy@plt(x22, x21, x23);
            x0 = (int64_t)(call_16_1);
            loc_7d3c9c:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        return x0;
        loc_7d3cb8:
        throw_length_error_0x5ac64c(arg0);
        loc_7d3cc0:
        throw_length_error_0x5ac64c(x22);
        // 0x7d3b5c..0x7d3ce4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x7d3ce4 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d3ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_7d3e04;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7d3d90;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7d3d90:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7d3d9c: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7d3e04:
        x23 = 0;
        goto loc_7d3d9c;
        // 0x7d3ce4..0x7d3e28: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x81c1b4 (76 bytes, 19 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((arg0 + 208));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        return x0;
        // 0x81c1b4..0x81c200: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81c994 (112 bytes, 28 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x20->vfunc_104(arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81c994..0x81ca04: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8bbce4 (12 bytes, 3 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bbce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xb6) = 1;
        return sub_8bc154(arg0);
        // 0x8bbce4..0x8bbcf0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10df074 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10df074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)((char*)(arg0) + 0x128) = *(int64_t*)(arg1);
        if ((arg0 + 296) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x20) : ((arg1 + 16) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
            sub_5afa28((arg0 + 312), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 336), v1_4, v1_5);
        }
        return arg0->vfunc_101();
        // 0x10df074..0x10df104: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10df5b8 (1096 bytes, 274 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10df5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_3f = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        sub_153bc10(&local_58, 170, 170, 170);
        x0 = (int64_t)(&local_48);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x20) & 1) != 0) {
            sub_153bc90(x0, 1);
        } else {
            sub_153bb9c(x0, &local_58);
        }
        local_40 = 0;
        local_30 = 28;
        local_3f = 0;
        sub_81c994(arg0, &local_30, &local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "UpgradeIcon";
        sub_81cc84(arg0, &sso_30, (((int32_t)((~((int32_t)x20)))) & 1));
        sso_30 = "PerkBackground";
        sub_81cc84(arg0, &sso_30, (((int32_t)x20) & 1));
        sso_30 = "ThresholdGlow";
        sub_81cc84(arg0, &sso_30, (((int32_t)x20) & 1));
        local_40 = 0;
        local_30 = 28;
        local_3f = 0;
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x12c), /* sret_x8= */ &local_18);
        sub_81c924(arg0, &local_30, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 20;
        local_39 = 27749;
        local_3b = 0;
        sub_81cc84(arg0, &local_30, (((int32_t)x20) & 1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)x20) & 1) != 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 20;
            local_39 = 27749;
            local_3b = 0;
            auto call_18_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_30);
            x20 = (int64_t)(call_18_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (x20 != 0) {
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x210))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)((x20 + 528)) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)((x20 + 528));
                } else {
                    sub_5b5b84(&local_30, *(int64_t*)((char*)(x20) + 0x220), *(int64_t*)((char*)(x20) + 0x218));
                }
                sub_14d5980("%", (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) + 1), /* sret_x8= */ sp);
                sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
                x20->vfunc_103(&local_18);
                if (((local_18) & 1) != 0) goto loc_10df944;
                if (((local_0) & 1) != 0) goto loc_10df954;
                loc_10df8bc: // loop header
                if (((local_30) & 1) != 0) {
                    loc_10df8c4: // loop header
                    operator_delete@plt(local_40);
                }
            }
        }
        loc_10df8cc: // loop header
        sso_30 = "PerkGlowrays";
        auto call_28_1 = sub_81cc84(arg0, &sso_30, 0);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_10df944:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_10df8bc;
        loc_10df954:
        operator_delete@plt(local_10);
        if (((local_30) & 1) != 0) goto loc_10df8c4;
        goto loc_10df8cc;
        // 0x10df5b8..0x10dfa00: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0x10dfa00 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dfa00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        sub_10df5b8(arg0, 1);
        std::string sso_0 = "PerkGlowrays";
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_2);
        x20->vfunc_44(1);
        *(int32_t*)((char*)(x20) + 0x28c) = 0x3f000000;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x120) = 7;
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(float*)((char*)(arg0) + 0x114) = (((TimeMgr*)(x20))->m_curTime + 0.5f);
        *(double*)((char*)(arg0) + 0x118) = 0.007812501833541319 /* rodata 0x1c134d0: f32x2={0.5f, 1.0f} */;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(72);
            memset@plt(call_5_1, 0, 72);
            *(int64_t*)(call_5_1) = &vtable_AudioMgr;
            *(int64_t*)((call_5_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
            auto call_5_3 = operator_new@plt(16);
            *(int32_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
            *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        auto call_6_1 = sub_a38d18(x8, "Play_UI_Rift_Perk_Update", 0);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x10dfa00..0x10dfbdc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x123f328 (8 bytes, 2 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x140);
        // 0x123f328..0x123f330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139f014 (572 bytes, 143 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_139f250(x19, 119, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139f014..0x139f250: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139f250 (280 bytes, 70 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x139f250..0x139f368: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x13a3168 (280 bytes, 70 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a3168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x13a3168..0x13a3280: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x14dea08 (324 bytes, 81 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dea08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_14deb28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_14deab4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_14deab4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_14deac0: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_14deb28:
        x23 = 0;
        goto loc_14deac0;
        // 0x14dea08..0x14deb4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14deb4c (272 bytes, 68 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14deb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x22 = (int64_t)((arg0 + 8));
            loc_14deb84: // loop header
            auto call_3_1 = wcscmp@plt(*(int64_t*)(x21), *(int64_t*)((char*)(x23) + 0x20));
            if ((((int32_t)(call_3_1)) & (1ULL << 31)) == 0) {
                auto call_4_1 = wcscmp@plt(*(int64_t*)((char*)(x23) + 0x20), *(int64_t*)(x21));
                if ((((int32_t)(call_4_1)) & (1ULL << 31)) == 0) goto loc_14debcc;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 != 0) goto loc_14deb80;
                goto loc_14debcc;
            }
            x8 = (int64_t)(*(int64_t*)(x23));
            if (x8 == 0) goto loc_14debdc;
            x22 = (int64_t)(x23);
            x23 = (int64_t)(x8);
            goto loc_14deb84;
        }
        x23 = (int64_t)(arg0);
        loc_14debcc:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_14debd4: // loop header
        } else {
            loc_14debe8:
            auto call_13_1 = operator_new@plt(48);
            *(int32_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(*(int64_t*)(arg3));
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_14deb80: // loop header
        x23 = (int64_t)(x8);
        goto loc_14deb84;
        loc_14debdc:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_14debd4;
        goto loc_14debe8;
        // 0x14deb4c..0x14dec5c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x239c550) ---
    //   [0] 0x7d1a7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7d1c3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7d1e2c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7d1fbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x7d2030  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0x7d3168  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
