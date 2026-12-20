// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorMarket_QuickStore | VTable: 0x249eab0 (107 virtual slots) | type_info 0x249f2f0
// C++ name: AdaptorMarket_QuickStore
// Inheritance (RTTI primary bases): AdaptorMarket_QuickStore -> AdaptorMarket -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x249ee18 (offset_to_top -184, 9 slots): 0x11665e8, 0x1166624, 0x5afa00, 0x5afa04, 0xa00480, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x249ee70 (offset_to_top -192, 4 slots): 0x11665f0, 0x116664c, 0x5afa20, 0x5afa24
// Secondary vtable 0x249eea0 (offset_to_top -272, 5 slots): 0x11665f8, 0x1166674, 0xa01998, 0x8026a4, 0x8026a8
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorMarket_QuickStore : public AdaptorMarket {
public:
    // Member Fields (12 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_110; // +0x110
    uint8_t u8_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int32_t i32_25c; // +0x25c
    uint8_t u8_260; // +0x260
    int64_t ptr_268; // +0x268
    int64_t ptr_270; // +0x270
    int64_t ptr_288; // +0x288
    int64_t ptr_298; // +0x298
    int64_t ptr_2a8; // +0x2a8

    // vtable[0] @ 0x11658c0 (104 bytes, 26 instructions)
    // strings: ["AdaptorMarket_QuickStore"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c8c0) = call_1_1;
            auto call_1_2 = sub_9fbf64();
            call_1_1->vfunc_8("AdaptorMarket_QuickStore", call_1_2, g_data_0x1165928);
            sub_1165968();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8c0));
        }
        return x0;
        // 0x11658c0..0x1165928: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1165a48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1165a48..0x1165a50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x116831c (244 bytes, 61 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->ptr_110 = (&vtable_AdaptorMarket_QuickStore + 1024);
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarket_QuickStore + 888)), 1, (&vtable_AdaptorMarket_QuickStore + 976));
        this->vtable = &vtable_AdaptorMarket_QuickStore;
        this->u8_b8 = fv0_1;
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        sub_ce41dc(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((this->u8_260) & 1) != 0) {
            operator_delete@plt(this->ptr_270);
        }
        auto call_4_1 = AdaptorMarket_vfunc_2_0x9fca4c(this);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x116831c..0x1168410: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1166600 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorMarket_QuickStore_vfunc_2_0x116831c(this);
        return operator_delete@plt(this);
        // 0x1166600..0x1166624: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x11663c8 (544 bytes, 136 instructions)
    // strings: ["InnerHeaderText"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        AdaptorMarket_vfunc_99_0x9fd170(this);
        sub_9fd4c0(this);
        auto call_0_3 = sub_dd2e94();
        local_30 = 0;
        local_38 = 0;
        local_30 = 30;
        local_40 = 0;
        auto call_0_4 = sub_81cc84(this, &local_30, 0);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(call_0_3);
        if (((local_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_1_1);
        }
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x30))) != 0) {
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_6_1 = sub_9ef548();
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(x0)) >= 2) {
                    local_30 = 0;
                    local_38 = 0;
                    local_30 = 30;
                    local_40 = 0;
                    sub_81cc84(this, &local_30, 1);
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    local_30 = 0;
                    local_38 = 0;
                    local_30 = 30;
                    local_40 = 0;
                    sub_14cfd1c((x20 + 24), /* sret_x8= */ sp);
                    sub_14a2e4c(sp, /* sret_x8= */ &local_18);
                    auto call_9_3 = sub_81c924(this, &local_30, &local_18);
                    x0 = (int64_t)(call_9_3);
                    if (((local_18) & 1) != 0) goto loc_116654c;
                    if (((local_0) & 1) != 0) goto loc_116655c;
                    loc_1166510: // loop header
                    if (((local_30) & 1) != 0) {
                        loc_1166518: // loop header
                        auto call_12_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_12_1);
                    }
                }
            }
        }
        loc_1166520: // loop header
        return x0;
        loc_116654c:
        auto call_15_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_15_1);
        if (((local_0) & 1) == 0) goto loc_1166510;
        loc_116655c:
        auto call_16_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_16_1);
        if (((local_30) & 1) != 0) goto loc_1166518;
        goto loc_1166520;
        // 0x11663c8..0x11665e8: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // vtable[102] @ 0x1165be0 (88 bytes, 22 instructions)
    // strings: ["MarketDialog_QuickStore"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("MarketDialog_QuickStore") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("MarketDialog_QuickStore");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        return call_0_1;
        // 0x1165be0..0x1165c38: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x1165c38 (1132 bytes, 283 instructions)
    // strings: ["Play_UI_Button_X_Close_Release"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        local_70 = 12;
        local_58 = 0;
        local_58 = 10;
        local_80 = 0;
        local_68 = 0;
        auto call_0_1 = sub_9fd4c0(this);
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1165fe0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_40 | 1));
                if (x20 != 0) goto loc_1165d24;
                goto loc_1165d34;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_1165d24:
            memcpy@plt(x22, x21, x20);
            loc_1165d34:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_30 = 0;
        local_20 = 0;
        if (((this->u8_210) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((this + 528)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((this + 528));
        } else {
            x20 = (int64_t)(this->ptr_218);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1165fe8;
            x21 = (int64_t)(this->ptr_220);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_1165db0;
                goto loc_1165dc0;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_15_1);
            loc_1165db0:
            memcpy@plt(x22, x21, x20);
            loc_1165dc0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_115f60c(&local_70, &local_58, &local_40, &local_20);
        if (((local_20) & 1) == 0) {
            if (((local_40) & 1) != 0) goto loc_1165e48;
            loc_1165de8: // loop header
            if (((local_58) & 1) != 0) goto loc_1165e58;
            loc_1165df0: // loop header
            if (((local_70) & 1) != 0) {
                loc_1165df8: // loop header
                operator_delete@plt(local_80);
            }
            loc_1165e00: // loop header
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(this->i32_25c);
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            if (((this->u8_260) & 1) != 0) goto loc_1165e6c;
            local_10 = (int64_t)(*(int64_t*)((char*)((this + 608)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((this + 608));
            goto loc_1165ed0;
        }
        operator_delete@plt(local_30);
        if (((local_40) & 1) == 0) goto loc_1165de8;
        loc_1165e48:
        operator_delete@plt(local_50);
        if (((local_58) & 1) == 0) goto loc_1165df0;
        loc_1165e58:
        operator_delete@plt(local_68);
        if (((local_70) & 1) != 0) goto loc_1165df8;
        goto loc_1165e00;
        loc_1165e6c:
        x22 = (int64_t)(this->ptr_268);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(this->ptr_270);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_1165ebc;
                goto loc_1165ecc;
            }
            auto call_33_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_33_1);
            loc_1165ebc:
            memcpy@plt(x24, x23, x22);
            loc_1165ecc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_1165ed0:
            sub_11660a4(x21, 0x6380fc, ((int32_t)x20), sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (this->ptr_298 == 0) {
                if (this->ptr_288 == 0) goto loc_1165f14;
            }
            ((auto(*)(...))(this->ptr_2a8))((this + 640));
            loc_1165f14:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_42_1 = operator_new@plt(72);
                memset@plt(call_42_1, 0, 72);
                *(int64_t*)(call_42_1) = &vtable_AudioMgr;
                *(int64_t*)((call_42_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_42_1;
                *(int64_t*)((char*)(call_42_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_42_1) + 0x10) = (call_42_1 + 0x18);
                auto call_42_3 = operator_new@plt(16);
                *(int32_t*)(call_42_3) = 0;
                *(int64_t*)((char*)(call_42_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_42_1 + 56)), call_42_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_42_1 + 48)), call_42_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_42_1) + 0x28) = call_42_3;
                *(int64_t*)((char*)(call_42_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Button_X_Close_Release", 0);
            auto call_43_2 = sub_943218(*(int64_t*)(0x2593760), this->i32_25c);
            x0 = (int64_t)(call_43_2);
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        loc_1165fe0:
        throw_length_error_0x5ac64c(&local_40);
        loc_1165fe8:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1165c38..0x11660a4: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 66 basic blocks (5 unwind)
    }

    // vtable[104] @ 0x116830c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x116830c..0x1168314: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[105] @ 0x1168314 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1168314..0x1168318: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[106] @ 0x1168318 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1168318..0x116831c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7deb04 (352 bytes, 88 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7deb04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        x22 = (int64_t)((arg0 + 0x10));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)((x0 + 0x10)) != 0) {
            x22 = (int64_t)((arg0 + 16));
            loc_7deb40: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x20)) > (uint64_t)(x20)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_7deb38;
                goto loc_7deb78;
            }
            if ((nzcv & 2u) != 0u) goto loc_7deb7c;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_7deb7c;
            x23 = (int64_t)(x8);
            goto loc_7deb40;
        }
        x23 = (int64_t)(arg0);
        loc_7deb7c:
        x8 = (int64_t)(x21);
        if (*(int64_t*)(x22) == 0) {
            auto call_12_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_12_1) + 0x20) = x20;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = x23;
            *(int64_t*)(x22) = call_12_1;
            x8 = (int64_t)(call_12_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            if (x9 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_14_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10), x8);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1));
        }
        if (x21 == 0) {
            if (x8 != 0) {
                sub_96c79c(*(int64_t*)((char*)(arg0) + 0x48), 0x5fe69c);
                auto v17_2 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 4) * 0xaaaaaaaaaaaaaaab);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x8 = (int64_t)(v17_2);
                if (((int32_t)(x8)) >= 1) {
                    auto vcall_18_1 = x0->vfunc_5(1);
                    x0 = (int64_t)(vcall_18_1);
                    x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                    if (x20 != 0) {
                        x21 = 88;
                        do {
                            auto vcall_20_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x28) + x21) - 0x28)))->vfunc_5(1);
                            x0 = (int64_t)(vcall_20_1);
                            x20 = (int64_t)((x20 - 1));
                            x21 = (int64_t)((x21 + 48));
                        } while (x20 != 0);
                    }
                }
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x34) = 1;
            }
        }
        return x0;
        loc_7deb38: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_7deb40;
        loc_7deb78:
        x22 = (int64_t)(x23);
        goto loc_7deb7c;
        // 0x7deb04..0x7dec64: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x7dec74 (356 bytes, 89 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dec74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        if (x0 != 0) {
            x9 = (int64_t)(x0);
            x20 = (int64_t)(x8);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? (x9 + 8) : x9)));
                x20 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_2) + 0x20)) < (uint64_t)(x1)) ? x20 : prev_x9_2));
            } while (x9 != 0);
            if (x20 != x8) {
                if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x20)) <= (uint64_t)(x1)) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_7ded14;
                    }
                    x8 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                    x9 = (int64_t)((x20 + 0x10));
                    if (*(int64_t*)(x8) != x20) {
                        do {
                            bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_9);
                    }
                    loc_7ded14:
                    if (*(int64_t*)((char*)(arg0) + 0x8) == x20) {
                        *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    }
                    *(int64_t*)((char*)(arg0) + 0x18) = (x21 - 1);
                    sub_6ab0c0(x0, x20);
                    auto call_12_2 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_12_2);
                }
            }
        }
        if (x21 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x18) == 0) goto loc_7ded58;
        }
        return x0;
        loc_7ded58:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x34) = 0;
        auto v16_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x8 = (int64_t)(v16_1);
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5(0);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x28) + x21) - 0x28)))->vfunc_5(0);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return sub_96c79c(*(int64_t*)((char*)(arg0) + 0x48), 0x5fe6a0);
        // 0x7dec74..0x7dedd8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x943218 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_943218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(arg0) + 0xb50) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x9a8));
            if (x0 != 0) {
                sub_aa6974(x0, 0);
            }
        }
        auto call_3_1 = sub_9430c0(arg0, ((int32_t)x20));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(call_3_1);
        if (x8 == 0) {
            auto call_4_1 = operator_new@plt(72);
            memset@plt(call_4_1, 0, 72);
            *(int64_t*)(call_4_1) = &vtable_AudioMgr;
            *(int64_t*)((call_4_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_4_1;
            *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
            auto call_4_3 = operator_new@plt(16);
            *(int32_t*)(call_4_3) = 0;
            *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
            *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Menu_Store_Close", 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(*(int64_t*)(x20));
        auto vcall_5_3 = arg0->vfunc_41(*(int64_t*)(x20));
        *(int64_t*)(x20) = 0;
        return vcall_5_3;
        // 0x943218..0x943334: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9ef548 (168 bytes, 42 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ef548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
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
        auto call_2_1 = sub_11beda0(x19, 84);
        return *(int32_t*)((char*)(call_2_1) + 0x80);
        // 0x9ef548..0x9ef5f0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9fbf64 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fbf64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25768f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25768f0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorMarket", call_1_2, g_data_0x9fc034);
            sub_9fc074();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25768f0));
        }
        return x0;
        // 0x9fbf64..0x9fbfcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9fc074 (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fc074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorMarket";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x9fc144, 608, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9fc074..0x9fc13c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9fd4c0 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_9fd4c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 504);
        // 0x9fd4c0..0x9fd4c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd29e4 (460 bytes, 115 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd29e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_dd2bb0(x19, 45, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xdd29e4..0xdd2bb0: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xdd2bb0 (280 bytes, 70 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd2bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xdd2bb0..0xdd2cc8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1165968 (224 bytes, 56 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1165968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AdaptorMarket_QuickStore") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorMarket_QuickStore");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1165a50, 688, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1165968..0x1165a48: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11660a4 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11660a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg3);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1166200;
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_116615c;
                goto loc_116616c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_116615c:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_116616c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x22->vfunc_5(((int32_t)x20), sp);
                x0 = (int64_t)(vcall_10_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_1166200:
        throw_length_error_0x5ac64c(sp);
        // 0x11660a4..0x1166228: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (107 slots of 0x249eab0) ---
    //   [0] 0x11658c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1165a48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x116831c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1166600  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xa01140  inherited, implemented by AdaptorMarket; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xa00d50  inherited, implemented by AdaptorMarket; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xa00150  inherited, implemented by AdaptorMarket; introduced by Sexy::WidgetContainer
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
    //   [94] 0xa00174  inherited, implemented by AdaptorMarket; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x9fd02c  inherited, implemented by AdaptorMarket; introduced by HotUIAdaptor
    //   [99] 0x11663c8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0xa017f8  inherited, implemented by AdaptorMarket; introduced by AdaptorMarket
    //   [102] 0x1165be0  own implementation (rendered above); introduced by AdaptorMarket
    //   [103] 0x1165c38  own implementation (rendered above); introduced by AdaptorMarket
    //   [104] 0x116830c  own implementation (rendered above); introduced by AdaptorMarket
    //   [105] 0x1168314  own implementation (rendered above); introduced by AdaptorMarket
    //   [106] 0x1168318  own implementation (rendered above); introduced by AdaptorMarket
};
