// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorQuestTabbedDialog | VTable: 0x24bf270 (105 virtual slots) | type_info 0x24bfe80
// C++ name: AdaptorQuestTabbedDialog
// Inheritance (RTTI primary bases): AdaptorQuestTabbedDialog -> AdaptorTabbedInterface -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24bf5c8 (offset_to_top -184, 9 slots): 0x12ed12c, 0x12ed160, 0x5afa00, 0x5afa04, 0x12ea164, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24bf620 (offset_to_top -192, 4 slots): 0x12ed134, 0x12ed188, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorQuestTabbedDialog : public AdaptorTabbedInterface {
public:
    // Member Fields (14 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_128; // +0x128
    int64_t ptr_140; // +0x140
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160
    int64_t ptr_190; // +0x190
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    uint8_t u8_1f0; // +0x1f0
    uint8_t u8_1f1; // +0x1f1
    int64_t ptr_1f8; // +0x1f8
    uint8_t u8_211; // +0x211
    uint8_t u8_212; // +0x212

    // vtable[0] @ 0x12ecbdc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12ecb2c(this);
        // 0x12ecbdc..0x12ecbe0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12ecd00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12ecd00..0x12ecd08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12ecfa0 (396 bytes, 99 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_Quests","UI_QuestButton"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorQuestTabbedDialog + 872)), 1, (&vtable_AdaptorQuestTabbedDialog + 960));
        this->vtable = &vtable_AdaptorQuestTabbedDialog;
        this->u8_b8 = fv0_1;
        std::string sso_0 = "UI_Quests";
        sub_ce41dc(sp);
        sso_0 = "UI_QuestButton";
        sub_ce41dc(sp);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x21 = (int64_t)(this->ptr_1a0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_1a8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1a0);
                goto loc_12ed0bc;
            }
            x0 = (int64_t)(x21);
            loc_12ed0bc:
            this->ptr_1a8 = x21;
            operator_delete@plt(x0);
        }
        auto call_13_1 = AdaptorTabbedInterface_vfunc_2_0x12f17a8(this);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x12ecfa0..0x12ed12c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12ed13c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorQuestTabbedDialog_vfunc_2_0x12ecfa0(this);
        return operator_delete@plt(this);
        // 0x12ed13c..0x12ed160: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12ee104 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        sub_5c05bc();
        if (((int32_t)(this->u8_211)) == 0) {
            auto call_1_1 = sub_5c07e4();
            if (((call_1_1) & 1) != 0) {
                this->u8_211 = 1;
            }
        }
        return sub_12ed938(this);
        // 0x12ee104..0x12ee144: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x12efed4 (160 bytes, 40 instructions)
    // floats: [-450,20]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_37_0x14cc070(this);
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        if (((int32_t)(this->u8_211)) != 0) {
            if (((int32_t)(this->u8_212)) != 0) {
                if (this->ptr_1f8 != 0) {
                    sub_5c1a08(-450.0f, 20.0f);
                    ((RtObject*)(this->ptr_1f8))->vfunc_13(arg1);
                    sub_5bfbbc(this->ptr_1f8, 1);
                }
            }
        }
        auto call_4_1 = sub_154eb48(arg1);
        return call_4_1;
        // 0x12efed4..0x12eff74: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x12ed3a4 (232 bytes, 58 instructions)
    // strings: ["QuestTabbedDialog"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_0 = "QuestTabbedDialog";
        auto call_2_1 = sub_d1c3c8(x8, sp);
        x20 = (int64_t)(call_2_1);
        auto call_4_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x12ed3a4..0x12ed48c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x12ee17c (1520 bytes, 380 instructions)
    // strings: ["TabButtonList","QuestIcon","EpicQuests","EpicQuest"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        sub_12e9784(this);
        local_d8 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_d8 = 26;
        *(int64_t*)((char*)(&local_c0) + 0x19) = *(int64_t*)("TabButtonList");
        *(int64_t*)((char*)(&local_c0) + 0x1e) = *(int64_t*)((char*)("TabButtonList") + 0x5);
        auto call_0_2 = sub_125bf1c(this->ptr_e8, &local_d8);
        x20 = (int64_t)(call_0_2);
        x25 = (int64_t)(&local_c0);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        sub_11ff69c(x20, /* sret_x8= */ &local_d8);
        x8 = (int64_t)(local_d8);
        x20 = (int64_t)(((int32_t)((((int32_t)(((uint64_t)((this->ptr_1a8 - this->ptr_1a0)) >> 3))) * 0xaaaaaaab))));
        if ((uint64_t)(((int64_t)((local_e0 - x8)) >> 3)) > (uint64_t)(x20)) {
            do {
                ((RtObject*)(*(int64_t*)((char*)(x8) + (x20 << 3))))->vfunc_44(0);
                x8 = (int64_t)(local_d8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((local_e0 - x8)) >> 3)) > (uint64_t)(x20));
        }
        local_c0 = 0;
        local_c8 = 0;
        local_c0 = 18;
        local_d0 = 0;
        *(uint16_t*)((char*)(x25) + 0x9) = 110;
        local_28 = (int64_t)(*(int64_t*)("QuestIcon"));
        *(int64_t*)((char*)(x25) + 0x1) = *(int64_t*)("QuestIcon");
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2590950, /* sret_x8= */ &local_a0);
        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        sub_81ca6c(this, &local_c0, &local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        x21 = (int64_t)(this->ptr_1a0);
        x26 = (int64_t)(this->ptr_1a8);
        if (x21 != x26) {
            local_20 = (int64_t)((&local_80 | 1));
            local_18 = (int64_t)((&local_68 | 1));
            local_10 = (int64_t)((&local_50 | 1));
            x20 = (int64_t)((&local_c0 | 1));
            x27 = (int64_t)(((char*)(&local_80) + 8));
            x28 = (int64_t)((&local_a0 | 1));
            do {
                local_c8 = 0;
                local_d0 = 0;
                local_c0 = 0;
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    local_d0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    *(__int128*)(x25) = *(__int128*)(x21);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_12ee60c;
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_c0 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)(x20);
                        if (x22 != 0) goto loc_12ee3dc;
                        goto loc_12ee3ec;
                    }
                    auto call_18_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_c8 = (int64_t)(x22);
                    local_d0 = (int64_t)(call_18_1);
                    local_c0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_18_1);
                    x25 = (int64_t)(&local_c0);
                    loc_12ee3dc:
                    memcpy@plt(x24, x23, x22);
                    loc_12ee3ec:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                x8 = (int64_t)(local_c0);
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_c8) == 10) {
                    auto call_22_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x20 : local_d0), "EpicQuests", 10);
                    if (((int32_t)(call_22_1)) == 0) {
                        local_a0 = 0;
                        local_a0 = 18;
                        local_b0 = 0;
                        *(int64_t*)(x28) = local_28;
                        *(uint8_t*)((char*)(x28) + 0x8) = 110;
                        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2590928, /* sret_x8= */ &local_f0);
                        RtWeakPtr_InitNull_0x14d90dc(&local_98);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_98, &local_f0);
                        RtWeakPtr_Reset_0x14d9154(&local_f0);
                        sub_81ca6c(this, &local_a0, &local_98);
                        RtWeakPtr_Reset_0x14d9154(&local_98);
                        if (((local_a0) & 1) != 0) {
                            operator_delete@plt(local_b0);
                        }
                        *(int64_t*)(x27) = 0;
                        *(int64_t*)((char*)(x27) + 0x8) = 0;
                        local_80 = 12;
                        *(uint16_t*)((char*)(local_20) + 0x4) = 29556;
                        *(int32_t*)(local_20) = 0x73657551;
                        local_68 = 0;
                        local_68 = 10;
                        local_78 = 0;
                        *(uint8_t*)((char*)(local_18) + 0x4) = 114;
                        *(int32_t*)(local_18) = 0x65746e45;
                        local_50 = 0;
                        local_50 = 18;
                        local_60 = 0;
                        *(uint8_t*)((char*)(local_10) + 0x8) = 116;
                        local_48 = 0;
                        *(int64_t*)(local_10) = *(int64_t*)("EpicQuest");
                        local_38 = 0;
                        sub_115f60c(&local_80, &local_68, &local_50, &local_38);
                        if (((local_38) & 1) != 0) goto loc_12ee334;
                        if (((local_50) & 1) != 0) goto loc_12ee344;
                        loc_12ee550:
                        if (((local_68) & 1) != 0) goto loc_12ee354;
                        loc_12ee558:
                        if (((local_80) & 1) != 0) {
                            loc_12ee560:
                            operator_delete@plt(local_90);
                        }
                    }
                }
                loc_12ee568:
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x26 != x21);
        }
        sub_12ed938(this);
        sub_12edab0(this);
        auto call_33_3 = sub_147d6e4();
        if (((call_33_3) & 1) != 0) {
            auto call_34_1 = sub_8bf6fc();
            auto call_34_2 = sub_1245b9c(call_34_1, 18);
            if (((call_34_2) & 1) == 0) {
                auto call_35_1 = sub_12ee76c();
                if (((call_35_1) & 1) == 0) goto loc_12ee600;
                sub_12eea34(this);
            }
        }
        loc_12ee5c0: // loop header
        x0 = (int64_t)(local_d8);
        if (x0 != 0) {
            local_e0 = (int64_t)(x0);
            auto call_38_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_12ee334: // loop header
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) {
            loc_12ee344: // loop header
            operator_delete@plt(local_60);
            if (((local_68) & 1) == 0) goto loc_12ee558;
            loc_12ee354: // loop header
            operator_delete@plt(local_78);
            if (((local_80) & 1) != 0) goto loc_12ee560;
            goto loc_12ee568;
        }
        goto loc_12ee550;
        loc_12ee600:
        sub_12eeb50(this);
        goto loc_12ee5c0;
        loc_12ee60c:
        throw_length_error_0x5ac64c(&local_c0);
        // 0x12ee17c..0x12ee76c: 380 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 80 basic blocks (11 unwind)
    }

    // vtable[101] @ 0x12ef5f4 (472 bytes, 118 instructions)
    // strings: ["l6\\","l6\\"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if (((int32_t)(((uint64_t)((this->ptr_160 - this->ptr_158)) >> 3))) >= 1) {
            x20 = 0;
            x21 = 1;
            do {
                auto call_2_1 = sub_12ef174(this, ((int32_t)x20));
                *(uint8_t*)((char*)(call_2_1) + 0x1a0) = ((int32_t)x21);
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (((int32_t)(x20)) < ((int32_t)(((uint64_t)((this->ptr_160 - this->ptr_158)) >> 3))));
        }
        sub_d6f850();
        sub_d75848();
        if (((int32_t)(this->u8_1f1)) != 0) {
            this->u8_1f1 = 0;
            auto call_4_1 = sub_ce4d8c();
            if (call_4_1 != 0) {
                auto call_5_1 = sub_ce4d8c();
                ((RtObject*)(*(int64_t*)((char*)(call_5_1) + 0x3b8)))->vfunc_44(0);
                auto call_5_3 = sub_ce4d8c();
                ((RtObject*)(*(int64_t*)((char*)(call_5_3) + 0x3b8)))->vfunc_93(1002);
            }
        }
        auto call_6_1 = sub_d6f850();
        *(int64_t*)((char*)(call_6_1) + 0x90) = 0;
        *(uint8_t*)((char*)(call_6_1) + 0xa0) = 1;
        sub_d714dc();
        sub_ce4dc8();
        auto call_6_4 = sub_cabc68();
        if (((int32_t)(call_6_4)) == 11) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_8_1 = operator_new@plt(64);
                *(int64_t*)(call_8_1) = &vtable_CheatManager;
                *(int64_t*)((call_8_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
                *(int64_t*)((call_8_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x20) = (call_8_1 + 0x28);
                *(uint8_t*)((char*)(call_8_1) + 0x3c) = 0;
            }
            goto loc_12ef778;
        }
        sub_ce4dc8();
        auto call_10_2 = sub_cabc68();
        if (((int32_t)(call_10_2)) == 9) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_12_1 = operator_new@plt(64);
                *(int64_t*)(call_12_1) = &vtable_CheatManager;
                *(int64_t*)((call_12_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                *(int64_t*)((call_12_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_12_1;
                *(int32_t*)((char*)(call_12_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x20) = (call_12_1 + 0x28);
                *(uint8_t*)((char*)(call_12_1) + 0x3c) = 0;
            }
            loc_12ef778:
            sub_6a8c10();
        }
        this->ptr_1f8 = 0;
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        sub_81c54c(this);
        x0 = (int64_t)(this->ptr_190);
        if (x0 != 0) {
            return x0->vfunc_6();
        }
        return x0;
        // 0x12ef5f4..0x12ef7cc: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x12ed48c (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        AdaptorTabbedInterface_vfunc_102_0x12e9d84(this);
        auto call_0_2 = sub_12ed55c(this, (((int32_t)(((int32_t)(arg1)))) - 1));
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            this->u8_1f0 = ((int32_t)(*(uint8_t*)((char*)(x0) + 0xb0)));
            local_0 = 0;
            local_10 = 0;
            local_0 = 10;
            sub_81cc84(this, sp, *(uint8_t*)((char*)(x0) + 0xb0));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_3_1 = sub_12ed938(this);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x12ed48c..0x12ed55c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[103] @ 0x12eebec (1416 bytes, 354 instructions)
    // strings: ["%d","Label"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_c8 = 0;
        auto call_0_1 = sub_12ed55c(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            sub_14d5764("%d", (((int32_t)x21) + 1), /* sret_x8= */ &local_40);
            auto v1_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2590760))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2590760) + 0x10) : (g_data_0x2590760 + 1));
            auto v1_3 = (((((int32_t)(*(uint8_t*)(g_data_0x2590760))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2590760)) >> 1) : *(int64_t*)((char*)(g_data_0x2590760) + 0x8));
            auto call_1_4 = sub_757acc(&local_40, 0, v1_2, v1_3);
            local_70 = (int64_t)(*(int64_t*)((char*)(call_1_4) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_1_4);
            *(int64_t*)(call_1_4) = 0;
            *(int64_t*)((char*)(call_1_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_4) + 0x10) = 0;
            auto call_1_5 = sub_60fb50(&local_60, "Label", 5);
            local_90 = (int64_t)(*(int64_t*)((char*)(call_1_5) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(call_1_5);
            *(int64_t*)((char*)(call_1_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_5) + 0x10) = 0;
            *(int64_t*)(call_1_5) = 0;
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_30 = 0;
            local_20 = 0;
            x8 = (int64_t)((x19 + 0x50));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_12ef024;
                x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_20 | 1));
                    if (x22 != 0) goto loc_12eed48;
                    goto loc_12eed58;
                }
                auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_11_1);
                loc_12eed48:
                memcpy@plt(x24, x23, x22);
                loc_12eed58:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            sub_14cfd1c(&local_20, /* sret_x8= */ &local_40);
            sub_14a2e4c(&local_40, /* sret_x8= */ &local_60);
            sub_81c924(this, &local_80, &local_60);
            if (((local_60) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_12eeddc;
                loc_12eed94: // loop header
                if (((local_20) & 1) != 0) {
                    loc_12eed9c: // loop header
                    operator_delete@plt(local_30);
                }
                loc_12eeda4: // loop header
                local_70 = 0;
                local_60 = 0;
                x8 = (int64_t)((x19 + 0x98));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_12eedf0;
                local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(x8);
                goto loc_12eee54;
            }
            operator_delete@plt(local_70);
            if (((local_40) & 1) == 0) goto loc_12eed94;
            loc_12eeddc:
            operator_delete@plt(local_50);
            if (((local_20) & 1) != 0) goto loc_12eed9c;
            goto loc_12eeda4;
        }
        loc_12eeff0:
        return x0;
        loc_12eedf0:
        x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa0));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa8));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_60 | 1));
                if (x22 != 0) goto loc_12eee40;
                goto loc_12eee50;
            }
            auto call_27_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_27_1);
            loc_12eee40:
            memcpy@plt(x24, x23, x22);
            loc_12eee50:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_12eee54:
            sub_5b3d24(&local_60, /* sret_x8= */ &local_18);
            local_50 = 0;
            local_40 = 0;
            x8 = (int64_t)((x19 + 0x80));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x88));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_12ef034;
                x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x90));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_40 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_40 | 1));
                    if (x22 != 0) goto loc_12eeed8;
                    goto loc_12eeee8;
                }
                auto call_36_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_36_1);
                loc_12eeed8:
                memcpy@plt(x24, x23, x22);
                loc_12eeee8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            sub_5b3d24(&local_40, /* sret_x8= */ &local_10);
            RtWeakPtr_CopyAssign_0x14d920c((this->ptr_128 + (((int64_t)(int32_t)(((int32_t)x21))) << 3)), &local_18);
            RtWeakPtr_CopyAssign_0x14d920c((this->ptr_140 + (((int32_t)(x21)) << 3)), &local_10);
            ((RtObject*)(*(int64_t*)((char*)(this->ptr_158) + (((int32_t)(x21)) << 3))))->vfunc_27();
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_43_1 = sub_12ef174(this, ((int32_t)x21));
            *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x12ef588);
            local_98 = (int64_t)(&vtable_Sexy_Delegate1_Quest);
            *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12ef274);
            local_c8 = (int64_t)(&vtable_Sexy_Delegate1_Quest);
            auto call_43_2 = sub_d86a0c(call_43_1, x19, &local_c8, &local_98, /* sret_x8= */ &local_98);
            x0 = (int64_t)(call_43_2);
            if (((local_80) & 1) != 0) {
                auto call_44_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_44_1);
            }
            goto loc_12eeff0;
        }
        throw_length_error_0x5ac64c(&local_60);
        loc_12ef024:
        throw_length_error_0x5ac64c(&local_20);
        loc_12ef034:
        throw_length_error_0x5ac64c(&local_40);
        // 0x12eebec..0x12ef174: 354 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 86 basic blocks (11 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c05bc (552 bytes, 138 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c05bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        loc_5c066c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)((x19 + 280));
            x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0xe0));
            do {
                if (*(int64_t*)((char*)(x19) + 0x130) == 0) {
                    if (*(int64_t*)((char*)(x19) + 0x120) == 0) goto loc_5c072c;
                }
                x20->vfunc_40();
                bool cond_11 = (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) != ((int32_t)x22));
                x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))));
            } while (cond_11);
            loc_5c072c:
            x19->vfunc_25();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c066c;
        }
        auto call_13_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x5c05bc..0x5c07e4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x5c07e4 (608 bytes, 152 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c07e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        x22 = 0x2593760;
        loc_5c089c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)((x19 + 0xb0));
            if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
                auto call_9_1 = sub_9572e8(*(int64_t*)(x22), x20);
                if (((call_9_1) & 1) == 0) goto loc_5c09ac;
            }
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) == 0) {
                if (*(int64_t*)((char*)(x19) + 0xb0) != *(int64_t*)((char*)(x19) + 0xb8)) {
                    sub_956fec(*(int64_t*)(x22), x20);
                }
                x19->vfunc_24();
                x19->vfunc_26(1);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c089c;
        }
        x19 = 1;
        loc_5c09b8:
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_5c09ac:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = 0;
        goto loc_5c09b8;
        // 0x5c07e4..0x5c0a44: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0x641bec (344 bytes, 86 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_641bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x256b658) = arg0;
        *(int64_t*)(arg0) = &vtable_RVPlantRentalScheduleSystem;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        auto call_0_1 = sub_1683f70(arg0);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x641d44);
        call_0_1->vfunc_4(&local_38);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x641d98);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x111ae8c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x641bec..0x641d44: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x693d98 (596 bytes, 149 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_693d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x20);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256b650) == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(x20) + 0x650) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)(call_4_1) = &vtable_PlayerSegmentationFilter;
                *(uint8_t*)((char*)(call_4_1) + 0x8) = 1;
            }
            sub_778bac();
            sub_693964(arg0, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            x20->vfunc_14();
            sub_693fec(arg0, /* sret_x8= */ &local_8);
            x0 = (int64_t)((arg0 + 16));
            x20 = (int64_t)(&local_8);
            if (x0 != x20) {
                sub_69665c(x0, local_8, local_10);
            }
            if (page_0x256a000 != 0) {
                if (x20 != page_0x256a000) {
                    do {
                        sub_694a70((x20 - 160));
                        x20 = (int64_t)((x20 - 160));
                    } while (page_0x256a000 != x20);
                    x0 = (int64_t)(local_8);
                    goto loc_693f0c;
                }
                loc_693f0c:
                operator_delete@plt(x0);
            }
            *(uint8_t*)((char*)(arg0) + 0x28) = 1;
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_17_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_4);
        }
        return x0;
        // 0x693d98..0x693fec: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0x695dfc (392 bytes, 98 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_695dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x21);
                if (((call_4_1) & 1) != 0) {
                    sub_693d98(arg0);
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) goto loc_695f74;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_9_1 = sub_111b26c(x21);
            if (((call_9_1) & 1) != 0) {
                auto call_10_1 = sub_695978(arg0, arg1);
                if (((call_10_1) & 1) == 0) goto loc_695f48;
            }
            sub_695b48(arg0, arg1, /* sret_x8= */ &local_8);
            sub_694a70(&local_8);
            loc_695ef8: // loop header
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_14_1 = sub_111b374(x19);
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(call_14_1)); // 0x695f38
            nzcv = (((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? arm64_sub_nzcv64((uint64_t)(x20), (uint64_t)(call_14_1)) : 0x0u; // 0x695f3c
            x0 = (int64_t)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? 0 : (x21 - call_14_1)));
            goto loc_695f4c;
        }
        loc_695f48:
        x0 = 0;
        loc_695f4c:
        return x0;
        loc_695f74:
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
        goto loc_695ef8;
        // 0x695dfc..0x695f84: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x6a8c10 (8 bytes, 2 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x6a8c10..0x6a8c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6c103c (36 bytes, 9 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c103c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        return sub_124ce24(call_0_1, (arg0 + 192));
        // 0x6c103c..0x6c1060: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x740c14 (164 bytes, 41 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_7406a0();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((call_0_1 + 0x8)));
        x19 = (int64_t)((call_0_1 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_740ca8:
                return x0;
            }
            loc_740c3c: // loop header
            auto call_2_1 = sub_8bf6fc();
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_4_1 = sub_111b408(x21);
            return sub_124cf50(x20, x19, call_4_1);
        }
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) goto loc_740c3c;
        goto loc_740ca8;
        // 0x740c14..0x740cb8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x778bac (96 bytes, 24 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_778bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b658));
        x20 = 1;
        if (x8 == 0) {
            operator_new@plt(40);
            auto call_1_2 = sub_641bec();
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b658));
        }
        *(uint8_t*)((char*)(x8) + 0x20) = ((int32_t)x20);
        return x0;
        // 0x778bac..0x778c0c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7fa4d0 (520 bytes, 130 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fa4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_7fa644;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7fa57c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7fa57c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7fa588: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7fa5e4;
            }
            x24 = (int64_t)(x23);
            loc_7fa5e4:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7fa644:
        x19 = 0;
        goto loc_7fa588;
        // 0x7fa4d0..0x7fa6d8: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x81ca6c (196 bytes, 49 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
                sub_1421460(x20, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81ca6c..0x81cb30: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x861ef0 (416 bytes, 104 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_861ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_1314adc(arg0, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) == 26) {
            x19 = 1;
        } else {
            sub_1314adc(arg0, /* sret_x8= */ sp);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xbc))) == 30));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0x861ef0..0x862090: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x8c2894 (272 bytes, 68 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0;
        int64_t local_20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (x20 != x23) {
            auto v1_1 = &vtable_std_function_func_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_std_allocator_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_bool_MapEventItem_const;
            x19 = 0;
            x25 = (int64_t)(sp);
            do {
                auto call_2_1 = sub_8c80dc(x20, sp);
                x0 = (int64_t)(local_20);
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if (x25 != x0) {
                    if (x0 == 0) goto loc_8c291c;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_8c2918;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_8c2918:
                ((auto(*)(...))(x8))(x0);
                loc_8c291c:
                x19 = (int64_t)((((int32_t)x21) + ((int32_t)x19)));
                x20 = (int64_t)((x20 + 40));
            } while (x23 != x20);
            goto loc_8c2934;
        }
        x19 = 0;
        loc_8c2934:
        return ((int32_t)x19);
        // 0x8c2894..0x8c29a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x956e24 (456 bytes, 114 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_956e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_956a84(arg0);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5abaf8((arg0 + 2528), arg1);
            *(int32_t*)(call_1_1) = ((int32_t)((((int32_t)(*(int32_t*)(call_1_1))) - 1)));
            auto call_1_2 = sub_5abaf8((arg0 + 2528), arg1);
            x20 = (int64_t)((arg0 + 2528));
            if ((((int32_t)(*(int32_t*)(call_1_2))) & (1ULL << 31)) != 0) {
                auto call_2_1 = sub_5abaf8(x20, arg1);
                auto call_2_2 = sub_5abaf8((arg0 + 2504), arg1);
                sub_14d5764("[Resources][ERROR] FinalizeGroupLoad on %s dropped preload refcount below 0!!! {preload refcount: %d, refcount %d}", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((int32_t)(*(int32_t*)(call_2_1))), *(int32_t*)(call_2_2), /* sret_x8= */ sp);
                sub_1687d10(sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            auto call_4_1 = sub_5abaf8(x20, arg1);
            if (((int32_t)(*(int32_t*)(call_4_1))) == 0) {
                auto call_5_1 = sub_5ad1ac(x20, arg1);
                x21 = (int64_t)(call_5_1);
                if ((arg0 + 2536) != x21) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_956f5c;
                    }
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x9 = (int64_t)((x21 + 0x10));
                    if (*(int64_t*)(x8) != x21) {
                        do {
                            bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_10);
                    }
                    loc_956f5c:
                    if (*(int64_t*)(x20) == x21) {
                        *(int64_t*)(x20) = x8;
                    }
                    *(int64_t*)((char*)(arg0) + 0x9f0) = (*(int64_t*)((char*)(arg0) + 0x9f0) - 1);
                    sub_6ab0c0(*(int64_t*)((char*)(arg0) + 0x9e8), x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    operator_delete@plt(x21);
                }
            }
            auto call_16_1 = sub_95659c(arg0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x956e24..0x956fec: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xce5ec0 (988 bytes, 247 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(arg0)) - (((int32_t)(v0_4)) * 60)));
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x22 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x22)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce5fc0;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce5fcc;
        }
        sub_5ba964(sret_x8, "[", 34);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_26_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_26_1);
        loc_ce61bc:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_ce5fc0:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce5fcc:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x22), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_19_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_ce61bc;
        // 0xce5ec0..0xce629c: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
    }

    // helper @ 0xce6aa4 (264 bytes, 66 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce5ec0(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6aa4..0xce6bac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xce6bac (264 bytes, 66 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce629c(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6bac..0xce6cb4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xcf65d0 (456 bytes, 114 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf65d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0;
        std::string sso_8 = "PlayButton";
        sub_81d418(arg0, &sso_8, (((int32_t)(((int32_t)(arg1)))) & 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_8 = "ClaimButton";
        sub_81d418(arg0, &sso_8, (((int32_t)x20) & 1));
        sso_8 = "QuestTypeCard";
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25833d0, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_81ca6c(arg0, &sso_8, sp);
        auto call_4_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0xcf65d0..0xcf6798: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0xd6fc98 (316 bytes, 79 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6fc98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            local_30 = 0;
            local_20 = 12;
            auto call_1_1 = sub_1241534(x19, &local_20);
            if (((call_1_1) & 1) == 0) goto loc_d6fd0c;
            x19 = 0;
            if (((local_20) & 1) != 0) goto loc_d6fd58;
            goto loc_d6fd60;
        }
        x19 = 1;
        loc_d6fd60:
        return (((int32_t)x19) & 1);
        loc_d6fd0c:
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        auto call_5_1 = sub_1241534(x19, &local_8);
        x19 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            loc_d6fd58:
            operator_delete@plt(local_30);
        }
        goto loc_d6fd60;
        // 0xd6fc98..0xd6fdd4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xd700b0 (452 bytes, 113 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d700b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_d72df8(arg0, &local_8, /* sret_x8= */ sret_x8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, sret_x8);
        sub_d77318(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(call_0_9);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto vcall_4_2 = x20->vfunc_3(g_data_0xd774c8);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_4_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_4_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_5_1 = x22->vfunc_5(x21);
                x0 = (int64_t)(vcall_5_1);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_8_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xd700b0..0xd70274: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xd7058c (2752 bytes, 688 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7058c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_13fdcc4(arg0, /* sret_x8= */ &local_f8);
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(local_f8);
        x28 = (int64_t)(local_100);
        if (x27 != x28) {
            local_38 = (int64_t)(&vtable_ActiveQuestMgr);
            x22 = (int64_t)((&local_d0 | 1));
            do {
                sub_d6f0c8(x19, *(int64_t*)(x27), /* sret_x8= */ &local_f0);
                auto call_3_2 = sub_5d8abc(&local_f0);
                x20 = (int64_t)(*(int64_t*)(x27));
                if (((call_3_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                        auto vcall_13_2 = x21->vfunc_9();
                        if (((vcall_13_2) & 1) != 0) {
                            x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0xcf8));
                            if (x24 == 0) {
                                auto call_15_1 = operator_new@plt(80);
                                *(int64_t*)(call_15_1) = local_38;
                                *(int64_t*)((char*)(x25) + 0xcf8) = call_15_1;
                                memset@plt((call_15_1 + 0x8), 0, 72);
                                x24 = (int64_t)(call_15_1);
                            }
                            local_d8 = 0;
                            local_e0 = 0;
                            local_d0 = 0;
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                local_e0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                *(__int128*)(&local_d0) = *(__int128*)(x20);
                            } else {
                                int64_t prev_x19_18 = x19;
                                x19 = (int64_t)(x26);
                                x21 = (int64_t)(x25);
                                int64_t prev_x22_18 = x22;
                                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                x23 = (int64_t)(prev_x19_18);
                                x26 = (int64_t)(prev_x22_18);
                                if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_d70e84;
                                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                if ((uint64_t)(x22) < (uint64_t)(23)) {
                                    local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                                    x24 = (int64_t)(x26);
                                    if (x22 != 0) goto loc_d707cc;
                                    goto loc_d707d8;
                                }
                                auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                local_d8 = (int64_t)(x22);
                                local_e0 = (int64_t)(call_22_1);
                                local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                x24 = (int64_t)(call_22_1);
                                x28 = (int64_t)(x1);
                                loc_d707cc:
                                memcpy@plt(x24, x1, x22);
                                loc_d707d8:
                                *(uint8_t*)((char*)(x24) + x22) = 0;
                                int64_t prev_x19_24 = x19;
                                x19 = (int64_t)(x23);
                                x25 = (int64_t)(x21);
                                x26 = (int64_t)(prev_x19_24);
                            }
                            sub_d7104c(x24, &local_d0, /* sret_x8= */ &local_e8);
                            x21 = (int64_t)(x24);
                            if (((local_d0) & 1) != 0) {
                                operator_delete@plt(local_e0);
                            }
                            auto call_27_1 = sub_5d8abc(&local_e8);
                            if (((call_27_1) & 1) != 0) {
                                auto call_28_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_1, &local_e8, /* sret_x8= */ &local_110);
                                auto call_28_3 = RtWeakPtr_IsNull_0x14d926c(&local_110);
                                x22 = (int64_t)(call_28_1);
                                if (((call_28_3) & 1) != 0) goto loc_d708bc;
                                auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_110);
                                auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_29_1)));
                                x0 = (int64_t)(call_29_2);
                                if (x0 == 0) goto loc_d708bc;
                                auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_110);
                                x22 = (int64_t)(call_30_1);
                                goto loc_d708c0;
                            }
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                            auto call_39_2 = sub_6c103c(x22);
                            if ((uint64_t)(call_39_2) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x50))) {
                                x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) {
                                    x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                    auto vcall_63_2 = x22->vfunc_8();
                                    if (((vcall_63_2) & 1) != 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                        auto vcall_68_2 = x22->vfunc_11();
                                        if (((vcall_68_2) & 1) != 0) {
                                            auto call_69_1 = sub_8bf6fc();
                                            sub_124cc90(call_69_1, x20);
                                        }
                                        RtWeakPtr_InitNull_0x14d90dc(&local_80);
                                        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_f0);
                                        sub_d700b0(x21, &local_80, /* sret_x8= */ &local_88);
                                        RtWeakPtr_Reset_0x14d9154(&local_88);
                                        RtWeakPtr_Reset_0x14d9154(&local_80);
                                        local_70 = 0;
                                        local_60 = 0;
                                        x23 = (int64_t)(x21);
                                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                            local_70 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            *(__int128*)(&local_60) = *(__int128*)(x20);
                                        } else {
                                            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e74;
                                            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                                                if (x22 != 0) goto loc_d70c60;
                                                goto loc_d70c6c;
                                            }
                                            local_10 = (int64_t)(x1);
                                            auto call_76_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                            x1 = (int64_t)(local_10);
                                            x24 = (int64_t)(call_76_1);
                                            loc_d70c60:
                                            memcpy@plt(x24, x1, x22);
                                            loc_d70c6c:
                                            *(uint8_t*)((char*)(x24) + x22) = 0;
                                            x23 = (int64_t)(x21);
                                        }
                                        sub_d7104c(x23, &local_60, /* sret_x8= */ &local_78);
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
                                        *(int32_t*)((char*)(x22) + 0x8) = 1;
                                        RtWeakPtr_Reset_0x14d9154(&local_78);
                                        if (((local_60) & 1) != 0) {
                                            operator_delete@plt(local_70);
                                        }
                                        local_50 = 0;
                                        local_40 = 0;
                                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                            local_50 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            *(__int128*)(&local_40) = *(__int128*)(x20);
                                        } else {
                                            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e7c;
                                            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                                                if (x22 != 0) goto loc_d70d74;
                                                goto loc_d70d80;
                                            }
                                            local_10 = (int64_t)(x1);
                                            auto call_91_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                            x1 = (int64_t)(local_10);
                                            x24 = (int64_t)(call_91_1);
                                            loc_d70d74:
                                            memcpy@plt(x24, x1, x22);
                                            loc_d70d80:
                                            *(uint8_t*)((char*)(x24) + x22) = 0;
                                            x23 = (int64_t)(x21);
                                        }
                                        sub_d7104c(x23, &local_40, /* sret_x8= */ &local_58);
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                                        *(int64_t*)((char*)(x22) + 0x60) = *(int64_t*)((char*)(x20) + 0x58);
                                        RtWeakPtr_Reset_0x14d9154(&local_58);
                                        if (((local_40) & 1) != 0) goto loc_d70614;
                                    }
                                }
                            }
                            loc_d70e08:
                            RtWeakPtr_Reset_0x14d9154(&local_e8);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_f0);
                x27 = (int64_t)((x27 + 8));
            } while (x28 != x27);
        }
        sub_13fd9f4();
        x0 = (int64_t)(local_f8);
        if (x0 != 0) {
            local_100 = (int64_t)(x0);
            auto call_102_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_102_1);
        }
        return x0;
        loc_d70614: // loop header
        x0 = (int64_t)(local_50);
        loc_d70b10:
        operator_delete@plt(x0);
        goto loc_d70e08;
        loc_d708bc:
        x22 = 0;
        loc_d708c0:
        RtWeakPtr_Reset_0x14d9154(&local_110);
        if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x28)) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x50))) {
            RtWeakPtr_InitNull_0x14d90dc(&local_c8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c8, &local_e8);
            sub_d711f4(x21, &local_c8);
            RtWeakPtr_Reset_0x14d9154(&local_c8);
            RtWeakPtr_InitNull_0x14d90dc(&local_b8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_f0);
            sub_d700b0(x21, &local_b8, /* sret_x8= */ &local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            local_a0 = 0;
            local_90 = 0;
            x24 = (int64_t)(x21);
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(x20);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e6c;
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_d70a78;
                    goto loc_d70a88;
                }
                auto call_52_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_52_1);
                x24 = (int64_t)(x21);
                loc_d70a78:
                memcpy@plt(x23, x20, x22);
                loc_d70a88:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            sub_d7104c(x24, &local_90, /* sret_x8= */ &local_b0);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_b0);
            *(int32_t*)((char*)(x20) + 0x8) = 1;
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            if (((local_90) & 1) != 0) {
                x0 = (int64_t)(local_a0);
                goto loc_d70b10;
            }
        }
        goto loc_d70e08;
        loc_d70e6c:
        throw_length_error_0x5ac64c(&local_90);
        loc_d70e74:
        throw_length_error_0x5ac64c(&local_60);
        loc_d70e7c:
        throw_length_error_0x5ac64c(&local_40);
        loc_d70e84:
        throw_length_error_0x5ac64c(&local_d0);
        // 0xd7058c..0xd7104c: 688 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 166 basic blocks (29 unwind)
    }

    // helper @ 0xd7104c (424 bytes, 106 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7104c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != x24) {
            x25 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_68e414(x22);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_d7118c;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d71174;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_d7118c;
                    }
                    if (x2 == 0) goto loc_d7118c;
                    auto call_14_1 = memcmp@plt(x8);
                    if (((int32_t)(call_14_1)) == 0) goto loc_d7118c;
                }
                loc_d71174:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_d711a0:
        return x0;
        loc_d7118c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_17_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_17_2);
        goto loc_d711a0;
        // 0xd7104c..0xd711f4: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xd711f4 (744 bytes, 186 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d711f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x20) + 0x28) != *(int64_t*)((char*)(x20) + 0x20)) {
            loc_d7122c: // loop header
            auto call_1_1 = sub_5ab660(x21, arg1);
            if (((call_1_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7122c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x24 != x21) {
                loc_d71260: // loop header
                auto call_6_1 = sub_5ab660(x21, arg1);
                if (((call_6_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71260;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_10_1 = sub_5ab660(x22, arg1);
                            if (((call_10_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x28) = x21;
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x21) {
            loc_d7132c: // loop header
            auto call_22_1 = sub_5ab660(x21, arg1);
            if (((call_22_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7132c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x21) {
                loc_d71360: // loop header
                auto call_27_1 = sub_5ab660(x21, arg1);
                if (((call_27_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71360;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_31_1 = sub_5ab660(x22, arg1);
                            if (((call_31_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x10) = x21;
            }
        }
        sub_9535b4(*(int64_t*)(0x2593760));
        auto call_42_2 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_42_2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_1315930(x19);
            x0 = (int64_t)(call_47_2);
        }
        return x0;
        // 0xd711f4..0xd714dc: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xd714dc (392 bytes, 98 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d714dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) != 0) {
            auto call_1_1 = sub_d6fb2c(0);
            if (((call_1_1) & 1) != 0) {
                if (*(int64_t*)(&g_data_0x256b650) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(x20) + 0x650) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)(call_3_1) = &vtable_PlayerSegmentationFilter;
                    *(uint8_t*)((char*)(call_3_1) + 0x8) = 1;
                }
                sub_778bac();
                *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
                auto call_4_2 = sub_75c2b8();
                std::string sso_0 = "EnableScheduledQuests";
                auto call_4_3 = sub_75c7c0(call_4_2, sp);
                if (((call_4_3) & 1) != 0) {
                    auto call_5_1 = sub_d6fc98();
                    x20 = (int64_t)(((int32_t)(call_5_1)));
                    if ((((int32_t)x20) & 1) != 0) goto loc_d715d4;
                    sub_12696c0(sp);
                    sub_12696c4(sp);
                    goto loc_d715d4;
                }
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                loc_d715d4:
                sub_d7058c(arg0);
                sub_119be98(sp);
                sub_119bf9c(sp);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(uint8_t*)((char*)(arg0) + 0xa1) = 1;
            }
        }
        auto call_14_1 = sub_d6f728(arg0);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xd714dc..0xd71664: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xd71664 (1148 bytes, 287 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d71664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        x23 = (int64_t)(__tp_idr_el0());
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x22) + 0x890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x890));
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b408(x21);
        sub_694554(x20, (call_4_1 + 86400), /* sret_x8= */ &local_68);
        local_10 = (int64_t)(x8);
        if (x20 != x8) {
            local_28 = (int64_t)((&local_30 | 1));
            x26 = (int64_t)(g_data_0x2584c58);
            do {
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x60));
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x58));
                if (x28 != x27) {
                    do {
                        local_60 = 0;
                        local_50 = 0;
                        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                            local_60 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            *(__int128*)(&local_50) = *(__int128*)(x28);
                        } else {
                            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d71a44;
                            x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                                if (x22 != 0) goto loc_d717e0;
                                goto loc_d717f0;
                            }
                            auto call_13_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                            x24 = (int64_t)(call_13_1);
                            loc_d717e0:
                            memcpy@plt(x24, x23, x22);
                            loc_d717f0:
                            *(uint8_t*)((char*)(x24) + x22) = 0;
                        }
                        sub_d6f0c8(arg0, &local_50, /* sret_x8= */ &local_48);
                        auto call_16_2 = sub_5d8abc(&local_48);
                        if (((call_16_2) & 1) != 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                            local_38 = 0;
                            local_40 = 0;
                            local_30 = 0;
                            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x150))) & 1) == 0) {
                                local_40 = (int64_t)(*(int64_t*)((char*)((x23 + 336)) + 0x10));
                                *(__int128*)(&local_30) = *(__int128*)((x23 + 336));
                            } else {
                                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x158));
                                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d71a4c;
                                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x160));
                                if ((uint64_t)(x22) < (uint64_t)(23)) {
                                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                                    if (x22 != 0) goto loc_d718dc;
                                    goto loc_d718ec;
                                }
                                auto call_27_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                x24 = (int64_t)(call_27_1);
                                loc_d718dc:
                                memcpy@plt(x24, x23, x22);
                                loc_d718ec:
                                *(uint8_t*)((char*)(x24) + x22) = 0;
                            }
                            auto v30_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                            x2 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                            x8 = (int64_t)(local_30);
                            x9 = (int64_t)(((uint64_t)(local_30) >> 1));
                            x10 = (int64_t)(*(uint8_t*)(x26));
                            if (x2 == v30_1) {
                                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                                if ((((int32_t)x8) & 1) != 0) goto loc_d71988;
                                if (x2 == 0) goto loc_d719b0;
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(local_28);
                                loc_d7194c: // loop header
                                if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                    if (x9 != 0) goto loc_d7194c;
                                    x22 = 1;
                                    if ((((int32_t)x8) & 1) == 0) goto loc_d71980;
                                    goto loc_d71998;
                                }
                            }
                            x22 = 0;
                            if ((((int32_t)x8) & 1) == 0) {
                                loc_d71980:
                                if ((((int32_t)x22) & 1) != 0) goto loc_d719b0;
                                goto loc_d719b4;
                            }
                            loc_d71998:
                            operator_delete@plt(local_40);
                            if ((((int32_t)x22) & 1) == 0) {
                            } else {
                                loc_d719b0:
                            }
                        }
                        loc_d719b4:
                        RtWeakPtr_Reset_0x14d9154(&local_48);
                        if (((local_50) & 1) != 0) {
                            operator_delete@plt(local_60);
                        }
                        x28 = (int64_t)((x28 + 24));
                    } while (x28 != x27);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != local_10);
            if (x20 != 0) goto loc_d71a04;
            goto loc_d71a10;
        }
        x19 = 0;
        if (x20 != 0) {
            loc_d71a04:
            operator_delete@plt(x20);
        }
        loc_d71a10:
        return x19;
        loc_d71988:
        if (x2 != 0) {
            auto call_42_1 = memcmp@plt();
            x22 = (int64_t)((((int32_t)(call_42_1)) == 0));
            goto loc_d71998;
        }
        operator_delete@plt(local_40);
        goto loc_d719b0;
        loc_d71a44:
        throw_length_error_0x5ac64c(&local_50);
        loc_d71a4c:
        throw_length_error_0x5ac64c(&local_30);
        // 0xd71664..0xd71ae0: 287 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 74 basic blocks (4 unwind)
    }

    // helper @ 0xd72674 (416 bytes, 104 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        x0 = (int64_t)(arg0);
        if (&local_20 != (x0 + 64)) {
            sub_d7b528(&local_20, *(int64_t*)((char*)(x0) + 0x40), *(int64_t*)((char*)(x0) + 0x48));
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(80);
            *(int64_t*)(call_3_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)((char*)(x21) + 0xcf8) = call_3_1;
            memset@plt((call_3_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_3_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x21 = (int64_t)((x8 - x22));
        if (x21 != 0) {
            x25 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_d727b8;
            auto call_6_1 = operator_new@plt(x21);
            local_18 = (int64_t)((call_6_1 + (x25 << 2)));
            x23 = (int64_t)(call_6_1);
            if (x21 >= 1) {
                memcpy@plt(x23, x22, x21);
                local_10 = (int64_t)((x23 + x21));
            }
        }
        sub_d74950(x20, &local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_d727b8:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xd72674..0xd72814: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xd74950 (336 bytes, 84 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_cce944(sret_x8, (arg0 + 8));
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(*(int64_t*)(sret_x8));
        x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_d74a38;
            auto call_2_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_2_1 + (x26 << 2)));
            x24 = (int64_t)(call_2_1);
            if (x22 >= 1) {
                memcpy@plt(x24, x23, x22);
                local_8 = (int64_t)((x24 + x22));
            }
        }
        sub_d7b8a8(x20, x21, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        loc_d74a38:
        throw_length_error_0x5ac8b8(sp);
        // 0xd74950..0xd74aa0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xd74ec4 (336 bytes, 84 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x19 != x22) {
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x78))) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    *(uint8_t*)((char*)(x20) + 0x78) = 0;
                    x23 = 1;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            goto loc_d74fc4;
        }
        x23 = 0;
        loc_d74fc4:
        return (((int32_t)x23) & 1);
        // 0xd74ec4..0xd75014: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xd75014 (264 bytes, 66 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584d00));
            if (x0 == 0) {
                operator_new@plt(88);
                sub_1433214();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            }
            sub_1433290(x0, arg1, g_data_0x2584ca0, /* sret_x8= */ sp);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            if (x0 == 0) {
                auto call_4_1 = operator_new@plt(88);
                sub_1433214(call_4_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            }
            auto call_5_1 = sub_14345dc(x0, sp);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return (((int32_t)x19) & 1);
        // 0xd75014..0xd7511c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xd75848 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_d758bc(x20);
        if (((call_2_1) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xa1) = 1;
        }
        return sub_d6f728(arg0);
        // 0xd75848..0xd758bc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd758bc (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d758bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x19 != x22) {
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    *(int32_t*)((char*)(x20) + 0x8) = 1;
                    x23 = 1;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            goto loc_d759bc;
        }
        x23 = 0;
        loc_d759bc:
        return (((int32_t)x23) & 1);
        // 0xd758bc..0xd75a0c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xd774cc (160 bytes, 40 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d774cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_d7756c(arg0, x21, /* sret_x8= */ sret_x8);
                x0 = (int64_t)(call_1_1);
                x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                x24 = (int64_t)(*(int64_t*)(sret_x8));
                if (x22 != x24) {
                    loc_d77558:
                    return x0;
                }
                if (x24 != 0) {
                    if (x22 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x22 - 8));
                            x22 = (int64_t)((x22 - 8));
                        } while (x24 != x22);
                        x0 = (int64_t)(*(int64_t*)(sret_x8));
                        goto loc_d7753c;
                    }
                    x0 = (int64_t)(x24);
                    loc_d7753c:
                    *(int64_t*)((char*)(sret_x8) + 0x8) = x24;
                    auto call_7_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_7_1);
                }
                x21 = (int64_t)((x21 + 40));
            } while (x21 != x23);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_d77558;
        // 0xd774cc..0xd7756c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xd77768 (1920 bytes, 480 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        sub_d6f850();
        auto call_0_2 = sub_d72674(/* sret_x8= */ &local_98);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_90 = (int64_t)(local_98);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(local_98);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(local_a0);
        x22 = (int64_t)(__tp_idr_el0());
        if (x21 != x8) {
            x21 = (int64_t)(x8);
            x27 = (int64_t)((&local_30 | 1));
            x28 = (int64_t)((&local_b0 | 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_1314adc(x21, /* sret_x8= */ &local_68);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_68);
                local_80 = 0;
                local_70 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x150))) & 1) == 0) {
                    local_80 = (int64_t)(*(int64_t*)((char*)((x22 + 336)) + 0x10));
                    *(__int128*)(&local_70) = *(__int128*)((x22 + 336));
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x158));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d44;
                    x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x160));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_70 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_d7791c;
                        goto loc_d7792c;
                    }
                    auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_70 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_16_1);
                    loc_d7791c:
                    memcpy@plt(x23, x22, x21);
                    loc_d7792c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_19_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
                local_50 = 0;
                local_60 = 0;
                x0 = (int64_t)(call_19_1);
                if (((local_70) & 1) == 0) {
                    local_60 = (int64_t)(local_80);
                    *(__int128*)(&local_50) = *(__int128*)(&local_70);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d4c;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_d779a8;
                        goto loc_d779b8;
                    }
                    auto call_25_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_25_1);
                    loc_d779a8:
                    auto call_26_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_26_1);
                    loc_d779b8:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x26 = (int64_t)(*(int64_t*)(arg1));
                if (((local_50) & 1) == 0) {
                    local_40 = (int64_t)(local_60);
                    *(__int128*)(&local_30) = *(__int128*)(&local_50);
                    if (x26 != x25) goto loc_d77a7c;
                    goto loc_d77b9c;
                }
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d3c;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)(x27);
                    if (x21 != 0) goto loc_d77a38;
                    goto loc_d77a48;
                }
                auto call_35_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_35_1);
                loc_d77a38:
                auto call_36_1 = memcpy@plt(x23, x22, x21);
                x0 = (int64_t)(call_36_1);
                loc_d77a48:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                if (x26 == x25) {
                } else {
                    loc_d77a7c: // loop header
                    local_b8 = 0;
                    local_c0 = 0;
                    local_b0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                        local_c0 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        *(__int128*)(&local_b0) = *(__int128*)(x26);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d34;
                        x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_b0 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)(x28);
                            if (x21 != 0) goto loc_d77aec;
                            goto loc_d77afc;
                        }
                        auto call_50_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_b8 = (int64_t)(x21);
                        local_c0 = (int64_t)(call_50_1);
                        local_b0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_50_1);
                        loc_d77aec:
                        auto call_51_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_51_1);
                        loc_d77afc:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    x2 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                    x8 = (int64_t)(local_30);
                    x9 = (int64_t)(((uint64_t)(local_30) >> 1));
                    x21 = (int64_t)(local_b0);
                    if (x2 == ((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_b8)) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : local_40));
                        x1 = (int64_t)((((((int32_t)x21) & 1) == 0) ? x28 : local_c0));
                        if ((((int32_t)x8) & 1) != 0) goto loc_d77a58;
                        if (x2 == 0) goto loc_d77a70;
                        x8 = (int64_t)((-x9));
                        x9 = (int64_t)(x27);
                        loc_d77b58: // loop header
                        if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            if (x8 != 0) goto loc_d77b58;
                            goto loc_d77a70;
                        }
                    }
                    x22 = 0;
                    if ((((int32_t)x21) & 1) != 0) {
                        loc_d77b84:
                        auto call_61_1 = operator_delete@plt(local_c0);
                        x0 = (int64_t)(call_61_1);
                    }
                    loc_d77b8c:
                    if (((int32_t)x22) != 0) goto loc_d77c18;
                    x26 = (int64_t)((x26 + 24));
                    if (x26 != x25) goto loc_d77a7c;
                }
                loc_d77b9c:
                x21 = 0;
                if (((local_30) & 1) != 0) {
                    loc_d77ba8: // loop header
                    auto call_65_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_65_1);
                }
                loc_d77bb0: // loop header
                if (((int32_t)x21) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) != 3) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                        if (x21 != *(int64_t*)((char*)(x19) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x21);
                            RtWeakPtr_CopyAssign_0x14d920c(x21, &local_28);
                            *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) + 8);
                        } else {
                            sub_5daff8(x19, &local_28);
                        }
                    }
                    auto call_77_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
                    x0 = (int64_t)(call_77_1);
                }
                if (((local_50) & 1) != 0) {
                    auto call_79_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_79_1);
                }
                if (((local_70) & 1) != 0) {
                    auto call_81_1 = operator_delete@plt(local_80);
                    x0 = (int64_t)(call_81_1);
                }
                x21 = (int64_t)((local_90 + 8));
            } while (x21 != local_a0);
            x19 = (int64_t)(local_98);
            if (x19 != 0) goto loc_d77cd4;
            goto loc_d77d04;
        }
        x19 = (int64_t)(x21);
        if (x19 != 0) {
            loc_d77cd4:
            if (x21 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x19 != x21);
                x0 = (int64_t)(local_98);
                goto loc_d77cfc;
            }
            x0 = (int64_t)(x19);
            loc_d77cfc:
            local_a0 = (int64_t)(x19);
            auto call_90_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_90_1);
        }
        loc_d77d04:
        return x0;
        loc_d77a58: // loop header
        if (x2 != 0) {
            auto call_40_1 = memcmp@plt();
            x0 = (int64_t)(call_40_1);
            x22 = (int64_t)((((int32_t)(call_40_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) goto loc_d77b84;
            goto loc_d77b8c;
        }
        loc_d77a70: // loop header
        x22 = 1;
        if ((((int32_t)x21) & 1) == 0) {
            goto loc_d77b8c;
        }
        goto loc_d77b84;
        loc_d77c18:
        x21 = 1;
        if (((local_30) & 1) != 0) goto loc_d77ba8;
        goto loc_d77bb0;
        loc_d77d34:
        throw_length_error_0x5ac64c(&local_b0);
        loc_d77d3c:
        throw_length_error_0x5ac64c(&local_30);
        loc_d77d44:
        throw_length_error_0x5ac64c(&local_70);
        loc_d77d4c:
        throw_length_error_0x5ac64c(&local_50);
        // 0xd77768..0xd77ee8: 480 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 143 basic blocks (11 unwind)
    }

    // helper @ 0xd7b528 (344 bytes, 86 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_d7b628;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_d7b62c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_d7b62c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_d7b668:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_d7b664;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_d7b664:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_d7b668;
        loc_d7b628:
        x25 = 0x3fffffffffffffff;
        loc_d7b62c:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_d7b664;
        }
        goto loc_d7b668;
        // 0xd7b528..0xd7b680: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd86a0c (1220 bytes, 305 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d86a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        std::string sso_70 = "DialogTitle";
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((arg1 + 0x50));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d86dd8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_20 | 1));
                if (x23 != 0) goto loc_d86aec;
                goto loc_d86afc;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_d86aec:
            memcpy@plt(x25, x24, x23);
            loc_d86afc:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_40);
        sub_14a2e4c(&local_40, /* sret_x8= */ &local_58);
        sub_81c924(arg0, &sso_70, &local_58);
        if (((local_58) & 1) == 0) {
            if (((local_40) & 1) != 0) goto loc_d86bb0;
            loc_d86b38: // loop header
            if (((local_20) & 1) != 0) goto loc_d86bc0;
            loc_d86b40: // loop header
            loc_d86b50: // loop header
            sub_603560(&local_70, (arg1 + 56));
            x22 = (int64_t)((arg0 + 296));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
            if (x24 == 0) goto loc_d86bd4;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            x23 = (int64_t)((arg0 + 304));
            if (x8 == x24) goto loc_d86bdc;
            x25 = (int64_t)(x8);
            do {
                x25 = (int64_t)((x25 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x25);
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(x22));
            goto loc_d86be0;
        }
        operator_delete@plt(local_68);
        if (((local_40) & 1) == 0) goto loc_d86b38;
        loc_d86bb0:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_d86b40;
        loc_d86bc0:
        operator_delete@plt(local_30);
        if (((local_70) & 1) != 0) goto loc_d86b48;
        goto loc_d86b50;
        loc_d86bd4:
        x23 = (int64_t)((arg0 + 304));
        loc_d86bf0:
        *(int64_t*)((char*)(arg0) + 0x128) = local_70;
        *(int64_t*)(x23) = local_78;
        *(int64_t*)((char*)(arg0) + 0x138) = local_80;
        *(__int128*)((arg0 + 340)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((arg0 + 328)) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x168) = *(int64_t*)((char*)(arg2) + 0x28);
        *(__int128*)((arg0 + 388)) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((arg0 + 376)) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x198) = *(int64_t*)((char*)(arg3) + 0x28);
        sub_d86ed0(arg0, 0);
        sub_603560(&local_8, x22);
        sub_d87050(arg0, &local_8);
        if (arg3 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg3) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg3 != x8);
                x0 = (int64_t)(local_8);
                goto loc_d86cac;
            }
            x0 = (int64_t)(arg3);
            loc_d86cac:
            operator_delete@plt(x0);
        }
        sso_70 = "DailyTimerText";
        sub_81cc84(arg0, &sso_70, 0);
        sso_70 = "CongratulateDailyText";
        sub_81cc84(arg0, &sso_70, 0);
        sso_70 = "NextDailiesTimerText";
        sub_81cc84(arg0, &sso_70, 0);
        *(uint8_t*)((char*)(arg0) + 0x1a1) = 0;
        auto call_43_1 = sub_d87528(arg0);
        x0 = (int64_t)(call_43_1);
        return x0;
        loc_d86bdc:
        x0 = (int64_t)(x24);
        loc_d86be0:
        *(int64_t*)(x23) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        goto loc_d86bf0;
        loc_d86dd8:
        throw_length_error_0x5ac64c(&local_20);
        // 0xd86a0c..0xd86ed0: 305 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 74 basic blocks (6 unwind)
    }

    // helper @ 0xd86ed0 (384 bytes, 96 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d86ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 24;
        local_9 = 0x64726143;
        local_d = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "QuestList";
        auto call_2_1 = sub_125bf1c(x22, sp);
        x22 = (int64_t)(call_2_1);
        if ((((int32_t)x20) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x58));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x60));
        }
        ((auto(*)(...))(x8))(x22, x21);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 24;
        local_9 = 0x64726143;
        local_d = 0;
        auto call_7_2 = sub_81cc84(arg0, sp, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_7_2);
        if (((local_0) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xd86ed0..0xd87050: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd87050 (1240 bytes, 310 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d87050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_98 = 0, local_c8 = 0, local_d0 = 0, local_f8 = 0;
        sub_d86ed0(arg0, 1);
        auto call_0_2 = sub_d6e584();
        sub_603560(&local_60, arg1);
        sub_d77768(call_0_2, &local_60, /* sret_x8= */ &local_78);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg1);
        if (x20 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_60);
                goto loc_d870f0;
            }
            x0 = (int64_t)(x20);
            loc_d870f0:
            operator_delete@plt(x0);
        }
        if (x24 == x20) {
            x23 = (int64_t)(*(int64_t*)(arg1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x23) {
                auto v11_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2585100))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2585100)) >> 1) : *(int64_t*)((char*)(g_data_0x2585100) + 0x8));
                auto v11_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2585100))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2585100) + 0x10) : (g_data_0x2585100 + 1));
                x21 = (int64_t)(v11_1);
                x22 = (int64_t)(v11_2);
                do {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                    if (v12_1 == x21) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x21 == 0) goto loc_d871b4;
                            x8 = (int64_t)((x23 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x22);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d871a8;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_d871b4;
                        }
                        if (x21 == 0) goto loc_d871b4;
                        auto call_20_1 = memcmp@plt(x0, x22, x21);
                        if (((int32_t)(call_20_1)) == 0) goto loc_d871b4;
                    }
                    loc_d871a8:
                    x23 = (int64_t)((x23 + 24));
                } while (x23 != x25);
            }
            loc_d871b4:
            if (x25 != x23) {
                *(uint8_t*)((char*)(arg0) + 0x1a2) = 1;
                sub_d6f850();
                auto call_23_2 = sub_d71664();
                *(int64_t*)((char*)(arg0) + 0x1a8) = call_23_2;
                sub_d88ba4(arg0);
            }
        }
        if (x20 != x24) {
            local_18 = (int64_t)((&local_40 | 1));
            local_10 = (int64_t)(&vtable_Sexy_Delegate0);
            x21 = 0;
            x23 = (int64_t)(&vtable_Sexy_Delegate1_Quest);
            x25 = (int64_t)((arg0 + 328));
            x26 = (int64_t)((arg0 + 376));
            x27 = (int64_t)(((char*)(&local_f8) + 8));
            x28 = (int64_t)(((char*)(&local_98) + 8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x20);
                local_40 = 0;
                local_40 = 32;
                local_50 = 0;
                *(__int128*)(local_18) = *(__int128*)("QuestEntryWidget");
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_58);
                *(__int128*)((char*)(x27) + 0xc) = *(__int128*)((char*)(x25) + 0xc);
                *(__int128*)(x27) = *(__int128*)(x25);
                local_30 = (int64_t)(local_50);
                *(__int128*)(&local_d0) = simd_insert_u64(0.0, 0, g_data_0xd890cc);
                local_c8 = (int64_t)(local_10);
                local_f8 = (int64_t)(x23);
                *(__int128*)(&local_20) = *(__int128*)(&local_40);
                *(__int128*)(x28) = *(__int128*)(x26);
                *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)(x26) + 0xc);
                sub_d88e98(arg0, &local_38, &local_f8, &local_c8, &local_20, &local_98);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                RtWeakPtr_Reset_0x14d9154(&local_58);
                x20 = (int64_t)((x20 + 8));
                x21 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) != 2) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
            } while (x24 != x20);
            if (((int32_t)x21) >= 2) goto loc_d87420;
        }
        auto call_34_1 = sub_d86ed0(arg0, 0);
        x0 = (int64_t)(call_34_1);
        loc_d873b0: // loop header
        if (x20 != 0) {
            if (arg0 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_78);
                goto loc_d873e8;
            }
            x0 = (int64_t)(x20);
            loc_d873e8:
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        loc_d87420:
        auto call_43_1 = sub_d89210(arg0, ((int32_t)x21));
        x0 = (int64_t)(call_43_1);
        goto loc_d873b0;
        // 0xd87050..0xd87528: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 73 basic blocks (6 unwind)
    }

    // helper @ 0xd87528 (1960 bytes, 490 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d87528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1f = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0;
        auto call_0_1 = sub_d6e584(arg0);
        sub_603560(&local_88, (arg0 + 296));
        auto call_0_3 = sub_d77768(call_0_1, &local_88, /* sret_x8= */ &local_a0);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_88);
                goto loc_d875bc;
            }
            x0 = (int64_t)(x20);
            loc_d875bc:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(local_a0);
        x26 = (int64_t)(local_a8);
        if (x20 != x26) {
            x27 = (int64_t)((&local_60 | 1));
            x28 = (int64_t)(g_data_0x2585100);
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, x20);
                auto call_11_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_80);
                if (((call_11_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
                        sub_1314adc(x21, /* sret_x8= */ &local_58);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_58);
                        local_68 = 0;
                        local_70 = 0;
                        local_60 = 0;
                        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x150))) & 1) == 0) {
                            local_70 = (int64_t)(*(int64_t*)((char*)((x22 + 336)) + 0x10));
                            *(__int128*)(&local_60) = *(__int128*)((x22 + 336));
                        } else {
                            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x158));
                            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d87b0c;
                            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x160));
                            if ((uint64_t)(x21) < (uint64_t)(23)) {
                                local_60 = (int64_t)(((int32_t)((x21 << 1))));
                                x23 = (int64_t)(x27);
                                if (x21 != 0) goto loc_d8778c;
                                goto loc_d8779c;
                            }
                            auto call_31_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                            local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                            x23 = (int64_t)(call_31_1);
                            loc_d8778c:
                            memcpy@plt(x23, x22, x21);
                            loc_d8779c:
                            *(uint8_t*)((char*)(x23) + x21) = 0;
                        }
                        auto v34_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                        x2 = (int64_t)(((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                        x8 = (int64_t)((((int32_t)(local_60)) & 1));
                        x9 = (int64_t)(((uint64_t)(local_60) >> 1));
                        x10 = (int64_t)(*(uint8_t*)(x28));
                        if (x2 == v34_1) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                            if (((int32_t)x8) != 0) goto loc_d87840;
                            if (x2 == 0) goto loc_d87860;
                            x8 = (int64_t)((-x9));
                            x9 = (int64_t)(x27);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d87854;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_d87860;
                        }
                        x21 = 0;
                        if (((int32_t)x8) != 0) {
                            loc_d87828: // loop header
                            operator_delete@plt(local_70);
                            RtWeakPtr_Reset_0x14d9154(&local_58);
                            if ((((int32_t)x21) & 1) == 0) goto loc_d878dc;
                            goto loc_d8795c;
                        }
                        loc_d878d0:
                        RtWeakPtr_Reset_0x14d9154(&local_58);
                        if (((int32_t)x21) != 0) goto loc_d8795c;
                    }
                }
                loc_d878dc:
                auto call_54_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
                x0 = (int64_t)(call_54_1);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
            loc_d878f0: // loop header
            x20 = (int64_t)(local_a0);
        }
        if (x20 != 0) {
            x19 = (int64_t)(local_a8);
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_a0);
                goto loc_d87924;
            }
            x0 = (int64_t)(x20);
            loc_d87924:
            local_a8 = (int64_t)(x20);
            auto call_61_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        loc_d87840:
        if (x2 != 0) {
            auto call_45_1 = memcmp@plt();
            if (((int32_t)(call_45_1)) != 0) {
                operator_delete@plt(local_70);
                loc_d87854:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                goto loc_d878dc;
            }
        }
        loc_d87860:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
        x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) != 2));
        if (((int32_t)((((int32_t)(local_60)) & 1))) != 0) goto loc_d87828;
        goto loc_d878d0;
        loc_d8795c:
        *(uint8_t*)((char*)(arg0) + 0x1a1) = 1;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        if (x20 == 0) {
            auto call_65_1 = operator_new@plt(48);
            *(int64_t*)(call_65_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x22) + 0x890) = call_65_1;
            RtWeakPtr_InitNull_0x14d90dc((call_65_1 + 0x8));
            *(int64_t*)((char*)(call_65_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_65_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_65_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_65_1) + 0x20) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x890));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_70_2 = sub_695dfc(x20, x21);
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        local_28 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, g_data_0x1c48058, 0);
        sub_ce6bac(call_70_2, &local_40, &local_28, /* sret_x8= */ &local_60);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_20 = 0;
        local_10 = 28;
        local_1f = 0;
        sub_81c924(arg0, &local_10, &local_60);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_20 = 0;
        local_10 = 28;
        local_1f = 0;
        sub_81cc84(arg0, &local_10, 1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_80_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
        x0 = (int64_t)(call_80_1);
        goto loc_d878f0;
        loc_d87b0c:
        throw_length_error_0x5ac64c(&local_60);
        // 0xd87528..0xd87cd0: 490 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 135 basic blocks (18 unwind)
    }

    // helper @ 0xd888dc (712 bytes, 178 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d888dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (*(int64_t*)((char*)(x0) + 0x118) == *(int64_t*)((char*)(x0) + 0x110)) {
            loc_d88918: // loop header
            return x0;
        }
        x26 = 0;
        x27 = (int64_t)((&local_10 | 1));
        x28 = 0x6c6169726f747554;
        do {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(x8) + (x26 << 3)) + 280));
            x21 = (int64_t)(call_4_3);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_1314adc(x21, /* sret_x8= */ &local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x150))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)((x22 + 336)) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)((x22 + 336));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x158));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d88b48;
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x160));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)(x27);
                    if (x21 != 0) goto loc_d88aac;
                    goto loc_d88abc;
                }
                auto call_18_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_18_1);
                loc_d88aac:
                memcpy@plt(x23, x22, x21);
                loc_d88abc:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            x8 = (int64_t)(local_10);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_18) == 8) {
                x21 = (int64_t)((*(int64_t*)((((((int32_t)x8) & 1) == 0) ? x27 : local_20)) != x28));
                if ((((int32_t)x8) & 1) != 0) goto loc_d88b04;
                goto loc_d88b0c;
            }
            x21 = 1;
            if ((((int32_t)x8) & 1) != 0) {
                loc_d88b04:
                operator_delete@plt(local_20);
            }
            loc_d88b0c:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_26_2 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_26_2);
            if (((int32_t)x21) != 0) {
                auto call_27_1 = sub_cf65d0(x20, 1);
                x0 = (int64_t)(call_27_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x118) - x8)) >> 3)) > (uint64_t)(x26));
        goto loc_d88918;
        loc_d88b48:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd888dc..0xd88ba4: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0xd88ba4 (756 bytes, 189 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d88ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
        if (*(int64_t*)((char*)(x0) + 0x1a8) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_111b408(x20);
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)((x22 - call_3_1));
            if ((x22 - x0) > 0) {
                sub_14a2f54("[", /* sret_x8= */ &local_58);
                local_40 = 0;
                local_50 = 0;
                sub_5b5b84(&local_40, "[", 28);
                sub_ce6bac(x20, &local_58, &local_40, /* sret_x8= */ &local_70);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 40;
                local_39 = 0x74786554;
                *(__int128*)(&local_0) = *(__int128*)("NextDailiesTimerText");
                std::string sso_28 = "NextDailiesTimerText";
                sub_81c924(arg0, &sso_28, &local_70);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 40;
                local_39 = 0x74786554;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                sub_81cc84(arg0, &local_28, 1);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 42;
                *(__int128*)(&local_0) = *(__int128*)("CongratulateDailyText");
                sso_28 = "CongratulateDailyText";
                sub_14a2f54("[", /* sret_x8= */ &local_10);
                sub_81c924(arg0, &sso_28, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 42;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                auto call_16_1 = sub_81cc84(arg0, &local_28, 1);
                x0 = (int64_t)(call_16_1);
                if (((local_28) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(local_38);
                    x0 = (int64_t)(call_17_1);
                }
                if (((local_70) & 1) != 0) {
                    auto call_19_1 = operator_delete@plt(local_80);
                    x0 = (int64_t)(call_19_1);
                }
            }
        }
        return x0;
        // 0xd88ba4..0xd88e98: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // helper @ 0xd88e98 (564 bytes, 141 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d88e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_68 = 0, local_70 = 0, local_7c = 0, local_98 = 0;
        std::string sso_20 = "QuestList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_20);
        x23 = (int64_t)(call_0_1);
        x26 = (int64_t)(arg1);
        auto call_2_1 = operator_new@plt(528);
        sub_cf07b8();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        sub_cf0b00(call_2_1, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(__int128*)((char*)(&local_98) + 0x14) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(&local_98) + 0x8) = *(__int128*)((char*)(arg2) + 0x8);
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_Quest);
        sub_cf0b38(call_2_1, &local_98);
        *(__int128*)(&local_7c) = *(__int128*)((char*)(arg3) + 0x14);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_70) = *(__int128*)((char*)(arg3) + 0x8);
        sub_cf0b5c(call_2_1, &local_68);
        *(__int128*)(&local_4c) = *(__int128*)((char*)(arg5) + 0x14);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_Quest);
        *(__int128*)(&local_40) = *(__int128*)((char*)(arg5) + 0x8);
        sub_cf0b80(call_2_1, &local_38);
        sub_81c1b4(call_2_1, x23, arg4);
        auto call_2_11 = sub_81c3a0(call_2_1);
        x0 = (int64_t)(call_2_11);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        x22 = (int64_t)(call_2_1);
        if (x8 != *(int64_t*)((char*)(arg0) + 0x120)) {
            *(int64_t*)(x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 8);
        } else {
            auto call_4_1 = sub_d89a10((arg0 + 272), &local_20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xd88e98..0xd890cc: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xd89210 (356 bytes, 89 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d89210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        sub_14a4dc8(&local_20, "{", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(int32_t*)(local_30) = 0;
        }
        sub_5b5f6c(&local_20, 0);
        local_8 = 0;
        local_8 = 24;
        local_18 = 0;
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        std::string sso_8 = "ClaimAllText";
        auto call_3_2 = sub_81c924(arg0, &sso_8, &local_20);
        x0 = (int64_t)(call_3_2);
        if (((local_20) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xd89210..0xd89374: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x119be98 (260 bytes, 65 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119be98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_d6f850(arg0);
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 136));
        *(int64_t*)(arg0) = x20;
        auto call_4_3 = sub_d6f850();
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = call_4_3;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x119be98..0x119bf9c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x119bf9c (828 bytes, 207 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119bf9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_d6fc98(arg0);
        auto call_0_2 = sub_ce4214();
        local_30 = 0;
        sub_119c2d8(&local_18, (*(int64_t*)((char*)(arg0) + 0x8) + 40));
        auto call_0_4 = sub_119c3d0(local_18, local_20);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (x22 == x25) {
        } else {
            loc_119c014:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x60)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x60))) >> 1) : *(int64_t*)((char*)((x22 + 0x60)) + 0x8));
            x23 = (int64_t)((x22 + 0x60));
            if (v3_1 != 0) {
                auto call_4_1 = sub_75c2b8();
                auto call_4_2 = sub_75c7c0(call_4_1, x23);
                x0 = (int64_t)(call_4_2);
                if (((x0) & 1) == 0) goto loc_119c008;
            }
            if ((((int32_t)x20) & 1) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x59))) == 0) goto loc_119c008;
            }
            if ((((int32_t)x21) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x5a))) == 0) goto loc_119c008;
            }
            sub_119c648(x19, x22);
            auto call_9_2 = sub_d6e584();
            auto call_9_3 = sub_d774cc(call_9_2, (x22 + 56), /* sret_x8= */ sp);
            x0 = (int64_t)(call_9_3);
            x23 = (int64_t)(((uint64_t)((local_8 - local_0)) >> 3));
            x26 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x58))) != 0) {
                auto call_10_1 = sub_d6e584();
                auto v10_2 = (((int32_t)x23) - ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_10_1) + 0x10) - *(int64_t*)((char*)(call_10_1) + 0x8))) >> 3))));
                auto v10_3 = ((((int32_t)((((int32_t)(v10_2)) + ((int32_t)x26)))) < ((int32_t)(*(int32_t*)((char*)(x22) + 0x54)))) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x54))) : ((int32_t)((((int32_t)(v10_2)) + ((int32_t)x26)))));
                x0 = (int64_t)(call_10_1);
                x26 = (int64_t)(v10_3);
            }
            x2 = (int64_t)((((int32_t)x26) - ((int32_t)x23)));
            if (((int32_t)(x2)) >= 1) {
                auto call_12_1 = sub_119c9ac(x19, x22, x2, &local_30, 0);
                x0 = (int64_t)(call_12_1);
            }
            if (x26 == 0) goto loc_119c008;
            if (x23 != x26) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x23 = (int64_t)((x23 - 8));
                } while (x26 != x23);
                x0 = (int64_t)(local_0);
                goto loc_119c104;
            }
            x0 = (int64_t)(x26);
            loc_119c104:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
            goto loc_119c008;
        }
        do {
            if (x20 != x21) {
                do {
                    auto call_20_1 = sub_740c14(*(int64_t*)(x19), x20);
                    x0 = (int64_t)(call_20_1);
                    x20 = (int64_t)((x20 + 40));
                } while (x21 != x20);
            }
            if (x20 != 0) {
                if (x19 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x78)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x78));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_18);
                    goto loc_119c16c;
                }
                x0 = (int64_t)(x20);
                loc_119c16c:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            if (x20 != 0) {
                if (x19 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x28)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x28));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_30);
                    goto loc_119c1ac;
                }
                x0 = (int64_t)(x20);
                loc_119c1ac:
                auto call_32_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_32_1);
            }
            return x0;
            loc_119c008: // loop header
            x22 = (int64_t)((x22 + 120));
        } while (x22 == x25);
        goto loc_119c014;
        // 0x119bf9c..0x119c2d8: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 61 basic blocks (4 unwind)
    }

    // helper @ 0x119c2d8 (248 bytes, 62 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x21) >= (uint64_t)(0x222222222222223)) goto loc_119c378;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 120));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_d728f4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                    x21 = (int64_t)((x21 + 120));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_119c378:
        throw_length_error_0x5ac8b8(arg0);
        // 0x119c2d8..0x119c3d0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x119c3d0 (552 bytes, 138 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_90 = 0, local_a0 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 121) {
            local_10 = (int64_t)(x9);
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 120));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x23) * (unsigned __int128)(uint64_t)(0x8888888888888889)) >> 64));
                x24 = (int64_t)(((char*)(&local_30) + 8));
                x25 = (int64_t)(((char*)(&local_30) + 32));
                x26 = (int64_t)(((char*)(&local_30) + 80));
                x27 = (int64_t)(((char*)(&local_30) + 96));
                x28 = (int64_t)(((uint64_t)(v2_1) >> 6));
                do {
                    local_30 = 0;
                    local_38 = (int64_t)((x28 - 1));
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_30);
                    x0 = (int64_t)(call_3_1);
                    x28 = (int64_t)((x28 - 1));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x19) + 0x18);
                        *(__int128*)(x24) = *(__int128*)((char*)(x19) + 0x8);
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                        *(int64_t*)((char*)(x19) + 0x18) = 0;
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x19) + 0x30);
                        *(__int128*)(x25) = *(__int128*)((char*)(x19) + 0x20);
                        *(int64_t*)((char*)(x19) + 0x28) = 0;
                        *(int64_t*)((char*)(x19) + 0x30) = 0;
                        *(int64_t*)((char*)(x19) + 0x20) = 0;
                        *(__int128*)(&local_68) = *(__int128*)((char*)(x19) + 0x38);
                        *(int64_t*)((char*)(x19) + 0x38) = 0;
                        *(int64_t*)((char*)(x19) + 0x40) = 0;
                        *(int64_t*)((char*)(x19) + 0x48) = 0;
                        *(uint8_t*)((char*)(x26) + 0xa) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x5a)));
                        *(uint16_t*)((char*)(x26) + 0x8) = ((int32_t)(*(uint16_t*)((char*)(x19) + 0x58)));
                        *(int64_t*)(x26) = *(int64_t*)((char*)(x19) + 0x50);
                        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x19) + 0x70);
                        *(__int128*)(x27) = *(__int128*)((char*)(x19) + 0x60);
                        *(int64_t*)((char*)(x19) + 0x60) = 0;
                        *(int64_t*)((char*)(x19) + 0x68) = 0;
                        *(int64_t*)((char*)(x19) + 0x70) = 0;
                        sub_119d424(x19, (x19 + (x0 * 120)));
                        sub_119d424((x19 + (x0 * 120)), &local_30);
                        x20 = (int64_t)((x19 + (x0 * 120)));
                        if (((local_90) & 1) != 0) {
                            operator_delete@plt(local_a0);
                        }
                        if (x21 != 0) {
                            if (x20 != x21) {
                                do {
                                    ((RtObject*)((x20 - 0x28)))->vfunc_2();
                                    x20 = (int64_t)((x20 - 0x28));
                                } while (x21 != x20);
                                x0 = (int64_t)(local_68);
                                goto loc_119c568;
                            }
                            x0 = (int64_t)(x21);
                            loc_119c568:
                            operator_delete@plt(x0);
                        }
                        if (((local_50) & 1) != 0) {
                            operator_delete@plt(local_60);
                        }
                        if (((local_38) & 1) != 0) {
                            operator_delete@plt(local_48);
                        }
                        Sexy_RtObject_vfunc_2_0x163b344(&local_30);
                    }
                    x19 = (int64_t)((x19 + 120));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_18_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_18_1);
            x9 = (int64_t)(local_10);
        }
        return x0;
        // 0x119c3d0..0x119c5f8: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x119c648 (772 bytes, 193 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
        if (x27 != x28) {
            local_10 = (int64_t)(&vtable_QuestSlotInfo);
            x20 = (int64_t)(((char*)(&local_40) + 16));
            x24 = (int64_t)(&vtable_QuestSlotInfo);
            x25 = (int64_t)(((char*)(&local_40) + 17));
            do {
                local_40 = (int64_t)(local_10);
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x27) + 0x8))));
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                x8 = (int64_t)((x27 + 0x10));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_119c88c;
                    x1 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_119c75c;
                        goto loc_119c768;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(x1);
                    x22 = (int64_t)(x28);
                    x23 = (int64_t)(call_8_1);
                    loc_119c75c:
                    memcpy@plt(x23, x1, x21);
                    loc_119c768:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_740628(*(int64_t*)(x19), &local_40);
                if (((call_11_1) & 1) != 0) {
                    auto call_12_1 = sub_d6e584();
                    sub_d77ee8(call_12_1, local_48, 2, /* sret_x8= */ &local_28);
                    if (x21 != x23) {
                        do {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, x21);
                            auto call_13_3 = sub_d6e584();
                            RtWeakPtr_InitNull_0x14d90dc(&local_18);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                            sub_d711f4(call_13_3, &local_18);
                            RtWeakPtr_Reset_0x14d9154(&local_18);
                            RtWeakPtr_Reset_0x14d9154(&local_20);
                            x21 = (int64_t)((x21 + 8));
                            x22 = (int64_t)(call_13_3);
                        } while (x23 != x21);
                    }
                    if (x21 != 0) {
                        if (x22 != x21) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                                x22 = (int64_t)((x22 - 8));
                            } while (x21 != x22);
                            x0 = (int64_t)(local_28);
                            goto loc_119c828;
                        }
                        x0 = (int64_t)(x21);
                        loc_119c828:
                        operator_delete@plt(x0);
                    }
                }
                local_40 = (int64_t)((x24 + 16));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                auto call_23_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_40);
                x0 = (int64_t)(call_23_1);
                x27 = (int64_t)((x27 + 40));
            } while (x27 != x28);
        }
        return x0;
        loc_119c88c:
        throw_length_error_0x5ac64c(x20);
        // 0x119c648..0x119c94c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0x119c9ac (440 bytes, 110 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c9ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x4 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
        if (x21 != x23) {
            x24 = (int64_t)(((int32_t)x20));
            x27 = (int64_t)(&vtable_QuestSlotInfo);
            x28 = (int64_t)((((int32_t)x4) & 1));
            do {
                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) | 4))) == 30) {
                    x8 = 3;
                } else {
                    auto call_4_1 = sub_119cbc4(x22, x21, ((int32_t)x24), ((int32_t)x28));
                    x0 = (int64_t)(call_4_1);
                    x24 = (int64_t)(((int32_t)(call_4_1)));
                    if (((int32_t)(((int32_t)(x0)))) != ((int32_t)x20)) {
                        x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                        if (x25 != *(int64_t*)((char*)(arg3) + 0x10)) {
                            *(int64_t*)(x25) = x27;
                            *(int64_t*)((x25 + 0x10)) = 0;
                            *(int64_t*)((char*)((x25 + 0x10)) + 0x8) = 0;
                            *(int64_t*)((char*)((x25 + 0x10)) + 0x10) = 0;
                            *(int32_t*)((char*)((x25 + 0x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                            x8 = (int64_t)((x21 + 0x10));
                            x26 = (int64_t)((x25 + 0x10));
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_119ca84;
                            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                            *(__int128*)(x26) = *(__int128*)(x8);
                            goto loc_119caf4;
                        }
                        auto call_8_1 = sub_119d5d8(arg3, x21);
                        x0 = (int64_t)(call_8_1);
                    }
                    loc_119cb00:
                    x8 = (int64_t)((((int32_t)x24) == 0));
                }
                x8 = (int64_t)((((int32_t)x8) & 3));
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 0) {
                        loc_119cb24:
                        return x0;
                    }
                }
                x21 = (int64_t)((x21 + 40));
            } while (x23 != x21);
        }
        goto loc_119cb24;
        loc_119ca84:
        x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        if ((uint64_t)(x27) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x27 << 1)));
                x26 = (int64_t)((x26 + 0x1));
                if (x27 != 0) goto loc_119cae0;
                goto loc_119caec;
            }
            local_8 = (int64_t)(x1);
            local_10 = (int64_t)(x22);
            auto call_13_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x18) = x27;
            *(int64_t*)((char*)(x25) + 0x20) = call_13_1;
            *(int64_t*)((char*)(x25) + 0x10) = (((x27 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_8);
            x22 = (int64_t)(local_10);
            x26 = (int64_t)(call_13_1);
            x28 = (int64_t)(((int32_t)x28));
            loc_119cae0:
            auto call_14_1 = memcpy@plt(x26, x1, x27);
            x0 = (int64_t)(call_14_1);
            loc_119caec:
            *(uint8_t*)((char*)(x26) + x27) = 0;
            loc_119caf4:
            *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 40);
            goto loc_119cb00;
        }
        throw_length_error_0x5ac64c(x26);
        // 0x119c9ac..0x119cb64: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x11ff69c (248 bytes, 62 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ff69c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x210) != *(int64_t*)((char*)(x0) + 0x218)) {
            do {
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 != 0) {
                    auto call_2_1 = sub_a39dc0();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    x0 = (int64_t)(vcall_2_2);
                    if (((x0) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x8 == *(int64_t*)((char*)(sret_x8) + 0x10)) goto loc_11ff738;
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        goto loc_11ff728;
                    }
                }
                loc_11ff728: // loop header
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        return x0;
        loc_11ff738:
        auto call_8_1 = sub_11ffa50(sret_x8, sp);
        x0 = (int64_t)(call_8_1);
        goto loc_11ff728;
        // 0x11ff69c..0x11ff794: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11ffa50 (324 bytes, 81 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ffa50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_11ffb70;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11ffafc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11ffafc:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_11ffb08: // loop header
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
        loc_11ffb70:
        x23 = 0;
        goto loc_11ffb08;
        // 0x11ffa50..0x11ffb94: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1245250 (148 bytes, 37 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x320));
        if (x21 != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_111b214(x19);
            auto call_3_2 = sub_111b26c(x19);
            x20 = (int64_t)(call_3_1);
            if (((call_3_2) & 1) != 0) {
                auto call_4_1 = sub_111b408(x19);
                x20 = (int64_t)(call_4_1);
            }
            x0 = (int64_t)(((x21 - x20) & (~((int64_t)((x21 - x20)) >> 63))));
            goto loc_12452d4;
        }
        x0 = 0;
        loc_12452d4:
        return x0;
        // 0x1245250..0x12452e4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x12458dc (176 bytes, 44 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12458dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != *(int64_t*)((char*)(x0) + 0x230)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x228) = (x8 + 0x4);
        } else {
            sub_1254b64((x0 + 544), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x12458dc..0x124598c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1245aec (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != *(int64_t*)((char*)(x0) + 0x230)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x228) = (x8 + 0x4);
        } else {
            sub_1254b64((x0 + 544), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x1245aec..0x1245b9c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1245bf0 (252 bytes, 63 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x228) == *(int64_t*)((char*)(x0) + 0x220)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))) >= 1) {
                local_4 = 1;
                x20 = (int64_t)((arg0 + 544));
                do {
                    auto call_3_1 = sub_142ca90(&local_4);
                    if (((call_3_1) & 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x230)) {
                            *(int32_t*)(x8) = ((int32_t)(local_4));
                            *(int64_t*)((char*)(arg0) + 0x228) = (x8 + 0x4);
                        } else {
                            sub_1254b64(x20, &local_4);
                        }
                    }
                    local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
                } while (((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_10_1 = sub_9ebcec();
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x1245bf0..0x1245cec: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x124cc90 (220 bytes, 55 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        if (*(int64_t*)((char*)(x19) + 0x460) != x8) {
            loc_124ccd8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x0)) {
                x20 = (int64_t)((x20 + 16));
                if (x8 != x20) goto loc_124ccd8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 16))) >> 4));
            if ((x8 - (x20 + 16)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x468) = (x20 + (x21 << 4));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x124cc90..0x124cd6c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1254b64 (324 bytes, 81 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_1254c84;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254c10;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254c10:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254c1c: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_1254c84:
        x23 = 0;
        goto loc_1254c1c;
        // 0x1254b64..0x1254ca8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12696c0 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12696c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12696c0..0x12696c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12696c4 (140 bytes, 35 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12696c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)(&g_data_0x2574890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        }
        sub_693d98(x8);
        sub_1269750(arg0);
        return sub_12699e4();
        // 0x12696c4..0x1269750: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1269750 (660 bytes, 165 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1269750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_d6e584();
        auto call_0_2 = sub_cce944(&local_8, (call_0_1 + 32));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_1);
        if (x19 != x23) {
            do {
                auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
                if (((call_1_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x19);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_11_2 = sub_1315400(x21);
                        if (((call_11_2) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(x19);
                            auto call_16_2 = sub_126a4a4(call_16_1, x21);
                            x0 = (int64_t)(call_16_2);
                            if (((x0) & 1) == 0) goto loc_12698ec;
                        }
                    }
                }
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                sub_d711f4(x20, sp);
                auto call_17_4 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_17_4);
                loc_12698ec:
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_126992c;
            }
            x0 = (int64_t)(x19);
            loc_126992c:
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x1269750..0x12699e4: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // helper @ 0x12699e4 (2752 bytes, 688 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12699e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m10 = 0, local_m50 = 0, local_m58 = 0, local_m90 = 0, local_m98 = 0, local_mb0 = 0;
        auto call_0_1 = sub_d6f850();
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        x23 = (int64_t)(__tp_idr_el0());
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x21) + 0x890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x890));
        }
        auto call_2_1 = sub_d6e584();
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        x21 = (int64_t)(call_2_1);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
        if (x20 != x27) {
            do {
                sub_694bdc(&local_mb0, x20);
                x26 = (int64_t)(local_m50);
                x28 = (int64_t)(local_m58);
                if (x28 != x26) goto loc_1269d24;
                loc_126a25c:
                auto call_107_1 = sub_694a70(&local_mb0);
                x0 = (int64_t)(call_107_1);
                x20 = (int64_t)((x20 + 160));
            } while (x20 != x27);
        }
        return x0;
        loc_1269ab0: // loop header
        x22 = 0;
        loc_1269ab4: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_m10);
        auto vcall_5_2 = x22->vfunc_11();
        if (((vcall_5_2) & 1) != 0) {
            auto call_6_1 = sub_8bf6fc();
            sub_124cc90(call_6_1, &local_f0);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_c8);
        sub_d700b0(x21, &local_80, /* sret_x8= */ &local_88);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        local_60 = 0;
        local_70 = 0;
        if (((local_f0) & 1) == 0) {
            local_70 = (int64_t)(local_100);
            *(__int128*)(&local_60) = *(__int128*)(&local_f0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2bc;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269b80;
                goto loc_1269b90;
            }
            auto call_13_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_13_1);
            loc_1269b80:
            memcpy@plt(x24, x23, x22);
            loc_1269b90:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7104c(x21, &local_60, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        *(int32_t*)((char*)(x22) + 0x8) = 0;
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_40 = 0;
        local_50 = 0;
        if (((local_f0) & 1) == 0) {
            local_50 = (int64_t)(local_100);
            *(__int128*)(&local_40) = *(__int128*)(&local_f0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2c4;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269c88;
                goto loc_1269c98;
            }
            auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_28_1);
            loc_1269c88:
            memcpy@plt(x24, x23, x22);
            loc_1269c98:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7104c(x21, &local_40, /* sret_x8= */ &local_58);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
        *(int64_t*)((char*)(x22) + 0x60) = local_m90;
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_40) & 1) != 0) {
            x0 = (int64_t)(local_50);
            loc_126a210:
            operator_delete@plt(x0);
        }
        loc_126a214:
        RtWeakPtr_Reset_0x14d9154(&local_c8);
        RtWeakPtr_Reset_0x14d9154(&local_e8);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        x28 = (int64_t)((x28 + 24));
        if (x26 != x28) goto loc_1269d24;
        goto loc_126a25c;
        loc_1269d24: // loop header
        local_100 = 0;
        local_f0 = 0;
        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
            local_100 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            *(__int128*)(&local_f0) = *(__int128*)(x28);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2ac;
            x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269d94;
                goto loc_1269da4;
            }
            auto call_43_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_43_1);
            loc_1269d94:
            memcpy@plt(x24, x23, x22);
            loc_1269da4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_d0 = 0;
        local_e0 = 0;
        if (((local_f0) & 1) == 0) {
            local_e0 = (int64_t)(local_100);
            *(__int128*)(&local_d0) = *(__int128*)(&local_f0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2b4;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269e18;
                goto loc_1269e28;
            }
            auto call_52_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_52_1);
            loc_1269e18:
            memcpy@plt(x24, x23, x22);
            loc_1269e28:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7104c(x21, &local_d0, /* sret_x8= */ &local_e8);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        sub_d6f0c8(x19, &local_f0, /* sret_x8= */ &local_c8);
        auto call_57_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_e8);
        if (((call_57_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_e8);
            if (x22 != 0) {
                auto call_63_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_63_1, &local_e8, /* sret_x8= */ &local_m10);
                auto call_63_3 = RtWeakPtr_IsNull_0x14d926c(&local_m10);
                x22 = (int64_t)(call_63_1);
                if (((call_63_3) & 1) != 0) goto loc_126a028;
                auto call_64_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m10);
                auto call_64_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_64_1)));
                x0 = (int64_t)(call_64_2);
                if (x0 == 0) goto loc_126a028;
                auto call_65_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m10);
                x22 = (int64_t)(call_65_1);
                goto loc_126a02c;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
        auto call_70_2 = sub_6c103c(x22);
        if (call_70_2 < local_m98) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
                auto vcall_84_2 = x22->vfunc_8();
                if (((vcall_84_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
        if (*(int64_t*)((char*)(x22) + 0x28) < local_m98) {
            RtWeakPtr_InitNull_0x14d90dc(&local_c0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c0, &local_e8);
            sub_d711f4(x21, &local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            RtWeakPtr_InitNull_0x14d90dc(&local_b0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b0, &local_c8);
            sub_d700b0(x21, &local_b0, /* sret_x8= */ &local_b8);
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            local_90 = 0;
            local_a0 = 0;
            if (((local_f0) & 1) == 0) {
                local_a0 = (int64_t)(local_100);
                *(__int128*)(&local_90) = *(__int128*)(&local_f0);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2a4;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_126a17c;
                    goto loc_126a18c;
                }
                auto call_92_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_92_1);
                loc_126a17c:
                memcpy@plt(x24, x23, x22);
                loc_126a18c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            sub_d7104c(x21, &local_90, /* sret_x8= */ &local_a8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_a8);
            *(int32_t*)((char*)(x22) + 0x8) = 0;
            RtWeakPtr_Reset_0x14d9154(&local_a8);
            if (((local_90) & 1) != 0) {
                x0 = (int64_t)(local_a0);
                goto loc_126a210;
            }
        }
        goto loc_126a214;
        loc_126a2a4:
        throw_length_error_0x5ac64c(&local_90);
        loc_126a2ac:
        throw_length_error_0x5ac64c(&local_f0);
        loc_126a2b4:
        throw_length_error_0x5ac64c(&local_d0);
        loc_126a2bc:
        throw_length_error_0x5ac64c(&local_60);
        loc_126a2c4:
        throw_length_error_0x5ac64c(&local_40);
        // 0x12699e4..0x126a4a4: 688 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 171 basic blocks (29 unwind)
    }

    // helper @ 0x12e9348 (192 bytes, 48 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e9348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorTabbedInterface";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12e9410, 416, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12e9348..0x12e9408: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12e9784 (1156 bytes, 289 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e9784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            std::string sso_60 = "CloseButton";
            auto call_1_1 = sub_125bf1c(x20, &sso_60);
            x21 = (int64_t)(call_1_1);
            sub_a3b324(x21, 0, (arg0 + 184));
            sso_60 = "TabButtonList";
            auto call_3_2 = sub_125bf1c(x20, &sso_60);
            x20 = (int64_t)(call_3_2);
            sub_11ff69c(x20, /* sret_x8= */ &local_60);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
            x22 = (int64_t)((arg0 + 344));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x160) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(x22) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
            }
            *(int64_t*)((char*)(arg0) + 0x158) = local_60;
            *(int64_t*)((char*)(arg0) + 0x160) = local_68;
            *(int64_t*)((char*)(arg0) + 0x168) = local_70;
            x8 = (int64_t)(local_60);
            if (local_68 != x8) goto loc_12e98e8;
            loc_12e98a4: // loop header
            auto vcall_8_1 = arg0->vfunc_102(1);
            x0 = (int64_t)(vcall_8_1);
        }
        return x0;
        loc_12e98e8:
        local_20 = (int64_t)((arg0 + 320));
        x20 = (int64_t)("%d");
        x21 = (int64_t)(g_data_0x2590748);
        x23 = 0;
        x27 = (int64_t)((arg0 + 296));
        do {
            auto call_12_1 = sub_6b0520(*(int64_t*)((char*)(x8) + (x23 << 3)));
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((call_12_1 + 0x28));
            if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(x8);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12e9b4c;
                x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x24 << 1))));
                    if (x24 != 0) goto loc_12e999c;
                    goto loc_12e99ac;
                }
                auto call_18_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(x27);
                x26 = (int64_t)(call_18_1);
                loc_12e999c:
                memcpy@plt(x26, x25, x24);
                loc_12e99ac:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            sub_81ccc0(arg0, &local_60, ((int32_t)((x23 + 1))), 0, 0);
            sub_14d5764(x20, ((int32_t)((x23 + 1))), /* sret_x8= */ &local_28);
            auto v21_3 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
            auto call_21_4 = sub_757acc(&local_28, 0, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v21_3);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_21_4) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_21_4);
            *(int64_t*)((char*)(call_21_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_21_4) + 0x10) = 0;
            *(int64_t*)(call_21_4) = 0;
            x24 = (int64_t)((x23 + 1));
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            sub_81cc84(arg0, &local_40, 0);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (*(int64_t*)((char*)(*(int64_t*)(x22)) + (x23 << 3)) + 608));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if (x25 != *(int64_t*)((char*)(arg0) + 0x138)) {
                RtWeakPtr_InitNull_0x14d90dc(x25);
                RtWeakPtr_CopyAssign_0x14d920c(x25, &local_28);
                *(int64_t*)((char*)(arg0) + 0x130) = (*(int64_t*)((char*)(arg0) + 0x130) + 8);
            } else {
                sub_7fa4d0(x27, &local_28);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (*(int64_t*)((char*)(*(int64_t*)(x22)) + (x23 << 3)) + 600));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x25 != *(int64_t*)((char*)(arg0) + 0x150)) {
                RtWeakPtr_InitNull_0x14d90dc(x25);
                RtWeakPtr_CopyAssign_0x14d920c(x25, &local_28);
                *(int64_t*)((char*)(arg0) + 0x148) = (*(int64_t*)((char*)(arg0) + 0x148) + 8);
            } else {
                sub_7fa4d0(local_20, &local_28);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            arg0->vfunc_103(((int32_t)x23));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
            x23 = (int64_t)(x24);
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x160) - x8)) >> 3)) > (uint64_t)(x23));
        goto loc_12e98a4;
        loc_12e9b4c:
        throw_length_error_0x5ac64c(&local_60);
        // 0x12e9784..0x12e9c08: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 61 basic blocks (10 unwind)
    }

    // helper @ 0x12ecb2c (176 bytes, 44 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ecb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590978));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590978) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590778));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x778) = call_2_1;
                auto call_2_2 = sub_81bcec();
                call_2_1->vfunc_8("AdaptorTabbedInterface", call_2_2, g_data_0x12e9308);
                sub_12e9348();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorQuestTabbedDialog", x2, g_data_0x12ecbe0);
            sub_12ecc20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590978));
        }
        return x0;
        // 0x12ecb2c..0x12ecbdc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ecc20 (224 bytes, 56 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ecc20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AdaptorQuestTabbedDialog") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorQuestTabbedDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x12ecd08, 544, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12ecc20..0x12ecd00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12ed55c (988 bytes, 247 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_12ed55c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x26 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)((((int64_t)((this->ptr_1a8 - this->ptr_1a0)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x26)) {
            local_8 = (int64_t)((&local_10 | 1));
            local_0 = (int64_t)(&vtable_ObjectTypeDirectory_QuestTabCategoryData);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574880));
            x27 = 0;
            if (x0 == 0) {
                loc_12ed5dc: // loop header
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(x28) + 0x880) = call_2_1;
                *(int64_t*)(call_2_1) = local_0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x0 = (int64_t)(call_2_1);
            }
            loc_12ed628:
            if (x27 >= ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) goto loc_12ed8b0;
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((call_6_1 + 0x10)) = 0;
                *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_QuestTabCategoryData;
                *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                *(int64_t*)((char*)(x28) + 0x880) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
                x0 = (int64_t)(call_6_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + (x27 << 3)));
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x22 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12ed8e4;
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    if (x21 != 0) goto loc_12ed75c;
                    goto loc_12ed76c;
                }
                auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_17_1);
                loc_12ed75c:
                memcpy@plt(x23, x22, x21);
                loc_12ed76c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto v20_1 = (((((int32_t)(*(uint8_t*)((this->ptr_1a0 + (x26 * 24))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this->ptr_1a0 + (x26 * 24)))) >> 1) : *(int64_t*)((char*)((this->ptr_1a0 + (x26 * 24))) + 0x8));
            x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(((uint64_t)(local_10) >> 1));
            x10 = (int64_t)(this->ptr_1a0);
            x11 = (int64_t)((this->ptr_1a0 + (x26 * 24)));
            x12 = (int64_t)(*(uint8_t*)((this->ptr_1a0 + (x26 * 24))));
            x15 = 24;
            if (x2 == v20_1) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)((x10 + (x26 * x15))) + 0x10) : (x11 + 1)));
                if ((((int32_t)x8) & 1) != 0) goto loc_12ed82c;
                if (x2 == 0) goto loc_12ed850;
                x9 = (int64_t)((-x9));
                x10 = (int64_t)(local_8);
                loc_12ed7e4: // loop header
                if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                    if (x9 != 0) goto loc_12ed7e4;
                    x21 = 1;
                    if ((((int32_t)x8) & 1) == 0) goto loc_12ed824;
                    loc_12ed80c: // loop header
                    operator_delete@plt(local_20);
                    if ((((int32_t)x21) & 1) == 0) goto loc_12ed614;
                    goto loc_12ed850;
                }
            }
            x21 = 0;
            if ((((int32_t)x8) & 1) != 0) goto loc_12ed80c;
            loc_12ed824:
            if ((((int32_t)x21) & 1) == 0) goto loc_12ed614;
            loc_12ed850:
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            goto loc_12ed614;
        }
        x20 = 0;
        loc_12ed8b0:
        return x20;
        loc_12ed614: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x880));
        x27 = (int64_t)((x27 + 1));
        if (x0 == 0) goto loc_12ed5dc;
        goto loc_12ed628;
        loc_12ed82c:
        if (x2 != 0) {
            auto call_33_1 = memcmp@plt();
            operator_delete@plt(x21);
            if (((int32_t)(((int32_t)(call_33_1)))) != 0) goto loc_12ed614;
            goto loc_12ed850;
        }
        operator_delete@plt(x21);
        goto loc_12ed850;
        loc_12ed8e4:
        throw_length_error_0x5ac64c(&local_10);
        // 0x12ed55c..0x12ed938: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 18 stack-frame save/restore/adjust; 54 basic blocks (4 unwind)
    }

    // helper @ 0x12ed938 (376 bytes, 94 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_12ed938(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_1f0)) != 0) {
            sub_8bf6fc();
            auto call_1_2 = sub_1245250();
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            local_20 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "[", 27);
            sub_ce6aa4(call_1_2, &local_38, &local_20, /* sret_x8= */ &local_50);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            std::string sso_8 = "TimerText";
            auto call_5_1 = sub_81c924(this, &sso_8, &local_50);
            x0 = (int64_t)(call_5_1);
            if (((local_50) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0x12ed938..0x12edab0: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x12edab0 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_12edab0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_1a8 != x0->ptr_1a0) {
            x20 = 0;
            x21 = (int64_t)(g_data_0x25909c8);
            x22 = (int64_t)(g_data_0x2590980);
            x23 = (int64_t)("%d");
            x26 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_12ed55c(this, ((int32_t)x20));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto call_3_1 = sub_12edc30(x0, x0);
                    x24 = (int64_t)(((int32_t)(call_3_1)));
                } else {
                    x24 = 0;
                }
                sub_81cc84(this, x22, (((int32_t)x24) > 0));
                sub_14d5764(x23, ((int32_t)x24), /* sret_x8= */ &local_8);
                sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
                auto call_5_4 = sub_81c924(this, x21, &local_20);
                x0 = (int64_t)(call_5_4);
                if (((local_20) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                }
                if (((local_8) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_8_1);
                }
                x20 = (int64_t)((x20 + 1));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while ((uint64_t)((((int64_t)((this->ptr_1a8 - this->ptr_1a0)) >> 3) * x26)) > (uint64_t)(x20));
        }
        return x0;
        // 0x12edab0..0x12edc30: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x12edc30 (1216 bytes, 304 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12edc30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_d6e584();
        sub_603560(&local_10, (arg1 + 56));
        sub_d77768(call_0_1, &local_10, /* sret_x8= */ &local_28);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        x24 = (int64_t)(__tp_idr_el0());
        if (x19 != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_10);
                goto loc_12edcc8;
            }
            x0 = (int64_t)(x19);
            loc_12edcc8:
            operator_delete@plt(x0);
        }
        if (x20 != x25) {
            x19 = 0;
            x26 = (int64_t)(&vtable_CheatManager);
            x27 = (int64_t)(&vtable_EventScheduleSystem);
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 2) {
                    x19 = (int64_t)((((int32_t)x19) + 1));
                } else {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 0) {
                        x24 = (int64_t)(x26);
                        x26 = (int64_t)(x27);
                        x28 = (int64_t)(x23);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        auto call_26_2 = sub_861ef0(x21);
                        x21 = (int64_t)(((int32_t)(call_26_2)));
                        s8 = (float)(0.0f);
                        if (((x21) & 1) != 0) {
                            x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x890));
                            if (x27 == 0) {
                                auto call_28_1 = operator_new@plt(48);
                                *(int64_t*)(call_28_1) = x26;
                                *(int64_t*)((char*)(x22) + 0x890) = call_28_1;
                                RtWeakPtr_InitNull_0x14d90dc((call_28_1 + 0x8));
                                *(int64_t*)((char*)(call_28_1) + 0x10) = 0;
                                *(int64_t*)((char*)(call_28_1) + 0x18) = 0;
                                *(uint8_t*)((char*)(call_28_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_28_1) + 0x20) = 0;
                                x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x890));
                            }
                            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
                            auto call_33_2 = sub_695dfc(x27, x23);
                            s8 = (float)(((float)((int64_t)(call_33_2))));
                        }
                        bool cond_34 = (*(int64_t*)((char*)(x28) + 0xd0) != 0);
                        x23 = (int64_t)(x28);
                        int64_t prev_x26_34 = x26;
                        x26 = (int64_t)(x24);
                        x27 = (int64_t)(prev_x26_34);
                        x28 = 1;
                        if (!cond_34) {
                            auto call_35_1 = operator_new@plt(64);
                            *(int64_t*)((call_35_1 + 0x10)) = 0;
                            *(int64_t*)(call_35_1) = x26;
                            *(int64_t*)((char*)(call_35_1) + 0x8) = (call_35_1 + 0x10);
                            *(int64_t*)((call_35_1 + 0x28)) = 0;
                            *(int64_t*)((char*)(x23) + 0xd0) = call_35_1;
                            *(int64_t*)((char*)(call_35_1) + 0x30) = 0;
                            *(int32_t*)((char*)(call_35_1) + 0x38) = ((int32_t)x28);
                            *(int64_t*)((char*)(call_35_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_35_1) + 0x20) = (call_35_1 + 0x28);
                            *(uint8_t*)((char*)(call_35_1) + 0x3c) = 0;
                        }
                        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x12edf48
                        x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((((int32_t)((s8 > 0.0f))) | (~((int32_t)x21))))) & 1)))));
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
            if (x20 != 0) goto loc_12edf84;
            goto loc_12edfb8;
        }
        x19 = 0;
        if (x20 != 0) {
            loc_12edf84:
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
                x0 = (int64_t)(local_28);
                goto loc_12edfb0;
            }
            x0 = (int64_t)(x20);
            loc_12edfb0:
            operator_delete@plt(x0);
        }
        loc_12edfb8:
        return ((int32_t)x19);
        // 0x12edc30..0x12ee0f0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 79 basic blocks (13 unwind)
    }

    // helper @ 0x12ee76c (712 bytes, 178 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ee76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0;
        auto call_0_1 = sub_141cb38();
        sub_d6f850();
        sub_d72674(/* sret_x8= */ sp);
        x19 = (int64_t)(((((call_0_1) & 1) != 0) ? 1 : (1 + 1)));
        if ((uint64_t)(((int64_t)((x8 - x24)) >> 3)) < (uint64_t)(x19)) {
            x19 = 0;
            if (x24 == 0) goto loc_12ee968;
            loc_12ee7c8: // loop header
            if (x20 == x24) goto loc_12ee95c;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x24 != x20);
            x0 = (int64_t)(local_0);
            goto loc_12ee960;
        }
        x20 = 0;
        x22 = (int64_t)(((int32_t)x19));
        x23 = 1;
        loc_12ee80c:
        x19 = (int64_t)RtWeakPtr_Resolve((x24 + x20));
        sub_1314adc(x19, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0xbc))) == 27) {
            x19 = (int64_t)RtWeakPtr_Resolve((x24 + x20));
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) != 2) {
                if (x23 < x22) goto loc_12ee800;
                x19 = 1;
                if (x24 != 0) goto loc_12ee7c8;
                loc_12ee968: // loop header
                return ((int32_t)x19);
            }
        }
        x19 = 0;
        if (x24 != 0) goto loc_12ee7c8;
        goto loc_12ee968;
        loc_12ee800: // loop header
        x20 = (int64_t)((x20 + 8));
        x23 = (int64_t)((x23 + 1));
        goto loc_12ee80c;
        loc_12ee95c:
        x0 = (int64_t)(x24);
        loc_12ee960:
        operator_delete@plt(x0);
        goto loc_12ee968;
        // 0x12ee76c..0x12eea34: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 47 basic blocks (5 unwind)
    }

    // helper @ 0x12eea34 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_12eea34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_12efb44(this);
        auto call_0_2 = sub_8bf6fc();
        auto call_0_3 = sub_1245b9c(call_0_2, 17);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(call_0_2);
        if (((call_0_3) & 1) == 0) {
            sub_12458dc(x21, 17);
            auto call_1_2 = sub_147d6e4();
            if (((call_1_2) & 1) != 0) {
                sub_1245aec(x21, 19);
            }
        }
        *(int32_t*)((char*)(x21) + 0x8) = 18;
        std::string sso_0 = "CloseButton";
        sub_81d418(this, sp, 1);
        this->vfunc_104(1) /* AdaptorTabbedInterface::vfunc_104 */;
        sub_12ef174(this, (((int32_t)x20) - 1));
        auto call_5_3 = sub_d888dc();
        x0 = (int64_t)(call_5_3);
        return x0;
        // 0x12eea34..0x12eeb50: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12eeb50 (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_12eeb50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_8bf6fc(this);
        auto call_0_2 = sub_1245b9c(call_0_1, 17);
        x20 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) == 17) {
                sub_12458dc();
            } else {
                sub_1245aec();
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) != 18) {
            *(int32_t*)((char*)(x20) + 0x8) = 18;
        }
        sub_12458dc(x20, 18);
        auto call_6_2 = sub_1245b9c(x20, 19);
        if (((call_6_2) & 1) == 0) {
            sub_1245aec(x20, 19);
        }
        auto call_8_1 = sub_12efb44(this);
        this->u8_1f1 = 1;
        return call_8_1;
        // 0x12eeb50..0x12eebec: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x12ef174 (256 bytes, 64 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ef174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14d5764("%d", (((int32_t)(arg1)) + 1), /* sret_x8= */ &local_8);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2590748))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2590748) + 0x10) : (g_data_0x2590748 + 1));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(g_data_0x2590748))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2590748)) >> 1) : *(int64_t*)((char*)(g_data_0x2590748) + 0x8));
        auto call_0_4 = sub_757acc(&local_8, 0, v0_2, v0_3);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x19 = (int64_t)(arg0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_20);
        x19 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x210));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return x19;
        // 0x12ef174..0x12ef274: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12efb44 (912 bytes, 228 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12efb44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x19) + 0x1a8) == *(int64_t*)((char*)(x19) + 0x1a0)) {
            local_1c = 0;
            loc_12efb88: // loop header
            return local_1c;
        }
        local_1c = 0;
        x22 = 0;
        x26 = (int64_t)((&local_50 | 1));
        x27 = (int64_t)((&local_20 | 1));
        do {
            local_50 = 0;
            local_58 = 0;
            local_50 = 16;
            local_60 = 0;
            auto call_5_1 = sub_12ed55c(x19, ((int32_t)x22));
            sub_603560(&local_38, (call_5_1 + 56));
            if (x28 != x20) {
                x21 = 16;
                x22 = (int64_t)((((int32_t)x22) + 1));
                do {
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 0;
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x28);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12efe34;
                        x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x23 << 1))));
                            x25 = (int64_t)(x27);
                            if (x23 != 0) goto loc_12efccc;
                            goto loc_12efcdc;
                        }
                        local_18 = (int64_t)(((int32_t)x21));
                        auto call_13_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(((int32_t)x22));
                        x25 = (int64_t)(call_13_1);
                        loc_12efccc:
                        memcpy@plt(x25, x24, x23);
                        loc_12efcdc:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                        x21 = (int64_t)(local_50);
                    }
                    x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    x8 = (int64_t)((((int32_t)(local_20)) & 1));
                    x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                    if (x2 == (((((int32_t)x21) & 1) == 0) ? ((uint64_t)((((int32_t)x21) & 254)) >> 1) : local_58)) {
                        x1 = (int64_t)((((((int32_t)x21) & 1) == 0) ? x26 : local_60));
                        if (((int32_t)x8) == 0) {
                            if (x2 == 0) goto loc_12efd70;
                            x8 = (int64_t)((-x9));
                            x9 = (int64_t)(x27);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_12efd9c;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_12efd70;
                        }
                        if (x2 != 0) {
                            auto call_24_1 = memcmp@plt();
                            if (((int32_t)(call_24_1)) != 0) goto loc_12efd94;
                        }
                        loc_12efd70:
                        x19->vfunc_102(((int32_t)x22));
                        local_1c = (int64_t)(((int32_t)x22));
                        x8 = (int64_t)((((int32_t)(local_20)) & 1));
                    }
                    if (((int32_t)x8) != 0) {
                        loc_12efd94:
                        operator_delete@plt(local_30);
                    }
                    loc_12efd9c:
                    x28 = (int64_t)((x28 + 24));
                } while (x28 != x20);
                if (x28 != 0) goto loc_12efdc0;
                goto loc_12efe00;
            }
            x21 = 16;
            if (x28 != 0) {
                loc_12efdc0:
                x8 = (int64_t)(local_40);
                if (x8 != x28) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x28 != x8);
                    x0 = (int64_t)(local_38);
                    goto loc_12efdf8;
                }
                x0 = (int64_t)(x28);
                loc_12efdf8:
                operator_delete@plt(x0);
            }
            loc_12efe00:
            if ((((int32_t)x21) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            auto v42_1 = (((int64_t)((*(int64_t*)((char*)(x19) + 0x1a8) - *(int64_t*)((char*)(x19) + 0x1a0))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(v42_1) > (uint64_t)(x22));
        goto loc_12efb88;
        loc_12efe34:
        local_18 = (int64_t)(((int32_t)x21));
        throw_length_error_0x5ac64c(&local_20);
        // 0x12efb44..0x12efed4: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 63 basic blocks (2 unwind)
    }

    // helper @ 0x13fd9f4 (220 bytes, 55 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_8bf6fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_13fdad0();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_13fdcc4(/* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                if (x20 != x23) {
                    do {
                        auto call_3_1 = sub_1240280(x19, *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x50), *(int32_t*)((char*)(*(int64_t*)(x20)) + 0x48));
                        x0 = (int64_t)(call_3_1);
                        x21 = (int64_t)(*(int64_t*)(x20));
                        if (((x0) & 1) == 0) {
                            auto call_4_1 = sub_12402d0(x19, x21);
                            x0 = (int64_t)(call_4_1);
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x23 != x20);
                }
                if (x20 != 0) {
                    auto call_8_1 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        return x0;
        // 0x13fd9f4..0x13fdad0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x13fdcc4 (504 bytes, 126 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x22 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x22;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                x8 = (int64_t)(x22);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            goto loc_13fddc0;
        }
        x20 = 0;
        x22 = 0;
        loc_13fddc0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_13fde6c;
            auto call_14_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_14_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_14_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_14_1 + (x23 << 3));
            bool cond_14 = ((x22 - x20) < 1);
            x21 = (int64_t)(call_14_1);
            int64_t prev_x22_14 = x22;
            x22 = (int64_t)(call_14_1);
            x23 = (int64_t)((prev_x22_14 - x20));
            if (cond_14) goto loc_13fde24;
            memcpy@plt(x21, x20, x23);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x23);
            x21 = (int64_t)((x21 + x23));
            goto loc_13fde24;
        }
        x21 = 0;
        x22 = 0;
        loc_13fde24:
        sub_1401dd4(x22, x21);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_13fde6c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13fdcc4..0x13fdebc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x142ca90 (88 bytes, 22 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ca90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x9 = (int64_t)(*(int32_t*)(arg0));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(13)) {
            x8 = 1;
            if ((((int32_t)((1 << (((int32_t)x9) & 31)))) & 7664) != 0) {
                return (((int32_t)x8) & 1);
            }
            if (((int32_t)x9) == 13) {
                auto call_4_1 = sub_6904a4();
                return (((int32_t)((((int32_t)(call_4_1)) ^ 1))) & 1);
            }
        }
        return (0 & 1);
        // 0x142ca90..0x142cae8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (105 slots of 0x24bf270) ---
    //   [0] 0x12ecbdc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12ecd00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12ecfa0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12ed13c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x12ee104  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12efed4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x12ea184  inherited, implemented by AdaptorTabbedInterface; introduced by Sexy::WidgetContainer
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
    //   [94] 0x12ea148  inherited, implemented by AdaptorTabbedInterface; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x12ed3a4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x12ee17c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x12ef5f4  own implementation (rendered above); introduced by AdaptorTabbedInterface
    //   [102] 0x12ed48c  own implementation (rendered above); introduced by AdaptorTabbedInterface
    //   [103] 0x12eebec  own implementation (rendered above); introduced by AdaptorTabbedInterface
    //   [104] 0x12ea0e4  inherited, implemented by AdaptorTabbedInterface; introduced by AdaptorTabbedInterface
};
