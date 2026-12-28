// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArcadePowerUpTemplateAdaptor | VTable: 0x249caf0 (101 virtual slots) | type_info 0x249cea0 | sizeof: 0x148 (328 bytes)
// C++ name: ArcadePowerUpTemplateAdaptor
// Inheritance (RTTI primary bases): ArcadePowerUpTemplateAdaptor -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x249ce28 (offset_to_top -184, 9 slots): 0x1156048, 0x11560ac, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x249ce80 (offset_to_top -192, 4 slots): 0x1156118, 0x115617c, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class ArcadePowerUpTemplateAdaptor : public HotUIAdaptor {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_70; // +0x70
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_110; // +0x110
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140

    // vtable[0] @ 0x115522c (104 bytes, 26 instructions)
    // strings: ["ArcadePowerUpTemplateAdaptor"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c390));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c390) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("ArcadePowerUpTemplateAdaptor", call_1_2, &ArcadePowerUpTemplateAdaptor_construct_0x1155294);
            ArcadePowerUpTemplateAdaptor_registerClass_0x1155304();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c390));
        }
        return x0;
        // 0x115522c..0x1155294: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11553e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11553e4..0x11553ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1155f78 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadePowerUpTemplateAdaptor + 840)), 1, (&vtable_ArcadePowerUpTemplateAdaptor + 928));
        this->vtable = &vtable_ArcadePowerUpTemplateAdaptor;
        this->u8_b8 = fv0_1;
        if (((this->u8_128) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x1155f78..0x1155fdc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1155fdc (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadePowerUpTemplateAdaptor + 840)), 1, (&vtable_ArcadePowerUpTemplateAdaptor + 928));
        this->vtable = &vtable_ArcadePowerUpTemplateAdaptor;
        this->u8_b8 = fv0_1;
        if (((this->u8_128) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x1155fdc..0x1156048: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x1155dc0 (292 bytes, 73 instructions)
    // strings: ["ArcadePowerUpTemplate"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0;
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_8 = "ArcadePowerUpTemplate";
        auto call_2_1 = sub_d1c470(x0, &sso_8, &local_20, this->ptr_140);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1155dc0..0x1155ee4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x1155ee4 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = HotUIPowerUpButton_getRtClass_0x9b1cd0(this);
        auto call_0_2 = sub_125c0c8(this->ptr_e8, call_0_1);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            auto call_1_1 = HotUIPowerUpButton_getRtClass_0x9b1cd0();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = HotUIPowerUpButton_getRtClass_0x9b1cd0();
                auto vcall_2_2 = x20->vfunc_4(call_2_1);
                x0 = (int64_t)(*(int64_t*)((char*)(((((vcall_2_2) & 1) != 0) ? x20 : 0)) + 0x218));
                if (x0 != 0) {
                    sub_10b7c34(x0, (this + 272), (this + 296));
                }
            }
        }
        return sub_11555f0(this);
        // 0x1155ee4..0x1155f78: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d2, classCallers=19)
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

    // helper @ 0x75e680 (1356 bytes, 339 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75e680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_75ea9c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_75e718;
                goto loc_75e728;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_75e718:
            auto call_7_1 = memcpy@plt(x23, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_75e728:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_75eaa4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_75e7a4;
                goto loc_75e7b4;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_75e7a4:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_75e7b4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_75eaac;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_75e830;
                goto loc_75e840;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_75e830:
            auto call_25_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_75e840:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_75eab4;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_75e8bc;
                goto loc_75e8cc;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_75e8bc:
            auto call_34_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_34_1);
            loc_75e8cc:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x24 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_75eabc;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_75e948;
                goto loc_75e958;
            }
            auto call_42_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x25;
            *(int64_t*)((char*)(arg0) + 0x70) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_42_1);
            loc_75e948:
            auto call_43_1 = memcpy@plt(x27, x26, x25);
            x0 = (int64_t)(call_43_1);
            loc_75e958:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x25 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_75eac4;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_75e9dc;
                goto loc_75e9ec;
            }
            auto call_51_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x26;
            *(int64_t*)((char*)(arg0) + 0x88) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_51_1);
            loc_75e9dc:
            auto call_52_1 = memcpy@plt(x28, x27, x26);
            x0 = (int64_t)(call_52_1);
            loc_75e9ec:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x90));
        x26 = (int64_t)((arg0 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_75ead0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x27 << 1)));
                x26 = (int64_t)((x26 + 0x1));
                if (x27 != 0) goto loc_75ea68;
                goto loc_75ea78;
            }
            auto call_60_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x98) = x27;
            *(int64_t*)((char*)(arg0) + 0xa0) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0x90) = (((x27 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_60_1);
            loc_75ea68:
            auto call_61_1 = memcpy@plt(x26, x21, x27);
            x0 = (int64_t)(call_61_1);
            loc_75ea78:
            *(uint8_t*)((char*)(x26) + x27) = 0;
        }
        return x0;
        loc_75ea9c:
        throw_length_error_0x5ac64c(arg0);
        loc_75eaa4:
        throw_length_error_0x5ac64c(x20);
        loc_75eaac:
        throw_length_error_0x5ac64c(x22);
        loc_75eab4:
        throw_length_error_0x5ac64c(x23);
        loc_75eabc:
        throw_length_error_0x5ac64c(x24);
        loc_75eac4:
        throw_length_error_0x5ac64c(x25);
        loc_75ead0:
        throw_length_error_0x5ac64c(x26);
        // 0x75e680..0x75ebcc: 339 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 93 basic blocks (7 unwind)
    }

    // helper @ 0x75ebcc (196 bytes, 49 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ebcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_75ec30;
            loc_75ebec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_75ec40;
            loc_75ebf4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_75ec50;
            loc_75ebfc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_75ec60;
            loc_75ec04: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_75ec70;
            loc_75ec0c: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_75ec80;
            loc_75ec14: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_75ebec;
        loc_75ec30:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_75ebf4;
        loc_75ec40:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_75ebfc;
        loc_75ec50:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_75ec04;
        loc_75ec60:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_75ec0c;
        loc_75ec70:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_75ec14;
        loc_75ec80:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x75ebcc..0x75ec90: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x75ecec (256 bytes, 64 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ecec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcf3cf3cf3cf3cf3d));
            if ((uint64_t)(x21) >= (uint64_t)(0x186186186186187)) goto loc_75ed98;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 168));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_75e680(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 168);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 168));
                    x21 = (int64_t)((x21 + 168));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_75ed98:
        throw_length_error_0x5ac8b8(arg0);
        // 0x75ecec..0x75edec: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x8a2dcc (160 bytes, 40 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a914b0(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x8a2dcc..0x8a2e6c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a35e4 (160 bytes, 40 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a35e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a91c34(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x8a35e4..0x8a3684: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a4280 (24 bytes, 6 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a929a4(arg1, arg2, (*(int64_t*)(arg0) + 1096));
        // 0x8a4280..0x8a4298: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8a4414 (252 bytes, 63 instructions, role=helper_d4, classCallers=715)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_8a44bc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != x9) {
                x10 = (int64_t)(((x9 - 16) - x8));
                x11 = (int64_t)(&vtable_PowerUpProgress);
                x12 = (int64_t)(x0);
                do {
                    *(int64_t*)(x12) = x11;
                    *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                    x8 = (int64_t)((x8 + 16));
                    x12 = (int64_t)((x12 + 16));
                } while (x9 != x8);
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x10 & 0xfffffffffffffff0)) + 16);
            }
        }
        return x0;
        loc_8a44bc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4414..0x8a4510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa91c34 (432 bytes, 108 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a91c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x25 != x26) {
            x22 = (int64_t)(((char*)(&local_10) + 16));
            x27 = (int64_t)(&vtable_ArcadePackProgress);
            loc_a91cdc: // loop header
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x8))));
            sub_8a4304(x22, (x25 + 16));
            x8 = (int64_t)(local_18);
            if (((int32_t)(x8)) == ((int32_t)x19)) {
                if (x24 == x8) goto loc_a91d30;
                x9 = (int64_t)(x24);
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_a91d8c;
                    x9 = (int64_t)((x9 + 24));
                } while (x8 != x9);
                goto loc_a91d30;
            }
            loc_a91d30:
            x20 = 0;
            loc_a91d34: // loop header
            local_10 = (int64_t)((x27 + 16));
            if (x24 != 0) {
                if (x23 != x24) {
                    do {
                        ((RtObject*)((x23 - 0x18)))->vfunc_0();
                        x23 = (int64_t)((x23 - 0x18));
                    } while (x24 != x23);
                    x0 = (int64_t)(local_20);
                    goto loc_a91d70;
                }
                x0 = (int64_t)(x24);
                loc_a91d70:
                operator_delete@plt(x0);
            }
            if (((int32_t)x20) == 0) {
                x25 = (int64_t)((x25 + 40));
                if (x25 != x26) goto loc_a91cdc;
                goto loc_a91da8;
            }
            x0 = (int64_t)(local_c);
            goto loc_a91db0;
        }
        loc_a91dac:
        x0 = 0;
        loc_a91db0:
        return x0;
        loc_a91d8c:
        local_c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0xc))));
        x20 = 1;
        goto loc_a91d34;
        loc_a91da8:
        goto loc_a91dac;
        // 0xa91c34..0xa91de4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xa929a4 (428 bytes, 107 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a929a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x24 != x25) {
            x21 = (int64_t)(((char*)(&local_10) + 16));
            x26 = (int64_t)(&vtable_PowerUpCollectionProgress);
            do {
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x8))));
                sub_8a4414(x21, (x24 + 16));
                x8 = (int64_t)(local_18);
                if (((int32_t)(x8)) == ((int32_t)x19)) {
                    x9 = (int64_t)(x28);
                    if (x9 == x8) goto loc_a92aa0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x20)) goto loc_a92afc;
                        x9 = (int64_t)((x9 + 16));
                    } while (x8 != x9);
                    goto loc_a92aa0;
                }
                loc_a92aa0:
                x23 = 0;
                loc_a92aa4: // loop header
                local_10 = (int64_t)((x26 + 16));
                if (x28 != 0) {
                    if (x22 != x28) {
                        do {
                            ((RtObject*)((x22 - 0x10)))->vfunc_0();
                            x22 = (int64_t)((x22 - 0x10));
                        } while (x28 != x22);
                        x0 = (int64_t)(local_20);
                        goto loc_a92ae0;
                    }
                    x0 = (int64_t)(x28);
                    loc_a92ae0:
                    operator_delete@plt(x0);
                }
                if (((int32_t)x23) != 0) goto loc_a92b0c;
                x24 = (int64_t)((x24 + 40));
            } while (x24 != x25);
            goto loc_a92b14;
        }
        x0 = 0;
        loc_a92b1c:
        return x0;
        loc_a92afc:
        x23 = 1;
        goto loc_a92aa4;
        loc_a92b0c:
        x0 = 1;
        loc_a92b18:
        goto loc_a92b1c;
        loc_a92b14:
        x0 = 0;
        goto loc_a92b18;
        // 0xa929a4..0xa92b50: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x10b7c34 (912 bytes, 228 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b7c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_28 = 0, local_50 = 0, local_58 = 0;
        auto call_0_1 = sub_138b7bc(arg0);
        auto call_0_2 = sub_138c790(call_0_1, arg2, arg1);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)((arg0 + 720));
            if (x20 != arg1) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v2_1);
            }
            x21 = (int64_t)((arg0 + 744));
            if (x21 != arg2) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v4_1);
            }
            auto call_5_1 = sub_138c988(x22, x20);
            auto call_5_2 = sub_138e924(call_5_1, x21);
            sub_5b3d24((call_5_2 + 24), /* sret_x8= */ &local_58);
            sub_5b3d24((call_5_2 + 48), /* sret_x8= */ &local_50);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
            sub_63773c(&local_28, x22, 2);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_63773c(sp, x22, 2);
            sub_12ba628(arg0, &local_28, sp);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1a0));
            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
            sub_1523624(x22);
            x23 = (int64_t)(call_17_3);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
            auto call_21_2 = sub_152362c(x23);
            ((auto(*)(...))(x25))(arg0, 0, 0, ((int32_t)x22), ((int32_t)(call_21_2)));
            auto call_21_4 = sub_8bf6fc();
            auto call_21_5 = sub_138b7bc();
            sub_8a293c(&local_28, call_21_4, call_21_5);
            auto call_21_7 = sub_8a4280(&local_28, x21, x20);
            s0 = (float)(((((call_21_7) & 1) != 0) ? 1.0f : 0.0f)); // 0x10b7f08
            *(uint8_t*)((char*)(arg0) + 0x300) = ((int32_t)((((int32_t)(call_21_7)) & 1)));
            *(float*)((char*)(arg0) + 0x304) = s0;
            RtWeakPtr_Reset_0x14d9154(&local_50, s0, 1.0f);
            auto call_21_9 = RtWeakPtr_Reset_0x14d9154(&local_58);
            x0 = (int64_t)(call_21_9);
        }
        return x0;
        // 0x10b7c34..0x10b7fc4: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // helper @ 0x10b7fc4 (148 bytes, 37 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b7fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_8, call_0_1, call_0_2);
        auto call_0_4 = sub_8a4280(&local_8, (arg0 + 744), (arg0 + 720));
        s0 = (float)(((((call_0_4) & 1) != 0) ? 1.0f : 0.0f)); // 0x10b8024
        *(uint8_t*)((char*)(arg0) + 0x300) = ((int32_t)((((int32_t)(call_0_4)) & 1)));
        *(float*)((char*)(arg0) + 0x304) = s0;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x10b7fc4..0x10b8058: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11551c4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ArcadePowerUpTemplateAdaptor_getRtClass_0x11551c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c390));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c390) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("ArcadePowerUpTemplateAdaptor", call_1_2, &ArcadePowerUpTemplateAdaptor_construct_0x1155294);
            ArcadePowerUpTemplateAdaptor_registerClass_0x1155304();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c390));
        }
        return x0;
        // 0x11551c4..0x115522c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1155294 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ArcadePowerUpTemplateAdaptor_construct_0x1155294(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(328);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadePowerUpTemplateAdaptor + 840)), 1, (&vtable_ArcadePowerUpTemplateAdaptor + 928));
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)(call_0_1) = &vtable_ArcadePowerUpTemplateAdaptor;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        return call_0_1;
        // 0x1155294..0x1155304: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1155304 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ArcadePowerUpTemplateAdaptor_registerClass_0x1155304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ArcadePowerUpTemplateAdaptor") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ArcadePowerUpTemplateAdaptor");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ArcadePowerUpTemplateAdaptor_buildSymbols_0x11553ec, 328, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1155304..0x11553e4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11553ec (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ArcadePowerUpTemplateAdaptor_buildSymbols_0x11553ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c390));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c390) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("ArcadePowerUpTemplateAdaptor", call_1_2, &ArcadePowerUpTemplateAdaptor_construct_0x1155294);
            ArcadePowerUpTemplateAdaptor_registerClass_0x1155304();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c390));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c390));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c390) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("ArcadePowerUpTemplateAdaptor", call_3_2, &ArcadePowerUpTemplateAdaptor_construct_0x1155294);
            ArcadePowerUpTemplateAdaptor_registerClass_0x1155304();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c390));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x11553ec..0x115557c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x11555f0 (748 bytes, 187 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11555f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_18, call_0_1, call_0_2);
        auto call_0_4 = sub_8a4280(&local_18, (arg0 + 296), (arg0 + 272));
        local_28 = 0;
        local_30 = 0;
        local_28 = 16;
        local_38 = 0;
        auto call_0_5 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_28);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_5);
        x22 = (int64_t)(((int32_t)(call_0_4)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = (int64_t)(((int32_t)(((((((int32_t)x22) & 1) != 0) ? 8 : 6) << 1))));
        memcpy@plt((&local_28 | 1), (((((int32_t)x22) & 1) != 0) ? "unlocked" : "locked"), (((((int32_t)x22) & 1) != 0) ? 8 : 6));
        *(uint8_t*)((char*)((&local_28 | 1)) + (((((int32_t)x22) & 1) != 0) ? 8 : 6)) = 0;
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6af3f4(x21, &local_28, 0, &local_48);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        std::string sso_28 = "ProgressLabel";
        auto call_4_1 = sub_125bf1c(x20, &sso_28);
        x20 = (int64_t)(call_4_1);
        local_40 = 0;
        sub_1155be0(arg0, &local_44, &local_40);
        x2 = (int64_t)(local_40);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x338));
        if (((int32_t)(local_44)) > ((int32_t)(x2))) {
            local_44 = (int64_t)(((int32_t)x2));
        }
        if (((int32_t)x2) >= 1) {
            sub_14d5764("%d / %d", /* sret_x8= */ sp);
        } else {
            local_0 = 0;
            local_10 = 0;
        }
        sub_14cfa34(sp, /* sret_x8= */ &local_28);
        ((auto(*)(...))(x21))(x20, &local_28);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_15_1 = HotUIPowerUpButton_getRtClass_0x9b1cd0();
        auto call_15_2 = sub_125c0c8(*(int64_t*)((char*)(arg0) + 0xe8), call_15_1);
        x0 = (int64_t)(call_15_2);
        x19 = (int64_t)(call_15_2);
        if (x0 != 0) {
            auto call_16_1 = HotUIPowerUpButton_getRtClass_0x9b1cd0();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x0 = (int64_t)(vcall_16_2);
            if (((x0) & 1) != 0) {
                auto call_17_1 = HotUIPowerUpButton_getRtClass_0x9b1cd0();
                auto vcall_17_2 = x19->vfunc_4(call_17_1);
                x0 = (int64_t)(*(int64_t*)((char*)(((((vcall_17_2) & 1) != 0) ? x19 : 0)) + 0x218));
                if (x0 != 0) {
                    auto call_18_1 = sub_10b7fc4();
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        return x0;
        // 0x11555f0..0x11558dc: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x1155be0 (432 bytes, 108 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1155be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        *(int32_t*)(arg2) = 0;
        *(int32_t*)(arg1) = 0;
        auto call_0_1 = sub_138b7bc(arg0);
        auto call_0_2 = sub_8bf6fc();
        sub_8a293c(&local_18, call_0_2, call_0_1);
        auto call_0_4 = sub_138d804(call_0_1, (arg0 + 296), (arg0 + 272), /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (arg0 != x8) {
            *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)));
            x8 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 0) goto loc_1155cc0;
                auto call_3_1 = sub_138bec4(x20, (arg0 + 8));
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x90));
                x21 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x98));
                if (*(int64_t*)((char*)(x0) + 0x90) == *(int64_t*)((char*)(x0) + 0x98)) goto loc_1155cc0;
                do {
                    auto call_4_1 = sub_8a2dcc(&local_18, x20);
                    x0 = (int64_t)(call_4_1);
                    if (((x0) & 1) != 0) {
                        *(int32_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + 1)));
                    }
                    x20 = (int64_t)((x20 + 24));
                } while (x21 != x20);
                goto loc_1155cc0;
            }
            auto call_8_1 = sub_8a35e4(&local_18, (arg0 + 8));
            *(int32_t*)(arg1) = ((int32_t)(call_8_1));
            x0 = (int64_t)(call_8_1);
            loc_1155cc0:
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                do {
                    x19 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x19);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_1155d00;
            }
            x0 = (int64_t)(arg0);
            loc_1155d00:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x1155be0..0x1155d90: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x1156048 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ArcadePowerUpTemplateAdaptor_0xb8_vfunc_0_0x1156048(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_ArcadePowerUpTemplateAdaptor;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadePowerUpTemplateAdaptor + 840)), 1, (&vtable_ArcadePowerUpTemplateAdaptor + 928));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_70) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x1156048..0x11560ac: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11560ac (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ArcadePowerUpTemplateAdaptor_0xb8_vfunc_1_0x11560ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_ArcadePowerUpTemplateAdaptor;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadePowerUpTemplateAdaptor + 840)), 1, (&vtable_ArcadePowerUpTemplateAdaptor + 928));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_70) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x11560ac..0x1156118: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1156118 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ArcadePowerUpTemplateAdaptor_0xc0_vfunc_0_0x1156118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_ArcadePowerUpTemplateAdaptor;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadePowerUpTemplateAdaptor + 840)), 1, (&vtable_ArcadePowerUpTemplateAdaptor + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x128))) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x1156118..0x115617c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x115617c (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ArcadePowerUpTemplateAdaptor_0xc0_vfunc_1_0x115617c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_ArcadePowerUpTemplateAdaptor;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadePowerUpTemplateAdaptor + 840)), 1, (&vtable_ArcadePowerUpTemplateAdaptor + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x128))) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x115617c..0x11561e8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x125c0c8 (356 bytes, 89 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125c0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x22 != x23) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
                auto vcall_5_2 = x20->vfunc_0();
                auto vcall_5_3 = vcall_5_2->vfunc_7(arg1);
                if (((vcall_5_3) & 1) != 0) goto loc_125c188;
                x22 = (int64_t)((x22 + 40));
            } while (x23 != x22);
        }
        x19 = 0;
        loc_125c1dc:
        return x19;
        loc_125c188:
        x19 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
        goto loc_125c1dc;
        // 0x125c0c8..0x125c22c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x138c538 (600 bytes, 150 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x9 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(*(int64_t*)(arg0));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x26 != x27) {
            local_8 = (int64_t)(x9);
            x20 = (int64_t)(((char*)(&local_10) + 24));
            x25 = (int64_t)((arg1 + 1));
            x28 = (int64_t)((&local_10 | 1));
            loc_138c588: // loop header
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x26);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_138c768;
                x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)(x28);
                    if (x21 != 0) goto loc_138c5f8;
                    goto loc_138c608;
                }
                auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_138c5f8:
                memcpy@plt(x23, x22, x21);
                loc_138c608:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_75ecec(x20, (x26 + 24));
            auto v11_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            x8 = (int64_t)(((uint64_t)(local_10) >> 1));
            x9 = (int64_t)(*(uint8_t*)(arg1));
            x21 = (int64_t)((((int32_t)(local_10)) & 1));
            if (x2 == v11_2) {
                x1 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                if (((int32_t)x21) == 0) {
                    if (x2 == 0) goto loc_138c6d0;
                    x8 = (int64_t)((-x8));
                    x9 = (int64_t)(x28);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_138c6a4;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_138c6d0;
                }
                if (x2 == 0) goto loc_138c6d0;
                auto call_19_1 = memcmp@plt();
                if (((int32_t)(call_19_1)) == 0) goto loc_138c6d0;
            }
            loc_138c6a4:
            x22 = 0;
            if (x23 == 0) {
                loc_138c6b0: // loop header
                if (((int32_t)x21) != 0) {
                    loc_138c6b4: // loop header
                    operator_delete@plt(local_20);
                }
                loc_138c6bc: // loop header
                if (((int32_t)x22) != 0) goto loc_138c728;
                x26 = (int64_t)((x26 + 48));
                if (x26 != x27) goto loc_138c588;
                goto loc_138c730;
            }
            loc_138c6dc:
            if (x21 != x23) {
                do {
                    sub_75ebcc((x21 - 168));
                    x21 = (int64_t)((x21 - 168));
                } while (x23 != x21);
                x0 = (int64_t)(local_28);
                goto loc_138c708;
            }
            x0 = (int64_t)(x23);
            loc_138c708:
            operator_delete@plt(x0);
            if (((int32_t)((((int32_t)(local_10)) & 1))) != 0) goto loc_138c6b4;
            goto loc_138c6bc;
        }
        x0 = 0;
        loc_138c738:
        return x0;
        loc_138c6d0:
        x22 = 1;
        if (x23 == 0) goto loc_138c6b0;
        goto loc_138c6dc;
        loc_138c728:
        x0 = 1;
        loc_138c734:
        x9 = (int64_t)(local_8);
        goto loc_138c738;
        loc_138c730:
        x0 = 0;
        goto loc_138c734;
        loc_138c768:
        throw_length_error_0x5ac64c(&local_10);
        // 0x138c538..0x138c790: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 43 basic blocks (1 unwind)
    }

    // helper @ 0x138c790 (504 bytes, 126 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_138c538((arg0 + 64), arg2);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 64));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_138ca24(x21, arg2);
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_138c810;
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x20);
            goto loc_138c874;
        }
        x19 = 0;
        loc_138c8e4:
        return (((int32_t)x19) & 1);
        loc_138c810:
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_138c860;
                goto loc_138c870;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_138c860:
            memcpy@plt(x23, x22, x21);
            loc_138c870:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_138c874:
            sub_75ecec((sp + 24), (x20 + 24), /* sret_x8= */ sp);
            auto call_11_2 = sub_138e748((sp + 24), arg1);
            x19 = (int64_t)(((int32_t)(call_11_2)));
            x21 = (int64_t)((sp + 24));
            if (x21 != 0) {
                if (x20 != x21) {
                    do {
                        sub_75ebcc((x20 - 168));
                        x20 = (int64_t)((x20 - 168));
                    } while (x21 != x20);
                    x0 = (int64_t)(local_18);
                    goto loc_138c8cc;
                }
                x0 = (int64_t)(x21);
                loc_138c8cc:
                operator_delete@plt(x0);
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            goto loc_138c8e4;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x138c790..0x138c988: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x138c988 (24 bytes, 6 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138ca24((arg0 + 64));
        return call_0_1;
        // 0x138c988..0x138c9a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138ca24 (292 bytes, 73 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138ca24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138cae8:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138cac4;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138cae8;
                    }
                    if (x20 == 0) goto loc_138cae8;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138cae8;
                }
                loc_138cac4:
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592900), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25928d0);
            goto loc_138cae8;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592900);
        x19 = (int64_t)(g_data_0x25928d0);
        if (((int32_t)(call_15_1)) == 0) goto loc_138cae8;
        *(__int128*)((char*)(x19) + 0x10) = 0.0;
        *(__int128*)((char*)(x19) + 0x20) = 0.0;
        *(__int128*)(x19) = 0.0;
        __cxa_atexit@plt(g_data_0x138c9a8, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592900);
        goto loc_138cae8;
        // 0x138ca24..0x138cb48: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x138d804 (1792 bytes, 448 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138d804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x23 = (int64_t)(arg2);
        x27 = (int64_t)(sret_x8);
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            local_30 = (int64_t)(((char*)(&local_60) + 8));
            do {
                auto v11_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x30)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x30))) >> 1) : *(int64_t*)((char*)((x21 + 0x30)) + 0x8));
                auto v11_2 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x2 = (int64_t)(v11_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x30))) >> 1));
                x9 = (int64_t)(*(uint8_t*)((x21 + 0x30)));
                x10 = (int64_t)((x21 + 0x30));
                x11 = (int64_t)(*(uint8_t*)(x23));
                if (x2 == v11_2) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x40) : (x10 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_28 : *(int64_t*)((char*)(x23) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_138d988;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x31))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_138dda8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138d988;
                    }
                    if (x2 != 0) {
                        auto call_19_1 = memcmp@plt();
                        x0 = (int64_t)(call_19_1);
                        if (((int32_t)(x0)) != 0) goto loc_138dda8;
                    }
                    loc_138d988:
                    auto v20_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x80)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x80))) >> 1) : *(int64_t*)((char*)((x21 + 0x80)) + 0x8));
                    auto v20_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(v20_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x80))) >> 1));
                    x9 = (int64_t)(*(uint8_t*)((x21 + 0x80)));
                    x10 = (int64_t)((x21 + 0x80));
                    x11 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 == v20_2) {
                        x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_40 : *(int64_t*)((char*)(arg1) + 0x10)));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x2 == 0) goto loc_138da14;
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x81))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_138db18;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_138da14;
                        }
                        if (x2 != 0) {
                            auto call_28_1 = memcmp@plt();
                            if (((int32_t)(call_28_1)) != 0) goto loc_138db18;
                        }
                        loc_138da14:
                        local_60 = 1;
                        *(int64_t*)((char*)(local_30) + 0x8) = 0;
                        *(int64_t*)((char*)(local_30) + 0x10) = 0;
                        *(int64_t*)(local_30) = 0;
                        x8 = (int64_t)((x21 + 0x68));
                        x10 = (int64_t)(local_30);
                        x19 = (int64_t)(*(int32_t*)((char*)(x21) + 0x98));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                            *(__int128*)(x10) = *(__int128*)(x8);
                            x9 = (int64_t)(x10);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x70));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_138ddfc;
                            x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                local_68 = (int64_t)(((int32_t)((x24 << 1))));
                                if (x24 != 0) goto loc_138daa0;
                                goto loc_138dab0;
                            }
                            auto call_35_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            local_68 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                            x26 = (int64_t)(call_35_1);
                            x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_138daa0:
                            memcpy@plt(x26, x25, x24);
                            loc_138dab0:
                            *(uint8_t*)((char*)(x26) + x24) = 0;
                            x9 = (int64_t)(local_30);
                        }
                        local_80 = (int64_t)(((int32_t)x19));
                        x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                        if (x20 != *(int64_t*)((char*)(x27) + 0x10)) {
                            *(int32_t*)(x20) = ((int32_t)(local_60));
                            *(int64_t*)((x20 + 0x8)) = 0;
                            *(int64_t*)((char*)(x20) + 0x10) = 0;
                            *(int64_t*)((char*)(x20) + 0x18) = 0;
                            x24 = (int64_t)((x20 + 0x8));
                            if (((local_68) & 1) != 0) goto loc_138d87c;
                            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                            *(__int128*)(x24) = *(__int128*)(x9);
                            goto loc_138d8dc;
                        }
                        sub_1390a0c(x27, &local_60);
                        if (((local_68) & 1) != 0) {
                            loc_138db0c:
                            operator_delete@plt(local_78);
                        }
                        loc_138db14:
                    }
                    loc_138db18:
                    auto call_44_1 = sub_138df04(x21, /* sret_x8= */ &local_48);
                    x0 = (int64_t)(call_44_1);
                    if (x28 == x20) {
                        if (x28 != 0) goto loc_138dd70;
                        goto loc_138dda4;
                    }
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x28) + 0xa8))) == 2) {
                            auto v57_1 = (((((int32_t)(*(uint8_t*)((x28 + 0xb0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0xb0))) >> 1) : *(int64_t*)((char*)((x28 + 0xb0)) + 0x8));
                            auto v57_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                            x2 = (int64_t)(v57_1);
                            x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x28 + 0xb0))) >> 1));
                            x9 = (int64_t)(*(uint8_t*)((x28 + 0xb0)));
                            x10 = (int64_t)((x28 + 0xb0));
                            x11 = (int64_t)(*(uint8_t*)(arg1));
                            if (x2 == v57_2) {
                                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0xc0) : (x10 + 1)));
                                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_40 : *(int64_t*)((char*)(arg1) + 0x10)));
                                if ((((int32_t)x9) & 1) == 0) {
                                    if (x2 == 0) goto loc_138dc50;
                                    x9 = 0;
                                    do {
                                        if (((int32_t)(*(uint8_t*)((char*)((x28 + x9)) + 0xb1))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_138dd5c;
                                        x9 = (int64_t)((x9 + 1));
                                    } while (x8 != x9);
                                    goto loc_138dc50;
                                }
                                if (x2 != 0) {
                                    auto call_65_1 = memcmp@plt();
                                    x0 = (int64_t)(call_65_1);
                                    if (((int32_t)(x0)) != 0) goto loc_138dd5c;
                                }
                                loc_138dc50:
                                local_60 = 0;
                                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                                *(int64_t*)((char*)(local_30) + 0x10) = 0;
                                *(int64_t*)(local_30) = 0;
                                x0 = (int64_t)(local_30);
                                x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x90));
                                x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x98));
                                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                                    *(__int128*)(x0) = *(__int128*)(x28);
                                } else {
                                    x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_138ddf0;
                                    x25 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                                        local_68 = (int64_t)(((int32_t)((x24 << 1))));
                                        if (x24 != 0) goto loc_138dcd0;
                                        goto loc_138dce0;
                                    }
                                    auto call_72_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                                    local_68 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                                    x26 = (int64_t)(call_72_1);
                                    x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                                    loc_138dcd0:
                                    auto call_73_1 = memcpy@plt(x26, x25, x24);
                                    x0 = (int64_t)(call_73_1);
                                    loc_138dce0:
                                    *(uint8_t*)((char*)(x26) + x24) = 0;
                                }
                                local_80 = (int64_t)(((int32_t)((((int32_t)(((uint64_t)((x23 - x19)) >> 3))) * 0xaaaaaaab))));
                                x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                                if (x24 != *(int64_t*)((char*)(x27) + 0x10)) {
                                    *(int32_t*)(x24) = ((int32_t)(local_60));
                                    *(int64_t*)((x24 + 0x8)) = 0;
                                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                                    *(int64_t*)((char*)(x24) + 0x18) = 0;
                                    x19 = (int64_t)((x24 + 0x8));
                                    if (((local_68) & 1) != 0) goto loc_138db38;
                                    *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(local_30) + 0x10);
                                    *(__int128*)(x19) = *(__int128*)(local_30);
                                    goto loc_138db98;
                                }
                                auto call_78_1 = sub_1390a0c(x27, &local_60);
                                x0 = (int64_t)(call_78_1);
                                if (((local_68) & 1) != 0) {
                                    loc_138dd50:
                                    auto call_79_1 = operator_delete@plt(local_78);
                                    x0 = (int64_t)(call_79_1);
                                }
                                loc_138dd58:
                            }
                        }
                        loc_138dd5c:
                        x28 = (int64_t)((x28 + 200));
                    } while (x28 != x20);
                    if (x28 != 0) {
                        loc_138dd70:
                        if (x24 != x28) {
                            do {
                                sub_686f14((x24 - 200));
                                x24 = (int64_t)((x24 - 200));
                            } while (x28 != x24);
                            x0 = (int64_t)(local_48);
                            goto loc_138dd9c;
                        }
                        x0 = (int64_t)(x28);
                        loc_138dd9c:
                        auto call_87_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_87_1);
                    }
                    loc_138dda4:
                }
                loc_138dda8:
                x21 = (int64_t)((x21 + 208));
            } while (x21 != x28);
        }
        return x0;
        loc_138d87c: // loop header
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_138d8c8;
                goto loc_138d8d8;
            }
            auto call_6_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x10) = x25;
            *(int64_t*)((char*)(x20) + 0x18) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x8) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_138d8c8:
            memcpy@plt(x24, x26, x25);
            loc_138d8d8:
            *(uint8_t*)((char*)(x24) + x25) = 0;
            loc_138d8dc: // loop header
            *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)(local_80));
            *(int64_t*)((char*)(x27) + 0x8) = (*(int64_t*)((char*)(x27) + 0x8) + 40);
            if (((local_68) & 1) == 0) {
                goto loc_138db14;
            }
            goto loc_138db0c;
        }
        throw_length_error_0x5ac64c(x24);
        loc_138db38: // loop header
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x19) = ((int32_t)((x25 << 1)));
                x19 = (int64_t)((x19 + 0x1));
                if (x25 != 0) goto loc_138db84;
                goto loc_138db94;
            }
            auto call_51_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x10) = x25;
            *(int64_t*)((char*)(x24) + 0x18) = call_51_1;
            *(int64_t*)((char*)(x24) + 0x8) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_51_1);
            x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_138db84:
            auto call_52_1 = memcpy@plt(x19, x26, x25);
            x0 = (int64_t)(call_52_1);
            loc_138db94:
            *(uint8_t*)((char*)(x19) + x25) = 0;
            loc_138db98: // loop header
            *(int32_t*)((char*)(x24) + 0x20) = ((int32_t)(local_80));
            *(int64_t*)((char*)(x27) + 0x8) = (*(int64_t*)((char*)(x27) + 0x8) + 40);
            if (((local_68) & 1) == 0) {
                goto loc_138dd58;
            }
            goto loc_138dd50;
        }
        throw_length_error_0x5ac64c(x19);
        loc_138ddf0:
        throw_length_error_0x5ac64c();
        loc_138ddfc:
        throw_length_error_0x5ac64c(local_30);
        // 0x138d804..0x138df04: 448 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 42 stack-frame save/restore/adjust; 125 basic blocks (5 unwind)
    }

    // helper @ 0x138df04 (260 bytes, 65 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138df04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xb8) == *(int64_t*)((char*)(x0) + 0xc0)) {
        } else {
            loc_138df40: // loop header
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            if (x21 != x23) {
                do {
                    auto call_4_1 = sub_75c2b8();
                    auto call_4_2 = sub_75c7c0(call_4_1, x21);
                    x0 = (int64_t)(call_4_2);
                    if (((x0) & 1) == 0) goto loc_138df34;
                    x21 = (int64_t)((x21 + 24));
                } while (x23 != x21);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x0 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                auto call_7_1 = sub_686818(x0, x20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 200);
                x0 = (int64_t)(call_7_1);
                x20 = (int64_t)((x20 + 200));
                if (x20 != x22) goto loc_138df40;
                goto loc_138dfa8;
            }
            auto call_9_1 = sub_1390c54(sret_x8, x20);
            x0 = (int64_t)(call_9_1);
            goto loc_138df34;
        }
        loc_138dfa8:
        return x0;
        loc_138df34: // loop header
        x20 = (int64_t)((x20 + 200));
        if (x20 == x22) goto loc_138dfa8;
        goto loc_138df40;
        // 0x138df04..0x138e008: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x138e748 (476 bytes, 119 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            x23 = (int64_t)((sp | 1));
            x24 = (int64_t)((arg1 + 1));
            loc_138e80c:
            sub_75e680(sp, x19);
            auto v12_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x8 = (int64_t)(local_0);
            x9 = (int64_t)(((uint64_t)(local_0) >> 1));
            x10 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 == v12_2) {
                x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x2 == 0) goto loc_138e7fc;
                    x8 = (int64_t)((-x9));
                    x9 = (int64_t)(x23);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_138e8a0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_138e7fc;
                }
                if (x2 == 0) goto loc_138e7fc;
                auto call_20_1 = memcmp@plt();
                if (((int32_t)(call_20_1)) == 0) goto loc_138e7fc;
            }
            loc_138e8a0:
            x25 = 0;
            if (((local_90) & 1) != 0) {
                loc_138e8ac:
                operator_delete@plt(local_a0);
            }
            loc_138e8b4:
            if (((local_78) & 1) != 0) goto loc_138e790;
            if (((local_60) & 1) != 0) goto loc_138e7a0;
            loc_138e8c4:
            if (((local_48) & 1) != 0) goto loc_138e7b0;
            loc_138e8cc:
            if (((local_30) & 1) != 0) goto loc_138e7c0;
            loc_138e8d4:
            if (((local_18) & 1) != 0) goto loc_138e7d0;
            loc_138e8dc:
            if (((local_0) & 1) != 0) goto loc_138e7e0;
            loc_138e8e4:
            if (((int32_t)x25) == 0) goto loc_138e7ec;
            loc_138e8e8:
            x0 = 1;
            goto loc_138e8f4;
        }
        loc_138e8f0:
        x0 = 0;
        loc_138e8f4:
        return x0;
        loc_138e790: // loop header
        operator_delete@plt(local_88);
        if (((local_60) & 1) != 0) {
            loc_138e7a0: // loop header
            operator_delete@plt(local_70);
            if (((local_48) & 1) == 0) goto loc_138e8cc;
            loc_138e7b0: // loop header
            operator_delete@plt(local_58);
            if (((local_30) & 1) == 0) goto loc_138e8d4;
            loc_138e7c0: // loop header
            operator_delete@plt(local_40);
            if (((local_18) & 1) == 0) goto loc_138e8dc;
            loc_138e7d0: // loop header
            operator_delete@plt(local_28);
            if (((local_0) & 1) == 0) goto loc_138e8e4;
            loc_138e7e0: // loop header
            operator_delete@plt(local_10);
            if (((int32_t)x25) != 0) goto loc_138e8e8;
            loc_138e7ec: // loop header
            x19 = (int64_t)((x19 + 168));
            if (x19 == x22) {
                goto loc_138e8f0;
            }
            goto loc_138e80c;
        }
        goto loc_138e8c4;
        loc_138e7fc: // loop header
        x25 = 1;
        if (((local_90) & 1) == 0) {
            goto loc_138e8b4;
        }
        goto loc_138e8ac;
        // 0x138e748..0x138e924: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x138e924 (24 bytes, 6 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138e93c((arg0 + 24));
        return call_0_1;
        // 0x138e924..0x138e93c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138e93c (296 bytes, 74 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138ea00:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138e9dc;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138ea00;
                    }
                    if (x20 == 0) goto loc_138ea00;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138ea00;
                }
                loc_138e9dc:
                x19 = (int64_t)((x19 + 168));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592aa0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25929f8);
            goto loc_138ea00;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592aa0);
        x19 = (int64_t)(g_data_0x25929f8);
        if (((int32_t)(call_15_1)) == 0) goto loc_138ea00;
        memset@plt(x19, 0, 168);
        __cxa_atexit@plt(g_data_0x75ebcc, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592aa0);
        goto loc_138ea00;
        // 0x138e93c..0x138ea64: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1390a0c (584 bytes, 146 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1390a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x28 = 0x666666666666666;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_1390c24;
            }
            auto call_3_1 = operator_new@plt(((x28 + (x28 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            x22 = (int64_t)(call_3_1);
            loc_1390aa0: // loop header
            *(int32_t*)((x22 + (x27 * 40))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)(((x22 + (x27 * 40)) + 0x8)) = 0;
            *(int64_t*)((char*)((x22 + (x27 * 40))) + 0x10) = 0;
            *(int64_t*)((char*)((x22 + (x27 * 40))) + 0x18) = 0;
            x8 = (int64_t)((arg1 + 0x8));
            x23 = (int64_t)(((x22 + (x27 * 40)) + 0x8));
            x25 = 40;
            x26 = (int64_t)((x22 + (x27 * 40)));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1390c34;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_1390b30;
                    goto loc_1390b40;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x22 + (x27 * 40))) + 0x10) = x20;
                *(int64_t*)((char*)((x22 + (x27 * 40))) + 0x18) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                x25 = 40;
                loc_1390b30:
                auto call_11_1 = memcpy@plt(x23, x24, x20);
                x0 = (int64_t)(call_11_1);
                loc_1390b40:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int32_t*)((char*)((x22 + (x27 * 40))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            x8 = (int64_t)((x22 + (x28 * x25)));
            x9 = (int64_t)((x26 + 40));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                do {
                    *(int32_t*)((char*)((x26 + x10)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0x28)));
                    *(int64_t*)((char*)((x26 + x10)) - 0x10) = *(int64_t*)((char*)((x24 + x10)) - 0x10);
                    *(__int128*)((char*)((x26 + x10)) - 0x20) = *(__int128*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x24 + x10)) - 0x20) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int32_t*)((char*)((x26 + x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0x8)));
                    x10 = (int64_t)((x10 - 40));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x26 = (int64_t)((x26 + x10));
            }
            *(int64_t*)(arg0) = x26;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1390c24:
        x22 = 0;
        goto loc_1390aa0;
        loc_1390c34:
        throw_length_error_0x5ac64c(x23);
        // 0x1390a0c..0x1390c54: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x1390c54 (588 bytes, 147 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1390c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8f5c28f5c28f5c29) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8f5c28f5c28f5c29;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8f5c28f5c28f5c29));
        x21 = (int64_t)(arg1);
        x23 = 0x147ae147ae147ae;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xa3d70a3d70a3d6)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_1390e78;
            }
            auto call_3_1 = operator_new@plt((x23 * 200));
            x22 = (int64_t)(call_3_1);
            loc_1390cf4: // loop header
            auto call_4_1 = sub_686818((x22 + (x20 * 200)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 200)));
            x9 = (int64_t)(((x22 + (x20 * 200)) + 200));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 200)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x10 = 0;
                x12 = (int64_t)((x21 - x11));
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0xb8) = *(int64_t*)((char*)((x11 + x10)) - 0xb8);
                    *(__int128*)((char*)((x20 + x10)) - 0xc8) = *(__int128*)((char*)((x11 + x10)) - 0xc8);
                    *(int64_t*)((char*)((x11 + x10)) - 0xc0) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xb8) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xc8) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0xa8) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0xb0) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0xb0) = *(__int128*)((char*)((x11 + x10)) - 0xb0);
                    *(int64_t*)((char*)((x20 + x10)) - 0xa0) = *(int64_t*)((char*)((x11 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x11 + x10)) - 0xa8) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xb0) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x88) = *(int64_t*)((char*)((x11 + x10)) - 0x88);
                    *(__int128*)((char*)((x20 + x10)) - 0x98) = *(__int128*)((char*)((x11 + x10)) - 0x98);
                    *(int64_t*)((char*)((x11 + x10)) - 0x90) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x88) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x98) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x70) = *(int64_t*)((char*)((x11 + x10)) - 0x70);
                    *(__int128*)((char*)((x20 + x10)) - 0x80) = *(__int128*)((char*)((x11 + x10)) - 0x80);
                    *(int64_t*)((char*)((x11 + x10)) - 0x78) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x80) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x58) = *(int64_t*)((char*)((x11 + x10)) - 0x58);
                    *(__int128*)((char*)((x20 + x10)) - 0x68) = *(__int128*)((char*)((x11 + x10)) - 0x68);
                    *(int64_t*)((char*)((x11 + x10)) - 0x60) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x58) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x40) = *(int64_t*)((char*)((x11 + x10)) - 0x40);
                    *(__int128*)((char*)((x20 + x10)) - 0x50) = *(__int128*)((char*)((x11 + x10)) - 0x50);
                    *(int64_t*)((char*)((x11 + x10)) - 0x48) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x38) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0x38) = *(__int128*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = *(int64_t*)((char*)((x11 + x10)) - 0x28);
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int32_t*)((char*)((x20 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 200));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1390e24;
            }
            x22 = (int64_t)(x21);
            loc_1390e24:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto call_10_1 = sub_686f14((x21 - 200));
                    x0 = (int64_t)(call_10_1);
                    x21 = (int64_t)((x21 - 200));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1390e78:
        x22 = 0;
        goto loc_1390cf4;
        // 0x1390c54..0x1390ea0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x249caf0) ---
    //   [0] 0x115522c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11553e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1155f78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1155fdc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [98] 0x1155dc0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x1155ee4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
