// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustAvatarSelectionScreen | VTable: 0x237cbe0 (101 virtual slots) | type_info 0x237cf90 | sizeof: 0x160 (352 bytes)
// C++ name: AdaptorJoustAvatarSelectionScreen
// Inheritance (RTTI primary bases): AdaptorJoustAvatarSelectionScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x237cf18 (offset_to_top -184, 9 slots): 0x60a9fc, 0x60ab58, 0x5afa00, 0x5afa04, 0x60bf3c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x237cf70 (offset_to_top -192, 4 slots): 0x60aa70, 0x60abd4, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustAvatarSelectionScreen : public HotUIAdaptor {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_88; // +0x88
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_114; // +0x114
    int64_t ptr_140; // +0x140
    int32_t i32_150; // +0x150
    int32_t i32_154; // +0x154
    int32_t i32_158; // +0x158
    uint8_t u8_15c; // +0x15c
    uint8_t u8_15d; // +0x15d

    // vtable[0] @ 0x60a2f4 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustAvatarSelectionScreen"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ada0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ada0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustAvatarSelectionScreen", call_1_2, &AdaptorJoustAvatarSelectionScreen_construct_0x60a35c);
            AdaptorJoustAvatarSelectionScreen_registerClass_0x60a39c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ada0));
        }
        return x0;
        // 0x60a2f4..0x60a35c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x60a47c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x60a47c..0x60a484: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x60a98c (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustAvatarSelectionScreen + 840)), 1, (&vtable_AdaptorJoustAvatarSelectionScreen + 928));
        this->vtable = &vtable_AdaptorJoustAvatarSelectionScreen;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_60a9ec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60a9e8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60a9e8:
        ((auto(*)(...))(x8))(x0);
        loc_60a9ec:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x60a98c..0x60a9fc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x60aae0 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustAvatarSelectionScreen + 840)), 1, (&vtable_AdaptorJoustAvatarSelectionScreen + 928));
        this->vtable = &vtable_AdaptorJoustAvatarSelectionScreen;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_60ab40;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60ab3c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60ab3c:
        ((auto(*)(...))(x8))(x0);
        loc_60ab40:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x60aae0..0x60ab58: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x60c138 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = HotUIAdaptor_vfunc_33_0x81c60c(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_15d)) != 0) {
            this->u8_15d = 0;
            x0 = (int64_t)(this->ptr_140);
            if (x0 != 0) {
                local_4 = (int64_t)(((int32_t)(this->i32_158)));
                x0->vfunc_6(&local_4);
            }
            sub_1458b08();
            this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
            auto call_3_3 = sub_81c54c(this);
            x0 = (int64_t)(call_3_3);
        }
        return x0;
        // 0x60c138..0x60c1cc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x60bf44 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_114)) == 0) {
            sub_1458b08();
            this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
            sub_81c54c(this);
        }
        return 1;
        // 0x60bf44..0x60bf8c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x60b914 (1084 bytes, 271 instructions)
    // strings: ["AvatarSelection","AvatarSelection","%d"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_90 = 0, local_b0 = 0, local_c0 = 0, local_e0 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_15c)) != 0) {
            loc_60b944: // loop header
            return x0;
        }
        x8 = (int64_t)((((int32_t)x1) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b91cfc) + (x8 << 2)) + g_data_0x1b91cfc)))))) { // jump table @ 0x1b91cfc
                case 0: goto loc_60b98c;
                case 1: goto loc_60ba4c;
                case 2: goto loc_60ba2c;
                case 3: goto loc_60ba88;
                default: goto loc_60baac;
            }
            loc_60b98c:
            local_70 = 0;
            local_78 = 0;
            local_78 = 30;
            local_60 = 12;
            std::string sso_78 = "AvatarSelection";
            sub_115ed0c(&sso_78, &local_60);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sub_1458b08();
            this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
            auto call_9_3 = sub_81c54c(this);
            x0 = (int64_t)(call_9_3);
            goto loc_60b944;
        }
        loc_60baac:
        x20 = (int64_t)((((int32_t)x1) - 10));
        if (x20 < 0) goto loc_60b944;
        auto call_19_1 = sub_74f188();
        auto v19_2 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)(call_19_1) + (this->i32_150 * 48))) + 0x18)) + (((int64_t)(int32_t)(((int32_t)x20))) << 2));
        auto call_19_3 = sub_74eff4(((int32_t)((((int32_t)(v19_2)) - 1))));
        x21 = (int64_t)((((int32_t)(v19_2)) - 1));
        if (((call_19_3) & 1) != 0) {
            this->i32_158 = ((int32_t)x21);
            auto call_20_1 = sub_60bf98(this);
            x0 = (int64_t)(call_20_1);
            goto loc_60b944;
        }
        auto call_38_1 = sub_60bdb0(this, ((int32_t)x21), ((int32_t)x20));
        x0 = (int64_t)(call_38_1);
        goto loc_60b944;
        loc_60ba2c:
        this->i32_150 = ((int32_t)((((int32_t)(this->i32_150)) - 1)));
        if (((int32_t)(this->i32_150)) <= 0) {
            x8 = (int64_t)((((int32_t)(this->i32_154)) - 1));
            loc_60ba9c:
            this->i32_150 = ((int32_t)x8);
        }
        auto call_17_1 = sub_60b304(this);
        x0 = (int64_t)(call_17_1);
        goto loc_60b944;
        loc_60ba4c:
        sub_74f1b8(this->i32_158);
        local_e0 = 0;
        local_b0 = 0;
        sub_7539ac(&local_c0, &local_90);
        x0 = (int64_t)(local_b0);
        if (&local_90 != x0) {
            if (x0 == 0) goto loc_60bafc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60baf8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60baf8:
        ((auto(*)(...))(x8))(x0);
        loc_60bafc:
        x0 = (int64_t)(local_e0);
        if (&local_c0 != x0) {
            if (x0 == 0) goto loc_60bb28;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60bb24;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60bb24:
        ((auto(*)(...))(x8))(x0);
        loc_60bb28:
        this->u8_15c = 1;
        sub_81ce20(this, 0);
        local_48 = 0;
        local_48 = 30;
        local_30 = 12;
        local_40 = 0;
        local_18 = 0;
        local_28 = 0;
        std::string sso_48 = "AvatarSelection";
        sub_14d5764("%d", this->i32_158, /* sret_x8= */ sp);
        sub_115f60c(&sso_48, &local_30, &local_18, sp);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_60bc04;
            loc_60bbc8: // loop header
            if (((local_30) & 1) != 0) goto loc_60bc14;
            loc_60bbd0: // loop header
            loc_60bbe0: // loop header
            auto call_33_1 = sub_8bf6fc();
            auto call_33_2 = sub_1245d90(call_33_1, 101, 1);
            x0 = (int64_t)(call_33_2);
            goto loc_60b944;
        }
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_60bbc8;
        loc_60bc04:
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_60bbd0;
        loc_60bc14:
        operator_delete@plt(local_40);
        if (((local_48) & 1) != 0) goto loc_60bbd8;
        goto loc_60bbe0;
        loc_60ba88:
        auto v15_1 = ((((int32_t)((((int32_t)(this->i32_150)) + 1))) >= ((int32_t)(this->i32_154))) ? 0 : (((int32_t)(this->i32_150)) + 1));
        x8 = (int64_t)(v15_1);
        goto loc_60ba9c;
        // 0x60b914..0x60bd50: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 63 basic blocks (3 unwind)
    }

    // vtable[98] @ 0x60aebc (244 bytes, 61 instructions)
    // strings: ["JoustAvatarSelectionScreen"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("JoustAvatarSelectionScreen") + 0xa);
        *(__int128*)(call_2_1) = *(__int128*)("JoustAvatarSelectionScreen");
        *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
        auto call_2_2 = sub_d1c3c8(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x60aebc..0x60afb0: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x60afb0 (852 bytes, 213 instructions)
    // strings: ["DialogButtonList","CancelButton","AcceptButton","PrevIconButton","NextIconButton","AvatarIcon%d","AvatarSelection"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3d = 0, local_40 = 0;
        std::string sso_30 = "DialogButtonList";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_30);
        x20 = (int64_t)(call_0_1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 24;
        local_39 = 0x6e6f7474;
        local_3d = 0;
        sub_11ff49c(x20, &local_30, (((int32_t)(this->u8_114)) == 0));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 24;
        local_39 = 0x6e6f7474;
        local_3d = 0;
        sub_81ccc0(this, &local_30, 1, 0, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "AcceptButton";
        sub_81ccc0(this, &sso_30, 2, 0, 0);
        sso_30 = "PrevIconButton";
        sub_81ccc0(this, &sso_30, 3, 0, 0);
        sso_30 = "NextIconButton";
        sub_81ccc0(this, &sso_30, 4, 0, 0);
        sub_60b304(this);
        x20 = (int64_t)("AvatarIcon%d");
        x22 = -1;
        do {
            sub_14d5764(x20, (((int32_t)x22) + 2), /* sret_x8= */ &local_30);
            sub_81ccc0(this, &local_30, (((int32_t)x22) + 11), 0, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            x22 = (int64_t)((((int32_t)x22) + 1));
        } while ((uint64_t)(((int32_t)(x22))) < (uint64_t)(23));
        local_10 = 0;
        local_18 = 0;
        local_18 = 30;
        local_0 = 0;
        local_0 = 10;
        std::string sso_18 = "AvatarSelection";
        auto call_16_1 = sub_115ed0c(&sso_18, sp);
        x0 = (int64_t)(call_16_1);
        if (((local_0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x60afb0..0x60b304: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60a28c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto AdaptorJoustAvatarSelectionScreen_getRtClass_0x60a28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ada0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ada0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustAvatarSelectionScreen", call_1_2, &AdaptorJoustAvatarSelectionScreen_construct_0x60a35c);
            AdaptorJoustAvatarSelectionScreen_registerClass_0x60a39c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ada0));
        }
        return x0;
        // 0x60a28c..0x60a2f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x60a35c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto AdaptorJoustAvatarSelectionScreen_construct_0x60a35c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_60a614();
        return call_0_1;
        // 0x60a35c..0x60a39c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x60a39c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto AdaptorJoustAvatarSelectionScreen_registerClass_0x60a39c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 110;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustAvatarSelectionScreen");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorJoustAvatarSelectionScreen") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustAvatarSelectionScreen_buildSymbols_0x60a484, 352, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x60a39c..0x60a47c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x60a484 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto AdaptorJoustAvatarSelectionScreen_buildSymbols_0x60a484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ada0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ada0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustAvatarSelectionScreen", call_1_2, &AdaptorJoustAvatarSelectionScreen_construct_0x60a35c);
            AdaptorJoustAvatarSelectionScreen_registerClass_0x60a39c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ada0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ada0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ada0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustAvatarSelectionScreen", call_3_2, &AdaptorJoustAvatarSelectionScreen_construct_0x60a35c);
            AdaptorJoustAvatarSelectionScreen_registerClass_0x60a39c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ada0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x60a484..0x60a614: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x60a614 (368 bytes, 92 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60a614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(uint8_t*)((char*)(arg0) + 0x114) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(uint16_t*)((char*)(arg0) + 0x15c) = 0;
        *(double*)((char*)(arg0) + 0x150) = simd_splat_imm(0xffffffff);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustAvatarSelectionScreen + 840)), 1, (&vtable_AdaptorJoustAvatarSelectionScreen + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x158) = -1;
        *(int64_t*)(arg0) = &vtable_AdaptorJoustAvatarSelectionScreen;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x60a784);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x749760, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x60a81c);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x132be48, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x60a614..0x60a784: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x60a784 (152 bytes, 38 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60a784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        auto call_0_1 = sub_81ce20(arg0, 1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(((int32_t)(arg1)))) == 1) {
            if ((uint64_t)(((int32_t)((((int32_t)x20) - 4)))) < (uint64_t)(5)) {
                loc_60a7c8: // loop header
                return sub_756018();
            }
            if (((int32_t)x20) != 2) {
                if (((int32_t)x20) != 3) {
                    loc_60a80c:
                    return x0;
                }
                sub_ce4da0();
                sub_12c7110();
                goto loc_60a7c8;
            }
            sub_ce4da0();
            auto call_7_2 = sub_12c7110();
            *(uint8_t*)((char*)(arg0) + 0x15d) = 1;
            x0 = (int64_t)(call_7_2);
        }
        goto loc_60a80c;
        // 0x60a784..0x60a81c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x60a81c (368 bytes, 92 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60a81c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        auto call_0_1 = sub_81ce20(arg0, 1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(((int32_t)(arg1)))) == 1) {
            if (((int32_t)x20) != 1) {
                if (((int32_t)x20) != 0) goto loc_60a900;
                local_50 = 0;
                local_20 = 0;
                sub_7539ac(&local_30, sp);
                x0 = (int64_t)(local_20);
                if (sp == x0) goto loc_60a8c8;
                if (x0 == 0) goto loc_60a8d4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_60a8d0;
            }
            sub_74f1b8(*(int32_t*)((char*)(arg0) + 0x110));
            sub_1458b08();
            arg0->vfunc_44(0);
            auto call_6_4 = sub_81c54c(arg0);
            x0 = (int64_t)(call_6_4);
        }
        loc_60a900:
        return x0;
        loc_60a8c8:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60a8d0:
        ((auto(*)(...))(x8))(x0);
        loc_60a8d4:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_60a900;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60a8fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60a8fc:
        auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_13_1);
        goto loc_60a900;
        // 0x60a81c..0x60a98c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x60a9fc (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto AdaptorJoustAvatarSelectionScreen_0xb8_vfunc_0_0x60a9fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorJoustAvatarSelectionScreen;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustAvatarSelectionScreen + 840)), 1, (&vtable_AdaptorJoustAvatarSelectionScreen + 928));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_88);
        x19 = (int64_t)((this - 0xb8));
        if ((this + 104) != x0) {
            if (x0 == 0) goto loc_60aa60;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60aa5c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60aa5c:
        ((auto(*)(...))(x8))(x0);
        loc_60aa60:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x60a9fc..0x60aa70: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x60aa70 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto AdaptorJoustAvatarSelectionScreen_0xc0_vfunc_0_0x60aa70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorJoustAvatarSelectionScreen;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustAvatarSelectionScreen + 840)), 1, (&vtable_AdaptorJoustAvatarSelectionScreen + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x140));
        x19 = (int64_t)((this - 0xc0));
        if ((x19 + 288) != x0) {
            if (x0 == 0) goto loc_60aad0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60aacc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60aacc:
        ((auto(*)(...))(x8))(x0);
        loc_60aad0:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x60aa70..0x60aae0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x60ab58 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto AdaptorJoustAvatarSelectionScreen_0xb8_vfunc_1_0x60ab58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorJoustAvatarSelectionScreen;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustAvatarSelectionScreen + 840)), 1, (&vtable_AdaptorJoustAvatarSelectionScreen + 928));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_88);
        x19 = (int64_t)((this - 0xb8));
        if ((this + 104) != x0) {
            if (x0 == 0) goto loc_60abbc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60abb8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60abb8:
        ((auto(*)(...))(x8))(x0);
        loc_60abbc:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x60ab58..0x60abd4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x60abd4 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto AdaptorJoustAvatarSelectionScreen_0xc0_vfunc_1_0x60abd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorJoustAvatarSelectionScreen;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustAvatarSelectionScreen + 840)), 1, (&vtable_AdaptorJoustAvatarSelectionScreen + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x140));
        x19 = (int64_t)((this - 0xc0));
        if ((x19 + 288) != x0) {
            if (x0 == 0) goto loc_60ac34;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60ac30;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60ac30:
        ((auto(*)(...))(x8))(x0);
        loc_60ac34:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x60abd4..0x60ac4c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x60b304 (1436 bytes, 359 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto sub_60b304(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        auto call_0_1 = sub_74f188(this);
        auto v0_2 = (*(int64_t*)((char*)(((*(int64_t*)(call_0_1) + (this->i32_150 * 48)) + 0x18)) + 0x8) - *(int64_t*)(((*(int64_t*)(call_0_1) + (this->i32_150 * 48)) + 0x18)));
        x20 = (int64_t)("AvatarIcon%d");
        x22 = 0;
        x25 = (int64_t)(this->i32_150);
        x26 = (int64_t)(*(int64_t*)(call_0_1));
        x27 = (int64_t)(((*(int64_t*)(call_0_1) + (this->i32_150 * 48)) + 0x18));
        x28 = (int64_t)((((int64_t)((uint64_t)(v0_2) << 30)) >> 32));
        do {
            sub_14d5764(x20, ((int32_t)((x22 + 1))), /* sret_x8= */ &local_80);
            x21 = (int64_t)((x22 + 1));
            if (x22 < x28) {
                sub_81cc84(this, &local_80, 1);
                auto call_2_2 = sub_74eff4(((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x27)) + (x22 << 2)))) - 1))));
                sub_74edb0(((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x27)) + (x22 << 2)))) - 1))), (((int32_t)(((int32_t)(call_2_2)))) & 1), /* sret_x8= */ &local_50);
                RtWeakPtr_InitNull_0x14d90dc(&local_78);
                RtWeakPtr_CopyAssign_0x14d920c(&local_78, &local_50);
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_50);
                sub_81cfe4(this, &local_80, &local_78, &local_70);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                RtWeakPtr_Reset_0x14d9154(&local_78);
                auto call_2_11 = sub_125bf1c(this->ptr_e8, &local_80);
                sub_a3b580(call_2_11, (((int32_t)((~((int32_t)(((int32_t)(call_2_2))))))) & 1));
                RtWeakPtr_Reset_0x14d9154(&local_50);
                if (((local_80) & 1) != 0) goto loc_60b448;
                goto loc_60b450;
            }
            sub_81cc84(this, &local_80, 0);
            if (((local_80) & 1) != 0) {
                loc_60b448:
                operator_delete@plt(local_90);
            }
            loc_60b450:
            x22 = (int64_t)(x21);
        } while ((uint64_t)((x22 - 1)) < (uint64_t)(23));
        auto call_7_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        local_38 = 0;
        local_40 = 0;
        local_38 = 20;
        *(__int128*)((char*)(call_7_1) + 0xb) = *(__int128*)((char*)("[JOUST_AVATAR_SELECT_COUNT]") + 0xb);
        local_60 = (int64_t)(call_7_1);
        local_48 = 0;
        *(uint8_t*)((char*)(call_7_1) + 0x1b) = 0;
        *(__int128*)(call_7_1) = *(__int128*)("[JOUST_AVATAR_SELECT_COUNT]");
        std::string sso_38 = "{SELECTED}";
        sub_14d5764("%d", (((int32_t)(this->i32_150)) + 1), /* sret_x8= */ &local_20);
        sub_14a4a78(&local_50, &sso_38, &local_20, /* sret_x8= */ &local_80);
        if (((local_20) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_60b6c4;
            loc_60b4fc: // loop header
            if (((local_50) & 1) != 0) {
                loc_60b504: // loop header
                operator_delete@plt(local_60);
            }
            loc_60b50c: // loop header
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            local_38 = 14;
            sub_14d5764("%d", this->i32_154, /* sret_x8= */ &local_20);
            sub_14a4a78(&local_80, &local_38, &local_20, /* sret_x8= */ &local_50);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sso_38 = "CounterLabel";
            sub_14cfa34(&local_50, /* sret_x8= */ &local_20);
            sub_81c924(this, &sso_38, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_38 = "IconPageTitle";
            sub_14cfa34((x26 + (x25 * 48)), /* sret_x8= */ &local_8);
            sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
            sub_81c924(this, &sso_38, &local_20);
            if (((local_20) & 1) != 0) goto loc_60b6d8;
            if (((local_8) & 1) != 0) goto loc_60b6e8;
            loc_60b64c: // loop header
            loc_60b65c: // loop header
            auto call_23_1 = sub_60bf98(this);
            x0 = (int64_t)(call_23_1);
            if (((local_50) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_24_1);
            }
            if (((local_80) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_26_1);
            }
            return x0;
        }
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_60b4fc;
        loc_60b6c4:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_60b504;
        goto loc_60b50c;
        loc_60b6d8:
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_60b64c;
        loc_60b6e8:
        operator_delete@plt(local_18);
        if (((local_38) & 1) != 0) goto loc_60b654;
        goto loc_60b65c;
        // 0x60b304..0x60b8a0: 359 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 87 basic blocks (16 unwind)
    }

    // helper @ 0x60bdb0 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto sub_60bdb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_74ef88(((int32_t)(arg1)));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = operator_new@plt(336);
            sub_69c6b8();
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            sub_69ca1c(call_1_1, &local_20);
            x19 = (int64_t)(call_1_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_14cfd1c((x22 + 8), /* sret_x8= */ &local_8);
            sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
            sub_69ca58(x19, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_14d5764("AvatarIcon%d", (((int32_t)x21) + 1), /* sret_x8= */ &local_20);
            auto call_7_2 = sub_125bf1c(this->ptr_e8, &local_20);
            sub_69ca94(x19, call_7_2);
            auto call_7_4 = sub_81c4fc(x19);
            x0 = (int64_t)(call_7_4);
            if (((local_20) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0x60bdb0..0x60bf3c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x60bf3c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto AdaptorJoustAvatarSelectionScreen_0xb8_vfunc_4_0x60bf3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustAvatarSelectionScreen_vfunc_94_0x60b914((this - 184));
        // 0x60bf3c..0x60bf44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x60bf98 (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto sub_60bf98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = sub_74f188(this);
        auto v0_2 = (*(int64_t*)((char*)(((*(int64_t*)(call_0_1) + (this->i32_150 * 48)) + 0x18)) + 0x8) - *(int64_t*)(((*(int64_t*)(call_0_1) + (this->i32_150 * 48)) + 0x18)));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)(((*(int64_t*)(call_0_1) + (this->i32_150 * 48)) + 0x18)));
        x9 = (int64_t)(v0_2);
        x23 = (int64_t)(((*(int64_t*)(call_0_1) + (this->i32_150 * 48)) + 0x18));
        if (((int32_t)(((uint64_t)(x9) >> 2))) >= 1) {
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
            x20 = 0;
            x21 = (int64_t)("AvatarIcon%dSelected");
            x24 = (int64_t)((((int64_t)((uint64_t)(x9) << 30)) >> 32));
            x25 = (int64_t)("IMAGE_UI_JOUST_AVATARS_AVATAR_SELECTED");
            loc_60c01c:
            sub_14d5764(x21, ((int32_t)((x20 + 1))), /* sret_x8= */ &local_30);
            local_10 = 0;
            local_20 = 0;
            auto call_3_2 = operator_new@plt(48);
            local_20 = (int64_t)(call_3_2);
            *(int64_t*)((char*)(call_3_2) + 0x1e) = *(int64_t*)((char*)(x25) + 0x1e);
            *(__int128*)(call_3_2) = *(__int128*)(x25);
            *(__int128*)((char*)(call_3_2) + 0x10) = *(__int128*)((char*)(x25) + 0x10);
            *(__int128*)(&local_10) = *(__int128*)(&local_0);
            *(uint8_t*)((char*)(call_3_2) + 0x26) = 0;
            sub_81cb30(this, &local_30, &local_10);
            int64_t prev_x20_3 = x20;
            x20 = (int64_t)((x20 + 1));
            x26 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (prev_x20_3 << 2)))) - 1));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_5_1 = sub_81cc84(this, &local_30, (((int32_t)(this->i32_158)) == ((int32_t)x26)));
            x0 = (int64_t)(call_5_1);
            if (((local_30) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_6_1);
            }
            if (x20 < x24) goto loc_60c018;
        }
        return x0;
        loc_60c018: // loop header
        x8 = (int64_t)(*(int64_t*)(x23));
        goto loc_60c01c;
        // 0x60bf98..0x60c138: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x60c250 (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60c250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x60c250..0x60c26c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x65d620 (92 bytes, 23 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustNetworkIssue + 840)), 1, (&vtable_AdaptorJoustNetworkIssue + 928));
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)(arg0) = &vtable_AdaptorJoustNetworkIssue;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x114) = ((int32_t)(((int32_t)(arg2))));
        return call_0_1;
        // 0x65d620..0x65d67c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69c6b8 (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69c6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        *(int64_t*)(arg0) = &vtable_ArcadeTooltipAdaptor;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeTooltipAdaptor + 840)), 1, (&vtable_ArcadeTooltipAdaptor + 928));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)(&g_data_0x256ceb8) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x256ceb8))) + 1)));
        return call_0_1;
        // 0x69c6b8..0x69c71c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69ca1c (60 bytes, 15 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69ca1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 288));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x69ca1c..0x69ca58: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69ca58 (60 bytes, 15 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69ca58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 312));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x69ca58..0x69ca94: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69ca94 (136 bytes, 34 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69ca94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        arg1->vfunc_26(/* sret_x8= */ &local_10);
        auto vcall_0_2 = arg1->vfunc_8(/* sret_x8= */ sp);
        *(int64_t*)((char*)(arg0) + 0x118) = local_8;
        *(int64_t*)((char*)(arg0) + 0x110) = local_10;
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x69ca94..0x69cb1c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x716cb4 (460 bytes, 115 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_716e80(x19, 133, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x716cb4..0x716e80: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x716e80 (280 bytes, 70 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x716e80..0x716f98: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x749760 (4 bytes, 1 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x749760..0x749764: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74edb0 (244 bytes, 61 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74edb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_74eea4(arg0, /* sret_x8= */ sp);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) == 0) {
            auto call_1_1 = sub_716cb4();
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x48));
            x9 = (int64_t)((((int32_t)x20) + 1));
            loc_74edfc:
            x10 = (int64_t)(*(int32_t*)(x8));
            x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
            if (((int32_t)(x11)) != -1) {
                if (((int32_t)x11) <= ((int32_t)x20)) goto loc_74edf8;
                if (((int32_t)x9) < ((int32_t)x10)) goto loc_74edf8;
                goto loc_74ee24;
            }
            if (((int32_t)x9) != ((int32_t)x10)) goto loc_74edf8;
            loc_74ee24:
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x44))) != 0) {
                sub_5afa28(sp, "IMAGE_UI_JOUST_AVATARS_AVATAR_MYSTERY", 37);
            }
        }
        auto call_10_1 = sub_5b3d24(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_10_1);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_74edf8: // loop header
        x8 = (int64_t)((x8 + 72));
        goto loc_74edfc;
        // 0x74edb0..0x74eea4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x74eea4 (228 bytes, 57 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74eea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_716cb4(arg0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x28))) <= ((int32_t)(((int32_t)(arg0))))) ? 1 : (((int32_t)(((int32_t)(arg0)))) + 1));
        sub_14d5764("%d", v0_2, /* sret_x8= */ sp);
        auto v0_4 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? (call_0_1 + 97) : *(int64_t*)((char*)(call_0_1) + 0x70));
        auto v0_5 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_0_1) + 0x60)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x68));
        auto call_0_6 = sub_757acc(sp, 0, v0_4, v0_5);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_6) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_6);
        *(int64_t*)((char*)(call_0_6) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)(call_0_6) = 0;
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x74eea4..0x74ef88: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74ef88 (108 bytes, 27 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74ef88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        auto call_0_1 = sub_716cb4(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x48));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x50));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != x8) {
            x9 = (int64_t)((((int32_t)x19) + 1));
            do {
                x10 = (int64_t)(*(int32_t*)(x0));
                x11 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
                if (((int32_t)(x11)) != -1) {
                    if (((int32_t)x11) <= ((int32_t)x19)) goto loc_74efd8;
                    if (((int32_t)x9) < ((int32_t)x10)) goto loc_74efd8;
                    goto loc_74efe8;
                }
                if (((int32_t)x9) == ((int32_t)x10)) {
                    loc_74efe8:
                    return x0;
                }
                loc_74efd8:
                x0 = (int64_t)((x0 + 72));
            } while (x8 != x0);
        }
        x0 = 0;
        goto loc_74efe8;
        // 0x74ef88..0x74eff4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x74eff4 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74eff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_716cb4(arg0);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x2c))) > ((int32_t)(x20))) {
            loc_74f018: // loop header
            x0 = 1;
        } else {
            auto call_2_1 = sub_8bf6fc();
            auto call_2_2 = sub_716cb4();
            x8 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x50));
            x19 = (int64_t)(call_2_1);
            x21 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x48));
            if (x21 != x8) {
                x9 = (int64_t)((((int32_t)x20) + 1));
                loc_74f03c: // loop header
                x10 = (int64_t)(*(int32_t*)(x21));
                x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x4));
                if (((int32_t)(x11)) != -1) {
                    if (((int32_t)x11) <= ((int32_t)x20)) goto loc_74f064;
                    if (((int32_t)x9) < ((int32_t)x10)) goto loc_74f064;
                    goto loc_74f074;
                }
                if (((int32_t)x9) != ((int32_t)x10)) {
                    loc_74f064:
                    x21 = (int64_t)((x21 + 72));
                    if (x8 != x21) goto loc_74f03c;
                    goto loc_74f0e0;
                }
                loc_74f074:
                if (x21 != 0) {
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x20))) != 123) {
                        auto call_13_1 = sub_1243d60(x19);
                        if (((call_13_1) & 1) != 0) goto loc_74f018;
                    }
                    x8 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
                    x20 = (int64_t)((x21 + 0x28));
                    if (((x8) & 1) == 0) {
                        if (((uint64_t)(x8) >> 1) != 0) goto loc_74f0b0;
                        goto loc_74f0e0;
                    }
                    if (*(int64_t*)((char*)(x21) + 0x30) != 0) {
                        loc_74f0b0:
                        auto call_18_1 = sub_12429e8(x19, x20);
                        if (((call_18_1) & 1) != 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x21) + 0x40))) & (1ULL << 31)) != 0) goto loc_74f018;
                            auto call_20_1 = sub_1242a50(x19, x20);
                            if (((int32_t)(call_20_1)) >= ((int32_t)(*(int32_t*)((char*)(x21) + 0x40)))) goto loc_74f018;
                        }
                    }
                }
            }
            loc_74f0e0:
            x0 = 0;
        }
        return x0;
        // 0x74eff4..0x74f0f4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x74f188 (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_716cb4();
        return (call_0_1 + 48);
        // 0x74f188..0x74f1a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74f1b8 (92 bytes, 23 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x8 == 0) {
            operator_new@plt(584);
            auto call_1_2 = sub_8db6ac();
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)x19);
        return x0;
        // 0x74f1b8..0x74f214: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7512bc (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7512bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            operator_new@plt(0x180);
            sub_105d5e8();
        }
        auto call_2_1 = sub_105d80c();
        return call_2_1->vfunc_5(/* sret_x8= */ sret_x8);
        // 0x7512bc..0x751324: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7533e8 (680 bytes, 170 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7533e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x9) + 0x138));
            if (((x8) & 1) != 0) goto loc_753478;
            loc_753424: // loop header
            if (((uint64_t)(x8) >> 1) == 0) goto loc_753480;
            loc_75342c: // loop header
            if (x9 == 0) {
                operator_new@plt(584);
                auto call_4_2 = sub_8db6ac();
                x0 = (int64_t)(call_4_2);
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
            }
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x9) + 0x138))) & 1) != 0) goto loc_7535a0;
            x8 = (int64_t)((x9 + 312));
            goto loc_75358c;
        }
        operator_new@plt(584);
        auto call_7_2 = sub_8db6ac();
        x0 = (int64_t)(call_7_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x930)) + 0x138));
        x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        if (((x8) & 1) == 0) goto loc_753424;
        loc_753478:
        if (*(int64_t*)((char*)(x9) + 0x140) != 0) goto loc_75342c;
        loc_753480:
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_10_1;
            *(int32_t*)((char*)(call_10_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_10_1) + 0x88) = 0;
            *(int64_t*)(call_10_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_10_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_10_1 + 0x80)) = 0;
            memset@plt((call_10_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_10_1) + 0x78) = (call_10_1 + 0x80);
            *(int64_t*)((call_10_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_10_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_10_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x90) = (call_10_1 + 0x98);
            *(int32_t*)((char*)(call_10_1) + 0xa8) = 141;
            x20 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_11beda0(x20, 93);
        auto call_11_2 = sub_14d8788();
        auto call_11_3 = sub_14d8934(call_11_2, "J");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_11_3)))));
        auto call_11_4 = sub_14d8788();
        sub_14d89c4(call_11_4, ((int32_t)(((int32_t)(call_11_3)))));
        auto call_11_6 = sub_14d8788();
        auto call_11_7 = sub_14d896c(call_11_6, ((int32_t)(((int32_t)(call_11_3)))));
        sub_14ee610(call_11_1, sp, /* sret_x8= */ &local_10);
        auto call_11_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_11_1, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_11_11 = sub_14d8788();
        auto call_11_12 = sub_14d89ec(call_11_11, local_0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_11_12);
        x8 = (int64_t)((call_11_9 + 0x20));
        x21 = (int64_t)(call_11_9);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            loc_75358c:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_753640;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_7535b8;
            loc_7535e0:
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_19_1);
            loc_753600:
            auto call_20_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_20_1);
            loc_753610:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_7535a0:
        x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x140));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x148));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                loc_7535b8: // loop header
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_753600;
                goto loc_753610;
            }
            goto loc_7535e0;
        }
        loc_753640:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7533e8..0x753690: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x7539ac (560 bytes, 140 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7539ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x938));
        }
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((x8 == 0) ? 0 : (x8 - 8)));
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x930));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)(*(int32_t*)((char*)(x9) + 0x28));
        x22 = (int64_t)(*(int32_t*)((char*)(x9) + 0x2c));
        if (x0 != 0) {
            if (arg0 == x0) goto loc_753a80;
            auto vcall_6_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_6_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_753a78;
            loc_753a50: // loop header
            if (arg1 == x0) goto loc_753aa4;
            auto vcall_8_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_8_1);
            goto loc_753abc;
        }
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_753a50;
        loc_753a78: // loop header
        local_20 = 0;
        loc_753abc:
        sub_8fdd10(x19, ((int32_t)x22), ((int32_t)x21), &local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_753b00;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_753afc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_753afc:
        ((auto(*)(...))(x8))(x0);
        loc_753b00:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_753b2c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_753b28;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_753b28:
        auto vcall_23_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_23_1);
        loc_753b2c:
        return x0;
        loc_753a80:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_753a50;
        goto loc_753a78;
        loc_753aa4:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_753abc;
        // 0x7539ac..0x753bdc: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (2 unwind)
    }

    // helper @ 0x756018 (88 bytes, 22 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_65d620(call_0_1, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        return sub_81c4fc(call_0_1);
        // 0x756018..0x756070: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x81cb30 (184 bytes, 46 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cb30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUIImage_getRtClass_0x14210f4();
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

    // helper @ 0x81ce20 (396 bytes, 99 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ce20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (*(int64_t*)((char*)(x0) + 0xf8) != *(int64_t*)((char*)(x0) + 0x100)) {
            x20 = (int64_t)((((int32_t)((((int32_t)x1) ^ 1))) & 1));
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_81cf80;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_81cedc;
                        goto loc_81ceec;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_81cedc:
                    memcpy@plt(x23, x22, x21);
                    loc_81ceec:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)(call_11_1);
                if (x0 != 0) {
                    auto call_12_1 = HotUIButton_getRtClass_0xa39dc0();
                    auto vcall_12_2 = x21->vfunc_4(call_12_1);
                    x0 = (int64_t)(vcall_12_2);
                    if (((x0) & 1) != 0) {
                        auto vcall_13_1 = x21->vfunc_18(((int32_t)x20));
                        x0 = (int64_t)(vcall_13_1);
                    }
                }
                if (((local_0) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_15_1);
                }
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        return x0;
        loc_81cf80:
        throw_length_error_0x5ac64c(sp);
        // 0x81ce20..0x81cfac: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x81cfe4 (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUIButton_getRtClass_0xa39dc0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 600), &local_10);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg3);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 608), &local_8);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cfe4..0x81d10c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x8fd240 (68 bytes, 17 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256f938) = (arg0 + 8);
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_JoustNetworkMgr), 1, (&vtable_JoustNetworkMgr + 120));
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0xffffffff00000000);
        return;
        // 0x8fd240..0x8fd284: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fd704 (672 bytes, 168 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0;
        x20 = (int64_t)(arg2);
        if (((arg3) & 1) != 0) {
        } else {
        }
        sub_1633500(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            sub_1633598(arg1, "timeout", *(int32_t*)((char*)(arg0) + 0x14));
        }
        sub_7533e8(/* sret_x8= */ &local_20);
        auto v5_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto call_5_3 = sub_60fb50(&local_20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v5_2);
        local_10 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(call_5_3);
        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_3) + 0x10) = 0;
        *(int64_t*)(call_5_3) = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_1633500(arg1, "url", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_113c374(0, /* sret_x8= */ &local_20);
        sub_14d5764("%d.%d.%d", local_48, local_4c, local_50, /* sret_x8= */ sp);
        sub_1633500(arg1, "clientVersion", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = (int64_t)(&vtable_PropertySheetBase);
        if (arg1 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_30);
                goto loc_8fd8a8;
            }
            x0 = (int64_t)(arg1);
            loc_8fd8a8:
            operator_delete@plt(x0);
        }
        auto call_20_1 = GameObject_vfunc_2_0x8ae3f4(&local_20);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0x8fd704..0x8fd9a4: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0x8fdd10 (792 bytes, 198 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fdd10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg4);
        x23 = (int64_t)((arg0 + 48));
        if (*(int64_t*)((char*)(x3) + 0x20) != 0) {
            if (x3 == x8) goto loc_8fdd7c;
            auto vcall_2_1 = x8->vfunc_2();
            local_40 = (int64_t)(vcall_2_1);
            goto loc_8fdd98;
        }
        local_40 = 0;
        loc_8fdd98:
        sub_901cec(&local_20, x23);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fddd0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fddcc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fddcc:
        ((auto(*)(...))(x8))(x0);
        loc_8fddd0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        x23 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_8fde00;
            auto vcall_12_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_12_1);
            goto loc_8fde18;
        }
        local_40 = 0;
        loc_8fde18:
        sub_6dc0c8(&local_20, x23);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fde50;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fde4c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fde4c:
        ((auto(*)(...))(x8))(x0);
        loc_8fde50:
        sub_1631fd8(&local_20);
        sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
        local_18 = 0;
        local_8 = 12;
        sub_8fd704(arg0, &local_20, &local_8, 1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16335e8(&local_20, "postData");
        sub_7512bc(/* sret_x8= */ &local_8);
        sub_1633500(&local_20, "playerId", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_1633598(&local_20, "name", ((int32_t)(x21)));
        sub_1633598(&local_20, "icon", ((int32_t)(x20)));
        sub_16322c8(&local_20);
        sub_16322c8(&local_20);
        *(int32_t*)((char*)(arg0) + 0x18) = 1;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_24_5 = sub_1535d3c();
        auto call_24_6 = sub_15371cc(call_24_5, &local_20, arg0, 1);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_24_6));
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_28_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_8fdd7c:
        local_40 = (int64_t)(&local_20);
        x8->vfunc_3(&local_20);
        goto loc_8fdd98;
        loc_8fde00:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_8fde18;
        // 0x8fdd10..0x8fe028: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x901cec (360 bytes, 90 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_901cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_901d78;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_901e24;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_901e24:
        return x0;
        loc_901d78:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_901e24;
        // 0x901cec..0x901e54: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 600), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_a3a8d8;
            }
        }
        x21 = 0;
        loc_a3a8d8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_63773c(&local_30, x21, *(int32_t*)((char*)(arg0) + 0x250));
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 608));
        sub_63773c(&local_8, x21, *(int32_t*)((char*)(arg0) + 0x250));
        auto call_8_3 = sub_12ba628(x19, &local_30, &local_8);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xa3a864..0xa3a9b4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa3b580 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x2c2) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xa3b580..0xa3b590: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4da0 (20 bytes, 5 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8);
        // 0xce4da0..0xce4db4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11ff49c (512 bytes, 128 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ff49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg2)));
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x210) != *(int64_t*)((char*)(x0) + 0x218)) {
            x26 = (int64_t)((arg1 + 1));
            x27 = (int64_t)((&local_20 | 1));
            x28 = (int64_t)((((int32_t)(local_c)) & 1));
            do {
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    auto call_8_1 = HotUIButton_getRtClass_0xa39dc0();
                    auto vcall_8_2 = x22->vfunc_4(call_8_1);
                    x0 = (int64_t)(vcall_8_2);
                    if (((x0) & 1) != 0) {
                        auto call_9_1 = sub_8bdbb4(x22, /* sret_x8= */ &local_20);
                        auto v9_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                        x0 = (int64_t)(call_9_1);
                        x2 = (int64_t)(v9_2);
                        x8 = (int64_t)(*(uint8_t*)(arg1));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
                        x20 = (int64_t)(local_20);
                        if (x2 == ((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_28)) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
                            x1 = (int64_t)((((((int32_t)x20) & 1) == 0) ? x27 : local_30));
                            if ((((int32_t)x8) & 1) != 0) goto loc_11ff500;
                            if (x2 == 0) goto loc_11ff518;
                            x8 = (int64_t)((-x9));
                            x9 = (int64_t)(x26);
                            loc_11ff5ac: // loop header
                            if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                if (x8 != 0) goto loc_11ff5ac;
                                goto loc_11ff518;
                            }
                        }
                        x23 = 0;
                        if ((((int32_t)x20) & 1) != 0) {
                            loc_11ff5d8:
                            auto call_17_1 = operator_delete@plt(local_30);
                            x0 = (int64_t)(call_17_1);
                        }
                        loc_11ff5e0:
                        if (((int32_t)x23) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x70))) != ((int32_t)x28)) goto loc_11ff630;
                        }
                    }
                }
                x24 = (int64_t)((x24 + 8));
            } while (x24 != x25);
        }
        loc_11ff5fc: // loop header
        return x0;
        loc_11ff500: // loop header
        if (x2 != 0) {
            auto call_3_1 = memcmp@plt();
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)((((int32_t)(call_3_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_11ff5d8;
            goto loc_11ff5e0;
        }
        loc_11ff518: // loop header
        x23 = 1;
        if ((((int32_t)x20) & 1) == 0) {
            goto loc_11ff5e0;
        }
        goto loc_11ff5d8;
        loc_11ff630:
        x22->vfunc_44((((int32_t)(local_c)) & 1));
        sub_8bb01c(arg0);
        sub_8bbce4(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 184));
        sub_5b35e8(&local_18);
        auto call_23_7 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_23_7);
        goto loc_11ff5fc;
        // 0x11ff49c..0x11ff69c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x1245d90 (204 bytes, 51 instructions, role=helper_d1, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((arg2) & 1) != 0) {
            return sub_12425fc(arg0);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
        if (x20 != x8) {
            loc_1245dc8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x1)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_1245dc8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x1f0) = (x20 + (x21 << 2));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x1245d90..0x1245e5c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x132be48 (4 bytes, 1 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132be48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x132be48..0x132be4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1458b08 (32 bytes, 8 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0x40) = *(int64_t*)((char*)(call_0_1) + 0x38);
        return sub_14574ac();
        // 0x1458b08..0x1458b28: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a4a78 (396 bytes, 99 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14cfa34(/* sret_x8= */ &local_38);
        sub_14cfa34(arg1, /* sret_x8= */ &local_20);
        sub_14cfa34(arg2, /* sret_x8= */ &local_8);
        sub_14a4c04(&local_38, ((((local_20) & 1) == 0) ? (&local_20 | 4) : x23), &local_8, /* sret_x8= */ &local_50);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_14a4b68;
            loc_14a4b00: // loop header
            if (((local_38) & 1) != 0) {
                loc_14a4b08: // loop header
                operator_delete@plt(local_48);
            }
            loc_14a4b10: // loop header
            auto call_4_1 = sub_14cf760(&local_50, 0, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_4_1);
            if (((local_50) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_5_1);
            }
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_14a4b00;
        loc_14a4b68:
        operator_delete@plt(local_30);
        if (((local_38) & 1) != 0) goto loc_14a4b08;
        goto loc_14a4b10;
        // 0x14a4a78..0x14a4c04: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x237cbe0) ---
    //   [0] 0x60a2f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x60a47c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x60a98c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x60aae0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x60c138  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x60bf44  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x60b914  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x60aebc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x60afb0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
