// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustSeasonPrizeDisplayEntry | VTable: 0x24a20d0 (102 virtual slots) | type_info 0x24a2490
// C++ name: AdaptorJoustSeasonPrizeDisplayEntry
// Inheritance (RTTI primary bases): AdaptorJoustSeasonPrizeDisplayEntry -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24a2410 (offset_to_top -184, 9 slots): 0x1194830, 0x1194838, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24a2468 (offset_to_top -192, 4 slots): 0x1194860, 0x1194868, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustSeasonPrizeDisplayEntry : public HotUIAdaptor {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_e8; // +0xe8
    uint8_t u8_110; // +0x110
    uint8_t u8_111; // +0x111
    int32_t i32_114; // +0x114
    int64_t ptr_118; // +0x118

    // vtable[0] @ 0x1193b38 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustSeasonPrizeDisplayEntry"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258cd00));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258cd00) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonPrizeDisplayEntry", call_1_2, g_data_0x1193ba0);
            sub_1193c10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258cd00));
        }
        return x0;
        // 0x1193b38..0x1193ba0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1193cf8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1193cf8..0x1193d00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x119480c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x119480c..0x1194830: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x1193ea4 (2408 bytes, 602 instructions)
    // strings: ["PrizeImage","PrizeSeedPacket","PrizePlant","PrizeTextLabel","x","ProgressTextLabel","CheckmarkContainer","PrizeForegroundLocked","PrizeForegroundUnlocked"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x25 = (int64_t)(this->ptr_e8);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x21 = (int64_t)(this->ptr_118);
        x24 = (int64_t)(vcall_2_1);
        if (x21 != 0) {
            std::string sso_10 = "PrizeImage";
            auto call_3_1 = sub_125bf1c(x25, &sso_10);
            x22 = (int64_t)(call_3_1);
            sso_10 = "PrizeSeedPacket";
            auto call_5_1 = sub_125bf1c(x25, &sso_10);
            x23 = (int64_t)(call_5_1);
            sso_10 = "PrizePlant";
            auto call_7_1 = sub_125bf1c(x25, &sso_10);
            x20 = (int64_t)(call_7_1);
            sso_10 = "PrizeTextLabel";
            auto call_9_1 = sub_125bf1c(x25, &sso_10);
            x26 = (int64_t)(call_9_1);
            std_to_string@plt(*(int32_t*)((char*)(this->ptr_118) + 0x58), /* sret_x8= */ &local_68);
            auto call_11_2 = sub_757acc(&local_68, 0, "x", 1);
            local_90 = (int64_t)(*(int64_t*)((char*)(call_11_2) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(call_11_2);
            *(int64_t*)(call_11_2) = 0;
            *(int64_t*)((char*)(call_11_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_11_2) + 0x10) = 0;
            sub_14cfe88(&local_80, /* sret_x8= */ &local_10);
            x26->vfunc_103(&local_10);
            if (((local_10) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_1194320;
                loc_11940a8: // loop header
                if (((local_68) & 1) != 0) {
                    loc_11940b0: // loop header
                    operator_delete@plt(local_78);
                }
                loc_11940b8: // loop header
                sso_10 = "ProgressTextLabel";
                auto call_15_1 = sub_125bf1c(x25, &sso_10);
                x25 = (int64_t)(call_15_1);
                x23->vfunc_44(0);
                x20->vfunc_44(0);
                x22->vfunc_44(0);
                x26->vfunc_44((((int32_t)(*(int32_t*)((char*)(this->ptr_118) + 0x58))) > 1));
                x25->vfunc_44((((int32_t)(this->u8_110)) == 0));
                std_to_string@plt(this->i32_114, /* sret_x8= */ &local_80);
                sub_14cfe88(&local_80, /* sret_x8= */ &local_10);
                x25->vfunc_103(&local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 16;
                sub_81cc84(this, &local_10, (((int32_t)(this->u8_110)) == 0));
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sso_10 = "CheckmarkContainer";
                sub_81cc84(this, &sso_10, this->u8_110);
                x25 = (int64_t)(*(int32_t*)((char*)(x21) + 0x20));
                if (((int32_t)(x25)) != 24) goto loc_1194334;
                if (((int32_t)(this->u8_111)) != 0) {
                    auto call_27_1 = sub_1240504(x24);
                    if (((call_27_1) & 1) == 0) goto loc_119439c;
                }
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                x8 = (int64_t)((x21 + 40));
                if (&local_10 != x8) {
                    auto v29_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x8 + 1));
                    auto v29_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x28)) >> 1) : *(int64_t*)((char*)(x21) + 0x30));
                    sub_5afa28(&local_10, v29_1, v29_2);
                }
                sub_91be80(x23, &local_10);
                x23->vfunc_44(1);
                if (((local_10) & 1) == 0) goto loc_11945a4;
                operator_delete@plt(local_20);
                goto loc_11945a4;
            }
            operator_delete@plt(local_20);
            if (((local_80) & 1) == 0) goto loc_11940a8;
            loc_1194320:
            operator_delete@plt(local_90);
            if (((local_68) & 1) != 0) goto loc_11940b0;
            goto loc_11940b8;
        }
        loc_119464c:
        return x0;
        loc_1194334:
        sub_1292084(&local_80, x21, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_1421460(x22, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x22->vfunc_44(1);
        if (((int32_t)x25) != 23) {
            *(int32_t*)((char*)(x22) + 0x28c) = ((int32_t)(0x3f4ccccd /* 0.8f */));
        }
        loc_11945a0:
        RtWeakPtr_Reset_0x14d9154();
        loc_11945a4:
        sso_10 = "PrizeForegroundLocked";
        sub_81cc84(this, &sso_10, this->u8_110);
        auto call_66_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_66_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_66_1) + 0xf) = *(int64_t*)((char*)("PrizeForegroundUnlocked") + 0xf);
        *(__int128*)(call_66_1) = *(__int128*)("PrizeForegroundUnlocked");
        *(uint8_t*)((char*)(call_66_1) + 0x17) = 0;
        auto call_66_2 = sub_81cc84(this, &local_10, (((int32_t)(this->u8_110)) == 0));
        x0 = (int64_t)(call_66_2);
        if (((local_10) & 1) != 0) {
            auto call_67_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_67_1);
        }
        goto loc_119464c;
        loc_119439c:
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_39_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
            *(int64_t*)((call_39_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_39_1;
            *(int64_t*)((char*)(call_39_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_39_1) + 0x38) = 0;
            *(int64_t*)(call_39_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
            *(int32_t*)((char*)(call_39_1) + 0x3c) = -1;
            x22 = (int64_t)(call_39_1);
        }
        auto call_40_1 = sub_5badac((x22 + 8), (x21 + 40));
        x21 = (int64_t)(call_40_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)((x22 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1194680;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_11944ec;
                goto loc_11944fc;
            }
            auto call_53_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_53_1);
            loc_11944ec:
            memcpy@plt(x23, x22, x21);
            loc_11944fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_125eb40(x20, &local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
        *(int32_t*)((char*)(x20) + 0x290) = 0;
        *(float*)((char*)(x20) + 0x294) = (*(float*)((char*)(x21) + 0xe4) * *(float*)((char*)(x20) + 0x288));
        x20->vfunc_44(1, (*(float*)((char*)(x21) + 0xe4) * *(float*)((char*)(x20) + 0x288)), *(float*)((char*)(x20) + 0x288));
        goto loc_11945a0;
        loc_1194680:
        throw_length_error_0x5ac64c(&local_50);
        // 0x1193ea4..0x119480c: 602 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 114 basic blocks (20 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91be80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 528));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)((char*)(arg1) + 0x38);
        *(__int128*)((arg0 + 568)) = *(__int128*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 552)) = *(__int128*)((char*)(arg1) + 0x18);
        return sub_91beec(arg0);
        // 0x91be80..0x91beec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91beec (140 bytes, 35 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
        x0 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
            if (x0 == 0) {
                operator_new@plt(808);
                sub_137e210();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            auto call_3_1 = sub_137e3c4(x0, (arg0 + 528));
            auto call_3_2 = sub_91c030((arg0 + 600), call_3_1);
            *(uint8_t*)((char*)(arg0) + 0x250) = 1;
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x91beec..0x91bf78: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x91c030 (232 bytes, 58 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91c030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16), (arg1 + 16));
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 40), (arg1 + 40));
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)((char*)(arg1) + 0x60);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(__int128*)((char*)(arg0) + 0x78) = *(__int128*)((char*)(arg1) + 0x78);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x88);
        *(__int128*)((char*)(arg0) + 0x90) = *(__int128*)((char*)(arg1) + 0x90);
        *(int64_t*)((char*)(arg0) + 0xa0) = *(int64_t*)((char*)(arg1) + 0xa0);
        *(__int128*)((char*)(arg0) + 0xa8) = *(__int128*)((char*)(arg1) + 0xa8);
        *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)((char*)(arg1) + 0xb8);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) == 0) ? ((arg1 + 192) + 4) : *(int64_t*)((char*)(arg1) + 0xd0));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xc0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc8));
            sub_5ba964((arg0 + 192), v1_1, v1_2);
        }
        return arg0;
        // 0x91c030..0x91c118: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc6ef30 (740 bytes, 185 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6ef30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            x20 = (int64_t)("Audio");
            x28 = (int64_t)((sp | 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c6f184;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_c6f06c;
                        goto loc_c6f07c;
                    }
                    auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_17_1);
                    loc_c6f06c:
                    auto call_18_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_18_1);
                    loc_c6f07c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x22 = (int64_t)(((((local_0) & 1) == 0) ? x28 : local_10));
                if (x8 >= 5) {
                    x0 = (int64_t)(x22);
                    x23 = (int64_t)((x22 + x8));
                    loc_c6f0a8: // loop header
                    if ((x8 - 4) != 0) {
                        auto call_23_1 = memchr@plt(x0, 65);
                        x0 = (int64_t)(call_23_1);
                        x21 = (int64_t)(call_23_1);
                        if (x0 != 0) {
                            auto call_24_1 = memcmp@plt(x21, x20, 5);
                            x0 = (int64_t)(call_24_1);
                            if (((int32_t)(x0)) != 0) {
                                x0 = (int64_t)((x21 + 1));
                                x8 = (int64_t)((x23 - (x21 + 1)));
                                if ((x23 - x0) >= 5) goto loc_c6f0a8;
                                goto loc_c6f0fc;
                            }
                            if (x21 != x23) {
                                if ((x21 - x22) != -1) goto loc_c6f138;
                            }
                        }
                    }
                }
                loc_c6f0fc:
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_0) & 1) != 0) goto loc_c6ef88;
                    *(int64_t*)((char*)(x21) + 0x10) = local_10;
                    *(__int128*)(x21) = *(__int128*)(&local_0);
                    goto loc_c6efe4;
                }
                auto call_32_1 = sub_5ac6ac(sret_x8, sp);
                x0 = (int64_t)(call_32_1);
                loc_c6f138:
                if (((local_0) & 1) != 0) {
                    loc_c6f140:
                    auto call_34_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_34_1);
                }
                loc_c6f148:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
        }
        return x0;
        loc_c6ef88: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_c6efd0;
                goto loc_c6efe0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_6_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_c6efd0:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_c6efe0:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_c6efe4: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            if (((local_0) & 1) == 0) {
                goto loc_c6f148;
            }
            goto loc_c6f140;
        }
        throw_length_error_0x5ac64c(x21);
        loc_c6f184:
        throw_length_error_0x5ac64c(sp);
        // 0xc6ef30..0xc6f214: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 56 basic blocks (2 unwind)
    }

    // helper @ 0x1193c10 (232 bytes, 58 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1193c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 121;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29300;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustSeasonPrizeDisplayEntry");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorJoustSeasonPrizeDisplayEntry") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1193d00, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1193c10..0x1193cf8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1240504 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x3dc);
        // 0x1240504..0x124050c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x125eb40 (584 bytes, 146 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125eb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 664));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_4_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_c6ef30(x20, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 752));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x21 = (int64_t)((arg0 + 760));
            if (x8 == x23) goto loc_125ecc4;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_125ecc8;
        }
        x21 = (int64_t)((arg0 + 760));
        loc_125ecd8:
        *(int64_t*)((char*)(arg0) + 0x2f0) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg0) + 0x300) = local_10;
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_21_3);
        return x0;
        loc_125ecc4:
        x0 = (int64_t)(x23);
        loc_125ecc8:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_125ecd8;
        // 0x125eb40..0x125ed88: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1292098 (460 bytes, 115 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_6 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x1)) == 12) {
            auto call_1_1 = sub_12c5dc4(((((int32_t)x20) >= 3) ? ((int32_t)(((((int32_t)x20) < 11) ? 2 : (2 + 1)))) : (0 + 1)), /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            local_6 = 0;
            local_4 = 0;
            local_0 = 0;
            local_8 = (int64_t)(((int32_t)x1));
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)(((char*)(&local_8) + 8));
            x8 = (int64_t)(&local_8);
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x2);
                x8 = (int64_t)((x8 + 32));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1292220;
                x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_129217c;
                    goto loc_129218c;
                }
                auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_129217c:
                memcpy@plt(x23, x22, x21);
                loc_129218c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                x8 = (int64_t)(((char*)(&local_8) + 32));
            }
            local_28 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(uint8_t*)((char*)(x8) + 0x7) = ((int32_t)(local_6));
            *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)(local_4));
            *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)(local_0));
            auto call_11_1 = sub_12c5b80(&local_8, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_11_1);
            if (((local_28) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_12_1);
            }
            if (((local_10) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        loc_1292220:
        throw_length_error_0x5ac64c();
        // 0x1292098..0x1292264: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12c5b80 (580 bytes, 145 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 4)))) <= (uint64_t)(30)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c30c80) + (x9 << 2))))))) { // jump table @ 0x1c30c80
                case 0: goto loc_12c5bc4;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 20: case 21: case 22: case 27: case 28: case 29: goto loc_12c5bfc;
                case 7: goto loc_12c5c14;
                case 8: goto loc_12c5bd0;
                case 16: goto loc_12c5cac;
                case 19: goto loc_12c5cdc;
                case 23: goto loc_12c5be4;
                case 24: goto loc_12c5c4c;
                case 25: goto loc_12c5c80;
                case 26: goto loc_12c5d4c;
                case 30: goto loc_12c5cf0;
                default: goto loc_12c5bfc;
            }
            loc_12c5bc4:
            sub_12c4f90((x0 + 8));
            goto loc_12c5ce4;
        }
        loc_12c5bfc:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageCoins");
        loc_12c5c60:
        local_0 = 30;
        local_8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x7));
        local_1 = (int64_t)(*(int64_t*)(x8));
        local_10 = 0;
        loc_12c5d78:
        auto call_18_1 = sub_12c585c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_18_1);
        loc_12c5d84:
        return x0;
        loc_12c5bd0:
        local_10 = 0;
        x8 = (int64_t)("StackImageGems");
        loc_12c5d5c:
        local_0 = 28;
        local_1 = (int64_t)(*(int64_t*)(x8));
        goto loc_12c5d78;
        loc_12c5be4:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageTickets");
        loc_12c5cc0:
        local_0 = 34;
        *(__int128*)(&local_1) = *(__int128*)(x8);
        goto loc_12c5d78;
        loc_12c5c14:
        std::string sso_0 = "StackImageCoinsPrize";
        goto loc_12c5d78;
        loc_12c5c4c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageMints");
        goto loc_12c5c60;
        loc_12c5c80:
        sso_0 = "StackImageSeasonCrowns";
        goto loc_12c5d78;
        loc_12c5cac:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageSprouts");
        goto loc_12c5cc0;
        loc_12c5cdc:
        sub_12c5330((x0 + 8));
        loc_12c5ce4:
        auto call_13_1 = sub_ce4624(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_13_1);
        goto loc_12c5d84;
        loc_12c5cf0:
        auto call_14_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1be8770: i32x4={65, 0, 63, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x2f) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x2f);
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x10);
        *(__int128*)((char*)(call_14_1) + 0x20) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x20);
        *(__int128*)(call_14_1) = *(__int128*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON");
        *(uint8_t*)((char*)(call_14_1) + 0x3f) = 0;
        auto call_14_2 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_14_2);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_12c5d84;
        loc_12c5d4c:
        local_10 = 0;
        x8 = (int64_t)("StackImageFuel");
        goto loc_12c5d5c;
        // 0x12c5b80..0x12c5dc4: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x12c5dc4 (320 bytes, 80 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(x0)) != 2) {
            if (((int32_t)x0) != 3) goto loc_12c5e6c;
            std::string sso_0 = "IMAGE_UI_GEMS_STACK_2";
            auto call_2_1 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_1);
            goto loc_12c5eac;
        }
        sso_0 = "IMAGE_UI_GEMS_STACK_1";
        auto call_3_1 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_3_1);
        loc_12c5eac:
        return x0;
        loc_12c5e6c:
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("IMAGE_UI_HUD_INGAME_GEM") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("IMAGE_UI_HUD_INGAME_GEM");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto call_4_2 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        goto loc_12c5eac;
        // 0x12c5dc4..0x12c5f04: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14cfe88 (4 bytes, 1 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf60c(arg0);
        // 0x14cfe88..0x14cfe8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (102 slots of 0x24a20d0) ---
    //   [0] 0x1193b38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1193cf8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x81c200  inherited, implemented by HotUIAdaptor; introduced by Sexy::RtObject
    //   [3] 0x119480c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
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
    //   [99] 0x6dc0c4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x1193ea4  own implementation (rendered above); introduced by AdaptorJoustSeasonPrizeDisplayEntry
};
