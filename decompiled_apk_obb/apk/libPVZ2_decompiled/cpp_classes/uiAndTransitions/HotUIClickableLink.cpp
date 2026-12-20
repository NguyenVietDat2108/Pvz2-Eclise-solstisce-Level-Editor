// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIClickableLink | VTable: 0x249fa20 (104 virtual slots) | type_info 0x249fe60
// C++ name: HotUIClickableLink
// Inheritance (RTTI primary bases): HotUIClickableLink -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIWidget@+0x0, Sexy::ButtonListener@+0x210
// Secondary vtable 0x249fd70 (offset_to_top -528, 9 slots): 0x1169a74, 0x1169aa0, 0x5daf20, 0x5afa04, 0x1169ee8, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIClickableLink : public HotUIWidget {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    uint8_t u8_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238

    // vtable[0] @ 0x1169688 (104 bytes, 26 instructions)
    // strings: ["HotUIClickableLink"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c918));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c918) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIClickableLink", call_1_2, g_data_0x11696f0);
            sub_116975c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c918));
        }
        return x0;
        // 0x1169688..0x11696f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1169824 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1169824..0x116982c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1169a04 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIClickableLink;
        this->ptr_210 = (&vtable_HotUIClickableLink + 864);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        if (((this->u8_228) & 1) != 0) {
            operator_delete@plt(this->ptr_238);
        }
        return HotUIWidget_vfunc_2_0x69d5cc(this);
        // 0x1169a04..0x1169a74: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1169a7c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIClickableLink_vfunc_2_0x1169a04(this);
        return operator_delete@plt(this);
        // 0x1169a7c..0x1169aa0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x1169fe4 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(424);
        sub_1559228(call_0_1, 0, (this + 528));
        this->ptr_218 = call_0_1;
        call_0_1->vfunc_94((this + 552));
        sub_153bc10(&local_8, 239, 231, 198);
        *(__int128*)((char*)(this->ptr_218) + 0x180) = *(__int128*)(&local_8);
        ((RtObject*)(this->ptr_218))->vfunc_95(this->ptr_220);
        this->vfunc_11(this->ptr_218) /* HotUIWidget::vfunc_11 */;
        auto vcall_0_7 = this->vfunc_98() /* HotUIClickableLink::vfunc_98 */;
        x0 = (int64_t)(vcall_0_7);
        return x0;
        // 0x1169fe4..0x116a0cc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x1169ef0 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_6b0520(this);
        sub_78e2bc((call_0_1 + 584));
        auto call_0_3 = sub_78dc64();
        this->ptr_220 = call_0_3;
        sub_14cfa34((call_0_1 + 536), /* sret_x8= */ &local_8);
        sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
        x20 = (int64_t)((this + 552));
        if (((this->u8_228) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(this->ptr_238) = 0;
            this->ptr_230 = 0;
        }
        auto call_3_1 = sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_30;
        *(__int128*)(x20) = *(__int128*)(&local_20);
        local_20 = 0;
        local_30 = 0;
        x0 = (int64_t)(call_3_1);
        if (((local_8) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x1169ef0..0x1169fe4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x116a0cc (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_218))->vfunc_52(0, 0, this->i32_4c, this->i32_50);
        // 0x116a0cc..0x116a0ec: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x116a0ec (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        HotUIWidget_vfunc_99_0x8bbf18(this, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_6b0520(this);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) == 2) {
            *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) & ((int32_t)(((int32_t)(*(int32_t*)(sret_x8)))) >> 31))));
            local_10 = 0;
            local_0 = 0;
            x22 = (int64_t)(this->ptr_220);
            if (((this->u8_228) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)((this + 552)) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)((this + 552));
            } else {
                sub_5b5b84(sp, this->ptr_238, this->ptr_230);
            }
            auto call_4_1 = sub_16b526c(x22, sp);
            x0 = (int64_t)(call_4_1);
            x22 = (int64_t)(((int32_t)(call_4_1)));
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
            auto v6_1 = ((((int32_t)x22) < ((int32_t)(*(int32_t*)(sret_x8)))) ? ((int32_t)(*(int32_t*)(sret_x8))) : ((int32_t)x22));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v6_1));
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x78))) == 2) {
            auto v8_1 = (((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) & ((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4)))) >> 31));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v8_1));
            auto call_8_2 = sub_16b5470(this->ptr_220);
            auto v8_3 = ((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) > ((int32_t)(((int32_t)(call_8_2))))) ? ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) : ((int32_t)(((int32_t)(call_8_2)))));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v8_3));
            x0 = (int64_t)(call_8_2);
        }
        return x0;
        // 0x116a0ec..0x116a22c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[103] @ 0x1169ac8 (1056 bytes, 264 instructions)
    // strings: ["{PLATFORM}"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        auto call_0_1 = sub_6b0520();
        sub_14cfa34((call_0_1 + 560), /* sret_x8= */ &local_90);
        sub_14a2e4c(&local_90, /* sret_x8= */ &local_60);
        sub_14cf760(&local_60, 0, /* sret_x8= */ &local_78);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        if (((local_78) & 1) == 0) {
            local_70 = (int64_t)(local_88);
            *(__int128*)(&local_60) = *(__int128*)(&local_78);
        } else {
            x19 = (int64_t)(local_80);
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1169df0;
            x20 = (int64_t)(local_88);
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_60 | 1));
                if (x19 != 0) goto loc_1169b9c;
                goto loc_1169bac;
            }
            auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_8_1);
            loc_1169b9c:
            memcpy@plt(x21, x20, x19);
            loc_1169bac:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        sub_ce5688(/* sret_x8= */ &local_48);
        auto v11_2 = ((((local_48) & 1) == 0) ? ((&local_48 | 1) + ((uint64_t)(local_48) >> 1)) : (local_58 + local_50));
        x19 = (int64_t)(v11_2);
        x20 = (int64_t)(((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
        if (x20 != x19) {
            do {
                auto call_12_1 = toupper@plt(*(uint8_t*)(x20));
                *(uint8_t*)(x20) = ((int32_t)(call_12_1));
                x20 = (int64_t)((x20 + 0x1));
            } while (x19 != x20);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        sub_14a4a78(&local_60, &local_18, &local_48, /* sret_x8= */ &local_30);
        if (((local_60) & 1) == 0) {
            local_60 = 0;
        } else {
            *(uint8_t*)(local_70) = 0;
            local_68 = 0;
        }
        sub_5c4644(&local_60, 0);
        local_30 = 0;
        local_38 = 0;
        local_70 = (int64_t)(local_40);
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        local_40 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 4;
        local_0 = 0;
        local_0 = 20;
        local_40 = 0;
        std::string sso_0 = "{PLATFORM}";
        sub_14a4a78(&local_60, sp, &local_30, /* sret_x8= */ &local_18);
        if (((local_60) & 1) == 0) {
            local_60 = 0;
        } else {
            *(uint8_t*)(local_70) = 0;
            local_68 = 0;
        }
        sub_5c4644(&local_60, 0);
        local_18 = 0;
        local_20 = 0;
        local_70 = (int64_t)(local_28);
        *(__int128*)(&local_60) = *(__int128*)(&local_18);
        local_28 = 0;
        auto vcall_23_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_44(&local_60, 0);
        x0 = (int64_t)(vcall_23_1);
        if (((local_30) & 1) == 0) {
            if (((local_48) & 1) != 0) goto loc_1169db8;
            loc_1169d60: // loop header
            if (((local_60) & 1) != 0) goto loc_1169dc8;
            loc_1169d68: // loop header
            if (((local_78) & 1) != 0) goto loc_1169dd8;
            loc_1169d70: // loop header
            if (((local_90) & 1) != 0) {
                loc_1169d78: // loop header
                auto call_28_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_28_1);
            }
            loc_1169d80: // loop header
            return x0;
        }
        auto call_31_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_31_1);
        if (((local_48) & 1) == 0) goto loc_1169d60;
        loc_1169db8:
        auto call_32_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_32_1);
        if (((local_60) & 1) == 0) goto loc_1169d68;
        loc_1169dc8:
        auto call_33_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_33_1);
        if (((local_78) & 1) == 0) goto loc_1169d70;
        loc_1169dd8:
        auto call_34_1 = operator_delete@plt(local_88);
        x0 = (int64_t)(call_34_1);
        if (((local_90) & 1) != 0) goto loc_1169d78;
        goto loc_1169d80;
        loc_1169df0:
        throw_length_error_0x5ac64c(&local_60);
        // 0x1169ac8..0x1169ee8: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 65 basic blocks (9 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a9bf4 (364 bytes, 91 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a9bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_5dc6b8(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6a9d48;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_6a9cb8;
                    goto loc_6a9cc8;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_6a9cb8:
                memcpy@plt(x24, x23, x22);
                loc_6a9cc8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = 0;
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
        loc_6a9d48:
        throw_length_error_0x5ac64c();
        // 0x6a9bf4..0x6a9d60: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x94d038 (720 bytes, 180 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94d038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_3 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 28261;
        local_3 = 0;
        auto call_0_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x7c8)) + 0x1e4));
        x23 = 0x2593760;
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)x22) == ((int32_t)x20)) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x8 = 4;
            x9 = 28261;
        } else {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 4;
            local_1 = 25956;
            local_3 = 0;
            auto call_4_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
            x0 = (int64_t)(call_4_1);
            x20 = (int64_t)(((int32_t)(call_4_1)));
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
            if (((int32_t)x22) == ((int32_t)x20)) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                x8 = 4;
                x9 = 25956;
            } else {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 4;
                local_1 = 29286;
                local_3 = 0;
                auto call_8_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                x0 = (int64_t)(call_8_1);
                x20 = (int64_t)(((int32_t)(call_8_1)));
                if (((local_0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_9_1);
                }
                if (((int32_t)x22) == ((int32_t)x20)) {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    x8 = 4;
                    x9 = 29286;
                } else {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 4;
                    local_1 = 29801;
                    local_3 = 0;
                    auto call_12_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                    x0 = (int64_t)(call_12_1);
                    x20 = (int64_t)(((int32_t)(call_12_1)));
                    if (((local_0) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_13_1);
                    }
                    if (((int32_t)x22) == ((int32_t)x20)) {
                        *(int64_t*)(sret_x8) = 0;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                        x8 = 4;
                        x9 = 29801;
                    } else {
                        local_0 = 0;
                        local_8 = 0;
                        local_10 = 0;
                        local_0 = 4;
                        local_1 = 29808;
                        local_3 = 0;
                        auto call_16_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                        x0 = (int64_t)(call_16_1);
                        x20 = (int64_t)(((int32_t)(call_16_1)));
                        if (((local_0) & 1) != 0) {
                            auto call_17_1 = operator_delete@plt(local_10);
                            x0 = (int64_t)(call_17_1);
                        }
                        if (((int32_t)x22) == ((int32_t)x20)) {
                            *(int64_t*)(sret_x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                            x8 = 4;
                            x9 = 29808;
                        } else {
                            local_0 = 0;
                            local_8 = 0;
                            local_10 = 0;
                            local_0 = 4;
                            local_1 = 29541;
                            local_3 = 0;
                            auto call_20_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                            x0 = (int64_t)(call_20_1);
                            x20 = (int64_t)(((int32_t)(call_20_1)));
                            if (((local_0) & 1) != 0) {
                                auto call_21_1 = operator_delete@plt(local_10);
                                x0 = (int64_t)(call_21_1);
                            }
                            *(int64_t*)(sret_x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                            if (((int32_t)x22) != ((int32_t)x20)) goto loc_94d2cc;
                            x8 = 4;
                            x9 = 29541;
                        }
                    }
                }
            }
        }
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint16_t*)((char*)(sret_x8) + 0x1) = ((int32_t)x9);
        x19 = (int64_t)((sret_x8 + 3));
        loc_94d2a0: // loop header
        *(uint8_t*)(x19) = 0;
        return x0;
        loc_94d2cc:
        *(uint8_t*)(sret_x8) = 0;
        x19 = (int64_t)((sret_x8 + 0x1));
        goto loc_94d2a0;
        // 0x94d038..0x94d308: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0x959448 (272 bytes, 68 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_959448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_9594d0;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_9594d0:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_95953c;
                        goto loc_959540;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_959540:
                    return x20;
                }
            }
        }
        loc_95953c:
        x20 = (int64_t)(arg0);
        goto loc_959540;
        // 0x959448..0x959558: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xce5200 (1160 bytes, 290 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2582f70), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ce5238: // loop header
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            x19 = (int64_t)((((uint64_t)(v1_1) < (uint64_t)(2)) ? v1_1 : 2));
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_ce5580;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_38 | 1));
                if (x19 != 0) goto loc_ce52a4;
                goto loc_ce52b4;
            }
            auto call_5_1 = operator_new@plt(16);
            local_38 = 17;
            x21 = (int64_t)(call_5_1);
            loc_ce52a4:
            memcpy@plt(x21, x20, x19);
            loc_ce52b4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            auto call_7_1 = sub_959448(g_data_0x2582f58, &local_38);
            x19 = (int64_t)(g_data_0x2582f58);
            x20 = (int64_t)(call_7_1);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            x0 = (int64_t)((x20 != (x19 + 8)));
            return x0;
        }
        local_0 = (int64_t)(x0);
        auto call_11_1 = __cxa_guard_acquire@plt(g_data_0x2582f70);
        x0 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_11_1)))) == 0) goto loc_ce5238;
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_60 = 0;
        local_68 = 0;
        local_80 = 0;
        local_38 = 4;
        local_50 = 4;
        local_78 = 0;
        local_68 = 4;
        local_90 = 0;
        local_98 = 0;
        local_80 = 4;
        local_a8 = 0;
        local_98 = 4;
        *(uint16_t*)((char*)(&local_38) + 0x61) = 25956;
        local_b0 = 0;
        local_c0 = 0;
        local_c8 = 0;
        local_b0 = 4;
        *(uint16_t*)((char*)(&local_38) + 0x79) = 29808;
        local_d8 = 0;
        local_c8 = 4;
        *(uint16_t*)((char*)(&local_38) + 0x91) = 26746;
        local_e0 = 0;
        local_e0 = 4;
        local_f0 = 0;
        *(uint16_t*)((char*)(&local_38) + 0xa9) = 25198;
        *(int64_t*)((g_data_0x2582f58 + 0x8)) = 0;
        *(int64_t*)((char*)(g_data_0x2582f58) + 0x10) = 0;
        *(int64_t*)(g_data_0x2582f58) = (g_data_0x2582f58 + 0x8);
        x20 = (int64_t)(g_data_0x2582f58);
        x23 = 0;
        x24 = (int64_t)(&local_38);
        do {
            auto call_13_1 = sub_8daa04(x20, (x20 + 8), &local_18, &local_10, (x24 + x23));
            x19 = (int64_t)(call_13_1);
            x21 = (int64_t)((x24 + x23));
            if (*(int64_t*)(x19) == 0) {
                sub_5d0634(x20, x21, /* sret_x8= */ &local_20);
                *(int64_t*)(local_20) = 0;
                *(int64_t*)((char*)(local_20) + 0x8) = 0;
                *(int64_t*)((char*)(local_20) + 0x10) = local_18;
                *(int64_t*)(x19) = local_20;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x25) + 0xf58)));
                if (x8 != 0) {
                    *(int64_t*)((char*)(x25) + 0xf58) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(x20) + 0x8));
                *(int64_t*)((char*)(x20) + 0x10) = (*(int64_t*)((char*)(x20) + 0x10) + 1);
            }
            x23 = (int64_t)((x23 + 24));
        } while (x23 != 192);
        if (((local_e0) & 1) == 0) {
            if (((local_c8) & 1) != 0) goto loc_ce551c;
            loc_ce54a4: // loop header
            if (((local_b0) & 1) != 0) goto loc_ce552c;
            loc_ce54ac: // loop header
            if (((local_98) & 1) != 0) goto loc_ce553c;
            loc_ce54b4: // loop header
            if (((local_80) & 1) != 0) goto loc_ce554c;
            loc_ce54bc: // loop header
            if (((local_68) & 1) != 0) goto loc_ce555c;
            loc_ce54c4: // loop header
            if (((local_50) & 1) != 0) goto loc_ce556c;
            loc_ce54cc: // loop header
            if (((local_38) & 1) != 0) {
                loc_ce54d4: // loop header
                operator_delete@plt(local_48);
            }
            loc_ce54dc: // loop header
            __cxa_atexit@plt(g_data_0x948168, g_data_0x2582f58, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x2582f70);
            x0 = (int64_t)(local_0);
            goto loc_ce5238;
        }
        operator_delete@plt(local_f0);
        if (((local_c8) & 1) == 0) goto loc_ce54a4;
        loc_ce551c:
        operator_delete@plt(local_d8);
        if (((local_b0) & 1) == 0) goto loc_ce54ac;
        loc_ce552c:
        operator_delete@plt(local_c0);
        if (((local_98) & 1) == 0) goto loc_ce54b4;
        loc_ce553c:
        operator_delete@plt(local_a8);
        if (((local_80) & 1) == 0) goto loc_ce54bc;
        loc_ce554c:
        operator_delete@plt(local_90);
        if (((local_68) & 1) == 0) goto loc_ce54c4;
        loc_ce555c:
        operator_delete@plt(local_78);
        if (((local_50) & 1) == 0) goto loc_ce54cc;
        loc_ce556c:
        operator_delete@plt(local_60);
        if (((local_38) & 1) != 0) goto loc_ce54d4;
        goto loc_ce54dc;
        loc_ce5580:
        throw_length_error_0x5ac64c(&local_38);
        // 0xce5200..0xce5688: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // helper @ 0xce5688 (1460 bytes, 365 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_33 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_40 = 0;
        local_48 = (int64_t)(((char*)(&local_48) + 8));
        local_30 = 0;
        local_38 = 0;
        local_30 = 4;
        local_50 = 0;
        local_58 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_31 = 29808;
        local_33 = 0;
        auto call_0_1 = sub_5dc6b8(&local_48, &local_18, &local_30);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_40;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        sub_5afa28((x20 + 56), "br", 2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 4;
        local_31 = 25198;
        local_33 = 0;
        auto call_7_1 = sub_5dc6b8(&local_48, &local_18, &local_30);
        x20 = (int64_t)(*(int64_t*)(call_7_1));
        x21 = (int64_t)(call_7_1);
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(80);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x48) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_40;
            *(int64_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        sub_5afa28((x20 + 56), "no", 2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 4;
        local_31 = 26746;
        local_33 = 0;
        auto call_14_1 = sub_5dc6b8(&local_48, &local_18, &local_30);
        x20 = (int64_t)(*(int64_t*)(call_14_1));
        x21 = (int64_t)(call_14_1);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(80);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_40;
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        sub_5afa28((x20 + 56), "sc", 2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_94d038(*(int64_t*)(0x2593760), /* sret_x8= */ &local_30);
        auto call_21_2 = sub_ce5200(&local_30);
        if (((call_21_2) & 1) == 0) {
            sub_5afa28(&local_30, "en", 2);
        }
        if ((uint64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38)) >= (uint64_t)(3)) {
            local_20 = 0;
            local_28 = 0;
            local_0 = 0;
            local_8 = 0;
            local_0 = 10;
            local_10 = 0;
            local_18 = (int64_t)(((char*)(&local_18) + 8));
            auto call_24_1 = sub_5dc6b8(&local_18, &local_60, sp, /* sret_x8= */ &local_18);
            x20 = (int64_t)(*(int64_t*)(call_24_1));
            x21 = (int64_t)(call_24_1);
            x23 = (int64_t)(((char*)(&local_18) + 8));
            if (x20 == 0) {
                auto call_25_1 = operator_new@plt(80);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(call_25_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_25_1) + 0x48) = 0;
                *(int64_t*)(call_25_1) = 0;
                *(int64_t*)((char*)(call_25_1) + 0x8) = 0;
                *(__int128*)((char*)(call_25_1) + 0x20) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(call_25_1) + 0x30) = local_10;
                *(int64_t*)((char*)(call_25_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_25_1) + 0x10) = local_60;
                *(int64_t*)(x21) = call_25_1;
                x8 = (int64_t)(*(int64_t*)(local_18));
                x20 = (int64_t)(call_25_1);
                if (x8 != 0) {
                    local_18 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_20);
                local_28 = (int64_t)((local_28 + 1));
            }
            sub_5afa28((x20 + 56), "tc", 2);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_31_1 = sub_6aaefc(&local_18, &local_30);
            if (x23 != call_31_1) {
                auto call_32_1 = sub_6a9bf4(&local_18, &local_30);
                x0 = (int64_t)(call_32_1);
                if (&local_30 != x0) {
                    auto v33_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                    sub_5afa28(&local_30, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v33_1);
                }
            }
            x8 = (int64_t)(local_30);
            if ((uint64_t)(((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_38)) <= (uint64_t)(1)) goto loc_ce5ba4;
            x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_30 | 1) : local_40));
            if ((((int32_t)x8) & 1) == 0) {
                local_30 = 4;
            } else {
                local_38 = 2;
            }
            *(uint8_t*)((char*)(x9) + 0x2) = 0;
            sub_5afb78(&local_18, local_20);
        }
        auto call_39_1 = sub_6a9bf4(&local_48, &local_30);
        x0 = (int64_t)(call_39_1);
        if (x0 != sret_x8) {
            auto v40_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(sret_x8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v40_1);
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        }
        if (&local_30 != sret_x8) {
            if (x8 == 0) {
                sub_5afa28(sret_x8, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            }
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_49_1 = sub_5afb78(&local_48, local_50);
        x0 = (int64_t)(call_49_1);
        return x0;
        loc_ce5ba4:
        throw_length_error_0x6aab58(&local_30);
        // 0xce5688..0xce5c3c: 365 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 67 basic blocks (5 unwind)
    }

    // helper @ 0x116975c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116975c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIClickableLink";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x116982c, 576, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x116975c..0x1169824: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14a4a78 (396 bytes, 99 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x1559228 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1559228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_165d8c0(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_HyperlinkWidget;
        sub_153bc10((arg0 + 384), 255, 255, 255);
        auto call_0_3 = sub_153bc10((arg0 + 400), 255, 255, 255);
        *(uint8_t*)((char*)(arg0) + 0x76) = 1;
        *(double*)((char*)(arg0) + 0x1a0) = 6.3659873734e-314;
        return call_0_3;
        // 0x1559228..0x15592a8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x164d6f8 (444 bytes, 111 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164d6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)((((uint64_t)(v0_1) < (uint64_t)(2)) ? v0_1 : 2));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_164d784;
                goto loc_164d794;
            }
            auto call_4_1 = operator_new@plt(16);
            local_0 = 17;
            x21 = (int64_t)(call_4_1);
            loc_164d784:
            memcpy@plt(x21, x20, x19);
            loc_164d794:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            x8 = (int64_t)(local_0);
            x19 = 0x454e5553; /* 3301.3328f */
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 2) {
                x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10));
                if (((int32_t)(*(uint16_t*)(x9))) != 28261) {
                    if (((int32_t)(*(uint16_t*)(x9))) != 29286) {
                        if (((int32_t)(*(uint16_t*)(x9))) == 29541) goto loc_164d87c;
                        if (((int32_t)(*(uint16_t*)(x9))) == 29801) goto loc_164d888;
                        if (((int32_t)(*(uint16_t*)(x9))) == 25956) goto loc_164d898;
                        x19 = (int64_t)(((((int32_t)(*(uint16_t*)(x9))) == 29808) ? 0x50544252 : ((int32_t)x19)));
                        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
                        goto loc_164d854;
                    }
                    x19 = 0x46524652; /* 13457.58f */
                }
            }
            if ((((int32_t)x8) & 1) != 0) {
                loc_164d84c: // loop header
                operator_delete@plt(local_10);
            }
            loc_164d854: // loop header
            return ((int32_t)x19);
        }
        throw_length_error_0x5ac64c(sp);
        loc_164d87c:
        x19 = (int64_t)((((int32_t)x19) + 0x4f000));
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        loc_164d888:
        x19 = 0x49544954;
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        loc_164d898:
        x19 = 0x44454445; /* 789.0667f */
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        // 0x164d6f8..0x164d8b4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x165d8c0 (208 bytes, 52 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165d8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(int64_t*)(arg0) = &vtable_Sexy_ButtonWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0xdc) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = arg2;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((char*)(arg0) + 0xcc) = 0.0;
        *(__int128*)((char*)(arg0) + 0xbc) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x2555588, 6);
        *(int32_t*)((char*)(arg0) + 0x140) = -1;
        return call_0_2;
        // 0x165d8c0..0x165d990: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16b526c (180 bytes, 45 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b526c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(arg0, sp);
        x19 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x16b526c..0x16b5320: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16b5470 (108 bytes, 27 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5470..0x16b54dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (104 slots of 0x249fa20) ---
    //   [0] 0x1169688  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1169824  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1169a04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1169a7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x8bd900  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [33] 0x8bda14  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8bda60  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [38] 0x8bda48  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [92] 0x8bc26c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [93] 0x69d36c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x1169fe4  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0x1169ef0  own implementation (rendered above); introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x116a0cc  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x116a0ec  own implementation (rendered above); introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [103] 0x1169ac8  own implementation (rendered above); introduced by HotUIClickableLink
};
