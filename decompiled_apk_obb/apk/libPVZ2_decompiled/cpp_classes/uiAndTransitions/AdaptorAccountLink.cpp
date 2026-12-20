// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorAccountLink | VTable: 0x23c3c20 (101 virtual slots) | type_info 0x23c3fd0
// C++ name: AdaptorAccountLink
// Inheritance (RTTI primary bases): AdaptorAccountLink -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23c3f58 (offset_to_top -184, 9 slots): 0xa36b10, 0xa36b44, 0x5afa00, 0x5afa04, 0xa36e1c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23c3fb0 (offset_to_top -192, 4 slots): 0xa36b18, 0xa36b6c, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorAccountLink : public HotUIAdaptor {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1c0; // +0x1c0
    uint8_t u8_1c8; // +0x1c8

    // vtable[0] @ 0xa3656c (104 bytes, 26 instructions)
    // strings: ["AdaptorAccountLink"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25773e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25773e0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorAccountLink", call_1_2, g_data_0xa365d4);
            sub_a36680();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25773e0));
        }
        return x0;
        // 0xa3656c..0xa365d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa36748 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa36748..0xa36750: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa369d4 (316 bytes, 79 instructions) - deleting destructor (calls operator delete)
    // strings: ["AccountLinkList"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorAccountLink + 840)), 1, (&vtable_AdaptorAccountLink + 928));
        this->vtable = &vtable_AdaptorAccountLink;
        this->u8_b8 = fv0_1;
        std::string sso_0 = "AccountLinkList";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        call_0_2->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_110);
        x22 = (int64_t)(this->ptr_118);
        if (x20 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_110);
        }
        this->ptr_118 = x20;
        if (x20 != 0) {
            this->ptr_118 = x20;
            operator_delete@plt(x20);
        }
        auto call_7_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0xa369d4..0xa36b10: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xa36b20 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorAccountLink_vfunc_2_0xa369d4(this);
        return operator_delete@plt(this);
        // 0xa36b20..0xa36b44: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xa37618 (220 bytes, 55 instructions)
    // strings: ["SyncDataButton"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        auto call_0_2 = sub_d0cef0((this + 296));
        std::string sso_0 = "SyncDataButton";
        auto call_0_3 = sub_125bf1c(this->ptr_e8, sp);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto vcall_3_1 = x20->vfunc_50((((int32_t)((~((int32_t)x19)))) & 1));
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0xa37618..0xa376f4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[41] @ 0xa36b94 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(this->u8_1c8)) != 0) {
            if (this->ptr_1b0 == 0) {
                if (this->ptr_1a0 == 0) goto loc_a36bc8;
            }
            ((auto(*)(...))(this->ptr_1c0))((this + 408));
            loc_a36bc8:
            sub_96cad4(*(int64_t*)(0x2513070), this);
            sub_81c54c(this);
            sub_96c79c(*(int64_t*)(0x2513070), g_data_0xa36500);
            x0 = (int64_t)((((int32_t)(this->u8_1c8)) != 0));
            goto loc_a36c08;
        }
        x0 = 0;
        loc_a36c08:
        return x0;
        // 0xa36b94..0xa36c14: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xa36c74 (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 2) {
            if (((int32_t)x1) != 0) goto loc_a36d4c;
            if (this->ptr_1b0 == 0) {
                if (this->ptr_1a0 == 0) goto loc_a36cc0;
            }
            ((auto(*)(...))(this->ptr_1c0))((this + 408));
            loc_a36cc0:
            sub_96cad4(*(int64_t*)(0x2513070), this);
            sub_81c54c(this);
            auto call_5_3 = sub_96c79c(*(int64_t*)(0x2513070), g_data_0xa36500);
            x0 = (int64_t)(call_5_3);
            goto loc_a36d4c;
        }
        auto call_6_1 = sub_d0cef0((this + 296));
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)((this + 296));
        if (((x0) & 1) != 0) {
            this->u8_1c8 = 0;
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa36e24);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_bool);
            auto call_7_1 = sub_d0cf68(x20, &local_8);
            x0 = (int64_t)(call_7_1);
        }
        loc_a36d4c:
        return x0;
        // 0xa36c74..0xa36d74: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xa36e30 (284 bytes, 71 instructions)
    // strings: ["AccountLinkDialog"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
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
        std::string sso_8 = "AccountLinkDialog";
        auto call_2_1 = sub_d1c45c(x0, &sso_8, &local_20);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xa36e30..0xa36f4c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[99] @ 0xa36f4c (428 bytes, 107 instructions)
    // strings: ["AccountLinkDialog","BackButton","SyncDataButton"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "AccountLinkDialog";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_1);
        auto call_2_1 = sub_ce4e00();
        sub_1555b3c(call_2_1, x21);
        sso_0 = "BackButton";
        auto call_2_3 = sub_125bf1c(x20, sp);
        x21 = (int64_t)(call_2_3);
        if (x21 != 0) {
            sub_a3b324(x21, 0, (this + 184));
        }
        sso_0 = "SyncDataButton";
        auto call_6_1 = sub_125bf1c(x20, sp);
        x20 = (int64_t)(call_6_1);
        if (x20 != 0) {
            sub_a3b324(x20, 2, (this + 184));
        }
        auto call_10_1 = sub_1458c10();
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) == 0) {
            sub_1458be8(1);
            auto call_11_2 = sub_96c79c(*(int64_t*)(0x2513070), 0xa43854);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        // 0xa36f4c..0xa370f8: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[100] @ 0xa370f8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)(&g_data_0x25773e8) == 0) {
            operator_new@plt(168);
            sub_c70958();
        }
        return sub_c70eb8();
        // 0xa370f8..0xa37144: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5dc154 (328 bytes, 82 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dc154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_ce91cc(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEmailRegistrationSpinner + 888)), 1, (&vtable_AdaptorEmailRegistrationSpinner + 976));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorEmailRegistrationSpinner;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)((arg0 + 288));
        x24 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5dc280;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_5dc214;
                goto loc_5dc224;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x128) = x23;
            *(int64_t*)((char*)(arg0) + 0x130) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x120) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_5dc214:
            auto call_7_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_5dc224:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x138) = &vtable_Sexy_DelegateBase;
        *(__int128*)((arg0 + 332)) = *(__int128*)((char*)(arg2) + 0x14);
        *(int64_t*)((char*)(arg0) + 0x138) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)((char*)(arg2) + 0x8);
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)x20);
        *(int64_t*)((char*)(arg0) + 0x160) = *(int64_t*)((char*)(arg2) + 0x28);
        return *(__int128*)((char*)(arg2) + 0x8);
        loc_5dc280:
        throw_length_error_0x5ac64c(x22);
        // 0x5dc154..0x5dc29c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x5e961c (1708 bytes, 427 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e961c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        x8 = (int64_t)((((int32_t)(arg0)) - 3));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = 0;
        x21 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(14)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b8fbb0) + (x8 << 2)) + g_data_0x1b8fbb0)))))) { // jump table @ 0x1b8fbb0
                case 0: goto loc_5e9670;
                case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: goto loc_5e9ba4;
                case 2: goto loc_5e972c;
                case 12: goto loc_5e96d8;
                case 13: goto loc_5e97d8;
                case 14: goto loc_5e9840;
                default: goto loc_5e9ba4;
            }
            loc_5e9670:
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_4_1 = x0->vfunc_3();
            auto call_4_2 = sub_12429e8(vcall_4_1, arg1);
            x20 = (int64_t)((((int32_t)(call_4_2)) | ((int32_t)x19)));
            if (((call_4_2) & 1) == 0) {
                if ((((int32_t)x19) & 1) != 0) {
                    auto call_6_1 = sub_1182b6c();
                    sub_1175f18(call_6_1, arg1);
                    auto call_6_3 = sub_1457b3c();
                    x0 = (int64_t)(call_6_3);
                        loc_5e9bd4:
                    x0 = (int64_t)((((int32_t)x0) & 1));
                    goto loc_5e9bb8;
                }
            }
        }
        loc_5e9ba4:
            x0 = (int64_t)((((int32_t)x20) & 1));
            loc_5e9bb8:
            return x0;
        }
        goto loc_5e9bd4;
        loc_5e96d8:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_10_1 = x0->vfunc_3();
        local_40 = 0;
        local_30 = 0;
        x20 = (int64_t)(vcall_10_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5e9bd8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x22 != 0) goto loc_5e9970;
                goto loc_5e9980;
            }
            auto call_41_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_41_1);
            loc_5e9970:
            memcpy@plt(x23, x21, x22);
            loc_5e9980:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        sub_10813b4(&local_30, /* sret_x8= */ sp);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_50_2 = sub_1243d60(x20, *(int32_t*)((char*)(x21) + 0x68));
        x0 = (int64_t)(call_50_2);
        if ((((int32_t)((((int32_t)(x0)) | (~((int32_t)x19))))) & 1) == 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_55_2 = sub_1457c5c(*(int32_t*)((char*)(x19) + 0x68));
            x20 = (int64_t)(((int32_t)(call_55_2)));
            goto loc_5e9b9c;
        }
        loc_5e9b30:
        x20 = (int64_t)((((int32_t)x0) | ((int32_t)x19)));
        loc_5e9b9c:
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_5e9ba4;
        loc_5e972c:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_14_1 = x0->vfunc_3();
        x20 = (int64_t)(vcall_14_1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x22 == 0) {
            auto call_15_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((call_15_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x820) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)(call_15_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_15_1) + 0x8) = (call_15_1 + 0x10);
            *(int32_t*)((char*)(call_15_1) + 0x3c) = -1;
            x22 = (int64_t)(call_15_1);
        }
        auto call_16_1 = sub_5eb91c((x22 + 8), arg1);
        x21 = (int64_t)(call_16_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        local_60 = 0;
        local_50 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x160))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)((x22 + 352)) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)((x22 + 352));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x168));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5e9be0;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x170));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_5e9a94;
                goto loc_5e9aa4;
            }
            auto call_56_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_56_1);
            loc_5e9a94:
            memcpy@plt(x23, x22, x21);
            loc_5e9aa4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_10813b4(&local_50, /* sret_x8= */ sp);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_65_2 = sub_1243d60(x20, *(int32_t*)((char*)(x21) + 0x68));
        x0 = (int64_t)(call_65_2);
        if ((((int32_t)((((int32_t)(x0)) | (~((int32_t)x19))))) & 1) == 0) goto loc_5e9b38;
        goto loc_5e9b30;
        loc_5e97d8:
        local_18 = 0;
        local_28 = 0;
        local_18 = 16;
        sub_9bdb7c(&local_18, 5, 0, /* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x20 = (int64_t)((local_0 == local_8));
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        goto loc_5e9ba4;
        loc_5e9840:
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
        } else {
        }
        atoi@plt();
        auto call_25_2 = sub_14a086c();
        x20 = (int64_t)((((int32_t)(call_25_2)) ^ 1));
        goto loc_5e9ba4;
        loc_5e9b38:
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_71_2 = sub_1457c5c(*(int32_t*)((char*)(x19) + 0x68));
        x20 = (int64_t)(((int32_t)(call_71_2)));
        goto loc_5e9b9c;
        loc_5e9bd8:
        throw_length_error_0x5ac64c(&local_30);
        loc_5e9be0:
        throw_length_error_0x5ac64c(&local_50);
        // 0x5e961c..0x5e9cc8: 427 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 102 basic blocks (11 unwind)
    }

    // helper @ 0x62b6dc (32 bytes, 8 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62b6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_2();
        return (vcall_0_1 + 8);
        // 0x62b6dc..0x62b6fc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6bafe4 (272 bytes, 68 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bafe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_6bb06c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6bb06c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6bb0d8;
                        goto loc_6bb0dc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6bb0dc:
                    return x20;
                }
            }
        }
        loc_6bb0d8:
        x20 = (int64_t)(arg0);
        goto loc_6bb0dc;
        // 0x6bafe4..0x6bb0f4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x71dc7c (216 bytes, 54 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_71dc7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(424);
        sub_13e4400();
        sub_13e4ac8(call_0_1);
        sub_13e46b4(call_0_1, 1);
        sub_13e507c(call_0_1, 1);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1ba11a0) /* rodata 0x1ba11a0: i32x4={24, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_13eab38(call_0_1, &local_8);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x71dc7c..0x71dd54: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71e53c (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_71e53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_c = 0;
        x0 = (int64_t)((arg0 + 64));
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg5);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? (x2 + 4) : *(int64_t*)((char*)(x2) + 0x10)), v1_1);
        }
        x0 = (int64_t)((arg0 + 88));
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v3_1);
        }
        x0 = (int64_t)((arg0 + 112));
        if (x0 != arg4) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_5_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), v5_1);
            x0 = (int64_t)(call_5_2);
        }
        *(__int128*)(&local_c) = *(__int128*)((char*)(arg5) + 0x14);
        *(__int128*)(&local_0) = *(__int128*)((char*)(arg5) + 0x8);
        if (*(int64_t*)((char*)(arg0) + 0x8) == 0) {
            auto call_7_1 = sub_71dc7c(arg0);
            *(int64_t*)((char*)(arg0) + 0x8) = call_7_1;
            *(__int128*)((char*)(arg0) + 0x24) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg5) + 0x28);
            *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)(&local_0);
            x1 = (int64_t)(call_7_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    arg0->vfunc_2(x1, (*(int64_t*)(x21) + 32), (*(int64_t*)(x21) + 40), *(int32_t*)((char*)(*(int64_t*)(x21)) + 0x58), (*(int64_t*)(x21) + 96));
                    x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x21 = (int64_t)((x21 + 0x8));
                } while (x20 != x21);
            }
            auto call_9_1 = sub_13eb96c(x1);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x71e53c..0x71e6a8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x8c8044 (76 bytes, 19 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c8044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_8c8044(arg0, *(int64_t*)(arg1));
            sub_8c8044(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x8c8044..0x8c8090: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96c6b0 (236 bytes, 59 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96c6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_18 = 0, local_24 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) != 0) {
            local_8 = 2;
            *(__int128*)(&local_24) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)(&local_18) = *(__int128*)((char*)(x2) + 0x8);
            local_38 = (int64_t)(*(int64_t*)((char*)(x2) + 0x28));
            local_40 = (int64_t)(x1);
            x8 = (int64_t)(&vtable_Sexy_Delegate0);
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x10 = 2;
            if ((uint64_t)(x9) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x48))) goto loc_96c768;
            *(int32_t*)(x9) = ((int32_t)x10);
            *(int64_t*)((char*)(x9) + 0x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x1c) = *(__int128*)((char*)(((char*)(&local_8) + 16)) + 0xc);
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            *(__int128*)((char*)(x9) + 0x10) = *(__int128*)(((char*)(&local_8) + 16));
            *(int64_t*)((char*)(x9) + 0x30) = local_38;
            *(int64_t*)((char*)(x9) + 0x38) = local_40;
            *(int64_t*)((char*)(x0) + 0x40) = (*(int64_t*)((char*)(x0) + 0x40) + 64);
            goto loc_96c774;
        }
        auto call_3_1 = sub_96d264();
        x0 = (int64_t)(call_3_1);
        loc_96c774:
        return x0;
        loc_96c768:
        auto call_4_1 = sub_96de78((x0 + 56), &local_8);
        x0 = (int64_t)(call_4_1);
        goto loc_96c774;
        // 0x96c6b0..0x96c79c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x9bd0cc (2736 bytes, 684 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bd0cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_14 = 0, local_140 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_64 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_64 = (int64_t)(((int32_t)(arg3)));
        local_50 = (int64_t)(arg4);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x28 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            local_78 = (int64_t)((arg1 + 1));
            local_48 = (int64_t)((&local_90 | 4));
            local_38 = (int64_t)((&local_90 | 1));
            local_28 = (int64_t)(&vtable_PVZDB);
            local_20 = (int64_t)(&vtable_Sexy_Event0);
            local_40 = (int64_t)(&vtable_ObjectTypeDirectory_PowerupType);
            local_60 = (int64_t)(((int32_t)x28));
            do {
                local_128 = 0;
                local_130 = 0;
                local_120 = 0;
                x19 = (int64_t)((x20 + 0x60));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                    local_130 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    *(__int128*)(&local_120) = *(__int128*)(x19);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_9bd9a0;
                    x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x70));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_120 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_9bd538;
                        goto loc_9bd548;
                    }
                    auto call_55_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_128 = (int64_t)(x24);
                    local_130 = (int64_t)(call_55_1);
                    local_120 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x26 = (int64_t)(call_55_1);
                    x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                    loc_9bd538:
                    auto call_56_1 = memcpy@plt(x26, x25, x24);
                    x0 = (int64_t)(call_56_1);
                    loc_9bd548:
                    *(uint8_t*)((char*)(x26) + x24) = 0;
                }
                local_108 = 0;
                local_110 = 0;
                local_100 = 0;
                x21 = (int64_t)((x20 + 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    local_110 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    *(__int128*)(&local_100) = *(__int128*)(x21);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_9bd998;
                    x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_100 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_9bd5c0;
                        goto loc_9bd5d0;
                    }
                    auto call_64_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_108 = (int64_t)(x24);
                    local_110 = (int64_t)(call_64_1);
                    local_100 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x26 = (int64_t)(call_64_1);
                    x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                    loc_9bd5c0:
                    auto call_65_1 = memcpy@plt(x26, x25, x24);
                    x0 = (int64_t)(call_65_1);
                    loc_9bd5d0:
                    *(uint8_t*)((char*)(x26) + x24) = 0;
                }
                auto v67_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x60)) >> 1) : *(int64_t*)((char*)(x20) + 0x68));
                auto v67_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v67_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x20) + 0x60)) >> 1));
                x9 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x60));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v67_2) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x70) : (x19 + 1)));
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_78 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9bd65c;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) + 0x61))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_9bd934;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_9bd65c;
                    }
                    if (x2 != 0) {
                        auto call_75_1 = memcmp@plt();
                        x0 = (int64_t)(call_75_1);
                        if (((int32_t)(x0)) != 0) goto loc_9bd934;
                    }
                    loc_9bd65c:
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x5c))) >= 1) {
                        if ((((int32_t)x28) & 1) == 0) {
                            x27 = 1;
                        } else {
                            local_e8 = 0;
                            local_f0 = 0;
                            local_e0 = 0;
                            x24 = (int64_t)(*(int32_t*)((char*)(x20) + 0x20));
                            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x28))) & 1) == 0) {
                                local_f0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                                *(__int128*)(&local_e0) = *(__int128*)(x21);
                            } else {
                                x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_9bd9b0;
                                x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                                if ((uint64_t)(x25) < (uint64_t)(23)) {
                                    local_e0 = (int64_t)(((int32_t)((x25 << 1))));
                                    if (x25 != 0) goto loc_9bd6e8;
                                    goto loc_9bd6f8;
                                }
                                auto call_85_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                                local_e8 = (int64_t)(x25);
                                local_f0 = (int64_t)(call_85_1);
                                local_e0 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                                x27 = (int64_t)(call_85_1);
                                loc_9bd6e8:
                                memcpy@plt(x27, x26, x25);
                                loc_9bd6f8:
                                *(uint8_t*)((char*)(x27) + x25) = 0;
                            }
                            auto call_88_1 = sub_5e961c(((int32_t)x24), &local_e0, 0);
                            x27 = (int64_t)((((int32_t)(call_88_1)) ^ 1));
                            if (((local_e0) & 1) != 0) {
                                operator_delete@plt(local_f0);
                            }
                        }
                        x26 = (int64_t)(*(int32_t*)((char*)(x20) + 0x20));
                        if (((int32_t)(x26)) != 13) {
                            if (((int32_t)x26) != 20) goto loc_9bd8d8;
                            if (*(int64_t*)(&g_data_0x2569d98) == 0) {
                                auto call_93_1 = operator_new@plt(88);
                                sub_119fd68(call_93_1);
                            }
                            auto call_94_1 = sub_11a31e4();
                            x0 = (int64_t)(call_94_1);
                            goto loc_9bd8dc;
                        }
                        sub_aa8858(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ &local_c8);
                        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
                        if (x24 == 0) {
                            auto call_96_1 = operator_new@plt(176);
                            *(int64_t*)(&g_data_0x256a0d8) = call_96_1;
                            *(int64_t*)(call_96_1) = local_28;
                            *(int32_t*)((char*)(call_96_1) + 0x8) = 100;
                            *(int64_t*)((char*)(call_96_1) + 0x88) = 0;
                            *(int64_t*)((char*)(call_96_1) + 0x10) = local_20;
                            *(int64_t*)((call_96_1 + 0x80)) = 0;
                            memset@plt((call_96_1 + 24), 0, 96);
                            *(int64_t*)((char*)(call_96_1) + 0x78) = (call_96_1 + 0x80);
                            *(int64_t*)((call_96_1 + 0x98)) = 0;
                            *(int64_t*)((char*)(call_96_1) + 0x90) = (call_96_1 + 0x98);
                            *(int64_t*)((char*)(call_96_1) + 0xa0) = 0;
                            *(uint16_t*)((char*)(call_96_1) + 0xac) = 0;
                            *(int32_t*)((char*)(call_96_1) + 0xa8) = 141;
                            x24 = (int64_t)(call_96_1);
                        }
                        sub_14cfd1c(&local_c8, /* sret_x8= */ &local_90);
                        auto call_97_2 = sub_14d8788();
                        auto call_97_3 = sub_14d8934(call_97_2, ((((local_90) & 1) == 0) ? local_48 : x25));
                        local_b0 = (int64_t)(((int32_t)(call_97_3)));
                        auto call_97_4 = sub_14d8788();
                        sub_14d89c4(call_97_4, local_b0);
                        auto call_97_6 = sub_14d8788();
                        auto call_97_7 = sub_14d896c(call_97_6, local_b0);
                        local_b8 = (int64_t)(call_97_7);
                        sub_11bedc4(x24, 10, &local_b0, /* sret_x8= */ &local_c0);
                        auto call_97_9 = sub_14d8788();
                        sub_14d89ec(call_97_9, local_b0);
                        local_b8 = (int64_t)(g_data_0x1c48058);
                        if (((local_90) & 1) != 0) {
                            operator_delete@plt(local_a0);
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_88);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_c0);
                        auto call_99_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_99_3, &local_88, /* sret_x8= */ &local_90);
                        auto call_99_5 = RtWeakPtr_IsNull_0x14d926c(&local_90);
                        local_14 = (int64_t)(((int32_t)x26));
                        x24 = (int64_t)(call_99_3);
                        if (((call_99_5) & 1) != 0) goto loc_9bd190;
                        auto call_100_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                        auto call_100_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_100_1)));
                        x0 = (int64_t)(call_100_2);
                        if (x0 == 0) goto loc_9bd190;
                        auto call_101_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                        x24 = (int64_t)(call_101_1);
                        goto loc_9bd194;
                    }
                }
                loc_9bd934:
                if (((local_100) & 1) != 0) {
                    loc_9bd93c:
                    auto call_111_1 = operator_delete@plt(local_110);
                    x0 = (int64_t)(call_111_1);
                }
                loc_9bd944:
                if (((local_120) & 1) != 0) {
                    auto call_113_1 = operator_delete@plt(local_130);
                    x0 = (int64_t)(call_113_1);
                }
                x20 = (int64_t)((x20 + 120));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x8));
        }
        return x0;
        loc_9bd190: // loop header
        x24 = 0;
        loc_9bd194: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x30));
        x26 = (int64_t)(*(int64_t*)((char*)(x24) + 0x38));
        if (x19 != x26) {
            local_8 = (int64_t)((x21 + 1));
            x28 = 0;
        } else {
            x24 = 0;
            loc_9bd1c0: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_88);
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            if (((local_c8) & 1) != 0) {
                operator_delete@plt(local_d8);
            }
            x0 = (int64_t)((((int32_t)x24) & 1));
            x26 = (int64_t)(local_14);
            goto loc_9bd8dc;
        }
        do {
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(x19);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_9bd9a8;
                x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x24 << 1))));
                    if (x24 != 0) goto loc_9bd270;
                    goto loc_9bd280;
                }
                auto call_16_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_16_1);
                x27 = (int64_t)(((int32_t)x27));
                loc_9bd270:
                memcpy@plt(x26, x25, x24);
                loc_9bd280:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x24 == 0) {
                auto call_20_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x256d478) = call_20_1;
                *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                *(int64_t*)(call_20_1) = local_40;
                *(int64_t*)((call_20_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x8) = (call_20_1 + 0x10);
                *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_20_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_20_1) + 0x3c) = -1;
                x24 = (int64_t)(call_20_1);
            }
            auto call_21_1 = sub_6bafe4((x24 + 8), &local_90);
            x25 = (int64_t)(call_21_1);
            if ((x24 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_140);
                RtWeakPtr_CopyAssign_0x14d920c(&local_140, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_140);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_140);
            RtWeakPtr_Reset_0x14d9154(&local_140);
            auto call_24_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_80);
            if (((call_24_4) & 1) != 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                if (x24 != 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                    if (((int32_t)(*(uint8_t*)((char*)(x24) + 0xb9))) != 0) {
                        auto v35_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x28)) >> 1) : *(int64_t*)((char*)(x20) + 0x30));
                        x2 = (int64_t)(((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                        x8 = (int64_t)(local_90);
                        x9 = (int64_t)(((uint64_t)(local_90) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x28));
                        if (x2 == v35_1) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(x20) + 0x38)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x2 == 0) goto loc_9bd1ec;
                                x8 = (int64_t)((-x9));
                                x9 = (int64_t)(local_38);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9bd488;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x24 = 1;
                                    x25 = 1;
                                } while (x8 != 0);
                                goto loc_9bd490;
                            }
                            if (x2 == 0) goto loc_9bd1ec;
                            auto call_43_1 = memcmp@plt();
                            if (((int32_t)(call_43_1)) == 0) goto loc_9bd1ec;
                        }
                    }
                }
            }
            loc_9bd488:
            x24 = (int64_t)(((int32_t)x28));
            x25 = 0;
            loc_9bd490:
            RtWeakPtr_Reset_0x14d9154(&local_80);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            x19 = (int64_t)((x19 + 24));
            x28 = (int64_t)(((int32_t)x24));
        } while ((((int32_t)((((int32_t)x25) | ((int32_t)((x19 == x26)))))) & 1) == 0);
        goto loc_9bd1c0;
        loc_9bd1ec: // loop header
        x24 = 1;
        x25 = 1;
        goto loc_9bd490;
        loc_9bd8d8:
        x0 = 1;
        loc_9bd8dc:
        x28 = (int64_t)(local_60);
        if ((((int32_t)((((int32_t)((((int32_t)x26) != ((int32_t)(local_64))))) & ((uint32_t)(((int32_t)(x28))) >> 1)))) & 1) == 0) {
            if ((((int32_t)((((int32_t)x27) ^ 1))) & 1) == 0) {
                if ((((int32_t)x0) & 1) != 0) {
                    x0 = (int64_t)(local_50);
                    x8 = (int64_t)(*(int64_t*)((char*)(local_50) + 0x8));
                    if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) + 8);
                        if (((local_100) & 1) != 0) goto loc_9bd93c;
                        goto loc_9bd944;
                    }
                    auto call_109_1 = sub_9c04b8(x0, &local_c8);
                    x0 = (int64_t)(call_109_1);
                }
            }
        }
        goto loc_9bd934;
        loc_9bd998:
        throw_length_error_0x5ac64c(&local_100);
        loc_9bd9a0:
        throw_length_error_0x5ac64c(&local_120);
        loc_9bd9a8:
        throw_length_error_0x5ac64c(&local_90);
        loc_9bd9b0:
        throw_length_error_0x5ac64c(&local_e0);
        // 0x9bd0cc..0x9bdb7c: 684 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 170 basic blocks (22 unwind)
    }

    // helper @ 0x9c04b8 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c04b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_9c05d8;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_9c0564;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_9c0564:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_9c0570: // loop header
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
        loc_9c05d8:
        x23 = 0;
        goto loc_9c0570;
        // 0x9c04b8..0x9c05fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa36680 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a36680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorAccountLink";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa36750, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa36680..0xa36748: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa369bc (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a369bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa369bc..0xa369d4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa8858 (844 bytes, 211 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa8858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x218))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x22 + 536)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x22 + 536));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x220));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_aa8b14;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x228));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_aa896c;
                goto loc_aa897c;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_10_1);
            loc_aa896c:
            memcpy@plt(x23, x22, x21);
            loc_aa897c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_aa8aa0;
            goto loc_aa89a4;
        }
        if (*(int64_t*)((char*)(sret_x8) + 0x8) == 0) {
            loc_aa89a4:
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
            x20 = (int64_t)RtWeakPtr_Resolve((x21 + 128));
            x8 = (int64_t)((x20 + 512));
            if (x8 != sret_x8) {
                auto v26_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x200))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x210) : (x8 + 1));
                auto v26_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x200))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x200)) >> 1) : *(int64_t*)((char*)(x20) + 0x208));
                sub_5afa28(sret_x8, v26_1, v26_2);
            }
        }
        loc_aa8aa0:
        sub_1404ff0(sret_x8, /* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_30_1 = sub_5c4644(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_30_1);
        return x0;
        loc_aa8b14:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xaa8858..0xaa8ba4: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // helper @ 0xc70958 (468 bytes, 117 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c70958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x25773e8) = arg0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = &vtable_AwardSetGenericScreenFlowDriver;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_NimbleAwardService;
        memset@plt((arg0 + 72), 0, 72);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = (arg0 + 0x98);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc70b2c);
        local_30 = (int64_t)(g_data_0xc71890);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0xc70954, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc70c40);
        local_30 = (int64_t)(g_data_0xc718ac);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x9d3f2c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xc70958..0xc70b2c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc70eb8 (848 bytes, 212 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c70eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xa0) != 0) {
            local_58 = 0;
            local_50 = 0;
            x22 = (int64_t)((arg0 + 152));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
            if (x25 != x22) {
                x20 = (int64_t)("GooglePlay");
                x23 = 31073;
                x24 = (int64_t)((&local_38 | 1));
                x26 = (int64_t)(((char*)(&local_38) + 11));
                x27 = 20;
                x28 = (int64_t)(((char*)(&local_38) + 8));
                loc_c70f28: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x1c));
                if (((int32_t)(x8)) != 8) {
                    if (((int32_t)x8) != 4) {
                        if (((int32_t)x8) != 2) goto loc_c70fb8;
                        local_38 = 0;
                        local_40 = 0;
                        local_48 = 0;
                        local_38 = (int64_t)(((int32_t)x27));
                        *(uint16_t*)((char*)(x24) + 0x8) = ((int32_t)x23);
                        x8 = (int64_t)(*(int64_t*)(x20));
                        goto loc_c70f7c;
                    }
                    local_38 = 0;
                    local_40 = 0;
                    local_48 = 0;
                    local_38 = (int64_t)(((int32_t)x27));
                    *(uint16_t*)((char*)(x24) + 0x8) = 29285;
                    x8 = (int64_t)(*(int64_t*)("GameCenter"));
                    loc_c70f7c:
                    *(int64_t*)(x24) = x8;
                    x8 = (int64_t)(x26);
                    goto loc_c70fc4;
                }
                *(int64_t*)(x28) = 0;
                *(int64_t*)((char*)(x28) + 0x8) = 0;
                local_38 = 14;
                *(uint8_t*)((char*)(x24) + 0x6) = 115;
                *(uint16_t*)((char*)(x24) + 0x4) = 30053;
                *(int32_t*)(x24) = 0x6c63754e;
                x8 = (int64_t)(x28);
                loc_c70fc4:
                *(uint8_t*)(x8) = 0;
                auto call_11_1 = sub_87d38c();
                sub_9bd0cc((call_11_1 + 336), &local_38, 0, 0, &local_50);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_14 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_14);
                    } while (x25 != 0);
                    goto loc_c71038;
                }
                x8 = (int64_t)((x25 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                    do {
                        bool cond_17 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_17 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_17) + 0x10)));
                    } while (cond_17);
                    loc_c71038:
                    if (x25 != x22) goto loc_c70f28;
                    goto loc_c71050;
                }
                x25 = (int64_t)(x9);
                if (x25 != x22) goto loc_c70f28;
            }
            loc_c71050:
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            sub_5b5b84(&local_38, "[", 19);
            local_20 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "[", 19);
            local_8 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 17);
            local_68 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_71e53c((arg0 + 8), &local_50, &local_38, &local_20, &local_8, &local_68);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x20 = (int64_t)((arg0 + 144));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sub_8c8044(x20, *(int64_t*)((char*)(arg0) + 0x98));
            *(int64_t*)((char*)(arg0) + 0x98) = 0;
            *(int64_t*)((char*)(arg0) + 0xa0) = 0;
            *(int64_t*)((char*)(arg0) + 0x90) = x22;
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                local_58 = (int64_t)(x0);
                auto call_28_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_28_1);
            }
        }
        return x0;
        loc_c70fb8:
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        x8 = (int64_t)(x24);
        goto loc_c70fc4;
        // 0xc70eb8..0xc71208: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (6 unwind)
    }

    // helper @ 0xce91cc (112 bytes, 28 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce91cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSyncSpinner + 888)), 1, (&vtable_AdaptorSyncSpinner + 976));
        *(int64_t*)(arg0) = &vtable_AdaptorSyncSpinner;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        auto call_0_3 = sub_ce4da0();
        sub_12c62fc(call_0_3, 0);
        sub_ce4da0();
        auto call_0_6 = sub_12c6f24();
        return call_0_6;
        // 0xce91cc..0xce923c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd0cef0 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) != 0) {
            x8 = 0;
        } else {
            if (*(int64_t*)(&g_data_0x256d228) == 0) {
                operator_new@plt(0x180);
                sub_105d5e8();
            }
            sub_105d814();
            auto call_4_2 = sub_12b0ae4();
            auto vcall_4_3 = call_4_2->vfunc_6();
            x8 = (int64_t)((((int32_t)(vcall_4_3)) ^ 1));
        }
        return (((int32_t)x8) & 1);
        // 0xd0cef0..0xd0cf68: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd0cf68 (632 bytes, 158 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cf68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(x0) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) {
                if (*(int64_t*)(&g_data_0x256d228) == 0) {
                    operator_new@plt(0x180);
                    sub_105d5e8();
                }
                sub_105d814();
                auto call_4_2 = sub_12b0ae4();
                auto vcall_4_3 = call_4_2->vfunc_6();
                x0 = (int64_t)(vcall_4_3);
                if (((x0) & 1) == 0) {
                    *(__int128*)((char*)(arg0) + 0x24) = *(__int128*)((char*)(arg1) + 0x14);
                    *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x8);
                    *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x28);
                    auto call_5_1 = operator_new@plt(368);
                    local_38 = 0;
                    local_40 = 0;
                    local_38 = 36;
                    *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd0d1e0);
                    local_8 = (int64_t)(&vtable_Sexy_Delegate0);
                    std::string sso_38 = "[SYNC_SAVING_DATA]";
                    sub_5dc154(call_5_1, &sso_38, &local_8, 10000);
                    *(int64_t*)(arg0) = call_5_1;
                    x20 = (int64_t)(call_5_1);
                    sub_81c4fc(x20);
                    sub_d0d28c(arg0, *(int32_t*)((char*)(arg0) + 0x8));
                    *(int32_t*)((char*)(arg0) + 0x8) = 1;
                    local_58 = 1;
                    *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd0d5bc);
                    sub_96c4d8(*(int64_t*)(0x2513070), 0xa578b8, &local_38);
                    local_58 = 1;
                    *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd0d6fc);
                    sub_96c4d8(*(int64_t*)(0x2513070), 0xa578b4, &local_38);
                    if (*(int64_t*)((char*)(x23) + 0x228) == 0) {
                        operator_new@plt(0x180);
                        sub_105d5e8();
                    }
                    sub_105d814();
                    auto call_9_2 = sub_12b0ae4();
                    auto vcall_9_3 = call_9_2->vfunc_4(0);
                    x0 = (int64_t)(vcall_9_3);
                }
            }
        }
        return x0;
        // 0xd0cf68..0xd0d1e0: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xd0d28c (408 bytes, 102 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0d28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 2) {
            if (((int32_t)x1) != 1) goto loc_d0d3e8;
            local_28 = 1;
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd0d5bc);
            sub_96c6b0(*(int64_t*)(0x2513070), 0xa578b8, &local_8);
            local_28 = 1;
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd0d6fc);
            auto call_2_2 = sub_96c6b0(*(int64_t*)(0x2513070), 0xa578b4, &local_8);
            x0 = (int64_t)(call_2_2);
            goto loc_d0d3e8;
        }
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd0d8bc);
        sub_96c6b0(*(int64_t*)(0x2513070), 0xa578b0, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd0da10);
        auto call_3_2 = sub_96c6b0(*(int64_t*)(0x2513070), 0xa578ac, &local_8);
        x0 = (int64_t)(call_3_2);
        loc_d0d3e8:
        return x0;
        // 0xd0d28c..0xd0d424: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdc2c48 (1024 bytes, 256 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc2c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dc2f48;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x21 != 0) goto loc_dc2cec;
                goto loc_dc2cfc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_dc2cec:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_dc2cfc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dc2f50;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_dc2d74;
                goto loc_dc2d84;
            }
            auto call_15_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_15_1);
            loc_dc2d74:
            auto call_16_1 = memcpy@plt(x22, x20, x21);
            x0 = (int64_t)(call_16_1);
            loc_dc2d84:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        sub_dc2b44(x0, &local_40, &local_20, /* sret_x8= */ &local_58);
        sub_169c55c(&local_58, 94, /* sret_x8= */ &local_70);
        sub_169be50(&local_70, /* sret_x8= */ &local_90);
        BigInt_vfunc_0_0x16965c4(&local_70);
        if (((local_58) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_dc2e1c;
            loc_dc2dcc: // loop header
            if (((local_40) & 1) != 0) {
                loc_dc2dd4: // loop header
                operator_delete@plt(local_50);
            }
            loc_dc2ddc: // loop header
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(*(int64_t*)(0x2599998));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_dc2e30;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            goto loc_dc2e94;
        }
        operator_delete@plt(local_68);
        if (((local_20) & 1) == 0) goto loc_dc2dcc;
        loc_dc2e1c:
        operator_delete@plt(local_30);
        if (((local_40) & 1) != 0) goto loc_dc2dd4;
        goto loc_dc2ddc;
        loc_dc2e30:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_dc2e80;
                goto loc_dc2e90;
            }
            auto call_31_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_31_1);
            loc_dc2e80:
            memcpy@plt(x22, x19, x21);
            loc_dc2e90:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            loc_dc2e94:
            sub_66f5bc(sp, ".hash", /* sret_x8= */ &local_70);
            auto call_34_2 = sub_14e448c(x20, &local_70, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
            x0 = (int64_t)(call_34_2);
            if (((local_70) & 1) == 0) {
                if (((local_0) & 1) != 0) goto loc_dc2f30;
                loc_dc2ee4: // loop header
                if (((local_90) & 1) != 0) {
                    loc_dc2eec: // loop header
                    auto call_37_1 = operator_delete@plt(local_a0);
                    x0 = (int64_t)(call_37_1);
                }
                loc_dc2ef4: // loop header
                return x0;
            }
            auto call_40_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_40_1);
            if (((local_0) & 1) == 0) goto loc_dc2ee4;
            loc_dc2f30:
            auto call_41_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_41_1);
            if (((local_90) & 1) != 0) goto loc_dc2eec;
            goto loc_dc2ef4;
        }
        throw_length_error_0x5ac64c(sp);
        loc_dc2f48:
        throw_length_error_0x5ac64c(&local_40);
        loc_dc2f50:
        throw_length_error_0x5ac64c(&local_20);
        // 0xdc2c48..0xdc3048: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 72 basic blocks (7 unwind)
    }

    // helper @ 0x11a31e4 (220 bytes, 55 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a31e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_13ab90c();
            if (((call_1_1) & 1) == 0) goto loc_11a3290;
            auto call_2_1 = sub_11a32c0(arg0, 0);
            x19 = (int64_t)(((int32_t)(call_2_1)));
            goto loc_11a325c;
        }
        x19 = 0;
        loc_11a325c:
        loc_11a326c: // loop header
        return (((int32_t)x19) & 1);
        loc_11a3290:
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_11a3264;
        goto loc_11a326c;
        // 0x11a31e4..0x11a32c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13eb96c (104 bytes, 26 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb96c..0x13eb9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1451544 (988 bytes, 247 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1451544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 26;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "notdetermined";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "restricted";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "authorized";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_18 = "AppTrackingStatus";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_14517f0;
            }
            x0 = (int64_t)(x20);
            loc_14517f0:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "GlobalSaveData";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, g_data_0x1451928, 360, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0x1451544..0x1451920: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x14574ac (648 bytes, 162 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14574ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        sub_14595ec(/* sret_x8= */ &local_38);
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
            x20 = (int64_t)((call_1_1 + 0x80));
        }
        sub_11be8f4(x19, 96, &local_38, 0, 0);
        local_20 = 0;
        local_30 = 0;
        if (((local_38) & 1) == 0) {
            local_30 = (int64_t)(local_48);
            *(__int128*)(&local_20) = *(__int128*)(&local_38);
        } else {
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_14576b4;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_14575e4;
                goto loc_14575f4;
            }
            auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_8_1);
            loc_14575e4:
            memcpy@plt(x21, x20, x19);
            loc_14575f4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        local_0 = 0;
        local_10 = 0;
        auto call_11_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_11_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_11_1) + 0xe) = *(__int128*)((char*)("No Vendor Id for this platform") + 0xe);
        *(__int128*)(call_11_1) = *(__int128*)("No Vendor Id for this platform");
        *(uint8_t*)((char*)(call_11_1) + 0x1e) = 0;
        auto call_11_2 = sub_dc2c48(&local_50, &local_20, sp);
        x0 = (int64_t)(call_11_2);
        if (((local_0) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_145769c;
            loc_1457654: // loop header
            if (((local_38) & 1) != 0) {
                loc_145765c: // loop header
                auto call_14_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_14_1);
            }
            loc_1457664: // loop header
            return x0;
        }
        auto call_17_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_17_1);
        if (((local_20) & 1) == 0) goto loc_1457654;
        loc_145769c:
        auto call_18_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_18_1);
        if (((local_38) & 1) != 0) goto loc_145765c;
        goto loc_1457664;
        loc_14576b4:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14574ac..0x1457734: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x1458be8 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(uint8_t*)((char*)(call_0_1) + 0x150) = ((int32_t)((((int32_t)(arg0)) & 1)));
        return sub_14574ac();
        // 0x1458be8..0x1458c10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1458c10 (40 bytes, 10 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x150))) != 0));
        }
        return x0;
        // 0x1458c10..0x1458c38: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14595ec (276 bytes, 69 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14595ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4e74(3, /* sret_x8= */ &local_20);
        sub_14d5764("global_save_data", /* sret_x8= */ &local_8);
        auto call_0_3 = sub_60fb50(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_3) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        x0 = (int64_t)(call_0_3);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x14595ec..0x1459700: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23c3c20) ---
    //   [0] 0xa3656c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa36748  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa369d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa36b20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xa37618  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xa36b94  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0xa36c74  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xa36e30  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xa36f4c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0xa370f8  own implementation (rendered above); introduced by HotUIAdaptor
};
