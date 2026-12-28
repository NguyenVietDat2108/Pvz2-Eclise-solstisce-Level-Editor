// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: QuestToastPopup | VTable: 0x2429db0 (92 virtual slots) | type_info 0x242a0c0
// C++ name: QuestToastPopup
// Inheritance (RTTI primary bases): QuestToastPopup -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::SliderListener@+0xb8
// Secondary vtable 0x242a0a0 (offset_to_top -184, 4 slots): 0xd32358, 0xd32384, 0x88e148, 0x88e14c
#pragma once
#include "../../arm64_intrinsics.h"

class QuestToastPopup : public Sexy_Widget {
public:
    // Member Fields (17 RtClass / accessed offsets):
    int32_t i32_48; // +0x48
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    float f32_f0; // +0xf0
    float f32_f4; // +0xf4
    float f32_f8; // +0xf8
    int32_t i32_fc; // +0xfc
    int64_t ptr_120; // +0x120
    float f32_130; // +0x130
    float f32_134; // +0x134
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    float f32_170; // +0x170
    int32_t i32_174; // +0x174

    // vtable[2] @ 0xd321b0 (424 bytes, 106 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_QuestsToast","UI_QuestTinyPinatas","UI_Quests"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_QuestToastPopup;
        this->ptr_b8 = (&vtable_QuestToastPopup + 768);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        std::string sso_0 = "UI_QuestsToast";
        sub_ce41dc(sp);
        sso_0 = "UI_QuestTinyPinatas";
        sub_ce41dc(sp);
        sso_0 = "UI_Quests";
        sub_ce41dc(sp);
        RtWeakPtr_Reset_0x14d9154((this + 296));
        x0 = (int64_t)(this->ptr_d8);
        if (x0 != 0) {
            this->ptr_e0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_c0);
        if (x0 != 0) {
            this->ptr_c8 = x0;
            operator_delete@plt(x0);
        }
        auto call_10_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xd321b0..0xd32358: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xd32360 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        QuestToastPopup_vfunc_2_0xd321b0(this);
        return operator_delete@plt(this);
        // 0xd32360..0xd32384: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xd34b3c (260 bytes, 65 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s8 = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_66dab0((this + 192), (((TimeMgr*)(x20))->m_curTime + this->f32_170), this->f32_170);
        float fv2_2 = ((this->f32_f4 - ((float)((int32_t)(((int32_t)(((int32_t)(call_2_1)))))))) / (this->f32_f4 - this->f32_f0));
        this->f32_f8 = (1.0f - fabsf(fv2_2));
        this->i32_48 = ((int32_t)(((int32_t)(call_2_1))));
        sub_d34c40((this + 216), (((TimeMgr*)(x20))->m_curTime + this->f32_170), this->f32_f4, 1.0f, (this->f32_f4 - ((float)((int32_t)(((int32_t)(((int32_t)(call_2_1)))))))));
        auto vcall_2_4 = ((RtObject*)(this->ptr_120))->vfunc_92();
        x0 = (int64_t)(vcall_2_4);
        x8 = (int64_t)(this->ptr_c8);
        x9 = (int64_t)(this->ptr_c0);
        s8 = (float)((((TimeMgr*)(x20))->m_curTime + this->f32_170));
        if (x9 != x8) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), s8); // 0xd34bfc
            if (*(float*)((char*)(x9) + 0x8) <= s8) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s8); // 0xd34c08
                if (*(float*)((char*)(x8) - 0x8) > s8) {
                    return x0;
                }
            }
        }
        return ((auto(*)(...))(this->ptr_160))((this + 312), this->ptr_160);
        // 0xd34b3c..0xd34c40: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xd34d1c (244 bytes, 61 instructions)
    // floats: [255]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        sub_153bc20(&local_8, 255, 255, 255, ((int32_t)((this->f32_f8 * 255.0f))), (this->f32_f8 * 255.0f), 255.0f);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        sub_d34e10(this, arg1);
        sub_d34f78(this, arg1);
        auto call_0_5 = sub_d3490c(this);
        if (((call_0_5) & 1) == 0) {
            sub_d351ec(this, arg1);
        }
        Sexy_WidgetContainer_vfunc_37_0x163f758(this, arg1);
        auto call_2_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xd34d1c..0xd34e10: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[76] @ 0xd35330 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_168 != 0) {
            return x0;
        }
        *(int64_t*)((char*)(x0) + 0x168) = *(int64_t*)(x1);
        return x0;
        // 0xd35330..0xd35348: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[78] @ 0xd35348 (168 bytes, 42 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        if (x0->ptr_168 == *(int64_t*)(arg1)) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime + this->f32_170), (this->f32_130 + 0.5f)); // 0xd353bc
            s0 = (float)((((TimeMgr*)(x20))->m_curTime + this->f32_170));
            s1 = (float)((this->f32_130 + 0.5f));
            if (s0 >= s1) {
                nzcv = arm64_fcmp_nzcv(s0, (s1 + this->f32_134)); // 0xd353cc
                s1 = (float)((s1 + this->f32_134));
                if (s0 < s1) {
                    this->f32_170 = (s1 - s0);
                }
            }
            this->ptr_168 = 0;
        }
        return x0;
        // 0xd35348..0xd353f0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6d0e94 (16 bytes, 4 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0e94..0x6d0ea4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x88e148 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto SongListWidget_0xc0_vfunc_2_0x88e148(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x88e148..0x88e14c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x88e14c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto SongListWidget_0xc0_vfunc_3_0x88e14c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x88e14c..0x88e150: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd32180 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d32180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xd32180..0xd32198: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd32198 (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d32198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xd32198..0xd321b0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd32358 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto QuestToastPopup_0xb8_vfunc_0_0xd32358(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return QuestToastPopup_vfunc_2_0xd321b0((this - 184));
        // 0xd32358..0xd32360: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd32384 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto QuestToastPopup_0xb8_vfunc_1_0xd32384(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        QuestToastPopup_vfunc_2_0xd321b0((this - 184));
        return operator_delete@plt((this - 184));
        // 0xd32384..0xd323ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd325e4 (220 bytes, 55 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d325e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 296), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d32654;
            }
        }
        x19 = 0;
        loc_d32654:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_131501c(x19);
        auto call_4_3 = sub_5e7aa4(((((call_4_2) & 1) != 0) ? g_data_0x2583df0 : g_data_0x2583dc8));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xd325e4..0xd326c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd3490c (332 bytes, 83 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3490c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 296), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)((arg0 + 296));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_d34980;
            }
        }
        x20 = 0;
        loc_d34980:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) != 2) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x19 != 0) {
                auto call_10_1 = LevelQuest_getRtClass_0x60e898();
                auto vcall_10_2 = x19->vfunc_4(call_10_1);
                x0 = (int64_t)(vcall_10_2);
                goto loc_d34a0c;
            }
        }
        x0 = 0;
        loc_d34a0c:
        return (((int32_t)x0) & 1);
        // 0xd3490c..0xd34a58: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xd34c40 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d34c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x10), s0); // 0xd34c5c
            if (*(float*)((char*)(x8) + 0x10) <= s0) goto loc_d34c74;
        }
        loc_d34c68: // loop header
        return x0;
        loc_d34c74:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x8 + ((((int64_t)((x9 - x8)) >> 5) - 1) << 5))) + 0x14), s0); // 0xd34c88
        x9 = (int64_t)((x8 + ((((int64_t)((x9 - x8)) >> 5) - 1) << 5)));
        if (*(float*)((char*)(x9) + 0x14) > s0) {
            x19 = (int64_t)((x8 - 32));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x34), s0); // 0xd34c9c
                bool cond_6 = (*(float*)((char*)(x19) + 0x34) <= s0);
                int64_t prev_x19_6 = x19;
                x19 = (int64_t)((x19 + 32));
                s1 = (float)(*(float*)((char*)(prev_x19_6) + 0x34));
            } while (cond_6);
            nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)(x19) + 0x10)) / (s1 - *(float*)((char*)(x19) + 0x10))), 0.0f); // 0xd34cb4
            s0 = (float)(((s0 - *(float*)((char*)(x19) + 0x10)) / (s1 - *(float*)((char*)(x19) + 0x10))));
            if (s0 <= 0.0f) goto loc_d34d0c;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xd34cc4
            x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x18));
            if (s0 >= 1.0f) goto loc_d34cf0;
            auto call_9_1 = sub_7ca638();
            x0 = (int64_t)(call_9_1);
            goto loc_d34c68;
        }
        goto loc_d34c68;
        loc_d34cf0:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_d34d0c:
                goto loc_d34c68;
            }
        }
        goto loc_d34c68;
        // 0xd34c40..0xd34d1c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd34e10 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d34e10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_d325e4(this);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x48))) + 1));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x4c))) + 1));
        auto call_0_4 = sub_14a4f94(arg1, call_0_1, ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_2))) >> 1)))))), ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_fc)) + ((int32_t)(((int32_t)(v0_3))) >> 1))))))), 1.0f, 1.0f);
        x0 = (int64_t)(call_0_4);
        if (((int32_t)(this->i32_174)) == 2) {
            return x0;
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583f78), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d34e90: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583f88), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d34f14;
            loc_d34ea0: // loop header
            auto call_4_1 = sub_5e7aa4(g_data_0x2583e40);
            return sub_154fec4(arg1, call_4_1, *(int32_t*)(&g_data_0x2583f70), *(int32_t*)(&g_data_0x2583f80));
        }
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2583f78);
        if (((int32_t)(call_5_1)) == 0) goto loc_d34e90;
        auto call_6_1 = sub_6d0e94(*(int64_t*)(0x25a4618), 2.3);
        *(int32_t*)(&g_data_0x2583f70) = ((int32_t)(((int32_t)(call_6_1))));
        __cxa_guard_release@plt(g_data_0x2583f78);
        goto loc_d34e90;
        loc_d34f14:
        auto call_7_1 = __cxa_guard_acquire@plt(g_data_0x2583f88);
        if (((int32_t)(call_7_1)) == 0) goto loc_d34ea0;
        auto call_8_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 232);
        *(int32_t*)(&g_data_0x2583f80) = ((int32_t)(call_8_1));
        __cxa_guard_release@plt(g_data_0x2583f88);
        goto loc_d34ea0;
        // 0xd34e10..0xd34f78: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xd34f78 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d34f78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        sub_d6f850(this);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 296));
        auto call_4_2 = sub_1314c10(x21);
        auto call_4_3 = sub_d76d44(x20, call_4_2);
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_4_3);
        x8 = (int64_t)((call_4_3 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d3518c;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_d3508c;
                goto loc_d3509c;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_10_1);
            loc_d3508c:
            memcpy@plt(x22, x21, x20);
            loc_d3509c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_ce4624(sp, /* sret_x8= */ &local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        auto call_15_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        x21 = (int64_t)(((int32_t)(call_15_2)));
        x22 = (int64_t)(call_15_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_14a4f94(arg1, x22, ((float)((int32_t)x20)), ((float)((int32_t)x21)), 1.0f, 1.0f);
        auto call_19_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_19_3);
        return x0;
        loc_d3518c:
        throw_length_error_0x5ac64c(sp);
        // 0xd34f78..0xd351ec: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0xd351ec (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d351ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d1 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        d1 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_1))))), 1, ((int32_t)(call_0_2))))); // 0xd35254
        double fv0_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
        auto call_0_4 = sub_d325e4(this, fv0_3, d1);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 70);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_6)))));
        auto v0_10 = (((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x48))) - ((int32_t)((((int32_t)(((int32_t)(call_0_7)))) + ((int32_t)(((int32_t)(call_0_6))))))));
        auto vcall_0_11 = ((RtObject*)(this->ptr_120))->vfunc_53(&local_8);
        *(uint8_t*)((char*)(this->ptr_120) + 0x65) = 0;
        x0 = (int64_t)(vcall_0_11);
        return x0;
        // 0xd351ec..0xd35330: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd70548 (68 bytes, 17 instructions, role=helper_d3, classCallers=51)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d70548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x0) {
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                if (x9 != x10) {
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x1)) {
                            loc_d70588:
                            return x0;
                        }
                        x9 = (int64_t)((x9 + 40));
                    } while (x10 != x9);
                }
                x0 = (int64_t)((x0 + 120));
            } while (x0 != x8);
        }
        goto loc_d70588;
        // 0xd70548..0xd7058c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd76d44 (616 bytes, 154 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d76d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg1);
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
        sub_14cf60c(arg1, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x23));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_d76fac(x19, 34, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_4_1 = sub_5d8abc(&local_30);
        if (((call_4_1) & 1) != 0) {
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, &local_30, /* sret_x8= */ &local_8);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x19 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_d76ee0;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_d76ee0;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x19 = (int64_t)(call_7_1);
            goto loc_d76ee4;
        }
        x19 = (int64_t)(g_data_0x2584cd8);
        x20 = (int64_t)(&local_30);
        loc_d76ef0:
        RtWeakPtr_Reset_0x14d9154(x20);
        return x19;
        loc_d76ee0:
        x19 = 0;
        loc_d76ee4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(&local_30);
        goto loc_d76ef0;
        // 0xd76d44..0xd76fac: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xd76fac (280 bytes, 70 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d76fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xd76fac..0xd770c4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1314c10 (596 bytes, 149 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1314c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_1314adc(arg0, /* sret_x8= */ &local_18);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x138));
        if (((x8) & 1) == 0) {
            x20 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x140));
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (x20 != 0) {
            sub_1314adc(arg0, /* sret_x8= */ &local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)((x19 + 312));
            goto loc_1314dd0;
        }
        auto call_13_1 = sub_d6f850();
        sub_1314adc(arg0, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_13_1);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_17_2 = sub_d70548(x20, *(int32_t*)((char*)(x19) + 0xbc));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v17_4 = (((((int32_t)(*(uint8_t*)((call_17_2 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_17_2 + 0x8))) >> 1) : *(int64_t*)((char*)((call_17_2 + 0x8)) + 0x8));
        x19 = (int64_t)(((v17_4 == 0) ? g_data_0x2590ff8 : (call_17_2 + 0x8)));
        loc_1314dd0:
        return x19;
        // 0x1314c10..0x1314e64: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0x131501c (100 bytes, 25 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131501c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = EpicQuest_getRtClass_0x68ce5c();
            auto vcall_1_2 = arg0->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = MultiStageQuest_getRtClass_0x68f5bc();
                auto vcall_2_2 = arg0->vfunc_4(call_2_1);
                x8 = (int64_t)((((int32_t)(vcall_2_2)) ^ 1));
                goto loc_1315070;
            }
        }
        x8 = 0;
        loc_1315070:
        return (((int32_t)x8) & 1);
        // 0x131501c..0x1315080: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a4f94 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14a4f9c(arg0, arg1, 3);
        // 0x14a4f94..0x14a4f9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a4f9c (444 bytes, 111 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        x2 = (int64_t)(arg2);
        if ((((int32_t)(x2)) & 3) != 0) {
            nzcv = arm64_fcmp_nzcv(farg2, 1.0f); // 0x14a4fe8
            s0 = (float)(1.0f);
            if (farg2 != s0) {
                nzcv = arm64_fcmp_nzcv(farg3, s0); // 0x14a4ff0
                if (farg3 != s0) {
                    sub_14ce8dc(sp);
                    sub_14ceae8(sp, farg2, farg3);
                    sub_14ce914(sp, farg0, farg1);
                    auto call_3_4 = sub_155156c(arg0, arg1, sp, 0.0f, 0.0f);
                    x0 = (int64_t)(call_3_4);
                    goto loc_14a5128;
                }
            }
        }
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x48))); // 0x14a5040
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4c))); // 0x14a5048
        s2 = (float)((s0 * farg2));
        if ((((int32_t)x2) & 1) == 0) {
            s0 = (float)((((((int32_t)x2) & 16) == 0) ? farg0 : (farg0 - s2))); // 0x14a5058
            s3 = (float)((s1 * farg3));
            if ((((int32_t)x2) & (1ULL << 1)) == 0) goto loc_14a5088;
            loc_14a5064: // loop header
            s1 = (float)((farg1 + (s3 * -0.5f)));
            goto loc_14a5094;
        }
        s0 = (float)((farg0 + (s2 * -0.5f)));
        s3 = (float)((s1 * farg3));
        if ((((int32_t)x2) & (1ULL << 1)) != 0) goto loc_14a5064;
        loc_14a5088:
        s1 = (float)((((((int32_t)x2) & 4) == 0) ? farg1 : (farg1 - s3))); // 0x14a5090
        loc_14a5094:
        nzcv = arm64_fcmp_nzcv(farg2, 1.0f); // 0x14a5098
        x2 = (int64_t)(((int32_t)(s0)));
        s4 = (float)(1.0f);
        if (farg2 == s4) {
            nzcv = arm64_fcmp_nzcv(farg3, s4); // 0x14a50a4
            if (farg3 == s4) {
                nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)x2))); // 0x14a50b0
                if (s0 != ((float)((int32_t)x2))) goto loc_14a50f8;
                nzcv = arm64_fcmp_nzcv(s1, ((float)((int32_t)(((int32_t)(((int32_t)(s1)))))))); // 0x14a50c0
                if (s1 == ((float)((int32_t)(((int32_t)(((int32_t)(s1)))))))) goto loc_14a511c;
                if (((int32_t)(*(uint8_t*)(0x25999a0))) != 0) goto loc_14a5108;
                goto loc_14a511c;
            }
        }
        auto call_15_1 = sub_15506a8(arg0, arg1, x2, ((int32_t)(s1)), ((int32_t)(s2)), ((int32_t)(s3)));
        x0 = (int64_t)(call_15_1);
        loc_14a5128:
        return x0;
        loc_14a50f8:
        if (((int32_t)(*(uint8_t*)(0x25999a0))) != 0) {
            loc_14a5108:
            auto call_17_1 = sub_1550774(arg0, arg1);
            x0 = (int64_t)(call_17_1);
        } else {
            loc_14a511c:
            auto call_19_1 = sub_154fec4(arg0, arg1);
            x0 = (int64_t)(call_19_1);
        }
        goto loc_14a5128;
        // 0x14a4f9c..0x14a5158: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x14ce914 (104 bytes, 26 instructions, role=helper_d4, classCallers=15)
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

    // helper @ 0x1550774 (192 bytes, 48 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), farg0, farg1, *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_16(arg1, &local_8, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550774..0x1550834: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155156c (84 bytes, 21 instructions, role=helper_d4, classCallers=13)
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

    // --- Complete Virtual Slot Table (92 slots of 0x2429db0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xd321b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd32360  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xd34b3c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xd34d1c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [76] 0xd35330  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0xd35348  own implementation (rendered above); introduced by Sexy::Widget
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
};
