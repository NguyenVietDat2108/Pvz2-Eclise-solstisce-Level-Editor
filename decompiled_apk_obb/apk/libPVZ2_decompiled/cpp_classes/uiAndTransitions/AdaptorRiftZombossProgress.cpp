// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorRiftZombossProgress | VTable: 0x23bbe80 (101 virtual slots) | type_info 0x23bc230
// C++ name: AdaptorRiftZombossProgress
// Inheritance (RTTI primary bases): AdaptorRiftZombossProgress -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23bc1b8 (offset_to_top -184, 9 slots): 0x9c9b40, 0x9c9b74, 0x5afa00, 0x5afa04, 0x9cb9fc, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23bc210 (offset_to_top -192, 4 slots): 0x9c9b48, 0x9c9b9c, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorRiftZombossProgress : public HotUIAdaptor {
public:
    // Member Fields (22 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    int32_t i32_114; // +0x114
    uint8_t u8_118; // +0x118
    uint8_t u8_119; // +0x119
    uint8_t u8_11a; // +0x11a
    uint8_t u8_128; // +0x128
    int64_t ptr_138; // +0x138
    int64_t ptr_168; // +0x168
    int64_t ptr_180; // +0x180
    int64_t ptr_190; // +0x190
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0
    int64_t ptr_1f8; // +0x1f8
    uint8_t u8_208; // +0x208

    // vtable[0] @ 0x9c9520 (104 bytes, 26 instructions)
    // strings: ["AdaptorRiftZombossProgress"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575eb0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575eb0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorRiftZombossProgress", call_1_2, g_data_0x9c9588);
            sub_9c9654();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575eb0));
        }
        return x0;
        // 0x9c9520..0x9c9588: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9c9734 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9c9734..0x9c973c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9c9930 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftZombossProgress + 840)), 1, (&vtable_AdaptorRiftZombossProgress + 928));
        this->vtable = &vtable_AdaptorRiftZombossProgress;
        this->u8_b8 = fv0_1;
        sub_9c99f8(this);
        this->ptr_1f8 = this->ptr_1f0;
        x0 = (int64_t)(this->ptr_1f0);
        if (x0 != 0) {
            this->ptr_1f8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1d8);
        if (x0 != 0) {
            this->ptr_1e0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1c0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (((this->u8_128) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        RtWeakPtr_Reset_0x14d9154((this + 288));
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x9c9930..0x9c99f8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x9c9b50 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftZombossProgress_vfunc_2_0x9c9930(this);
        return operator_delete@plt(this);
        // 0x9c9b50..0x9c9b74: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x9cb4ec (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->u8_208)) != 0) {
            auto call_1_1 = sub_9cb53c(this);
            x0 = (int64_t)(call_1_1);
        }
        x19 = (int64_t)(this->ptr_1e0);
        x20 = (int64_t)(this->ptr_1d8);
        if (x20 != x19) {
            do {
                auto vcall_3_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_33();
                x0 = (int64_t)(vcall_3_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x19 != x20);
        }
        return x0;
        // 0x9cb4ec..0x9cb53c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x9cba14 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_9cb8f8();
        return 1;
        // 0x9cba14..0x9cba2c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x9cb8e4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            if (((int32_t)x1) != 1) {
                return x0;
            }
        }
        return sub_9cb8f8();
        // 0x9cb8e4..0x9cb8f8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x9c9bc4 (1780 bytes, 445 instructions)
    // strings: ["POPANIM_UI_PENNY_PURSUITS_ZOMBOSS_ENDSCREEN_CHECK_MARK_ANIM","POPANIM_UI_PENNY_PURSUITS_ZOMBOSS_ENDSCREEN_X_MARK_ANIM","$PROGRESS_ANIM1","$PROGRESS_ANIM2","$PROGRESS_ANIM3","$PRIZETITLE","[RIFT_ZOMBOSS_PROGRESS_PRIZE_WIN]","[RIFT_ZOMBOSS_PROGRESS_PRIZE_LOSS]","RiftZombossProgress"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0;
        if (this->ptr_1b0 != 0) {
            local_8c = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)(this->ptr_1a8))) & 1))));
            local_88 = (int64_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(this->ptr_1a8)))) >> 1) & 0x1))));
            local_84 = (int64_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(this->ptr_1a8)))) >> 2) & 0x1))));
            x8 = (int64_t)((((int32_t)(*(int32_t*)(this->ptr_1a8))) & 1));
            x26 = (int64_t)((((uint32_t)(((int32_t)(*(int32_t*)(this->ptr_1a8)))) >> 1) & 0x1));
        } else {
            sub_633220(0, &local_20, &local_8c, &local_68);
            sub_633220(1, &local_8, &local_88, &local_50);
            sub_633220(2, &local_90, &local_84, &local_38);
            x8 = (int64_t)(local_8c);
            x26 = (int64_t)(local_88);
        }
        auto v3_1 = ((((int32_t)x8) == 0) ? "POPANIM_UI_PENNY_PURSUITS_ZOMBOSS_ENDSCREEN_X_MARK_ANIM" : "POPANIM_UI_PENNY_PURSUITS_ZOMBOSS_ENDSCREEN_CHECK_MARK_ANIM");
        auto call_3_2 = operator_new@plt(64);
        local_68 = 65;
        memcpy@plt(call_3_2, v3_1, ((((int32_t)x8) == 0) ? 55 : 59));
        *(uint8_t*)((char*)(call_3_2) + ((((int32_t)x8) == 0) ? 55 : 59)) = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_3_4 = operator_new@plt(64);
        auto v3_5 = ((((int32_t)x26) == 0) ? "POPANIM_UI_PENNY_PURSUITS_ZOMBOSS_ENDSCREEN_X_MARK_ANIM" : "POPANIM_UI_PENNY_PURSUITS_ZOMBOSS_ENDSCREEN_CHECK_MARK_ANIM");
        local_50 = 65;
        memcpy@plt(call_3_4, v3_5, ((((int32_t)x26) == 0) ? 55 : 59));
        *(uint8_t*)((char*)(call_3_4) + ((((int32_t)x26) == 0) ? 55 : 59)) = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        auto call_3_7 = operator_new@plt(64);
        auto v3_8 = ((((int32_t)(local_84)) == 0) ? "POPANIM_UI_PENNY_PURSUITS_ZOMBOSS_ENDSCREEN_X_MARK_ANIM" : "POPANIM_UI_PENNY_PURSUITS_ZOMBOSS_ENDSCREEN_CHECK_MARK_ANIM");
        local_38 = 65;
        memcpy@plt(call_3_7, v3_8, ((((int32_t)(local_84)) == 0) ? 55 : 59));
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        local_18 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        *(uint8_t*)((char*)(call_3_7) + ((((int32_t)(local_84)) == 0) ? 55 : 59)) = 0;
        local_28 = 0;
        local_30 = 0;
        std::string sso_8 = "$PROGRESS_ANIM1";
        auto call_3_10 = sub_5dc6b8(&local_20, &local_90, &sso_8);
        x20 = (int64_t)(*(int64_t*)(call_3_10));
        x21 = (int64_t)(call_3_10);
        if (x20 == 0) {
            auto call_4_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x48) = 0;
            *(int64_t*)(call_4_1) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x8) = 0;
            *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_4_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x10) = local_90;
            *(int64_t*)(x21) = call_4_1;
            x8 = (int64_t)(*(int64_t*)(local_20));
            x20 = (int64_t)(call_4_1);
            if (x8 != 0) {
                local_20 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_28);
            local_30 = (int64_t)((local_30 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)(&local_68);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_68) & 1) == 0) ? (x8 | 1) : local_78), ((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_8 = "$PROGRESS_ANIM2";
        auto call_12_1 = sub_5dc6b8(&local_20, &local_90, &sso_8);
        x20 = (int64_t)(*(int64_t*)(call_12_1));
        x21 = (int64_t)(call_12_1);
        if (x20 == 0) {
            auto call_13_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(__int128*)((char*)(call_13_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_13_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_13_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = local_90;
            *(int64_t*)(x21) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(local_20));
            x20 = (int64_t)(call_13_1);
            if (x8 != 0) {
                local_20 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_28);
            local_30 = (int64_t)((local_30 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)(&local_50);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_50) & 1) == 0) ? (x8 | 1) : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_8 = "$PROGRESS_ANIM3";
        auto call_21_1 = sub_5dc6b8(&local_20, &local_90, &sso_8);
        x20 = (int64_t)(*(int64_t*)(call_21_1));
        x21 = (int64_t)(call_21_1);
        if (x20 == 0) {
            auto call_22_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x48) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_90;
            *(int64_t*)(x21) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_20));
            x20 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_20 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_28);
            local_30 = (int64_t)((local_30 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)(&local_38);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_38) & 1) == 0) ? (x8 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        auto v30_1 = ((((int32_t)(this->u8_118)) == 0) ? "[RIFT_ZOMBOSS_PROGRESS_PRIZE_LOSS]" : "[RIFT_ZOMBOSS_PROGRESS_PRIZE_WIN]");
        sso_8 = "$PRIZETITLE";
        auto call_30_2 = sub_5dc6b8(&local_20, &local_90, &sso_8);
        x20 = (int64_t)(v30_1);
        x21 = (int64_t)(*(int64_t*)(call_30_2));
        x22 = (int64_t)(call_30_2);
        x24 = (int64_t)(this->u8_118);
        if (x21 == 0) {
            auto call_31_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_31_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x48) = 0;
            *(int64_t*)(call_31_1) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
            *(__int128*)((char*)(call_31_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_31_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_31_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x10) = local_90;
            *(int64_t*)(x22) = call_31_1;
            x8 = (int64_t)(*(int64_t*)(local_20));
            x21 = (int64_t)(call_31_1);
            if (x8 != 0) {
                local_20 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_28);
            local_30 = (int64_t)((local_30 + 1));
        }
        sub_5afa28((x21 + 56), x20, ((((int32_t)x24) != 0) ? 33 : (33 + 1)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_38_1 = operator_new@plt(40);
            sub_d1b8a0(call_38_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        sso_8 = "RiftZombossProgress";
        auto call_39_1 = sub_d1c45c(x0, &sso_8, &local_20);
        x20 = (int64_t)(call_39_1);
        sub_81c5cc(this, x20);
        auto call_41_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_41_2);
        if (((local_38) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_9ca1ec;
            loc_9ca19c: // loop header
            if (((local_68) & 1) != 0) {
                loc_9ca1a4: // loop header
                auto call_44_1 = operator_delete@plt(local_78);
                x0 = (int64_t)(call_44_1);
            }
            loc_9ca1ac: // loop header
            return x0;
        }
        auto call_47_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_47_1);
        if (((local_50) & 1) == 0) goto loc_9ca19c;
        loc_9ca1ec:
        auto call_48_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_48_1);
        if (((local_68) & 1) != 0) goto loc_9ca1a4;
        goto loc_9ca1ac;
        // 0x9c9bc4..0x9ca2b8: 445 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 70 basic blocks (7 unwind)
    }

    // vtable[99] @ 0x9ca2b8 (2712 bytes, 678 instructions)
    // strings: ["RiftZombossProgress","AcceptButton","BackButton","ProgressBox1","ProgressBox2","ProgressBox3","CHECK_IDLE","PennyTrumpetLeft","PennyTrumpetRight","PennyTrumpetLeftBig","PennyTrumpetRightBig","IMAGE_UI_PENNY_PURSUITS_ZOMBOSS_PENNY_SMOKEBLAST","IMAGE_UI_PENNY_PURSUITS_ZOMBOSS_PENNY_SMOKE","PennyBlastLeft","PennyBlastRight","[","[","CHECK_ANIM","[","CHECK_ANIM","CHECK_ANIM","GlowyRays","DialogTitle","["]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_118 = 0, local_148 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_55 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c4 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d8 = 0, local_db = 0, local_dd = 0, local_e0 = 0, local_e8 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 38;
        *(__int128*)((char*)(&local_a8) + 0x29) = *(__int128*)("RiftZombossProgress");
        *(int32_t*)((char*)(&local_a8) + 0x39) = 0x737365;
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &local_d0);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(this->ptr_e8);
        x23 = (int64_t)(&local_a8);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_2_1 = sub_ce4e00();
        sub_1555b3c(call_2_1, x20);
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 24;
        *(int32_t*)((char*)(x23) + 0x31) = 0x6e6f7474;
        *(int64_t*)((char*)(x23) + 0x29) = *(int64_t*)("AcceptButton");
        local_dd = 0;
        sub_81ccc0(this, &local_d0, 1, 0, 0);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 20;
        *(uint16_t*)((char*)(x23) + 0x31) = 28271;
        *(int64_t*)((char*)(x23) + 0x29) = *(int64_t*)("BackButton");
        local_db = 0;
        sub_81ccc0(this, &local_d0, 0, 0, 0);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        if (this->ptr_1b0 != 0) {
            local_cc = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)(this->ptr_1c0))) & 1))));
            local_c8 = (int64_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(this->ptr_1c0)))) >> 1) & 0x1))));
            local_c4 = (int64_t)(((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(this->ptr_1c0)))) >> 2) & 0x1))));
        } else {
            sub_633220(0, &local_cc, &local_78, &local_d0);
            sub_633220(1, &local_c8, &local_60, &local_a8);
            sub_633220(2, &local_c4, &local_48, &local_90);
        }
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 24;
        *(int32_t*)((char*)(x23) + 0x31) = 0x31786f42;
        *(int64_t*)((char*)(x23) + 0x29) = *(int64_t*)("ProgressBox1");
        local_dd = 0;
        sub_125bf1c(x22, &local_d0);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 24;
        *(int32_t*)((char*)(x23) + 0x31) = 0x32786f42;
        *(int64_t*)((char*)(x23) + 0x29) = *(int64_t*)("ProgressBox2");
        local_dd = 0;
        auto call_11_1 = sub_125bf1c(x22, &local_d0);
        x21 = (int64_t)(call_11_1);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 24;
        *(int32_t*)((char*)(x23) + 0x31) = 0x33786f42;
        *(int64_t*)((char*)(x23) + 0x29) = *(int64_t*)("ProgressBox3");
        local_dd = 0;
        auto call_13_1 = sub_125bf1c(x22, &local_d0);
        local_18 = (int64_t)(call_13_1);
        x22 = (int64_t)(x21);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_a8 = 0;
        local_b8 = 0;
        local_90 = 0;
        local_a0 = 0;
        local_d0 = 20;
        *(uint16_t*)((char*)(x23) + 0x31) = 17740;
        local_a8 = 20;
        *(uint16_t*)((char*)(x23) + 0x9) = 17740;
        local_90 = 20;
        *(int64_t*)((char*)(x23) + 0x29) = *(int64_t*)("CHECK_IDLE");
        local_db = 0;
        std::string sso_a8 = "CHECK_IDLE";
        std::string sso_90 = "CHECK_IDLE";
        x8 = (int64_t)(this->ptr_1a8);
        x9 = (int64_t)((((int32_t)(this->ptr_1b0)) & 63));
        x11 = (int64_t)(((uint64_t)(this->ptr_1b0) >> 6));
        if (x11 == 0) {
            x21 = 0;
            if (((int32_t)x9) == 0) goto loc_9ca610;
        }
        x10 = 0;
        x11 = (int64_t)((x8 + (x11 << 3)));
        x12 = 1;
        x21 = 0;
        loc_9ca5dc: // loop header
        int64_t prev_x8_18 = x8;
        x8 = (int64_t)(((((int32_t)x10) == 63) ? (x8 + 0x8) : x8));
        int64_t prev_x10_18 = x10;
        x10 = (int64_t)(((((int32_t)x10) == 63) ? 0 : (((int32_t)x10) + 1)));
        x21 = (int64_t)((((*(int64_t*)(prev_x8_18) & (x12 << (((int32_t)prev_x10_18) & 63))) == 0) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
        if (((int32_t)(x10)) != ((int32_t)x9)) goto loc_9ca5dc;
        if (x11 != x8) goto loc_9ca5dc;
        loc_9ca610:
        std::string sso_78 = "PennyTrumpetLeft";
        sub_81cc84(this, &sso_78, (((int32_t)(((((int32_t)x21) >= 2) ? ((int32_t)x21) : (0 + 1)))) == 2));
        x23 = (int64_t)(((((int32_t)x21) >= 2) ? ((int32_t)x21) : (0 + 1)));
        sso_78 = "PennyTrumpetRight";
        sub_81cc84(this, &sso_78, (((int32_t)x23) == 2));
        sso_78 = "PennyTrumpetLeftBig";
        sub_81cc84(this, &sso_78, (((int32_t)x23) == 3));
        sso_78 = "PennyTrumpetRightBig";
        sub_81cc84(this, &sso_78, (((int32_t)x23) == 3));
        local_78 = 0;
        local_88 = 0;
        auto call_28_1 = operator_new@plt(((((int32_t)(((((int32_t)x21) < 2) ? 43 : 48))) + 16) & 112));
        auto v28_2 = ((((int32_t)x21) < 2) ? "IMAGE_UI_PENNY_PURSUITS_ZOMBOSS_PENNY_SMOKE" : "IMAGE_UI_PENNY_PURSUITS_ZOMBOSS_PENNY_SMOKEBLAST");
        local_78 = (int64_t)((((((int32_t)(((((int32_t)x21) < 2) ? 43 : 48))) + 16) & 112) | 1));
        memcpy@plt(call_28_1, v28_2, ((((int32_t)x21) < 2) ? 43 : 48));
        *(uint8_t*)((char*)(call_28_1) + ((((int32_t)x21) < 2) ? 43 : 48)) = 0;
        std::string sso_60 = "PennyBlastLeft";
        sub_81cb30(this, &sso_60, &local_78);
        sso_60 = "PennyBlastRight";
        sub_81cb30(this, &sso_60, &local_78);
        local_70 = 0;
        local_60 = 0;
        if (((int32_t)(this->u8_119)) != 0) {
            sub_5ba964(&local_60, ((((int32_t)(this->u8_118)) == 0) ? "[" : "["), ((((int32_t)(this->u8_118)) != 0) ? 33 : (33 + 1)));
            if (((int32_t)(local_c4)) == 0) goto loc_9ca8b4;
            sub_5afa28(&sso_90, "CHECK_ANIM", 10);
            goto loc_9ca8e8;
        }
        sub_5ba964(&local_60, "[", 29);
        loc_9ca8f0:
        std::string sso_48 = "GlowyRays";
        sub_81cc84(this, &sso_48, this->u8_118);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 24;
        local_51 = 0x31786f42;
        local_55 = 0;
        sub_81cc84(this, &local_48, local_cc);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 24;
        local_51 = 0x32786f42;
        local_55 = 0;
        sub_81cc84(this, &local_48, local_c8);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 24;
        local_51 = 0x33786f42;
        local_55 = 0;
        sub_81cc84(this, &local_48, local_c4);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_148 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6af3f4(local_20, &local_d0, 0, &local_148);
        local_118 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6af3f4(x22, &sso_a8, 0, &local_118);
        local_e8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6af3f4(local_18, &sso_90, 0, &local_e8);
        sso_48 = "DialogTitle";
        sub_14a2e4c(&local_60, /* sret_x8= */ &local_30);
        sub_81c924(this, &sso_48, &local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 24;
        local_51 = 0x6e6f7474;
        local_55 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_81d10c(this, &local_48, &local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto call_56_1 = sub_9cad50(this);
        x0 = (int64_t)(call_56_1);
        if (((local_60) & 1) != 0) {
            auto call_57_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_57_1);
        }
        if (((local_78) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_9cabd0;
            loc_9cab78: // loop header
            if (((local_a8) & 1) != 0) goto loc_9cabe0;
            loc_9cab80: // loop header
            if (((local_d0) & 1) != 0) {
                loc_9cab88: // loop header
                auto call_62_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_62_1);
            }
            loc_9cab90: // loop header
            return x0;
        }
        auto call_65_1 = operator_delete@plt(local_88);
        x0 = (int64_t)(call_65_1);
        if (((local_90) & 1) == 0) goto loc_9cab78;
        loc_9cabd0:
        auto call_66_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_66_1);
        if (((local_a8) & 1) == 0) goto loc_9cab80;
        loc_9cabe0:
        auto call_67_1 = operator_delete@plt(local_b8);
        x0 = (int64_t)(call_67_1);
        if (((local_d0) & 1) != 0) goto loc_9cab88;
        goto loc_9cab90;
        loc_9ca8b4:
        if (((int32_t)(local_c8)) != 0) {
            sub_5afa28(&sso_a8, "CHECK_ANIM", 10);
        } else {
            sub_5afa28(&local_d0, "CHECK_ANIM", 10);
        }
        loc_9ca8e8:
        this->u8_208 = 1;
        goto loc_9ca8f0;
        // 0x9ca2b8..0x9cad50: 678 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 117 basic blocks (19 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ada84 (24 bytes, 6 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ada84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x5ada84..0x5ada9c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5af610 (504 bytes, 126 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5afbe4(arg0);
        sub_5afce0((arg0 + 24), (arg1 + 24));
        sub_5afce0((arg0 + 48), (arg1 + 48));
        sub_5afce0((arg0 + 72), (arg1 + 72));
        auto call_0_5 = sub_5afce0((arg0 + 96), (arg1 + 96));
        return call_0_5;
        // 0x5af610..0x5af808: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x5af808 (424 bytes, 106 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_5af85c;
            }
            x0 = (int64_t)(x20);
            loc_5af85c:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_5af8a4;
            }
            x0 = (int64_t)(x20);
            loc_5af8a4:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_5af8ec;
            }
            x0 = (int64_t)(x20);
            loc_5af8ec:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_5af934;
            }
            x0 = (int64_t)(x20);
            loc_5af934:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5af998;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                x22 = (int64_t)((x21 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5af99c;
        }
        return x0;
        loc_5af998:
        x0 = (int64_t)(x20);
        loc_5af99c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5af808..0x5af9b0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x5b0148 (324 bytes, 81 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b0148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5b0268;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5b01f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5b01f4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b0200: // loop header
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
        loc_5b0268:
        x23 = 0;
        goto loc_5b0200;
        // 0x5b0148..0x5b028c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5b7c9c (284 bytes, 71 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b7c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDay_RewardItemType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        sub_5afa28((arg0 + 0x28), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 0x40), g_data_0x1c7dc30, 0);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        auto call_0_4 = sub_5afa28((arg0 + 0x60), g_data_0x1c7dc30, 0);
        return call_0_4;
        // 0x5b7c9c..0x5b7db8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x63298c (588 bytes, 147 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_63298c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_633848(((((int32_t)(((int32_t)(arg0)))) < 2) ? ((int32_t)(((int32_t)(arg0)))) : 2));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(v1_1) >= (uint64_t)(4)) {
            } else {
            }
        }
        auto call_4_1 = sub_632c98(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_1);
        if ((((int32_t)x22) & 1) != 0) {
            auto call_5_1 = sub_633848(((int32_t)x21));
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto v6_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                x9 = (int64_t)(((int32_t)(x20)));
                if ((uint64_t)(v6_1) > (uint64_t)(x9)) {
                } else {
                }
            }
            sub_632c98(/* sret_x8= */ &local_8);
            auto call_9_2 = GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)(&vtable_GeneralAwardSet);
            x0 = (int64_t)(call_9_2);
            if (sret_x8 != 0) {
                if (x20 != sret_x8) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (sret_x8 != x20);
                    x0 = (int64_t)(local_10);
                    goto loc_632ac0;
                }
                x0 = (int64_t)(sret_x8);
                loc_632ac0:
                auto call_18_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_18_1);
            }
        }
        return x0;
        // 0x63298c..0x632bd8: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // helper @ 0x632c98 (308 bytes, 77 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_632c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                x3 = (int64_t)(*(int32_t*)((char*)(x22) + 0x58));
                if (((int32_t)(x3)) >= 1) {
                    local_0 = 0;
                    local_10 = 0;
                    auto call_2_1 = GeneralAwardSet_vfunc_2_0x7f02c8(sret_x8, *(int32_t*)((char*)(x22) + 0x20), (x22 + 40), x3, sp);
                    x0 = (int64_t)(call_2_1);
                    if (((local_0) & 1) != 0) {
                        auto call_3_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_3_1);
                    }
                }
                x22 = (int64_t)((x22 + 120));
            } while (x23 != x22);
        }
        return x0;
        // 0x632c98..0x632dcc: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x633220 (140 bytes, 35 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123f588();
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(call_0_1);
        if (((int32_t)(call_0_2)) > ((int32_t)(x21))) {
            *(uint8_t*)(arg1) = 1;
            auto call_1_1 = sub_123f530(x22);
            *(uint8_t*)(arg2) = ((int32_t)(((((int32_t)(call_1_1)) & ((int32_t)((1 << (((int32_t)x21) & 31))))) != 0)));
            auto call_1_2 = sub_123f638(x22, ((int32_t)x21));
            x0 = (int64_t)(call_1_2);
        } else {
            *(uint8_t*)(arg1) = 0;
            *(uint8_t*)(arg2) = 0;
            x0 = 0;
        }
        *(int32_t*)(arg3) = ((int32_t)x0);
        return x0;
        // 0x633220..0x6332ac: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x633848 (128 bytes, 32 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d8ec64((x0 + 208));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
                    x9 = (int64_t)((*(int64_t*)((char*)(x8) + 0x48) - *(int64_t*)((char*)(x8) + 0x40)));
                    if ((*(int64_t*)((char*)(x8) + 0x48) - x0) != 0) {
                        x8 = 0;
                        x9 = (int64_t)(((int64_t)(x9) >> 5));
                        do {
                            if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)x19)) {
                                loc_6338bc:
                                return x0;
                            }
                            x0 = (int64_t)((x0 + 32));
                            x8 = (int64_t)((x8 + 1));
                        } while ((uint64_t)(x9) > (uint64_t)(x8));
                    }
                    x0 = 0;
                }
            }
        }
        goto loc_6338bc;
        // 0x633848..0x6338c8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x6338c8 (216 bytes, 54 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6338c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123f588();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(((int32_t)(x0)))) <= 2) {
            x21 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_633848(((int32_t)x20));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                    if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - x8)) >> 3) * x21)) >= (uint64_t)(4)) {
                        goto loc_633930;
                    }
                }
                loc_633930:
                auto call_6_1 = sub_d8efb8(sret_x8);
                bool cond_6 = (((int32_t)x20) < 2);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (cond_6);
        }
        return x0;
        // 0x6338c8..0x6339a0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x770360 (372 bytes, 93 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_770360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_773a58(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7704bc;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_770424;
                    goto loc_770434;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_770424:
                memcpy@plt(x24, x23, x22);
                loc_770434:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            memset@plt((x19 + 56), 0, 120);
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_7704bc:
        throw_length_error_0x5ac64c();
        // 0x770360..0x7704d4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x81cb30 (184 bytes, 46 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cb30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_5b3d24(arg2, /* sret_x8= */ sp);
                sub_1421460(x20, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cb30..0x81cbe8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x81d10c (236 bytes, 59 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_a39dc0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_81d188;
                local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg2);
                goto loc_81d194;
            }
            x0 = 0;
        }
        loc_81d1b4:
        return x0;
        loc_81d188:
        sub_5b5b84(sp, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        loc_81d194:
        sub_a3b33c(x19, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = 1;
        goto loc_81d1b4;
        // 0x81d10c..0x81d1f8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9c9654 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c9654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("AdaptorRiftZombossProgress") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorRiftZombossProgress");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x9c973c, 528, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9c9654..0x9c9734: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9c99f8 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c99f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        std::string sso_0 = "RewardList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        auto vcall_0_2 = call_0_1->vfunc_16(0, 0);
        x0 = (int64_t)(vcall_0_2);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
        if (x21 != x22) {
            do {
                auto call_3_1 = sub_81c4d8(*(int64_t*)(x21));
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        }
        *(int64_t*)((char*)(arg0) + 0x1e0) = x21;
        return x0;
        // 0x9c99f8..0x9c9ae0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x9c9ae0 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c9ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x9c9ae0..0x9c9af8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9c9af8 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c9af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        }
        return RtWeakPtr_Reset_0x14d9154((arg0 + 16));
        // 0x9c9af8..0x9c9b40: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9cad50 (1948 bytes, 487 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9cad50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_d8 = 0;
        x20 = (int64_t)(this);
        if (((int32_t)(x20->u8_11a)) != 0) {
            sub_6338c8(/* sret_x8= */ &local_e0);
            sub_632c98(&local_e0, /* sret_x8= */ &local_60);
            local_d8 = (int64_t)(x22);
            x23 = (int64_t)(local_e0);
            if (x23 == 0) goto loc_9cae10;
            x21 = (int64_t)(local_e8);
            if (x21 == x23) goto loc_9cae04;
            do {
                ((RtObject*)((x21 - 0x78)))->vfunc_2();
                x21 = (int64_t)((x21 - 0x78));
            } while (x23 != x21);
            x0 = (int64_t)(local_e0);
            goto loc_9cae08;
        }
        sub_63298c(this->i32_110, this->u8_118, this->i32_114, /* sret_x8= */ &local_60);
        local_d8 = (int64_t)(x22);
        loc_9cae10:
        std::string sso_60 = "RewardList";
        auto call_8_1 = sub_125bf1c(this->ptr_e8, &sso_60);
        local_50 = (int64_t)(call_8_1);
        x0 = (int64_t)(call_8_1);
        if (x22 == x19) {
            loc_9cae68: // loop header
            if (x19 != 0) {
                if (x22 != x19) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x10));
                        }
                        x20 = (int64_t)((x22 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x28));
                        }
                        x22 = (int64_t)(x20);
                    } while (x19 != x22);
                }
                local_d8 = (int64_t)(x19);
                auto call_18_1 = operator_delete@plt(x19);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        local_10 = (int64_t)((this + 496));
        local_20 = (int64_t)((this + 472));
        local_48 = (int64_t)(((char*)(&local_e0) + 36));
        local_28 = (int64_t)(&vtable_GeneralAwardSet);
        local_40 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
        local_38 = (int64_t)(&vtable_ObjectTypeDescriptor);
        local_8 = (int64_t)(&vtable_TimeMgr);
        x23 = 0;
        x24 = (int64_t)(((char*)(&local_e0) + 8));
        x25 = (int64_t)(((char*)(&local_60) + 40));
        s8 = (float)(0.5f);
        s9 = (float)(1.0f);
        do {
            x21 = (int64_t)(((x19 + (x23 << 6)) + 0x38));
            if (((int32_t)(*(int32_t*)(x21))) != 0) {
                sub_5b7c9c(&local_60);
                local_80 = (int64_t)(((int32_t)(*(int32_t*)((x19 + (x23 << 6))))));
                x8 = (int64_t)(((x19 + (x23 << 6)) + 0x8));
                x9 = (int64_t)(*(int32_t*)((x19 + (x23 << 6))));
                x10 = (int64_t)((x19 + (x23 << 6)));
                if (x25 != x8) {
                    auto v28_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? (x8 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x10) + 0x10)) + 0x18));
                    auto v28_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x10) + 0x10));
                    sub_5afa28(x25, v28_1, v28_2);
                    x9 = (int64_t)(local_80);
                }
                x21 = (int64_t)(*(int32_t*)(x21));
                if (((int32_t)x9) == 23) {
                    sub_dce460(&local_58, x25, /* sret_x8= */ &local_e0);
                    x22 = (int64_t)(local_e8);
                    x26 = (int64_t)(local_f0);
                    if (x26 != x22) {
                        if (((int32_t)(*(int32_t*)(x22))) == 24) {
                            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x38))) * ((int32_t)x21)));
                        }
                    }
                    local_e0 = (int64_t)(local_28);
                    if (x22 != 0) {
                        if (x26 != x22) {
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x26) - 0x10));
                                }
                                x27 = (int64_t)((x26 - 64));
                                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x38))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x26) - 0x28));
                                }
                                x26 = (int64_t)(x27);
                            } while (x22 != x26);
                            x0 = (int64_t)(local_e8);
                            goto loc_9cb074;
                        }
                        x0 = (int64_t)(x22);
                        loc_9cb074:
                        local_f0 = (int64_t)(x22);
                        operator_delete@plt(x0);
                    }
                }
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x208))) != 0) {
                    x26 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    if (x26 == 0) {
                        auto call_45_1 = operator_new@plt(104);
                        memset@plt(call_45_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_45_1;
                        *(int64_t*)(call_45_1) = local_8;
                        x26 = (int64_t)(call_45_1);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x200));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f8));
                    s10 = (float)((*(float*)((char*)(x26) + 0x24) + s8));
                    s11 = (float)(((*(float*)((char*)(x26) + 0x24) + s9) + s8));
                    if (x9 != x8) {
                        *(float*)(x9) = s10;
                        *(float*)((char*)(x9) + 0x4) = s11;
                        *(int32_t*)((char*)(x9) + 0x8) = 0;
                        *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)x21);
                        *(int32_t*)((char*)(x9) + 0x10) = 1;
                        *(int64_t*)((char*)(x20) + 0x1f8) = (*(int64_t*)((char*)(x20) + 0x1f8) + 20);
                    } else {
                        int64_t prev_x9_48 = x9;
                        x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(local_10))) >> 2) * 0xcccccccccccccccd) + 1));
                        x10 = 0xcccccccccccccccd;
                        x22 = (int64_t)((((int64_t)((prev_x9_48 - *(int64_t*)(local_10))) >> 2) * 0xcccccccccccccccd));
                        x26 = (int64_t)(*(int64_t*)(local_10));
                        x27 = (int64_t)((prev_x9_48 - *(int64_t*)(local_10)));
                        x28 = 0xccccccccccccccc;
                        if ((uint64_t)(x9) > (uint64_t)(x28)) goto loc_9cb348;
                        x8 = (int64_t)((((int64_t)((x8 - x26)) >> 2) * x10));
                        if ((uint64_t)(x8) <= (uint64_t)(0x666666666666665)) {
                            x28 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                            if (x28 == 0) goto loc_9caf90;
                        }
                        auto call_51_1 = operator_new@plt(((x28 + (x28 << 2)) << 2));
                        x0 = (int64_t)(call_51_1);
                        loc_9cb168:
                        *(int32_t*)((char*)((x0 + (x22 * 20))) + 0x10) = 1;
                        auto v52_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x27) * (__int128)0x9999999999999999) >> 64))) >> 3);
                        auto v52_2 = (v52_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x27) * (__int128)0x9999999999999999) >> 64))) >> 63));
                        *(int32_t*)((char*)((x0 + (x22 * 20))) + 0x8) = 0;
                        *(int32_t*)((char*)((x0 + (x22 * 20))) + 0xc) = ((int32_t)x21);
                        *(float*)((x0 + (x22 * 20))) = s10;
                        *(float*)((char*)((x0 + (x22 * 20))) + 0x4) = s11;
                        x21 = (int64_t)(((x0 + (x22 * 20)) + 20));
                        x22 = (int64_t)(((x0 + (x22 * 20)) + (v52_2 * 20)));
                        x28 = (int64_t)((x0 + (x28 * 20)));
                        if (x27 >= 1) {
                            memcpy@plt(x22, x26, x27);
                        }
                        *(int64_t*)((char*)(x20) + 0x1f0) = x22;
                        *(int64_t*)((char*)(x20) + 0x1f8) = x21;
                        *(int64_t*)((char*)(x20) + 0x200) = x28;
                        if (x26 != 0) {
                            operator_delete@plt(x26);
                        }
                    }
                    x21 = 0;
                }
                local_e0 = (int64_t)(((int32_t)(local_80)));
                *(int64_t*)((char*)(x24) + 0x8) = 0;
                *(int64_t*)((char*)(x24) + 0x10) = 0;
                *(int64_t*)(x24) = 0;
                if (((local_88) & 1) == 0) {
                    *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                    *(__int128*)(x24) = *(__int128*)(x25);
                } else {
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_9cb350;
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_e8 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_9cb248;
                        goto loc_9cb258;
                    }
                    auto call_63_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_f0 = (int64_t)(x26);
                    local_f8 = (int64_t)(call_63_1);
                    local_e8 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x28 = (int64_t)(call_63_1);
                    loc_9cb248:
                    memcpy@plt(x28, x27, x26);
                    loc_9cb258:
                    *(uint8_t*)((char*)(x28) + x26) = 0;
                }
                *(uint8_t*)((char*)(local_48) + 0x8) = 0;
                *(int64_t*)(local_48) = 0;
                auto call_66_1 = operator_new@plt(400);
                sub_1440870(call_66_1);
                sub_144139c(call_66_1, local_50, &local_e0);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1e0));
                x26 = (int64_t)(call_66_1);
                if (x8 != *(int64_t*)((char*)(x20) + 0x1e8)) {
                    *(int64_t*)(x8) = local_58;
                    *(int64_t*)((char*)(x20) + 0x1e0) = (*(int64_t*)((char*)(x20) + 0x1e0) + 8);
                } else {
                    sub_5b0148(local_20, &local_58);
                }
                sub_81c3a0(local_58);
                if (((local_e8) & 1) != 0) {
                    operator_delete@plt(local_f8);
                }
                local_60 = (int64_t)(local_40);
                if (((local_c0) & 1) != 0) goto loc_9caf6c;
                if (((local_a0) & 1) != 0) goto loc_9caf7c;
                loc_9cb2fc:
                if (((local_88) & 1) != 0) {
                    loc_9cb304:
                    operator_delete@plt(local_98);
                }
                loc_9cb30c:
                local_60 = (int64_t)(local_38);
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                auto call_77_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_60);
                x0 = (int64_t)(call_77_1);
                x22 = (int64_t)(local_d8);
            }
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((x22 - x19)) >> 6)) > (uint64_t)(x23));
        goto loc_9cae68;
        loc_9cae04:
        x0 = (int64_t)(x23);
        loc_9cae08:
        local_e8 = (int64_t)(x23);
        operator_delete@plt(x0);
        goto loc_9cae10;
        loc_9caf6c: // loop header
        operator_delete@plt(local_d0);
        if (((local_a0) & 1) != 0) {
            loc_9caf7c: // loop header
            operator_delete@plt(local_b0);
            if (((local_88) & 1) != 0) goto loc_9cb304;
            goto loc_9cb30c;
        }
        goto loc_9cb2fc;
        loc_9caf90: // loop header
        x0 = 0;
        goto loc_9cb168;
        loc_9cb348:
        throw_length_error_0x5ac8b8(local_10);
        loc_9cb350:
        throw_length_error_0x5ac64c(x24);
        // 0x9cad50..0x9cb4ec: 487 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 122 basic blocks (9 unwind)
    }

    // helper @ 0x9cb53c (936 bytes, 234 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9cb53c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        std::string sso_30 = "RewardList";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_30);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x25 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_1d8);
        if (this->ptr_1e0 != x8) {
            local_20 = (int64_t)(&vtable_TimeMgr);
            local_28 = (int64_t)(((char*)(&local_30) + 32));
            x21 = (int64_t)(((char*)(&local_30) + 8));
            x27 = 0;
            x28 = 0;
            s8 = (float)(0.001f);
            s9 = (float)(1.0f);
            do {
                local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x28 << 3))) + 0x130))));
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x28 << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x138))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x20 + 312)) + 0x10);
                    *(__int128*)(x21) = *(__int128*)((x20 + 312));
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x140));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9cb8a8;
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x148));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_38 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_9cb6a8;
                        goto loc_9cb6b8;
                    }
                    auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x19 = (int64_t)(x21);
                    x24 = (int64_t)(call_10_1);
                    loc_9cb6a8:
                    memcpy@plt(x24, x23, x22);
                    loc_9cb6b8:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                *(int32_t*)((char*)(local_28) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x160)));
                *(__int128*)(local_28) = *(__int128*)((char*)(x20) + 0x150);
                x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if (x22 == 0) {
                    auto call_14_1 = operator_new@plt(104);
                    memset@plt(call_14_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_14_1;
                    *(int64_t*)(call_14_1) = local_20;
                    x22 = (int64_t)(call_14_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x24), *(float*)((char*)((*(int64_t*)((char*)(x19) + 0x1f0) + x27)) + 0x4)); // 0x9cb710
                x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x1f0));
                x24 = (int64_t)((*(int64_t*)((char*)(x19) + 0x1f0) + x27));
                if (*(float*)((char*)(x22) + 0x24) < *(float*)((char*)((x23 + x27)) + 0x4)) {
                    if (x22 == 0) {
                        auto call_17_1 = operator_new@plt(104);
                        memset@plt(call_17_1, 0, 104);
                        *(int64_t*)((char*)(x26) + 0x10) = call_17_1;
                        *(int64_t*)(call_17_1) = &vtable_TimeMgr;
                        x22 = (int64_t)(call_17_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x24), *(float*)((char*)(x23) + x27)); // 0x9cb754
                    s0 = (float)(*(float*)((char*)(x23) + x27));
                    if (*(float*)((char*)(x22) + 0x24) >= s0) goto loc_9cb770;
                    x8 = (int64_t)(local_50);
                    goto loc_9cb82c;
                }
                *(uint8_t*)((char*)(x19) + 0x208) = 0;
                x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0xc));
                loc_9cb82c:
                local_50 = (int64_t)(((int32_t)x8));
                auto call_31_1 = sub_144139c(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x1d8)) + (x28 << 3)), x25, &local_30);
                x0 = (int64_t)(call_31_1);
                if (((local_38) & 1) != 0) {
                    auto call_32_1 = operator_delete@plt(local_48);
                    x0 = (int64_t)(call_32_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x1d8));
                x27 = (int64_t)((x27 + 20));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0x1e0) - x8)) >> 3)) > (uint64_t)(x28));
        }
        return x0;
        loc_9cb770:
        if (x22 == 0) {
            auto call_22_1 = operator_new@plt(104);
            memset@plt(call_22_1, 0, 104);
            *(int64_t*)((char*)(x26) + 0x10) = call_22_1;
            *(int64_t*)(call_22_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_22_1);
            s0 = (float)(*(float*)((char*)(x23) + x27));
        }
        nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(x24) + 0x4) - s0)), s8); // 0x9cb7bc
        x0 = (int64_t)(*(int32_t*)((char*)((x23 + x27)) + 0x10));
        x20 = (int64_t)((x23 + x27));
        s1 = (float)((*(float*)((char*)(x24) + 0x4) - s0));
        if (fabsf(s1) < s8) {
            loc_9cb7c4: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_9cb828;
            }
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xc));
            goto loc_9cb82c;
        }
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x22) + 0x24) - s0) / s1), 0.0f); // 0x9cb7f4
        s0 = (float)(((*(float*)((char*)(x22) + 0x24) - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0x9cb7fc
            if (s0 >= s9) goto loc_9cb7c4;
            auto call_29_1 = sub_7ca638();
            float fv29_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xc))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)))))))));
            x8 = (int64_t)(((int32_t)(((call_29_1 * fv29_2) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8))))))))));
            goto loc_9cb82c;
        }
        loc_9cb828:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
        goto loc_9cb82c;
        loc_9cb8a8:
        throw_length_error_0x5ac64c(x21);
        // 0x9cb53c..0x9cb8e4: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // helper @ 0x9cb8f8 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9cb8f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_5c967c((this + 288));
        auto call_0_2 = sub_14d9170((this + 288));
        x21 = (int64_t)((this + 288));
        if (call_0_2 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x20 != 0) {
                ((auto(*)(...))(this->ptr_168))((this + 320));
            }
        }
        if (this->ptr_190 == 0) {
            if (this->ptr_180 == 0) goto loc_9cb9b4;
        }
        ((auto(*)(...))(this->ptr_1a0))((this + 376));
        loc_9cb9b4:
        auto call_10_1 = sub_81c54c(this);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x9cb8f8..0x9cb9fc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd8efb8 (76 bytes, 19 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8efb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x20 = (int64_t)(*(int64_t*)(x1));
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if (x20 != x21) {
                do {
                    auto call_2_1 = sub_d8f004(arg0, x20);
                    x0 = (int64_t)(call_2_1);
                    x20 = (int64_t)((x20 + 120));
                } while (x21 != x20);
            }
        }
        return x0;
        // 0xd8efb8..0xd8f004: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xdcd944 (724 bytes, 181 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcd944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585988), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dcd974: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x2585980);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
                if (x19 != 0) goto loc_dcdad8;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "r");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76fd50(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x2585980, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_dcdad8:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585988);
        if (((int32_t)(call_16_1)) == 0) goto loc_dcd974;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x2585980);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x2585980, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585988);
        goto loc_dcd974;
        // 0xdcd944..0xdcdc18: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xdcdf20 (232 bytes, 58 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_dcd670();
        auto call_0_2 = sub_773714((call_0_1 + 40), &local_18, arg1);
        x8 = (int64_t)(*(int64_t*)(call_0_2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 40));
        x22 = (int64_t)(call_0_2);
        if (x8 == 0) {
            sub_77382c(x21, g_data_0x1bf5e43, &local_10, &local_8, /* sret_x8= */ &local_20);
            *(int64_t*)(local_20) = 0;
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
            *(int64_t*)(x22) = local_20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x30));
            *(int64_t*)((char*)(x20) + 0x38) = (*(int64_t*)((char*)(x20) + 0x38) + 1);
            x8 = (int64_t)(local_20);
        }
        auto call_4_1 = sub_7700e4(sret_x8, (x8 + 56));
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xdcdf20..0xdce008: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdce460 (536 bytes, 134 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_108 = 0, local_118 = 0, local_128 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_8 = 0, local_80 = 0, local_f8 = 0;
        sub_dcdf20(arg0, /* sret_x8= */ &local_f8);
        auto call_0_2 = sub_dcd944();
        auto call_0_3 = sub_770360((call_0_2 + 40), ((char*)(&local_f8) + 32));
        sub_5af610(&local_80, call_0_3);
        auto call_0_5 = sub_dcd944();
        auto call_0_6 = sub_770360((call_0_5 + 40), ((char*)(&local_f8) + 64), /* sret_x8= */ &local_f8);
        sub_5af610(&local_8, call_0_6);
        sub_dce6e8(arg0, &local_f8, &local_80, &local_8, /* sret_x8= */ sret_x8);
        sub_5af808(&local_8);
        auto call_0_10 = sub_5af808(&local_80);
        x0 = (int64_t)(call_0_10);
        x19 = (int64_t)(local_150);
        if (x19 != 0) {
            x8 = (int64_t)(local_158);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_150);
                goto loc_dce53c;
            }
            x0 = (int64_t)(x19);
            loc_dce53c:
            local_158 = (int64_t)(x19);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if (((local_138) & 1) == 0) {
            if (((local_118) & 1) != 0) goto loc_dce59c;
            loc_dce554: // loop header
            if (((local_f8) & 1) != 0) {
                loc_dce55c: // loop header
                auto call_12_1 = operator_delete@plt(local_108);
                x0 = (int64_t)(call_12_1);
            }
            loc_dce564: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_148);
        x0 = (int64_t)(call_15_1);
        if (((local_118) & 1) == 0) goto loc_dce554;
        loc_dce59c:
        auto call_16_1 = operator_delete@plt(local_128);
        x0 = (int64_t)(call_16_1);
        if (((local_f8) & 1) != 0) goto loc_dce55c;
        goto loc_dce564;
        // 0xdce460..0xdce678: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0xdce6e8 (3192 bytes, 798 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        sub_82c7d4(&local_138, (arg2 + 24), 11);
        local_138 = (int64_t)(&vtable_CoreLoopCoinsRewardChooser);
        sub_82c7d4(&local_108, (arg2 + 48), 12);
        local_108 = (int64_t)(&vtable_CoreLoopGemRewardChooser);
        sub_82c7d4(&local_d8, (arg2 + 72), 28);
        local_d8 = (int64_t)(&vtable_CoreLoopMintRewardChooser);
        sub_82c7d4(&local_a8, (arg2 + 96), 29);
        local_a8 = (int64_t)(&vtable_CoreLoopSeasonCrownRewardChooser);
        sub_1122418(&local_68, arg2);
        sub_1122418(&local_28, arg3);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
        x27 = (int64_t)(&vtable_GeneralAwardSet);
        if (*(int64_t*)((char*)(x20) + 0x58) != *(int64_t*)((char*)(x20) + 0x60)) {
            x24 = (int64_t)(g_data_0x1bf5b6c);
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)((v2_1 - 4));
                if ((uint64_t)(x9) <= (uint64_t)(10)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x24) + (x9 << 2)) + x24)))))) { // jump table @ 0x1bf5b6c
                        case 0: goto loc_dce820;
                        case 1: goto loc_dce92c;
                        case 2: case 4: case 5: case 6: case 7: case 8: case 9: goto loc_dcec24;
                        case 3: goto loc_dce8a4;
                        case 10: goto loc_dceab4;
                        default: goto loc_dcec24;
                    }
                    loc_dce820:
                    if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1))))) == 0x736d6547) {
                        CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_108, /* sret_x8= */ &local_8);
                        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
                        if (x26 != 0) {
                            if (x25 != x26) {
                                do {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                                    }
                                    x27 = (int64_t)((x25 - 64));
                                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                                    }
                                    x25 = (int64_t)(x27);
                                } while (x26 != x25);
                                loc_dcec08:
                                x0 = (int64_t)(local_10);
                                x27 = (int64_t)(&vtable_GeneralAwardSet);
                                goto loc_dcec1c;
                            }
                            loc_dcec18:
                            x0 = (int64_t)(x26);
                            loc_dcec1c:
                            operator_delete@plt(x0);
                        }
                    }
                }
                loc_dcec24:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != arg3);
        }
        sub_5c95e4(((char*)(&local_28) + 32), local_50, /* sret_x8= */ &local_28);
        if (sret_x8 != 0) {
            if (arg1 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    }
                    x20 = (int64_t)(x21);
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_30);
                goto loc_dcec90;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcec90:
            operator_delete@plt(x0);
        }
        auto call_72_1 = sub_5c95e4(((char*)(&local_68) + 32), local_90, /* sret_x8= */ &local_68);
        x0 = (int64_t)(call_72_1);
        if (sret_x8 != 0) {
            if (x20 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    }
                    x20 = (int64_t)(x21);
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_70);
                goto loc_dcecf8;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcecf8:
            auto call_81_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_81_1);
        }
        x19 = (int64_t)(&vtable_CoreLoopCurrencyRewardChooser);
        x20 = (int64_t)(&vtable_CoreLoopCurrencyRewardChooser);
        if (x21 != 0) {
            x8 = (int64_t)(local_c0);
            if (x8 != x21) {
                do {
                    x22 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_b8);
                goto loc_dced50;
            }
            x0 = (int64_t)(x21);
            loc_dced50:
            auto call_89_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_89_1);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_f0);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_e8);
                goto loc_dced9c;
            }
            x0 = (int64_t)(x20);
            loc_dced9c:
            auto call_97_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_97_1);
        }
        local_108 = (int64_t)((x19 + 16));
        x19 = (int64_t)((x19 + 16));
        x20 = (int64_t)(local_118);
        if (x20 != 0) {
            x8 = (int64_t)(local_120);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_118);
                goto loc_dcedec;
            }
            x0 = (int64_t)(x20);
            loc_dcedec:
            local_120 = (int64_t)(x20);
            auto call_105_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_105_1);
        }
        local_138 = (int64_t)(x19);
        x19 = (int64_t)(local_148);
        if (x19 != 0) {
            x8 = (int64_t)(local_150);
            if (x8 != x19) {
                do {
                    x20 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_148);
                goto loc_dcee38;
            }
            x0 = (int64_t)(x19);
            loc_dcee38:
            local_150 = (int64_t)(x19);
            auto call_113_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_113_1);
        }
        return x0;
        loc_dce8a4:
        auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "PlantXP", 7);
        if (((int32_t)(call_13_1)) == 0) {
            sub_112241c(&local_68, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 != 0) {
                if (x25 != x26) {
                    loc_dce8f8: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                    }
                    x27 = (int64_t)((x25 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                    }
                    x25 = (int64_t)(x27);
                    if (x26 != x25) goto loc_dce8f8;
                    goto loc_dcec08;
                }
                goto loc_dcec18;
            }
        }
        goto loc_dcec24;
        loc_dce92c:
        auto call_22_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "Coins", 5);
        x26 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
        if (((int32_t)(call_22_1)) != 0) {
            auto call_23_1 = memcmp@plt(x26, "Mints", 5);
            if (((int32_t)(call_23_1)) == 0) goto loc_dceba4;
            auto call_24_1 = memcmp@plt(x26, "Bonus", 5);
            if (((int32_t)(call_24_1)) != 0) goto loc_dcec24;
            auto call_25_1 = sub_14ceebc();
            auto v25_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v25_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_25_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v25_4 = *(int64_t*)((char*)(call_25_1) + (((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1) - (((uint64_t)(v25_2) >> 1) * 624)) << 3));
            auto v25_5 = *(int64_t*)((char*)(call_25_1) + (((*(int64_t*)((char*)(call_25_1) + 0x1380) + 397) - (((uint64_t)(v25_3) >> 1) * 624)) << 3));
            auto v25_6 = ((v25_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v25_4)) & 1)))) & 0x9908b0df) ^ v25_5) ^ ((uint64_t)(v25_6) >> 1));
            *(int64_t*)((char*)(call_25_1) + 0x1380) = ((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1) - (((uint64_t)(v25_2) >> 1) * 624));
            auto v25_7 = (((uint64_t)(*(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v25_8 = (0x9d2c5680 & ((v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3))) << 7));
            auto v25_9 = (0xefc60000 & ((v25_8 ^ (v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)))) << 15));
            auto v25_10 = (v25_9 ^ (v25_8 ^ (v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)))));
            nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v25_10 ^ ((uint64_t)(v25_10) >> 18))))) * s8) + s9), *(float*)((char*)(arg1) + 0x38)); // 0xdcea44
            if (((((float)((uint64_t)((v25_10 ^ ((uint64_t)(v25_10) >> 18))))) * s8) + s9) > *(float*)((char*)(arg1) + 0x38)) goto loc_dcec24;
            sub_112241c(&local_28, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 == 0) goto loc_dcec24;
            if (x25 == x26) goto loc_dcec18;
            loc_dcea80: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
            }
            x27 = (int64_t)((x25 - 64));
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
            }
            x25 = (int64_t)(x27);
            if (x26 != x25) goto loc_dcea80;
            goto loc_dcec08;
        }
        CoreLoopCoinsRewardChooser_vfunc_2_0x136771c(&local_138, /* sret_x8= */ &local_8);
        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
        local_8 = (int64_t)((x27 + 16));
        if (x26 != 0) {
            if (x25 != x26) {
                loc_dceb70: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                }
                x27 = (int64_t)((x25 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                }
                x25 = (int64_t)(x27);
                if (x26 != x25) goto loc_dceb70;
                goto loc_dcec08;
            }
            goto loc_dcec18;
        }
        goto loc_dcec24;
        loc_dceab4:
        auto call_34_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "SeasonProgress", 14);
        if (((int32_t)(call_34_1)) == 0) {
            CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_a8, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 != 0) {
                if (x25 != x26) {
                    loc_dceb08: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                    }
                    x27 = (int64_t)((x25 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                    }
                    x25 = (int64_t)(x27);
                    if (x26 != x25) goto loc_dceb08;
                    goto loc_dcec08;
                }
                goto loc_dcec18;
            }
        }
        goto loc_dcec24;
        loc_dceba4:
        CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_d8, /* sret_x8= */ &local_8);
        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
        local_8 = (int64_t)((x27 + 16));
        if (x26 != 0) {
            if (x25 != x26) {
                loc_dcebd8: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                }
                x27 = (int64_t)((x25 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                }
                x25 = (int64_t)(x27);
                if (x26 != x25) goto loc_dcebd8;
                goto loc_dcec08;
            }
            goto loc_dcec18;
        }
        goto loc_dcec24;
        // 0xdce6e8..0xdcf360: 798 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 66 stack-frame save/restore/adjust; 241 basic blocks (16 unwind)
    }

    // helper @ 0x123f530 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x144);
        // 0x123f530..0x123f538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f588 (8 bytes, 2 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x148);
        // 0x123f588..0x123f590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f638 (40 bytes, 10 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x9 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - x8)) >> 2)) > (uint64_t)(x9)) {
            return *(int32_t*)((char*)(x8) + (x9 << 2));
        }
        return 0;
        // 0x123f638..0x123f660: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1440870 (448 bytes, 112 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(int32_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchaseItem + 840)), 1, (&vtable_AdaptorMultiPurchaseItem + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorMultiPurchaseItem;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1440a30);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1440a34);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1182f44, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x1440870..0x1440a30: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x144139c (116 bytes, 29 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_144139c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = arg1;
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(int32_t*)(arg2)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg2 + 0x8));
        if ((x0 + 304) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 312), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(int32_t*)((char*)(arg0) + 0x160) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
        *(uint8_t*)((char*)(arg0) + 0x168) = 1;
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg2) + 0x20);
        return *(__int128*)((char*)(arg2) + 0x20);
        // 0x144139c..0x1441410: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23bbe80) ---
    //   [0] 0x9c9520  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9c9734  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9c9930  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9c9b50  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x9cb4ec  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x9cba14  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x9cb8e4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x9c9bc4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x9ca2b8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
