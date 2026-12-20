// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperAd | VTable: 0x239fe50 (93 virtual slots) | type_info 0x23a0190
// C++ name: DraperAd
// Inheritance (RTTI primary bases): DraperAd -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x23a0148 (offset_to_top -184, 9 slots): 0x7fab7c, 0x7faba8, 0x5daf20, 0x5afa04, 0x7fe5b8, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class DraperAd : public Sexy_Widget {
public:
    // Member Fields (23 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_70; // +0x70
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    uint8_t u8_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    uint8_t u8_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    uint8_t u8_140; // +0x140
    uint8_t u8_141; // +0x141
    int64_t ptr_170; // +0x170

    // vtable[2] @ 0x7fa9d0 (428 bytes, 107 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_Draper"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_DraperAd;
        this->ptr_b8 = (&vtable_DraperAd + 776);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        std::string sso_0 = "UI_Draper";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_7faaa0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_7faa9c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_7faa9c:
        ((auto(*)(...))(x8))(x0);
        loc_7faaa0:
        if (((this->u8_128) & 1) == 0) {
            if (((this->u8_110) & 1) != 0) goto loc_7fab00;
            loc_7faab0: // loop header
            if (((this->u8_f8) & 1) != 0) goto loc_7fab10;
            loc_7faab8: // loop header
            if (((this->u8_e0) & 1) != 0) {
                loc_7faac0: // loop header
                operator_delete@plt(this->ptr_f0);
            }
            loc_7faac8: // loop header
            auto call_12_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
            x0 = (int64_t)(call_12_1);
            return x0;
        }
        operator_delete@plt(this->ptr_138);
        if (((this->u8_110) & 1) == 0) goto loc_7faab0;
        loc_7fab00:
        operator_delete@plt(this->ptr_120);
        if (((this->u8_f8) & 1) == 0) goto loc_7faab8;
        loc_7fab10:
        operator_delete@plt(this->ptr_108);
        if (((this->u8_e0) & 1) != 0) goto loc_7faac0;
        goto loc_7faac8;
        // 0x7fa9d0..0x7fab7c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x7fab84 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DraperAd_vfunc_2_0x7fa9d0(this);
        return operator_delete@plt(this);
        // 0x7fab84..0x7faba8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x7fabd0 (352 bytes, 88 instructions)
    // strings: ["ratemyapp"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x10)))->vfunc_49();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            std::string sso_0 = "ratemyapp";
            auto v1_1 = (((uint64_t)(((((this->u8_e0) & 1) == 0) ? ((uint64_t)(this->u8_e0) >> 1) : this->ptr_e8)) < (uint64_t)(9)) ? ((((this->u8_e0) & 1) == 0) ? ((uint64_t)(this->u8_e0) >> 1) : this->ptr_e8) : 9);
            x8 = (int64_t)(this->u8_e0);
            x20 = (int64_t)(((((this->u8_e0) & 1) == 0) ? ((uint64_t)(this->u8_e0) >> 1) : this->ptr_e8));
            if (v1_1 != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? this->ptr_f0 : ((this + 224) + 1)), (sp | 1));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) goto loc_7fac8c;
            }
            if ((uint64_t)(x20) >= (uint64_t)(9)) goto loc_7face4;
        }
        loc_7fac8c:
        if (((int32_t)(this->u8_140)) != 0) {
            auto call_5_1 = sub_7fb0b0(this);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x8 == 0) {
                    operator_new@plt(232);
                    auto call_7_2 = sub_9ea554();
                    x0 = (int64_t)(call_7_2);
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                }
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0xa8)) + 0xc4))) != 0) goto loc_7facf4;
            }
            auto call_9_1 = sub_7faf08(this);
            x0 = (int64_t)(call_9_1);
            if (((x0) & 1) == 0) {
                this->u8_140 = 0;
                if (((int32_t)(this->u8_141)) != 0) {
                    loc_7face4:
                    auto call_11_1 = sub_7fad30(this, 1, 0);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        loc_7facf4:
        return x0;
        // 0x7fabd0..0x7fad30: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x7fb6c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7fb6c8..0x7fb6cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x7fb6cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14ccef4(this, 98);
        // 0x7fb6cc..0x7fb6d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x7fd828 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_70)) != 0) {
            x0->vfunc_92(0xfffffffc);
            return 1;
        }
        return 0;
        // 0x7fd828..0x7fd85c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x7fcc80 (576 bytes, 144 instructions)
    // strings: ["ratemyapp","purchase:"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_d8 != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x10)))->vfunc_49();
            x0 = (int64_t)(vcall_1_1);
            x22 = (int64_t)((this + 224));
            x24 = 0x2593760;
            if (((x0) & 1) != 0) {
                std::string sso_10 = "ratemyapp";
                auto v2_1 = (((uint64_t)(((((this->u8_e0) & 1) == 0) ? ((uint64_t)(this->u8_e0) >> 1) : this->ptr_e8)) < (uint64_t)(9)) ? ((((this->u8_e0) & 1) == 0) ? ((uint64_t)(this->u8_e0) >> 1) : this->ptr_e8) : 9);
                x8 = (int64_t)(this->u8_e0);
                x23 = (int64_t)(((((this->u8_e0) & 1) == 0) ? ((uint64_t)(this->u8_e0) >> 1) : this->ptr_e8));
                if (v2_1 != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? this->ptr_f0 : (x22 + 1)), (&sso_10 | 1));
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_7fcd48;
                }
                if ((uint64_t)(x23) > (uint64_t)(8)) goto loc_7fce44;
            }
            loc_7fcd48:
            sub_153bc20(&sso_10, 0, 0, 0, 185);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&sso_10);
            sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
            sub_1555e54(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x380), sp);
            auto vcall_5_4 = ((RtObject*)(this->ptr_d8))->vfunc_7();
            sub_7fcec0(this, vcall_5_4);
            Sexy_WidgetContainer_vfunc_38_0x163f75c(this, sp, arg1);
            sso_10 = "purchase:";
            x8 = (int64_t)(this->u8_e0);
            x23 = (int64_t)(&sso_10);
            if (((x8) & 1) == 0) {
                x0 = (int64_t)((x22 + 1));
                if ((uint64_t)(((int32_t)x8)) > (uint64_t)(17)) goto loc_7fce1c;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_7fce14;
                goto loc_7fce34;
            }
            x0 = (int64_t)(this->ptr_f0);
            x2 = (int64_t)(this->ptr_e8);
            if ((uint64_t)(x2) < (uint64_t)(9)) {
                if (x2 == 0) goto loc_7fce34;
                loc_7fce14:
                x22 = -1;
                goto loc_7fce24;
            }
            loc_7fce1c:
            x22 = 0;
            loc_7fce24:
            auto call_13_1 = memcmp@plt(x0, (x23 | 1));
            if (((int32_t)(call_13_1)) == 0) {
                if (((int32_t)x22) == 0) goto loc_7fce6c;
            }
            loc_7fce34: // loop header
            auto call_15_1 = sub_7fd3cc(this, sp, arg1);
            x0 = (int64_t)(call_15_1);
        }
        loc_7fce44:
        return x0;
        loc_7fce6c:
        auto call_18_1 = sub_7fd18c(this);
        x0 = (int64_t)(call_18_1);
        if (((int32_t)(x0)) != 3) {
            if (((int32_t)x0) == 2) goto loc_7fceac;
            if (((int32_t)x0) != 1) goto loc_7fce34;
            sub_7fbc00(this, arg1);
            goto loc_7fce34;
        }
        sub_7fc698(this, arg1);
        goto loc_7fce34;
        loc_7fceac:
        sub_7fc02c(this, arg1);
        goto loc_7fce34;
        // 0x7fcc80..0x7fcec0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x7fe424 (404 bytes, 101 instructions)
    // strings: ["purchase:"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        local_0 = 10;
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(uint8_t*)((this + 0xe0)));
        x23 = (int64_t)((this + 0xe0));
        if (((x22) & 1) == 0) {
            x0 = (int64_t)((this + 1));
            if ((uint64_t)(((int32_t)x22)) > (uint64_t)(9)) goto loc_7fe4b0;
            if (((uint64_t)(x22) >> 1) != 0) goto loc_7fe4a8;
            goto loc_7fe4cc;
        }
        x0 = (int64_t)(this->ptr_f0);
        x2 = (int64_t)(this->ptr_e8);
        if ((uint64_t)(x2) < (uint64_t)(5)) {
            if (x2 == 0) goto loc_7fe4cc;
            loc_7fe4a8:
            x24 = -1;
            goto loc_7fe4b8;
        }
        loc_7fe4b0:
        x24 = 0;
        loc_7fe4b8:
        auto call_8_1 = memcmp@plt(x0, (sp | 1), /* sret_x8= */ sp);
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(x0)) == 0) {
            if (((int32_t)x24) == 0) goto loc_7fe4dc;
        }
        loc_7fe4cc:
        if (((int32_t)x20) != -3) {
            if (((int32_t)x20) != -4) goto loc_7fe580;
            loc_7fe4dc:
            goto loc_7fe57c;
        }
        std::string sso_0 = "purchase:";
        if ((((int32_t)x22) & 1) == 0) {
            x0 = (int64_t)((this + 1));
            if ((uint64_t)(((int32_t)x22)) > (uint64_t)(17)) goto loc_7fe548;
            if (((uint64_t)(x22) >> 1) != 0) goto loc_7fe540;
            goto loc_7fe564;
        }
        x0 = (int64_t)(this->ptr_f0);
        x2 = (int64_t)(this->ptr_e8);
        if ((uint64_t)(x2) < (uint64_t)(9)) {
            if (x2 == 0) goto loc_7fe564;
            loc_7fe540:
            x20 = -1;
            goto loc_7fe550;
        }
        loc_7fe548:
        x20 = 0;
        loc_7fe550:
        auto call_21_1 = memcmp@plt(x0, (sp | 1), /* sret_x8= */ sp);
        if (((int32_t)(call_21_1)) == 0) {
            if (((int32_t)x20) == 0) goto loc_7fe5a8;
        }
        loc_7fe564:
        sub_7fd85c(this->ptr_d8);
        loc_7fe57c:
        auto call_24_1 = sub_7fad30();
        x0 = (int64_t)(call_24_1);
        loc_7fe580: // loop header
        return x0;
        loc_7fe5a8:
        auto call_27_1 = sub_7fdeb0(this);
        x0 = (int64_t)(call_27_1);
        goto loc_7fe580;
        // 0x7fe424..0x7fe5b8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7e69b4 (660 bytes, 165 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e69b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x21 = (int64_t)(arg0);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 44);
        sub_14cfd1c(arg0, /* sret_x8= */ &local_10);
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d8934(call_2_3, ((((local_10) & 1) == 0) ? (&local_10 | 4) : x24));
        local_28 = (int64_t)(((int32_t)(call_2_4)));
        auto call_2_5 = sub_14d8788();
        sub_14d89c4(call_2_5, local_28);
        auto call_2_7 = sub_14d8788();
        auto call_2_8 = sub_14d896c(call_2_7, local_28);
        x20 = (int64_t)(call_2_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_14ee610(x20, &local_28, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_4_5) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                sub_14d90ec(sret_x8, &local_8);
                goto loc_7e6b78;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_7e6b78:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_12_2 = sub_14d8788();
        auto call_12_3 = sub_14d89ec(call_12_2, local_28);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0x7e69b4..0x7e6c48: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x7fa9a0 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fa9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (arg0 != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x7fa9a0..0x7fa9d0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7fad30 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7fad30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        this->u8_70 = 0;
        sub_95893c(*(int64_t*)(0x2593760), (((int32_t)(arg1)) & 1));
        x0 = (int64_t)(this->ptr_170);
        x19 = (int64_t)(this);
        if (x0 != 0) {
            x0->vfunc_6(sp);
            std::string sso_0 = "purchase:";
            x8 = (int64_t)(*(uint8_t*)((this + 0xe0)));
            x9 = (int64_t)((this + 0xe0));
            x20 = (int64_t)(sp);
            if (((x8) & 1) == 0) {
                x0 = (int64_t)((x9 + 1));
                if ((uint64_t)(((int32_t)x8)) > (uint64_t)(17)) goto loc_7fadf4;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_7fadec;
                goto loc_7fae34;
            }
            x0 = (int64_t)(this->ptr_f0);
            x2 = (int64_t)(this->ptr_e8);
            if ((uint64_t)(x2) < (uint64_t)(9)) {
                if (x2 == 0) goto loc_7fae34;
                loc_7fadec:
                x19 = -1;
                goto loc_7fadfc;
            }
            loc_7fadf4:
            x19 = 0;
            loc_7fadfc:
            auto call_9_1 = memcmp@plt(x0, (x20 | 1));
            x0 = (int64_t)(call_9_1);
            if (((int32_t)(x0)) == 0) {
                if (((int32_t)x19) == 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x8 == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                    }
                    auto call_13_1 = sub_118397c(*(int64_t*)((char*)(x8) + 0xa8));
                    x0 = (int64_t)(call_13_1);
                }
            }
            loc_7fae34:
            return x0;
        }
        auto call_16_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_16_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_16_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x7fad30..0x7fae9c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7faf08 (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7faf08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb30));
        x19 = (int64_t)(this);
        x22 = 0x2593760;
        if (*(int64_t*)((char*)(x8) + 0xb30) != 0) {
            auto v1_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0xb10)) + (((uint64_t)(((x9 + *(int64_t*)((char*)(x8) + 0xb28)) - 1)) >> 6) & 0x3fffffffffffff8));
            x20 = (int64_t)(*(int64_t*)((char*)(v1_1) + ((((x9 + *(int64_t*)((char*)(x8) + 0xb28)) - 1) & 0x1ff) << 3)));
        } else {
            x20 = 0;
        }
        sub_13cd890(/* sret_x8= */ &local_8);
        auto call_3_2 = sub_7fb0b0(this);
        if (((call_3_2) & 1) != 0) {
            auto call_4_1 = sub_9430c0(*(int64_t*)(x22), 2);
            if (*(int64_t*)(call_4_1) == 0) {
                auto call_5_1 = sub_9430c0(*(int64_t*)(x22), 1);
                if (*(int64_t*)(call_5_1) == 0) {
                    auto call_6_1 = sub_9430c0(*(int64_t*)(x22), 5);
                    if (*(int64_t*)(call_6_1) == 0) {
                        auto call_7_1 = sub_9430c0(*(int64_t*)(x22), 4);
                        if (*(int64_t*)(call_7_1) == 0) goto loc_7fb044;
                    }
                }
            }
            loc_7fafd0: // loop header
            x19 = 1;
            if (x20 != 0) goto loc_7fafec;
            goto loc_7fb01c;
        }
        x19 = 0;
        if (x20 != 0) {
            loc_7fafec: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_7fb01c: // loop header
        return ((int32_t)x19);
        loc_7fb044:
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x70))) != 0) goto loc_7fafd0;
        }
        x19 = (int64_t)((local_8 != 0));
        if (x20 != 0) goto loc_7fafec;
        goto loc_7fb01c;
        // 0x7faf08..0x7fb0b0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x7fb0b0 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7fb0b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_7fb1dc(/* sret_x8= */ &local_8);
        sub_7e69b4(&local_8, /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto vcall_6_2 = x19->vfunc_11();
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x19 = (int64_t)((((int32_t)(vcall_6_2)) != 1));
        return ((int32_t)x19);
        // 0x7fb0b0..0x7fb1dc: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x7fb1dc (712 bytes, 178 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fb1dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        std::string sso_30 = "purchase:";
        local_18 = 0;
        local_28 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0xe0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0xe0))) >> 1) : *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(v0_1);
        x10 = (int64_t)((arg0 + 0xe0));
        x11 = (int64_t)(*(uint8_t*)((arg0 + 0xe0)));
        x19 = (int64_t)(sret_x8);
        if ((uint64_t)(x9) > (uint64_t)(8)) {
            x20 = (int64_t)((x9 - 9));
            x24 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0xf0) : (x10 + 1)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fb3ec;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_18 | 1));
                if (x20 != 0) goto loc_7fb2ac;
                goto loc_7fb2bc;
            }
            auto call_5_1 = operator_new@plt(((x9 + 7) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x9 + 7) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_5_1);
            loc_7fb2ac:
            memcpy@plt(x21, (x24 + 9), x20);
            loc_7fb2bc:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_7_1 = sub_14d1e60(&local_18, 58, /* sret_x8= */ sp);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(call_7_1);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x21);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fb3f8;
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                    x19 = (int64_t)((sret_x8 + 0x1));
                    if (x20 != 0) goto loc_7fb340;
                    goto loc_7fb350;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
                *(int64_t*)((char*)(sret_x8) + 0x10) = call_13_1;
                *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_13_1);
                loc_7fb340:
                auto call_14_1 = memcpy@plt(x19, x21, x20);
                x0 = (int64_t)(call_14_1);
                loc_7fb350:
                *(uint8_t*)((char*)(x19) + x20) = 0;
                if (x21 == 0) goto loc_7fb39c;
            }
            x8 = (int64_t)(local_8);
            if (x8 != x21) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x19);
                } while (x21 != x8);
                x0 = (int64_t)(local_0);
                goto loc_7fb394;
            }
            x0 = (int64_t)(x21);
            loc_7fb394:
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
            loc_7fb39c:
            if (((local_18) & 1) != 0) {
                auto call_25_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_25_1);
            }
            return x0;
        }
        throw_length_error_0x6aab58(&local_18);
        loc_7fb3ec:
        throw_length_error_0x5ac64c(&local_18);
        loc_7fb3f8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7fb1dc..0x7fb4a4: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 51 basic blocks (3 unwind)
    }

    // helper @ 0x7fb6d4 (856 bytes, 214 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fb6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c4 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0;
        sub_154e9ac(arg1);
        sub_153bc90(&local_b0, 2);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_b0);
        sub_14cd32c(&local_b0);
        sub_14cd340(&local_b0);
        sub_14cd32c(&local_88);
        sub_14cd340(&local_88);
        sub_14cd32c(&local_60);
        sub_14cd340(&local_60);
        s0 = (float)(simd_scvtf(*(float*)(arg2))); // 0x7fb764
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x7fb76c
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        float fv0_9 = ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)))))) * 0.5f) + ((float)((int32_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x10) + s0)))))))));
        float fv0_10 = ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) * 0.5f) + ((float)((int32_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x14) + s1)))))))));
        *(float*)(&local_b8) = (*(float*)(&local_b8) + ((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(fv0_9)))))))))));
        *(float*)(&local_c4) = (*(float*)(&local_c4) + ((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(fv0_10)))))))))));
        sub_6b03c8(&local_88, 0.17453294f, *(float*)(&local_c4), ((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(fv0_9)))))))))), (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) * 0.5f));
        *(float*)(&local_68) = (*(float*)(&local_68) + ((float)((int32_t)(((int32_t)(((int32_t)(fv0_9))))))));
        *(float*)(&local_74) = (*(float*)(&local_74) + ((float)((int32_t)(((int32_t)(((int32_t)(fv0_10))))))));
        sub_14cd32c(&local_10, (*(float*)(&local_74) + ((float)((int32_t)(((int32_t)(((int32_t)(fv0_10)))))))), ((float)((int32_t)(((int32_t)(((int32_t)(fv0_10))))))));
        double fv0_13 = simd_pack_f32x2((*(float*)(&local_88) * *(float*)(&local_60)), (*(float*)(&local_8c) * *(float*)(&local_60)));
        double fv0_14 = simd_pack_f32x2((*(float*)(&local_88) * *(float*)(&local_6c)), (*(float*)(&local_8c) * *(float*)(&local_6c)));
        double fv0_15 = simd_pack_f32x2((*(float*)(&local_88) * *(float*)(&local_78)), (*(float*)(&local_8c) * *(float*)(&local_78)));
        double fv0_16 = simd_pack_f32x2((*(float*)((char*)(&local_88) + 0xc) * *(float*)(&local_64)), (*(float*)((char*)(&local_88) + 0x10) * *(float*)(&local_64)));
        double fv0_17 = simd_pack_f32x2((*(float*)((char*)(&local_88) + 0xc) * *(float*)(&local_70)), (*(float*)((char*)(&local_88) + 0x10) * *(float*)(&local_70)));
        double fv0_18 = simd_pack_f32x2((*(float*)((char*)(&local_88) + 0xc) * *(float*)(&local_7c)), (*(float*)((char*)(&local_88) + 0x10) * *(float*)(&local_7c)));
        double fv0_19 = simd_pack_f32x2((*(float*)(&local_a0) * *(float*)(&local_68)), (*(float*)(&local_a4) * *(float*)(&local_68)));
        double fv0_20 = simd_pack_f32x2((*(float*)(&local_a0) * *(float*)(&local_74)), (*(float*)(&local_a4) * *(float*)(&local_74)));
        double fv0_21 = simd_pack_f32x2((*(float*)(&local_a0) * *(float*)(&local_80)), (*(float*)(&local_a4) * *(float*)(&local_80)));
        float vl0_22_x = ((*(float*)(&local_88) * *(float*)(&local_60)) + (*(float*)((char*)(&local_88) + 0xc) * *(float*)(&local_64)));
        float vl0_23_y = ((*(float*)(&local_8c) * *(float*)(&local_60)) + (*(float*)((char*)(&local_88) + 0x10) * *(float*)(&local_64)));
        float vl0_24_x = ((*(float*)(&local_88) * *(float*)(&local_6c)) + (*(float*)((char*)(&local_88) + 0xc) * *(float*)(&local_70)));
        float vl0_25_y = ((*(float*)(&local_8c) * *(float*)(&local_6c)) + (*(float*)((char*)(&local_88) + 0x10) * *(float*)(&local_70)));
        float vl0_26_x = ((*(float*)(&local_88) * *(float*)(&local_78)) + (*(float*)((char*)(&local_88) + 0xc) * *(float*)(&local_7c)));
        float vl0_27_y = ((*(float*)(&local_8c) * *(float*)(&local_78)) + (*(float*)((char*)(&local_88) + 0x10) * *(float*)(&local_7c)));
        float fv0_28 = (((*(float*)(&local_60) * *(float*)(&local_90)) + (*(float*)(&local_64) * *(float*)(&local_9c))) + (*(float*)(&local_68) * *(float*)(&local_a8)));
        float fv0_29 = (((*(float*)(&local_6c) * *(float*)(&local_90)) + (*(float*)(&local_70) * *(float*)(&local_9c))) + (*(float*)(&local_74) * *(float*)(&local_a8)));
        float fv0_30 = (((*(float*)(&local_78) * *(float*)(&local_90)) + (*(float*)(&local_7c) * *(float*)(&local_9c))) + (*(float*)(&local_80) * *(float*)(&local_a8)));
        double fv0_31 = simd_pack_f32x2((vl0_22_x + (*(float*)(&local_a0) * *(float*)(&local_68))), (vl0_23_y + (*(float*)(&local_a4) * *(float*)(&local_68))));
        double fv0_32 = simd_pack_f32x2((vl0_24_x + (*(float*)(&local_a0) * *(float*)(&local_74))), (vl0_25_y + (*(float*)(&local_a4) * *(float*)(&local_74))));
        double fv0_33 = simd_pack_f32x2((vl0_26_x + (*(float*)(&local_a0) * *(float*)(&local_80))), (vl0_27_y + (*(float*)(&local_a4) * *(float*)(&local_80))));
        *(float*)(&local_10) = (vl0_22_x + (*(float*)(&local_a0) * *(float*)(&local_68)));
        *(float*)(&local_14) = (vl0_23_y + (*(float*)(&local_a4) * *(float*)(&local_68)));
        *(float*)(&local_18) = fv0_28;
        *(float*)(&local_1c) = (vl0_24_x + (*(float*)(&local_a0) * *(float*)(&local_74)));
        *(float*)(&local_20) = (vl0_25_y + (*(float*)(&local_a4) * *(float*)(&local_74)));
        *(float*)(&local_24) = fv0_29;
        *(float*)(&local_28) = (vl0_26_x + (*(float*)(&local_a0) * *(float*)(&local_80)));
        *(float*)(&local_2c) = (vl0_27_y + (*(float*)(&local_a4) * *(float*)(&local_80)));
        *(float*)(&local_30) = fv0_30;
        sub_14cd32c(&local_38, fv0_28, fv0_31, fv0_29, fv0_30);
        double fv0_35 = simd_pack_f32x2((*(float*)(&local_b0) * *(float*)(&local_10)), (*(float*)(&local_b4) * *(float*)(&local_10)));
        double fv0_36 = simd_pack_f32x2((*(float*)((char*)(&local_88) + 0x34) * *(float*)(&local_14)), (*(float*)((char*)(&local_88) + 0x38) * *(float*)(&local_14)));
        double fv0_37 = simd_pack_f32x2((*(float*)(&local_b0) * *(float*)(&local_1c)), (*(float*)(&local_b4) * *(float*)(&local_1c)));
        double fv0_38 = simd_pack_f32x2((*(float*)((char*)(&local_88) + 0x34) * *(float*)(&local_20)), (*(float*)((char*)(&local_88) + 0x38) * *(float*)(&local_20)));
        double fv0_39 = simd_pack_f32x2((*(float*)(&local_b0) * *(float*)(&local_28)), (*(float*)(&local_b4) * *(float*)(&local_28)));
        double fv0_40 = simd_pack_f32x2((*(float*)((char*)(&local_88) + 0x34) * *(float*)(&local_2c)), (*(float*)((char*)(&local_88) + 0x38) * *(float*)(&local_2c)));
        double fv0_41 = simd_pack_f32x2((*(float*)(&local_c8) * *(float*)(&local_18)), (*(float*)(&local_cc) * *(float*)(&local_18)));
        double fv0_42 = simd_pack_f32x2((*(float*)(&local_c8) * *(float*)(&local_24)), (*(float*)(&local_cc) * *(float*)(&local_24)));
        double fv0_43 = simd_pack_f32x2((*(float*)(&local_c8) * *(float*)(&local_30)), (*(float*)(&local_cc) * *(float*)(&local_30)));
        float vl0_44_x = ((*(float*)(&local_b0) * *(float*)(&local_10)) + (*(float*)((char*)(&local_88) + 0x34) * *(float*)(&local_14)));
        float vl0_45_y = ((*(float*)(&local_b4) * *(float*)(&local_10)) + (*(float*)((char*)(&local_88) + 0x38) * *(float*)(&local_14)));
        float vl0_46_x = ((*(float*)(&local_b0) * *(float*)(&local_1c)) + (*(float*)((char*)(&local_88) + 0x34) * *(float*)(&local_20)));
        float vl0_47_y = ((*(float*)(&local_b4) * *(float*)(&local_1c)) + (*(float*)((char*)(&local_88) + 0x38) * *(float*)(&local_20)));
        float vl0_48_x = ((*(float*)(&local_b0) * *(float*)(&local_28)) + (*(float*)((char*)(&local_88) + 0x34) * *(float*)(&local_2c)));
        float vl0_49_y = ((*(float*)(&local_b4) * *(float*)(&local_28)) + (*(float*)((char*)(&local_88) + 0x38) * *(float*)(&local_2c)));
        double fv0_50 = simd_pack_f32x2((vl0_44_x + (*(float*)(&local_c8) * *(float*)(&local_18))), (vl0_45_y + (*(float*)(&local_cc) * *(float*)(&local_18))));
        float fv0_51 = (((*(float*)(&local_10) * *(float*)(&local_b8)) + (*(float*)(&local_14) * *(float*)(&local_c4))) + (*(float*)(&local_18) * *(float*)(&local_d0)));
        double fv0_52 = simd_pack_f32x2((vl0_46_x + (*(float*)(&local_c8) * *(float*)(&local_24))), (vl0_47_y + (*(float*)(&local_cc) * *(float*)(&local_24))));
        float fv0_53 = (((*(float*)(&local_1c) * *(float*)(&local_b8)) + (*(float*)(&local_20) * *(float*)(&local_c4))) + (*(float*)(&local_24) * *(float*)(&local_d0)));
        double fv0_54 = simd_pack_f32x2((vl0_48_x + (*(float*)(&local_c8) * *(float*)(&local_30))), (vl0_49_y + (*(float*)(&local_cc) * *(float*)(&local_30))));
        float fv0_55 = (((*(float*)(&local_28) * *(float*)(&local_b8)) + (*(float*)(&local_2c) * *(float*)(&local_c4))) + (*(float*)(&local_30) * *(float*)(&local_d0)));
        *(float*)(&local_38) = (vl0_44_x + (*(float*)(&local_c8) * *(float*)(&local_18)));
        *(float*)(&local_3c) = (vl0_45_y + (*(float*)(&local_cc) * *(float*)(&local_18)));
        *(float*)(&local_40) = fv0_51;
        *(float*)(&local_44) = (vl0_46_x + (*(float*)(&local_c8) * *(float*)(&local_24)));
        *(float*)(&local_48) = (vl0_47_y + (*(float*)(&local_cc) * *(float*)(&local_24)));
        *(float*)(&local_4c) = fv0_53;
        *(float*)(&local_50) = (vl0_48_x + (*(float*)(&local_c8) * *(float*)(&local_30)));
        *(float*)(&local_54) = (vl0_49_y + (*(float*)(&local_cc) * *(float*)(&local_30)));
        *(float*)(&local_58) = fv0_55;
        sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), &local_38, 1, fv0_51, fv0_52, fv0_53, fv0_54);
        sub_154ee28(arg1, ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x10) + s0))))), ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x14) + s1))))), ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))), ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
        sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
        auto call_0_59 = sub_154eb48(arg1);
        x0 = (int64_t)(call_0_59);
        return x0;
        // 0x7fb6d4..0x7fba2c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0x7fba58 (424 bytes, 106 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fba58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0, d1 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        sub_154e9ac(arg1);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_8(/* sret_x8= */ &local_58);
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a08));
        d0 = (double)(simd_scvtf_2s(d10)); // 0x7fbad8
        double fv0_5 = simd_pack_f32x2((*(float*)(arg2) * simd_lane_f32(d0, 0)), (*(float*)((char*)(arg2) + 0x4) * simd_lane_f32(d0, 1)));
        double fv0_6 = simd_pack_f32x2((*(float*)((char*)(arg2) + 0x8) * simd_lane_f32(d0, 0)), (*(float*)((char*)(arg2) + 0xc) * simd_lane_f32(d0, 1)));
        d1 = (double)(simd_fcvtzs_2s(fv0_5)); // 0x7fbae4
        d0 = (double)(simd_fcvtzs_2s(fv0_6)); // 0x7fbae8
        local_20 = 0;
        *(double*)(&local_30) = d1;
        *(double*)(&local_38) = d0;
        local_10 = 0;
        x20 = (int64_t)(call_0_4);
        if (((local_40) & 1) == 0) {
            local_20 = (int64_t)(local_50);
            *(__int128*)(&local_10) = *(__int128*)(&local_40);
        } else {
            sub_5b5b84(&local_10, local_50, local_48);
        }
        sub_153bc90(sp, 1);
        sub_16b41f4(x20, arg1, &local_30, &local_10, 1, 1, sp);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_7_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x7fba58..0x7fbc00: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x7fbc00 (1068 bytes, 267 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7fbc00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        sub_154e9ac(arg1);
        ((RtObject*)(this->ptr_c8))->vfunc_8(/* sret_x8= */ &local_b8);
        d0 = (double)(simd_scvtf_2s(*(double*)(&local_b8))); // 0x7fbc68
        double fv0_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        auto call_0_4 = strlen@plt(*(int64_t*)((char*)(g_data_0x2571450) + 0x70), fv0_3, *(double*)((char*)(arg1) + 0x10));
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)((char*)(g_data_0x2571450) + 0x70));
        x22 = (int64_t)(call_0_4);
        d8 = (double)(*(double*)((char*)(g_data_0x2571450) + 0x60));
        d9 = (double)(*(double*)(&local_c0));
        s10 = (float)(*(float*)((char*)(g_data_0x2571450) + 0x68));
        s11 = (float)(*(float*)((char*)(g_data_0x2571450) + 0x6c));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_a0 | 1));
                if (x22 != 0) goto loc_7fbcdc;
                goto loc_7fbcec;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_7fbcdc:
            memcpy@plt(x23, x21, x22);
            loc_7fbcec:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_6_1 = sub_78e2bc(&local_a0);
            x21 = (int64_t)(call_6_1);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            auto call_8_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
            auto call_8_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
            auto call_8_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
            auto call_8_4 = sub_78dc64(x21);
            d0 = (double)(simd_scvtf_2s(d9)); // 0x7fbd50
            d2 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s8 * simd_lane_f32(d0, 0)), (simd_lane_f32(d8, 1) * simd_lane_f32(d0, 1))))); // 0x7fbd60
            float fv8_5 = ((((float)((int32_t)(((int32_t)(((int32_t)((s10 * simd_lane_f32(d0, 0))))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(d2)))))));
            float fv8_6 = ((((float)((int32_t)(((int32_t)(((int32_t)((s10 * simd_lane_f32(d0, 0))))))))) * 0.5f) - ((float)((int32_t)(((int32_t)(((int32_t)(call_8_3))))))));
            local_90 = (int64_t)(((int32_t)(((int32_t)((fv8_5 + ((float)((int32_t)(((int32_t)(((int32_t)(call_8_2)))))))))))));
            local_70 = 0;
            local_80 = 0;
            *(float*)((char*)((&local_90 | 4)) + 0) = simd_lane_f32(d2, 1);
            *(__int128*)(&local_10) = d2;
            x22 = (int64_t)(((int32_t)(call_8_1)));
            x23 = (int64_t)(call_8_4);
            x24 = (int64_t)(((int32_t)((s11 * simd_lane_f32(d0, 1)))));
            x27 = 0x25a4618;
            x28 = (int64_t)(std::bit_cast<uint32_t>(d2));
            s8 = (float)((((float)((int32_t)(((int32_t)(((int32_t)((s10 * simd_lane_f32(d0, 0))))))))) * 0.5f));
            s9 = (float)(0.5f);
            if (((this->u8_110) & 1) == 0) {
                local_80 = (int64_t)(*(int64_t*)((char*)((this + 272)) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)((this + 272));
            } else {
                sub_5b5b84(&local_70, this->ptr_120, this->ptr_118);
            }
            sub_153bc90(&local_60, 2);
            sub_16b41f4(x23, arg1, &local_90, &local_70, 0, 1, &local_60);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x8 = (int64_t)(*(uint8_t*)((this + 0xf8)));
            x23 = (int64_t)((this + 0xf8));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_7fbe48;
                goto loc_7fbf64;
            }
            if (this->ptr_100 != 0) {
                loc_7fbe48:
                auto call_17_1 = sub_78dc64(x21);
                *(double*)(&local_50) = *(__int128*)(&local_10);
                local_40 = 0;
                local_30 = 0;
                x21 = (int64_t)(call_17_1);
                x22 = (int64_t)(((int32_t)((s8 - ((float)((int32_t)x22))))));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x23);
                } else {
                    sub_5b5b84(&local_30, this->ptr_108, this->ptr_100);
                }
                sub_153bc90(&local_20, 0);
                sub_16b41f4(x21, arg1, &local_50, &local_30, 2, 1, &local_20);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                auto call_22_1 = sub_6d0e88(*(int64_t*)(x27), ((((float)((int32_t)(((int32_t)((((int32_t)x28) + ((int32_t)x22))))))) + -40.0f) + 2.0f), ((float)((int32_t)(((int32_t)((((int32_t)x28) + ((int32_t)x22))))))));
                float fv22_2 = ((((float)((int32_t)x24)) * s9) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_14))))))));
                auto call_22_3 = sub_6d0e88(*(int64_t*)(x27), (fv22_2 + 2.0f), ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_14))))))));
                auto call_22_4 = sub_6d0e74(*(int64_t*)(x27), 80);
                auto call_22_5 = sub_6d0e74(*(int64_t*)(x27), 2);
                local_a0 = (int64_t)(((int32_t)(((int32_t)(call_22_1)))));
                local_a8 = (int64_t)(((int32_t)(((int32_t)(call_22_4)))));
                sub_7fb6d4(call_22_5, arg1, &local_a0);
            }
            loc_7fbf64:
            auto call_23_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_23_1);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_a0);
        // 0x7fbc00..0x7fc02c: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 40 basic blocks (8 unwind)
    }

    // helper @ 0x7fc02c (1644 bytes, 411 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7fc02c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d4 = 0.0, d9 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_154e9ac(arg1);
        ((RtObject*)(this->ptr_c8))->vfunc_8(/* sret_x8= */ &local_108);
        d0 = (double)(simd_scvtf_2s(*(double*)(&local_108))); // 0x7fc098
        double fv0_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        local_f0 = 0;
        local_f8 = 0;
        local_100 = 0;
        auto call_0_4 = strlen@plt(*(int64_t*)((char*)(g_data_0x2571450) + 0xd0), fv0_3, *(double*)((char*)(arg1) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(g_data_0x2571450) + 0xd0));
        x22 = (int64_t)(call_0_4);
        x25 = (int64_t)(g_data_0x2571450);
        s8 = (float)(*(float*)((char*)(g_data_0x2571450) + 0xb0));
        d9 = (double)(*(double*)((char*)(g_data_0x2571450) + 0xa8));
        s10 = (float)(*(float*)((char*)(g_data_0x2571450) + 0xb4));
        d11 = (double)(*(double*)((char*)(g_data_0x2571450) + 0xc0));
        d12 = (double)(*(double*)((char*)(g_data_0x2571450) + 0xc8));
        d13 = (double)(*(double*)(&local_110));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_f0 | 1));
                if (x22 != 0) goto loc_7fc110;
                goto loc_7fc120;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_f8 = (int64_t)(x22);
            local_100 = (int64_t)(call_4_1);
            local_f0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_7fc110:
            memcpy@plt(x23, x21, x22);
            loc_7fc120:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_6_1 = sub_78e2bc(&local_f0);
            x21 = (int64_t)(call_6_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            auto call_8_1 = sub_78dc64(x21);
            d1 = (double)(simd_scvtf_2s(d13)); // 0x7fc14c
            *(__int128*)(&local_20) = d1;
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s11 * simd_lane_f32(d1, 0)), (simd_lane_f32(d11, 1) * simd_lane_f32(d1, 1))))); // 0x7fc15c
            d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s12 * simd_lane_f32(d1, 0)), (simd_lane_f32(d12, 1) * simd_lane_f32(d1, 1))))); // 0x7fc160
            local_d0 = 0;
            *(double*)(&local_e0) = d0;
            *(double*)(&local_e8) = d1;
            local_c0 = 0;
            x21 = (int64_t)(call_8_1);
            if (((this->u8_128) & 1) == 0) {
                local_d0 = (int64_t)(*(int64_t*)((char*)((this + 296)) + 0x10));
                *(__int128*)(&local_c0) = *(__int128*)((this + 296));
            } else {
                sub_5b5b84(&local_c0, this->ptr_138, this->ptr_130);
            }
            sub_153bc90(&local_b0, 1);
            sub_16b41f4(x21, arg1, &local_e0, &local_c0, 1, 1, &local_b0);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            auto call_13_1 = strlen@plt(*(int64_t*)((char*)(x25) + 0xb8));
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0xb8));
            x22 = (int64_t)(call_13_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7fc5d4;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_f0 | 1));
                if (x22 != 0) goto loc_7fc23c;
                goto loc_7fc24c;
            }
            auto call_17_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_f8 = (int64_t)(x22);
            local_100 = (int64_t)(call_17_1);
            local_f0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_17_1);
            loc_7fc23c:
            memcpy@plt(x23, x21, x22);
            loc_7fc24c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_19_1 = sub_78e2bc(&local_f0);
            x22 = (int64_t)(call_19_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            auto call_21_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
            auto call_21_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
            auto call_21_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
            auto call_21_4 = sub_78dc64(x22);
            local_80 = 0;
            local_90 = 0;
            d4 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s9 * *(float*)(&local_20)), (simd_lane_f32(d9, 1) * *(float*)(&local_24))))); // 0x7fc2cc
            float fv21_5 = ((((float)((int32_t)(((int32_t)(((int32_t)((s8 * *(float*)(&local_20))))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(d4)))))));
            float fv21_6 = ((((float)((int32_t)(((int32_t)(((int32_t)((s8 * *(float*)(&local_20))))))))) * 0.5f) - ((float)((int32_t)(((int32_t)(((int32_t)(call_21_3))))))));
            local_a0 = (int64_t)(((int32_t)(((int32_t)((fv21_5 + ((float)((int32_t)(((int32_t)(((int32_t)(call_21_2)))))))))))));
            *(float*)((char*)((&local_a0 | 4)) + 0) = simd_lane_f32(d4, 1);
            *(__int128*)(&local_20) = d4;
            x21 = (int64_t)(((int32_t)(call_21_1)));
            x22 = (int64_t)(call_21_4);
            x23 = (int64_t)(std::bit_cast<uint32_t>(d4));
            x27 = 0x25a4618;
            x28 = (int64_t)(((int32_t)((s10 * *(float*)(&local_24)))));
            float prev_s8_21 = s8;
            s8 = (float)(0.5f);
            s9 = (float)((((float)((int32_t)(((int32_t)(((int32_t)((prev_s8_21 * *(float*)(&local_20))))))))) * 0.5f));
            if (((this->u8_110) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)((this + 272)) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)((this + 272));
            } else {
                sub_5b5b84(&local_80, this->ptr_120, this->ptr_118);
            }
            sub_153bc90(&local_70, 2);
            sub_16b41f4(x22, arg1, &local_a0, &local_80, 0, 1, &local_70);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            x8 = (int64_t)(*(uint8_t*)((this + 0xf8)));
            x20 = (int64_t)((this + 0xf8));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_7fc3ac;
                goto loc_7fc568;
            }
            if (this->ptr_100 != 0) {
                loc_7fc3ac:
                local_14 = (int64_t)(((int32_t)x23));
                local_f0 = 0;
                local_f8 = 0;
                local_100 = 0;
                auto call_30_1 = strlen@plt(*(int64_t*)((char*)(x25) + 0xa0));
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0xa0));
                x23 = (int64_t)(call_30_1);
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7fc5e0;
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_f0 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)((&local_f0 | 1));
                    if (x23 != 0) goto loc_7fc410;
                    goto loc_7fc420;
                }
                auto call_34_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_f8 = (int64_t)(x23);
                local_100 = (int64_t)(call_34_1);
                local_f0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_34_1);
                loc_7fc410:
                memcpy@plt(x24, x22, x23);
                loc_7fc420:
                *(uint8_t*)((char*)(x24) + x23) = 0;
                auto call_36_1 = sub_78e2bc(&local_f0);
                x22 = (int64_t)(call_36_1);
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                auto call_38_1 = sub_78dc64(x22);
                *(double*)(&local_60) = *(__int128*)(&local_20);
                local_50 = 0;
                local_40 = 0;
                x22 = (int64_t)(call_38_1);
                x25 = (int64_t)(((int32_t)((s9 - ((float)((int32_t)x21))))));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    local_50 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(x20);
                } else {
                    sub_5b5b84(&local_40, this->ptr_108, this->ptr_100);
                }
                sub_153bc90(&local_30, 0);
                sub_16b41f4(x22, arg1, &local_60, &local_40, 2, 1, &local_30);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                auto call_43_1 = sub_6d0e74(*(int64_t*)(x27), 80);
                auto call_43_2 = sub_6d0e74(*(int64_t*)(x27), 8);
                auto call_43_3 = sub_6d0e74(*(int64_t*)(x27), 2);
                auto call_43_4 = sub_6d0e74(*(int64_t*)(x27), 80);
                auto call_43_5 = sub_6d0e74(*(int64_t*)(x27), 2);
                auto v43_6 = (((int32_t)((((int32_t)((((int32_t)(local_14)) + ((int32_t)x25)))) - ((int32_t)(((int32_t)(call_43_1))))))) + ((int32_t)(((int32_t)(call_43_2)))));
                float fv43_7 = ((((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_43_3)))) + ((int32_t)x28))))))) * s8) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_24))))))));
                local_f0 = (int64_t)(((int32_t)(v43_6)));
                local_f8 = (int64_t)(((int32_t)(((int32_t)(call_43_4)))));
                sub_7fb6d4(call_43_5, arg1, &local_f0, fv43_7, (((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_43_3)))) + ((int32_t)x28))))))) * s8));
            }
            loc_7fc568:
            *(__int128*)(&local_f0) = *(__int128*)(&g_data_0x1bab250) /* rodata 0x1bab250: f32x4={0.608f, 0.77f, 0.19f, 0.074f} */;
            sub_7fba58(this, arg1, &local_f0);
            auto call_44_2 = sub_154eb48(arg1);
            x0 = (int64_t)(call_44_2);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_f0);
        loc_7fc5d4:
        throw_length_error_0x5ac64c(&local_f0);
        loc_7fc5e0:
        throw_length_error_0x5ac64c(&local_f0);
        // 0x7fc02c..0x7fc698: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 72 basic blocks (15 unwind)
    }

    // helper @ 0x7fc698 (1508 bytes, 377 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7fc698(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0, d14 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_154e9ac(arg1);
        ((RtObject*)(this->ptr_c8))->vfunc_8(/* sret_x8= */ &local_108);
        d0 = (double)(simd_scvtf_2s(*(double*)(&local_108))); // 0x7fc708
        double fv0_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        local_f0 = 0;
        local_f8 = 0;
        local_100 = 0;
        auto call_0_4 = strlen@plt(*(int64_t*)((char*)(g_data_0x2571450) + 0x118), fv0_3, *(double*)((char*)(arg1) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(g_data_0x2571450) + 0x118));
        x22 = (int64_t)(call_0_4);
        x26 = (int64_t)(g_data_0x2571450);
        d8 = (double)(*(double*)((char*)(g_data_0x2571450) + 0xf8));
        d9 = (double)(*(double*)((char*)(g_data_0x2571450) + 0xf0));
        d10 = (double)(*(double*)(&local_110));
        d11 = (double)(*(double*)((char*)(g_data_0x2571450) + 0xd8));
        d12 = (double)(*(double*)((char*)(g_data_0x2571450) + 0xe0));
        d13 = (double)(*(double*)((char*)(g_data_0x2571450) + 0x108));
        d14 = (double)(*(double*)((char*)(g_data_0x2571450) + 0x110));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_f0 | 1));
                if (x22 != 0) goto loc_7fc780;
                goto loc_7fc790;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_f8 = (int64_t)(x22);
            local_100 = (int64_t)(call_4_1);
            local_f0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_7fc780:
            memcpy@plt(x23, x21, x22);
            loc_7fc790:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_6_1 = sub_78e2bc(&local_f0);
            x21 = (int64_t)(call_6_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            auto call_8_1 = sub_78dc64(x21);
            d10 = (double)(simd_scvtf_2s(d10)); // 0x7fc7bc
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s13 * simd_lane_f32(d10, 0)), (simd_lane_f32(d13, 1) * simd_lane_f32(d10, 1))))); // 0x7fc7c8
            d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s14 * simd_lane_f32(d10, 0)), (simd_lane_f32(d14, 1) * simd_lane_f32(d10, 1))))); // 0x7fc7cc
            local_d0 = 0;
            *(double*)(&local_e0) = d0;
            *(double*)(&local_e8) = d1;
            local_c0 = 0;
            x21 = (int64_t)(call_8_1);
            if (((this->u8_128) & 1) == 0) {
                local_d0 = (int64_t)(*(int64_t*)((char*)((this + 296)) + 0x10));
                *(__int128*)(&local_c0) = *(__int128*)((this + 296));
            } else {
                sub_5b5b84(&local_c0, this->ptr_138, this->ptr_130);
            }
            sub_153bc90(&local_b0, 1);
            sub_16b41f4(x21, arg1, &local_e0, &local_c0, 1, 1, &local_b0);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            x8 = (int64_t)(*(uint8_t*)((this + 0xf8)));
            x27 = (int64_t)((this + 0xf8));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_7fc868;
                goto loc_7fca2c;
            }
            if (this->ptr_100 != 0) {
                loc_7fc868:
                local_f0 = 0;
                local_f8 = 0;
                local_100 = 0;
                auto call_17_1 = strlen@plt(*(int64_t*)((char*)(x26) + 0xe8));
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0xe8));
                x22 = (int64_t)(call_17_1);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7fcbc8;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_f0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_f0 | 1));
                    if (x22 != 0) goto loc_7fc8c8;
                    goto loc_7fc8d8;
                }
                auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_f8 = (int64_t)(x22);
                local_100 = (int64_t)(call_21_1);
                local_f0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_21_1);
                loc_7fc8c8:
                memcpy@plt(x23, x21, x22);
                loc_7fc8d8:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                auto call_23_1 = sub_78e2bc(&local_f0);
                x21 = (int64_t)(call_23_1);
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                auto call_25_1 = sub_78dc64(x21);
                d2 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s11 * s10), (simd_lane_f32(d11, 1) * simd_lane_f32(d10, 1))))); // 0x7fc90c
                d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s12 * s10), (simd_lane_f32(d12, 1) * simd_lane_f32(d10, 1))))); // 0x7fc910
                local_90 = 0;
                *(double*)(&local_a0) = d2;
                *(double*)(&local_a8) = d0;
                local_80 = 0;
                *(__int128*)(&local_10) = d2;
                *(__int128*)(&local_20) = d0;
                x21 = (int64_t)(call_25_1);
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_80) = *(__int128*)(x27);
                } else {
                    sub_5b5b84(&local_80, this->ptr_108, this->ptr_100);
                }
                sub_153bc90(&local_70, 0);
                sub_16b41f4(x21, arg1, &local_a0, &local_80, 1, 1, &local_70);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                auto call_30_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
                auto call_30_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
                auto call_30_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
                auto call_30_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
                local_f8 = (int64_t)(((int32_t)(((int32_t)(call_30_3)))));
                float fv30_5 = ((float)((int32_t)(((int32_t)((((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20)))) - ((int32_t)(((int32_t)(call_30_1))))))))));
                float fv30_6 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_30_2)))) + ((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_24))))))))));
                float fv30_7 = ((fv30_5 * 0.5f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_10))))))));
                auto v30_8 = ((int32_t)(((fv30_6 * 0.5f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_14))))))))));
                local_f0 = (int64_t)(((int32_t)(((int32_t)(fv30_7)))));
                sub_7fb6d4(call_30_4, arg1, &local_f0, ((fv30_6 * 0.5f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_14)))))))), (fv30_6 * 0.5f), (fv30_5 * 0.5f), ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_14))))))));
            }
            loc_7fca2c:
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            auto call_31_1 = strlen@plt(*(int64_t*)((char*)(x26) + 0x100));
            x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x100));
            x22 = (int64_t)(call_31_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7fcbbc;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_f0 | 1));
                if (x22 != 0) goto loc_7fca8c;
                goto loc_7fca9c;
            }
            auto call_35_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_f8 = (int64_t)(x22);
            local_100 = (int64_t)(call_35_1);
            local_f0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_35_1);
            loc_7fca8c:
            memcpy@plt(x23, x21, x22);
            loc_7fca9c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_37_1 = sub_78e2bc(&local_f0);
            x21 = (int64_t)(call_37_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            auto call_39_1 = sub_78dc64(x21);
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s9 * s10), (simd_lane_f32(d9, 1) * simd_lane_f32(d10, 1))))); // 0x7fcad0
            d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s8 * s10), (simd_lane_f32(d8, 1) * simd_lane_f32(d10, 1))))); // 0x7fcad4
            local_50 = 0;
            *(double*)(&local_60) = d0;
            *(double*)(&local_68) = d1;
            local_40 = 0;
            x21 = (int64_t)(call_39_1);
            if (((this->u8_110) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)((this + 272)) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)((this + 272));
            } else {
                sub_5b5b84(&local_40, this->ptr_120, this->ptr_118);
            }
            sub_153bc90(&local_30, 2);
            sub_16b41f4(x21, arg1, &local_60, &local_40, 1, 1, &local_30);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            *(__int128*)(&local_f0) = *(__int128*)(&g_data_0x1bab260) /* rodata 0x1bab260: f32x4={0.646f, 0.73f, 0.19f, 0.074f} */;
            sub_7fba58(this, arg1, &local_f0);
            auto call_44_2 = sub_154eb48(arg1);
            x0 = (int64_t)(call_44_2);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_f0);
        loc_7fcbbc:
        throw_length_error_0x5ac64c(&local_f0);
        loc_7fcbc8:
        throw_length_error_0x5ac64c(&local_f0);
        // 0x7fc698..0x7fcc7c: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 70 basic blocks (14 unwind)
    }

    // helper @ 0x7fcec0 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7fcec0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_4 = 0, local_40 = 0, local_8 = 0;
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x48))); // 0x7fcf08
        d0 = (double)(simd_scvtf_2s(*(double*)((*(int64_t*)(0x2593760) + 1820)))); // 0x7fcf20
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) * ((int32_t)(0x3f666666 /* 0.9f */))), (simd_lane_f32(d0, 1) * ((int32_t)(0x3f666666 /* 0.9f */))));
        float vl0_2_x = ((simd_lane_f32(d0, 0) * ((int32_t)(0x3f666666 /* 0.9f */))) / simd_lane_f32(d1, 0));
        float vl0_3_y = ((simd_lane_f32(d0, 1) * ((int32_t)(0x3f666666 /* 0.9f */))) / simd_lane_f32(d1, 1));
        nzcv = arm64_fcmp_nzcv(vl0_3_y, simd_pack_f32x2(vl0_2_x, vl0_3_y)); // 0x7fcf30
        s8 = (float)(((vl0_3_y < simd_pack_f32x2(vl0_2_x, vl0_3_y)) ? vl0_3_y : simd_pack_f32x2(vl0_2_x, vl0_3_y))); // 0x7fcf34
        auto call_0_4 = lroundf@plt(this, (s8 * simd_lane_f32(d1, 1)), d1, vl0_3_y);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x48))); // 0x7fcf48
        auto call_0_5 = lroundf@plt((s8 * s0));
        auto v0_6 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        auto v0_7 = (((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(call_0_5)) >= 0) ? ((int32_t)(call_0_5)) : (((int32_t)(call_0_5)) + 1))))) >> 1));
        auto v0_8 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
        auto v0_9 = (((int32_t)(((int32_t)(((int32_t)(v0_8))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(call_0_4)) >= 0) ? ((int32_t)(call_0_4)) : (((int32_t)(call_0_4)) + 1))))) >> 1));
        x0 = (int64_t)(call_0_5);
        x19 = (int64_t)(this);
        x21 = (int64_t)(call_0_4);
        x22 = (int64_t)(call_0_5);
        x23 = (int64_t)((((int32_t)(v0_7)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x714)))));
        x25 = (int64_t)(this->ptr_c0);
        x28 = (int64_t)((((int32_t)(v0_9)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x718)))));
        if (x19->ptr_c0 != 0) {
            local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x1a0));
            local_10 = (int64_t)(this);
            auto call_1_1 = sub_5d7904(g_data_0x2571400);
            auto v1_2 = ((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x48))) + 1));
            local_4 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x22)))) - ((int32_t)(((int32_t)(v1_2))) >> 1)))));
            auto call_1_3 = sub_5d7904(g_data_0x2571400);
            auto v1_4 = ((((int32_t)(*(int32_t*)((char*)(call_1_3) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_1_3) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(call_1_3) + 0x4c))) + 1));
            auto call_1_5 = sub_5d7904(g_data_0x2571400);
            auto call_1_6 = sub_5d7904(g_data_0x2571400);
            auto vcall_1_7 = ((auto(*)(...))(local_8))(x25, local_4, ((int32_t)((((int32_t)x28) - ((int32_t)(((int32_t)(v1_4))) >> 1)))), ((int32_t)(*(int32_t*)((char*)(call_1_5) + 0x48))), *(int32_t*)((char*)(call_1_6) + 0x4c));
            x0 = (int64_t)(vcall_1_7);
            x19 = (int64_t)(local_10);
            x23 = (int64_t)(((int32_t)x23));
        }
        x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0xc8));
        if (x25 != 0) {
            sub_63773c(&local_40, arg1, 2);
            sub_63773c(&local_18, 0, 1);
            sub_12baa54(x25, &local_40, &local_18);
            auto vcall_3_4 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0xc8)))->vfunc_52(((int32_t)x23), ((int32_t)x28), ((int32_t)x22), ((int32_t)x21));
            x0 = (int64_t)(vcall_3_4);
        }
        return x0;
        // 0x7fcec0..0x7fd0c0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x7fd18c (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7fd18c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0;
        std::string sso_30 = "purchase:";
        local_18 = 0;
        local_28 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((this + 0xe0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0xe0))) >> 1) : *(int64_t*)((char*)((this + 0xe0)) + 0x8));
        x0 = (int64_t)(this);
        x8 = (int64_t)(v0_1);
        x9 = (int64_t)((this + 0xe0));
        x10 = (int64_t)(*(uint8_t*)((this + 0xe0)));
        if ((uint64_t)(x8) > (uint64_t)(8)) {
            x19 = (int64_t)((x8 - 9));
            x23 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0xf0) : (x9 + 1)));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_7fd374;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x19 << 1))));
                x20 = (int64_t)((&local_18 | 1));
                if (x19 != 0) goto loc_7fd258;
                goto loc_7fd268;
            }
            auto call_5_1 = operator_new@plt(((x8 + 7) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x8 + 7) & 0xfffffffffffffff0) | 1));
            x20 = (int64_t)(call_5_1);
            x21 = (int64_t)(((x8 + 7) & 0xfffffffffffffff0));
            loc_7fd258:
            memcpy@plt(x20, (x23 + 9), x19);
            loc_7fd268:
            *(uint8_t*)((char*)(x20) + x19) = 0;
            sub_14d1e60(&local_18, 58, /* sret_x8= */ sp);
            if ((uint64_t)((((int64_t)((x21 - x20)) >> 3) * 0xaaaaaaaaaaaaaaab)) >= (uint64_t)(2)) {
                x8 = (int64_t)((x20 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    auto call_9_1 = atoi@plt((x8 + 1));
                    x0 = (int64_t)(call_9_1);
                    if ((((int32_t)(x0)) & (1ULL << 31)) != 0) goto loc_7fd300;
                    loc_7fd2b4: // loop header
                    x19 = (int64_t)(((((int32_t)x0) < 3) ? ((int32_t)x0) : 3));
                    if (x20 == 0) goto loc_7fd308;
                    loc_7fd2c4: // loop header
                    if (x21 == x20) goto loc_7fd354;
                    x23 = (int64_t)(x21);
                    do {
                        x23 = (int64_t)((x23 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                        }
                        x21 = (int64_t)(x23);
                    } while (x20 != x21);
                    x0 = (int64_t)(local_0);
                    goto loc_7fd358;
                }
                auto call_17_1 = atoi@plt(*(int64_t*)((char*)(x20) + 0x28));
                x0 = (int64_t)(call_17_1);
                if ((((int32_t)(x0)) & (1ULL << 31)) == 0) goto loc_7fd2b4;
            }
            loc_7fd300:
            x19 = 0;
            if (x20 != 0) goto loc_7fd2c4;
            loc_7fd308:
            if (((local_18) & 1) != 0) {
                loc_7fd310: // loop header
                operator_delete@plt(local_28);
            }
            loc_7fd318: // loop header
            return ((int32_t)x19);
        }
        throw_length_error_0x6aab58(&local_18);
        loc_7fd354:
        x0 = (int64_t)(x20);
        loc_7fd358:
        operator_delete@plt(x0);
        if (((local_18) & 1) == 0) goto loc_7fd318;
        goto loc_7fd310;
        loc_7fd374:
        throw_length_error_0x5ac64c(&local_18);
        // 0x7fd18c..0x7fd3cc: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x7fd3cc (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7fd3cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        double d0 = 0.0;
        auto call_0_1 = sub_7fd4b0();
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)(0x2593760));
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb30));
            x21 = 0x2593760;
            if (*(int64_t*)((char*)(x8) + 0xb30) != 0) {
                auto v2_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0xb10)) + (((uint64_t)(((x9 + *(int64_t*)((char*)(x8) + 0xb28)) - 1)) >> 6) & 0x3fffffffffffff8));
                x0 = (int64_t)(*(int64_t*)((char*)(v2_1) + ((((x9 + *(int64_t*)((char*)(x8) + 0xb28)) - 1) & 0x1ff) << 3)));
                if (x0 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
                        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x0) + 0x44))); // 0x7fd434
                        *(double*)((char*)(arg2) + 0x10) = d0;
                        x8 = (int64_t)(*(int64_t*)(x0));
                        goto loc_7fd484;
                    }
                }
            }
            auto call_5_1 = sub_7fd68c(x0, arg1, arg2);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) == 0) {
                x0 = (int64_t)(*(int64_t*)(x21));
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0xa78));
                if (*(int64_t*)((char*)(x0) + 0xa78) != 0) {
                    auto call_7_1 = sub_9430c0(x0, 2);
                    x0 = (int64_t)(call_7_1);
                    if (*(int64_t*)(x0) != 0) {
                        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x21) + 0x44))); // 0x7fd478
                        *(double*)((char*)(arg2) + 0x10) = d0;
                        x0 = (int64_t)(x21);
                        x8 = (int64_t)(*(int64_t*)(x21));
                        loc_7fd484:
                        return x0->vfunc_38(arg1, arg2, *(int64_t*)((char*)(x8) + 0x130));
                    }
                }
            }
        }
        return x0;
        // 0x7fd3cc..0x7fd4b0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x7fd4b0 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fd4b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg2);
        if (x8 != 0) {
            if (*(int64_t*)((char*)(x8) + 0xa8) == 0) goto loc_7fd560;
            loc_7fd4dc: // loop header
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0xa8)) + 0xc8));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0xa8)) + 0xd0));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 + 1);
                } while (0 != 0);
            }
            if (x0 == 0) goto loc_7fd568;
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x0) + 0x44))); // 0x7fd51c
            *(double*)((char*)(arg2) + 0x10) = d0;
            x0->vfunc_38(arg1, arg2);
            x19 = 1;
            if (x21 != 0) goto loc_7fd570;
            goto loc_7fd5a0;
        }
        operator_new@plt(232);
        sub_9ea554();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (*(int64_t*)((char*)(x8) + 0xa8) != 0) goto loc_7fd4dc;
        loc_7fd560:
        x19 = 0;
        loc_7fd5a0:
        return ((int32_t)x19);
        loc_7fd568:
        x19 = 0;
        if (x21 != 0) {
            loc_7fd570:
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                x9 = (int64_t)(excl_14_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        goto loc_7fd5a0;
        // 0x7fd4b0..0x7fd60c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x7fd68c (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fd68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        sub_13cd890(/* sret_x8= */ &local_8);
        x0 = (int64_t)(local_8);
        x19 = (int64_t)(arg2);
        if (x0 != 0) {
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x0) + 0x44))); // 0x7fd6c8
            *(double*)((char*)(arg2) + 0x10) = d0;
            x0->vfunc_38(arg1, arg2);
            x19 = 1;
            if (arg1 != 0) goto loc_7fd700;
            goto loc_7fd730;
        }
        x19 = 0;
        if (arg1 != 0) {
            loc_7fd700:
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg1->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg1);
            }
        }
        loc_7fd730:
        return ((int32_t)x19);
        // 0x7fd68c..0x7fd7a0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x7fd85c (1272 bytes, 318 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fd85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            x25 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x25);
                x8 = (int64_t)(local_0);
                if (((x8) & 1) != 0) goto loc_7fd934;
                loc_7fd8b8: // loop header
                if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_7fd940;
                loc_7fd8c0: // loop header
                x19 = 1;
                goto loc_7fdbec;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fdc64;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_7fd918;
                goto loc_7fd928;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_9_1);
            loc_7fd918:
            auto call_10_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_7fd928:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(local_0);
            if (((x8) & 1) == 0) goto loc_7fd8b8;
            loc_7fd934:
            operator_delete@plt(x0);
            if (x20 == 0) goto loc_7fd8c0;
            loc_7fd940:
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(x25);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fdc6c;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_80 | 1));
                    if (x20 != 0) goto loc_7fd9b4;
                    goto loc_7fd9c4;
                }
                auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_88 = (int64_t)(x20);
                local_90 = (int64_t)(call_19_1);
                local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_19_1);
                loc_7fd9b4:
                memcpy@plt(x22, x21, x20);
                loc_7fd9c4:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            sub_14d5764("[DRAPER] DoCurrentAdAction triggered at PVZ_RealT %.2f for action '%s'", ((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90), ((double)(*(float*)((char*)(x20) + 0x18))), /* sret_x8= */ &local_68);
            sub_1687d10(&local_68);
            arg0->vfunc_6(/* sret_x8= */ &local_50);
            sub_7fdd54(*(int64_t*)(0x2513070), 0x1045670, &local_50, 0, "DeeplinkAction");
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            if (((local_80) & 1) == 0) {
                local_10 = (int64_t)(local_90);
                *(__int128*)(&local_0) = *(__int128*)(&local_80);
            } else {
                x20 = (int64_t)(local_88);
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fdc74;
                x21 = (int64_t)(local_90);
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_7fdb00;
                    goto loc_7fdb10;
                }
                auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_32_1);
                loc_7fdb00:
                memcpy@plt(x22, x21, x20);
                loc_7fdb10:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            local_28 = 0;
            local_18 = 0;
            x0 = (int64_t)((sp + 24));
            x8 = (int64_t)((arg0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7fdc7c;
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x20 << 1))));
                    x21 = (int64_t)((x0 + 1));
                    if (x20 != 0) goto loc_7fdb90;
                    goto loc_7fdba0;
                }
                auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_41_1);
                loc_7fdb90:
                memcpy@plt(x21, x19, x20);
                loc_7fdba0:
                *(uint8_t*)((char*)(x21) + x20) = 0;
            }
            local_30 = 0;
            local_40 = 0;
            auto call_44_1 = sub_129e428(sp);
            x19 = (int64_t)(((int32_t)(call_44_1)));
            if (((local_30) & 1) != 0) goto loc_7fdc1c;
            if (((local_18) & 1) != 0) goto loc_7fdc2c;
            loc_7fdbcc: // loop header
            if (((local_0) & 1) != 0) goto loc_7fdc3c;
            loc_7fdbd4: // loop header
            if (((local_68) & 1) != 0) goto loc_7fdc4c;
            loc_7fdbdc: // loop header
            if (((local_80) & 1) != 0) {
                loc_7fdbe4: // loop header
                operator_delete@plt(local_90);
            }
        }
        loc_7fdbec: // loop header
        return (((int32_t)x19) & 1);
        loc_7fdc1c:
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_7fdbcc;
        loc_7fdc2c:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_7fdbd4;
        loc_7fdc3c:
        operator_delete@plt(local_10);
        if (((local_68) & 1) == 0) goto loc_7fdbdc;
        loc_7fdc4c:
        operator_delete@plt(local_78);
        if (((local_80) & 1) != 0) goto loc_7fdbe4;
        goto loc_7fdbec;
        loc_7fdc64:
        throw_length_error_0x5ac64c(sp);
        loc_7fdc6c:
        throw_length_error_0x5ac64c(&local_80);
        loc_7fdc74:
        throw_length_error_0x5ac64c(sp);
        loc_7fdc7c:
        throw_length_error_0x5ac64c();
        // 0x7fd85c..0x7fdd54: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 84 basic blocks (6 unwind)
    }

    // helper @ 0x7fdd54 (348 bytes, 87 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fdd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7fde8c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_7fde18;
                goto loc_7fde28;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_7fde18:
            memcpy@plt(x26, x25, x24);
            loc_7fde28:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_7ffb84(arg0, arg1, x23, sp, ((int32_t)x20), arg4);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_7fde8c:
        throw_length_error_0x5ac64c(sp);
        // 0x7fdd54..0x7fdeb0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7fdeb0 (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7fdeb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        sub_7fb1dc(this, /* sret_x8= */ &local_28);
        sub_7e69b4(&local_28, /* sret_x8= */ &local_40);
        x19 = (int64_t)(this);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        *(double*)(&local_30) = simd_splat_imm(0xffffffff00000000);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_28);
        sub_13cd8e0(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        this->u8_140 = 1;
        ((RtObject*)(this->ptr_d8))->vfunc_6(/* sret_x8= */ sp);
        sub_7fdd54(*(int64_t*)(0x2513070), 0x1045670, sp, 0, "PurchaseAction");
        x21 = 0x2513070;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_96c79c(*(int64_t*)(x21), 0x1045674);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x7fdeb0..0x7fe054: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0x7ffb84 (372 bytes, 93 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ffb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            x27 = (int64_t)((&local_10 | 1));
            do {
                local_10 = 0;
                local_20 = 0;
                auto call_2_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7ffcd0;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_7ffc3c;
                    goto loc_7ffc4c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_7ffc3c:
                memcpy@plt(x25, arg5, x24);
                loc_7ffc4c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                auto vcall_8_1 = x22->vfunc_5(arg3, ((int32_t)x21), &local_10);
                x0 = (int64_t)(vcall_8_1);
                if (((local_10) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_9_1);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_7ffcd0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7ffb84..0x7ffcf8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x95893c (128 bytes, 32 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95893c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xcb8));
        if (*(int64_t*)((char*)(x0) + 0xcb8) != 0) {
            if ((((int32_t)x1) & 1) != 0) {
                sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xcb8));
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_23(x8);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0xcb8));
            auto vcall_3_3 = arg0->vfunc_41(*(int64_t*)((char*)(arg0) + 0xcb8));
            *(int64_t*)((char*)(arg0) + 0xcb8) = 0;
            x0 = (int64_t)(vcall_3_3);
        }
        return x0;
        // 0x95893c..0x9589bc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd8bcc4 (380 bytes, 95 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8bcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0) {
            std_ios_base_clear@plt(x0, (((int32_t)x9) | 4));
            loc_d8bcfc: // loop header
            return arg0;
        }
        if (*(int64_t*)((char*)(x0) + 0x88) != 0) {
            sub_6373f4();
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x20))) != 0) goto loc_d8bcfc;
        }
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        x22 = 0;
        loc_d8bd58:
        bool cond_10 = (*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18) == *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x20));
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18));
        if (!cond_10) {
            *(int64_t*)((char*)(x0) + 0x18) = (x8 + 1);
            x8 = (int64_t)(*(uint8_t*)(x8));
        } else {
            auto vcall_12_1 = x0->vfunc_10();
            x8 = (int64_t)(((int32_t)(vcall_12_1)));
            if (((int32_t)(x8)) == -1) goto loc_d8bdd8;
        }
        x22 = (int64_t)((x22 + 1));
        if (((int32_t)((((int32_t)x8) & 255))) != ((uint8_t)(((int32_t)x20)))) {
            sub_6363d8(arg1, ((int32_t)x8));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_d8bd54;
            if (*(int64_t*)((char*)(arg1) + 0x8) != -17) goto loc_d8bd54;
            x8 = 4;
            goto loc_d8bddc;
        }
        x8 = 0;
        loc_d8bddc:
        auto v19_1 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(((x22 == 0) ? ((int32_t)((((int32_t)x8) | 4))) : ((int32_t)x8)))));
        std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v19_1);
        goto loc_d8bcfc;
        loc_d8bd54: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        goto loc_d8bd58;
        loc_d8bdd8:
        x8 = 2;
        goto loc_d8bddc;
        // 0xd8bcc4..0xd8be40: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x118397c (168 bytes, 42 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118397c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) == 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6380f8);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_2_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_3_1 = x21->vfunc_5(0);
                        x0 = (int64_t)(vcall_3_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_6_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_6_1);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        }
        return x0;
        // 0x118397c..0x1183a24: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x11844d8 (1372 bytes, 343 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11844d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (*(int64_t*)((char*)(x20) + 0x108) != *(int64_t*)((char*)(x20) + 0x110)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x10));
                x8 = (int64_t)((*(int64_t*)(x24) + 0x8));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x24) + 0x8)));
                x26 = (int64_t)(*(int64_t*)(x24));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x18) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) goto loc_11845a8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_11845b0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_11845a8;
                    }
                    if (x21 != 0) {
                        auto call_10_1 = memcmp@plt(x0, x22, x21);
                        if (((int32_t)(call_10_1)) != 0) goto loc_11845b0;
                    }
                    loc_11845a8:
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x4))) == 0) goto loc_118486c;
                }
                loc_11845b0:
                x24 = (int64_t)((x24 + 8));
            } while (x24 != x25);
        }
        sub_7e6f24(arg1, /* sret_x8= */ &local_68);
        sub_1185210(&local_68);
        sub_7e6f20(arg1, /* sret_x8= */ &local_50);
        sub_118ace4(&local_68, &local_50, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_58 = 0;
        x19 = (int64_t)(((char*)(&local_50) + 8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (x21 != x22) {
            x24 = (int64_t)(((char*)(&local_38) + 8));
            do {
                sub_7e6f24((*(int64_t*)(x21) + 8), /* sret_x8= */ &local_38);
                loc_1184634: // loop header
                if (x25 != x24) {
                    sub_7e8e08(&local_50, x19, (x25 + 32), (x25 + 32));
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_19 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_19);
                        } while (x25 != 0);
                        goto loc_1184634;
                    }
                    x8 = (int64_t)((x25 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_1184630;
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_1184634;
                }
                sub_7e8bac(&local_38, local_40);
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x22);
        }
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_14(/* sret_x8= */ &local_38);
        if (x20 != x24) {
            x21 = (int64_t)("Cannot Handle Deferred Transaction For Nimble MTX Purchase As No Matching Product");
            x25 = (int64_t)(((char*)(&local_18) + 8));
            do {
                sub_7e6c48(x20, /* sret_x8= */ &local_30);
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                } else {
                }
                sub_168908c(3, x21);
                auto call_30_2 = sub_5d8abc(&local_30);
                if (((call_30_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    x22->vfunc_21(/* sret_x8= */ sp);
                    sub_7e6f24(sp, /* sret_x8= */ &local_18);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    loc_11847ac: // loop header
                    if (x22 != x25) {
                        sub_7e8e08(&local_50, x19, (x22 + 32), (x22 + 32));
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        if (x8 != 0) {
                            do {
                                int64_t prev_x8_41 = x8;
                                x8 = (int64_t)(*(int64_t*)(x8));
                                x22 = (int64_t)(prev_x8_41);
                            } while (x22 != 0);
                            goto loc_11847ac;
                        }
                        x8 = (int64_t)((x22 + 0x10));
                        x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                        if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_11847a8;
                        do {
                            bool cond_44 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_44 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_44) + 0x10)));
                        } while (cond_44);
                        goto loc_11847ac;
                    }
                    sub_7e8bac(&local_18, local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                loc_1184848: // loop header
                x19 = (int64_t)((x19 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x19);
                if (x20 != x8) goto loc_1184848;
                x0 = (int64_t)(local_38);
                goto loc_1184878;
            }
            x0 = (int64_t)(x20);
            loc_1184878:
            operator_delete@plt(x0);
        }
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_60_1 = operator_new@plt(64);
            *(int64_t*)((call_60_1 + 0x10)) = 0;
            *(int64_t*)(call_60_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_60_1) + 0x8) = (call_60_1 + 0x10);
            *(int64_t*)((call_60_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_60_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_60_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x20) = (call_60_1 + 0x28);
            *(uint8_t*)((char*)(call_60_1) + 0x3c) = 0;
        }
        auto call_61_1 = sub_1184eb0(&local_50, &local_68);
        sub_7e8bac(&local_50, local_58);
        sub_7e8bac(&local_68, local_70);
        x19 = (int64_t)(((int32_t)(call_61_1)));
        loc_11848f4:
        return (((int32_t)x19) & 1);
        loc_1184630: // loop header
        x25 = (int64_t)(x9);
        goto loc_1184634;
        loc_11847a8: // loop header
        x22 = (int64_t)(x9);
        goto loc_11847ac;
        loc_118486c:
        x19 = 1;
        goto loc_11848f4;
        // 0x11844d8..0x1184a34: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 91 basic blocks (10 unwind)
    }

    // helper @ 0x1185690 (268 bytes, 67 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1185690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)(&g_data_0x256a0d0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_1183f78(arg0, 3);
        sub_1184a34(arg0, 12);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 26);
        auto call_2_4 = sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), sp);
        x0 = (int64_t)(call_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1185690..0x118579c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x129e428 (688 bytes, 172 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129e428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x20);
        local_40 = (int64_t)(call_2_1);
        auto call_2_2 = ctime@plt(&local_40);
        sub_14d5764("%s\n", call_2_2, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x258edf8))) & 1) == 0) {
            *(uint16_t*)((char*)(x8) + 0xdf8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(g_data_0x258edf8) + 0x10)) = 0;
            *(int64_t*)((char*)(g_data_0x258edf8) + 0x8) = 0;
        }
        sub_5c4644(g_data_0x258edf8, 0);
        *(int64_t*)((char*)(g_data_0x258edf8) + 0x10) = local_30;
        *(__int128*)(g_data_0x258edf8) = *(__int128*)(&local_20);
        sub_66f5bc(arg0, "\n", /* sret_x8= */ &local_20);
        sub_60fb50(g_data_0x258edf8, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_7_1 = sub_129e6d8(arg0);
        auto call_7_2 = sub_129f3d8(arg0);
        sub_60fb50(g_data_0x258edf8, "\n", 1);
        sub_60fb50(g_data_0x258edf8, (((((int32_t)(((int32_t)(call_7_2)))) & 1) != 0) ? "SUCCESS" : "FAILURE"), 7);
        x19 = (int64_t)(((int32_t)(call_7_2)));
        x20 = (int64_t)(((int32_t)(call_7_1)));
        if (((x19) & 1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            x8 = 0;
            x9 = 0;
            x10 = 0;
            x20 = 0;
        } else {
            sub_12a1580(((int32_t)x20), /* sret_x8= */ &local_8);
            auto call_9_2 = sub_757acc(&local_8, 0, ": ", 2);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_9_2);
            *(int64_t*)((char*)(call_9_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_2) + 0x10) = 0;
            *(int64_t*)(call_9_2) = 0;
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x10));
            x10 = (int64_t)(local_28);
            x20 = 1;
        }
        sub_60fb50(g_data_0x258edf8, (((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : x9), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((int32_t)x20) != 0) {
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        return (((int32_t)x19) & 1);
        // 0x129e428..0x129e6d8: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x129e6d8 (3328 bytes, 832 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129e6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee40)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee40) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee40))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee40) + 0x10) : (g_data_0x258ee40 + 1));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(v0_3);
        x21 = (int64_t)(*(uint8_t*)(arg0));
        x22 = (int64_t)(v0_1);
        if (x22 != -1) {
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_2_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e788;
                if (((int32_t)x0) != 0) goto loc_129e788;
                loc_129e768: // loop header
                auto call_4_1 = sub_c5e294();
                auto vcall_4_2 = call_4_1->vfunc_9();
                if (((vcall_4_2) & 1) != 0) goto loc_129ed8c;
                x19 = 1;
                goto loc_129ed90;
            }
            if (x22 == 0) goto loc_129e768;
            loc_129e788:
            auto v7_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee58)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee58) + 0x8));
            auto v7_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee58))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee58) + 0x10) : (g_data_0x258ee58 + 1));
            x22 = (int64_t)(v7_1);
            if (x22 != -1) {
                if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                    auto call_9_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    x0 = (int64_t)(call_9_1);
                    if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e7ec;
                    if (((int32_t)x0) != 0) goto loc_129e7ec;
                    loc_129e7d8: // loop header
                    auto call_11_1 = sub_a2dba8();
                    if (((call_11_1) & 1) != 0) goto loc_129ed8c;
                    x19 = 2;
                    goto loc_129ed90;
                }
                if (x22 == 0) goto loc_129e7d8;
                loc_129e7ec:
                auto v14_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eea0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eea0)) >> 1) : *(int64_t*)((char*)(g_data_0x258eea0) + 0x8));
                auto v14_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eea0))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eea0) + 0x10) : (g_data_0x258eea0 + 1));
                x22 = (int64_t)(v14_1);
                if (x22 != -1) {
                    if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                        auto call_16_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        x0 = (int64_t)(call_16_1);
                        if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e850;
                        if (((int32_t)x0) != 0) goto loc_129e850;
                        loc_129e83c: // loop header
                        auto call_18_1 = sub_74b38c();
                        if (((call_18_1) & 1) != 0) goto loc_129ed8c;
                        x19 = 3;
                        goto loc_129ed90;
                    }
                    if (x22 == 0) goto loc_129e83c;
                    loc_129e850:
                    auto v21_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eed0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eed0)) >> 1) : *(int64_t*)((char*)(g_data_0x258eed0) + 0x8));
                    auto v21_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eed0))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eed0) + 0x10) : (g_data_0x258eed0 + 1));
                    x22 = (int64_t)(v21_1);
                    if (x22 != -1) {
                        if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                            auto call_23_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                            x0 = (int64_t)(call_23_1);
                            if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e8b4;
                            if (((int32_t)x0) != 0) goto loc_129e8b4;
                            loc_129e8a0: // loop header
                            auto call_25_1 = sub_62c84c();
                            if (((call_25_1) & 1) != 0) goto loc_129ed8c;
                            x19 = 4;
                            goto loc_129ed90;
                        }
                        if (x22 == 0) goto loc_129e8a0;
                        loc_129e8b4:
                        auto v28_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eee8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eee8)) >> 1) : *(int64_t*)((char*)(g_data_0x258eee8) + 0x8));
                        auto v28_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eee8))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eee8) + 0x10) : (g_data_0x258eee8 + 1));
                        x22 = (int64_t)(v28_1);
                        if (x22 != -1) {
                            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                auto call_30_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                x0 = (int64_t)(call_30_1);
                                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e944;
                                if (((int32_t)x0) != 0) goto loc_129e944;
                                loc_129e904: // loop header
                                local_70 = 0;
                                auto call_32_1 = sub_dd79bc();
                                auto call_32_2 = sub_ddaf4c(call_32_1, &local_70);
                                auto call_32_3 = sub_dd79bc();
                                auto call_32_4 = sub_8bf6fc();
                                auto call_32_5 = sub_ddac60(call_32_3, call_32_4);
                                x0 = (int64_t)(call_32_5);
                                if ((((int32_t)(((int32_t)(call_32_2)))) & 1) != 0) goto loc_129ed8c;
                                if ((((int32_t)x0) & 1) == 0) goto loc_129ed8c;
                                x19 = 14;
                                goto loc_129ed90;
                            }
                            if (x22 == 0) goto loc_129e904;
                            loc_129e944:
                            auto v36_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee28)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee28) + 0x8));
                            auto v36_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee28))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee28) + 0x10) : (g_data_0x258ee28 + 1));
                            x22 = (int64_t)(v36_1);
                            if (x22 != -1) {
                                if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                    auto call_38_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                    x0 = (int64_t)(call_38_1);
                                    if ((uint64_t)(x20) < (uint64_t)(x22)) goto loc_129e9dc;
                                    if (((int32_t)x0) != 0) goto loc_129e9dc;
                                    loc_129e994: // loop header
                                    local_50 = 0;
                                    local_58 = 0;
                                    local_60 = 0;
                                    x20 = (int64_t)((x20 - x22));
                                    if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_129f240;
                                    x24 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_129f248;
                                    if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129ea3c;
                                    local_50 = (int64_t)(((int32_t)((x20 << 1))));
                                    x19 = (int64_t)((&local_50 | 1));
                                    if (x20 != 0) goto loc_129ea5c;
                                    goto loc_129ea6c;
                                }
                                if (x22 == 0) goto loc_129e994;
                                loc_129e9dc:
                                auto v46_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee70)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee70) + 0x8));
                                auto v46_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee70))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee70) + 0x10) : (g_data_0x258ee70 + 1));
                                x22 = (int64_t)(v46_1);
                                if (x22 != -1) {
                                    if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                        auto call_48_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                        x0 = (int64_t)(call_48_1);
                                        if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129eab4;
                                        if (((int32_t)x0) != 0) goto loc_129eab4;
                                        loc_129ea2c: // loop header
                                        auto call_50_1 = sub_d6fb2c(0);
                                        if (((call_50_1) & 1) != 0) goto loc_129ed8c;
                                        goto loc_129eb7c;
                                    }
                                    if (x22 == 0) goto loc_129ea2c;
                                    loc_129eab4:
                                    auto v58_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee88)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee88) + 0x8));
                                    auto v58_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee88))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee88) + 0x10) : (g_data_0x258ee88 + 1));
                                    x22 = (int64_t)(g_data_0x258ee88);
                                    x24 = (int64_t)(v58_1);
                                    if (x24 != -1) {
                                        if ((((uint64_t)(x20) < (uint64_t)(x24)) ? x20 : x24) != 0) {
                                            auto call_60_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                            x0 = (int64_t)(call_60_1);
                                            if ((uint64_t)(x24) > (uint64_t)(x20)) goto loc_129ebc8;
                                            if (((int32_t)x0) != 0) goto loc_129ebc8;
                                            loc_129eb04: // loop header
                                            auto call_62_1 = sub_d6fb2c(0);
                                            if (((call_62_1) & 1) != 0) {
                                                local_58 = 0;
                                                local_60 = 0;
                                                local_50 = 0;
                                                auto v63_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                                                auto v63_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                                                x8 = (int64_t)(*(uint8_t*)(arg0));
                                                x20 = (int64_t)((v63_2 - v63_1));
                                                x22 = (int64_t)(v63_1);
                                                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_129f240;
                                                x24 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_129f248;
                                                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129ef00;
                                                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                                                x19 = (int64_t)((&local_50 | 1));
                                                if (x20 != 0) goto loc_129ef20;
                                                goto loc_129ef30;
                                            }
                                            loc_129eb7c:
                                            x19 = 10;
                                            goto loc_129ed90;
                                        }
                                        if (x24 == 0) goto loc_129eb04;
                                        loc_129ebc8:
                                        auto v76_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eeb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eeb8)) >> 1) : *(int64_t*)((char*)(g_data_0x258eeb8) + 0x8));
                                        auto v76_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eeb8))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eeb8) + 0x10) : (g_data_0x258eeb8 + 1));
                                        x22 = (int64_t)(v76_1);
                                        if (x22 != -1) {
                                            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                                auto call_78_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                x0 = (int64_t)(call_78_1);
                                                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129edc4;
                                                if (((int32_t)x0) == 0) goto loc_129ed8c;
                                                goto loc_129edc4;
                                            }
                                            if (x22 == 0) goto loc_129ed8c;
                                            loc_129edc4:
                                            auto v112_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ef00))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ef00)) >> 1) : *(int64_t*)((char*)(g_data_0x258ef00) + 0x8));
                                            auto v112_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ef00))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ef00) + 0x10) : (g_data_0x258ef00 + 1));
                                            x22 = (int64_t)(g_data_0x258ef00);
                                            x24 = (int64_t)(v112_1);
                                            if (x24 != -1) {
                                                if ((((uint64_t)(x20) < (uint64_t)(x24)) ? x20 : x24) == 0) goto loc_129ef7c;
                                                auto call_114_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                x0 = (int64_t)(call_114_1);
                                                if ((uint64_t)(x24) > (uint64_t)(x20)) goto loc_129ef80;
                                                if (((int32_t)x0) != 0) goto loc_129ef80;
                                                loc_129ee14: // loop header
                                                auto call_116_1 = sub_13fdad0();
                                                if (((call_116_1) & 1) == 0) goto loc_129f050;
                                                local_58 = 0;
                                                local_60 = 0;
                                                local_50 = 0;
                                                auto v117_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                                                auto v117_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                                                x8 = (int64_t)(*(uint8_t*)(arg0));
                                                x20 = (int64_t)((v117_2 - v117_1));
                                                x22 = (int64_t)(v117_1);
                                                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_129f240;
                                                x24 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_129f248;
                                                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129f128;
                                                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                                                x19 = (int64_t)((&local_50 | 1));
                                                if (x20 != 0) goto loc_129f148;
                                                loc_129f158:
                                                *(uint8_t*)((char*)(x19) + x20) = 0;
                                                sub_14cfebc(&local_50, /* sret_x8= */ &local_70);
                                                if (((local_50) & 1) == 0) goto loc_129f178;
                                                operator_delete@plt(local_60);
                                                loc_129f178:
                                                local_50 = -1;
                                                sub_14d0ec8(((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), &local_50);
                                                if (((int32_t)(local_50)) == -1) goto loc_129f1c8;
                                                auto call_168_1 = sub_13fe2a8();
                                                if (call_168_1 == 0) goto loc_129f1c8;
                                                if (((local_70) & 1) == 0) goto loc_129ed8c;
                                                operator_delete@plt(local_80);
                                                goto loc_129ed8c;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_129f234:
        throw_length_error_0x6aab58(arg0);
        loc_129ea3c:
        auto call_52_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x19 = (int64_t)(call_52_1);
        x21 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
        loc_129ea5c:
        memcpy@plt(x19, (x24 + x22), x20);
        loc_129ea6c:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        sub_14d1e60(&local_50, 58, /* sret_x8= */ &local_38);
        if (x21 != x8) {
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_129eb94;
            local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x21);
            goto loc_129ec50;
        }
        x19 = 5;
        x20 = 1;
        if (x21 == 0) {
        } else {
            loc_129ed38:
            x8 = (int64_t)(local_40);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_38);
                goto loc_129ed70;
            }
            x0 = (int64_t)(x21);
            loc_129ed70:
            operator_delete@plt(x0);
        }
        loc_129ed78:
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((int32_t)x20) == 0) {
            loc_129ed8c: // loop header
            x19 = 18;
        }
        loc_129ed90: // loop header
        return ((int32_t)x19);
        loc_129eb94:
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_129ec3c;
                goto loc_129ec4c;
            }
            auto call_81_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_81_1);
            loc_129ec3c:
            memcpy@plt(x21, x20, x19);
            loc_129ec4c:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            loc_129ec50:
            sub_7e69b4(&local_20, /* sret_x8= */ &local_18);
            auto call_84_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
            if (((call_84_2) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                if (x19 != 0) {
                    auto call_90_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_90_1, &local_18, /* sret_x8= */ &local_70);
                    auto call_90_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
                    x19 = (int64_t)(call_90_1);
                    if (((call_90_3) & 1) != 0) goto loc_129ee88;
                    auto call_91_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                    auto call_91_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_91_1)));
                    x0 = (int64_t)(call_91_2);
                    if (x0 == 0) goto loc_129ee88;
                    auto call_92_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                    x19 = (int64_t)(call_92_1);
                    goto loc_129ee8c;
                }
            }
            x19 = 6;
            x20 = 1;
            loc_129ed18: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x21 == 0) goto loc_129ed78;
            goto loc_129ed38;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_129ee88:
        x19 = 0;
        loc_129ee8c:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        auto vcall_123_2 = x19->vfunc_16();
        if (((vcall_123_2) & 1) != 0) {
            x19 = 7;
            x20 = 1;
            goto loc_129ed18;
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_143_2 = sub_13d7f48(x19);
        if (((call_143_2) & 1) != 0) {
            *(__int128*)(&local_80) = 0.0;
            *(__int128*)(&local_90) = 0.0;
            *(__int128*)(&local_70) = 0.0;
            auto call_144_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_144_1, &local_18, /* sret_x8= */ sp);
            auto call_144_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x19 = (int64_t)(call_144_1);
            if (((call_144_3) & 1) != 0) goto loc_129f064;
            auto call_145_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_145_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_145_1)));
            x0 = (int64_t)(call_145_2);
            if (x0 == 0) goto loc_129f064;
            auto call_146_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_146_1);
            goto loc_129f068;
        }
        x19 = 8;
        x20 = 1;
        goto loc_129ed18;
        loc_129ef00:
        auto call_128_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x19 = (int64_t)(call_128_1);
        loc_129ef20:
        memcpy@plt(x19, (x24 + x22), x20);
        loc_129ef30:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        sub_14cfebc(&local_50, /* sret_x8= */ &local_70);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_132_1 = sub_d6e584();
        auto call_132_2 = sub_d78bfc(call_132_1, &local_70);
        x19 = (int64_t)(((int32_t)(call_132_2)));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if ((((int32_t)x19) & 1) != 0) goto loc_129ed8c;
        x19 = 11;
        goto loc_129ed90;
        loc_129ef7c:
        if (x24 == 0) goto loc_129ee14;
        loc_129ef80:
        auto v137_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee10)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee10) + 0x8));
        auto v137_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee10))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee10) + 0x10) : (g_data_0x258ee10 + 1));
        x22 = (int64_t)(v137_1);
        if (x22 != -1) {
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_139_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_139_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129ed8c;
                if (((int32_t)x0) == 0) goto loc_129f05c;
                goto loc_129ed8c;
            }
            if (x22 != 0) goto loc_129ed8c;
            loc_129f05c:
            x19 = 15;
            goto loc_129ed90;
        }
        goto loc_129f234;
        loc_129f050:
        x19 = 17;
        goto loc_129ed90;
        loc_129f064:
        x19 = 0;
        loc_129f068:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_152_2 = x19->vfunc_11();
        if (((int32_t)(vcall_152_2)) == 1) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                auto call_154_1 = operator_new@plt(232);
                sub_9ea554(call_154_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
            }
            auto call_155_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_155_1, &local_18, /* sret_x8= */ &local_68);
            auto call_155_3 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x20 = (int64_t)(call_155_1);
            if (((call_155_3) & 1) != 0) goto loc_129f1e0;
            auto call_156_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_156_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_156_1)));
            x0 = (int64_t)(call_156_2);
            if (x0 == 0) goto loc_129f1e0;
            auto call_157_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
            x20 = (int64_t)(call_157_1);
            goto loc_129f1e4;
        }
        x20 = 0;
        if (((local_88) & 1) != 0) {
            loc_129f108: // loop header
            operator_delete@plt(local_98);
        }
        do {
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x19 = 9;
            goto loc_129ed18;
            loc_129f128:
            auto call_163_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x19 = (int64_t)(call_163_1);
            loc_129f148:
            memcpy@plt(x19, (x24 + x22), x20);
            goto loc_129f158;
            loc_129f1c8:
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x19 = 16;
            goto loc_129ed90;
            loc_129f1e0:
            x20 = 0;
            loc_129f1e4:
            RtWeakPtr_Reset_0x14d9154(&local_68);
            x20->vfunc_32(/* sret_x8= */ sp);
            auto call_175_3 = sub_118735c(x19, sp, &local_70);
            x19 = (int64_t)((((int32_t)(call_175_3)) ^ 1));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x20 = (int64_t)((((int32_t)x19) & 1));
        } while (((local_88) & 1) == 0);
        goto loc_129f108;
        loc_129f240:
        throw_length_error_0x6aab58(&local_50);
        loc_129f248:
        throw_length_error_0x5ac64c(&local_50);
        // 0x129e6d8..0x129f3d8: 832 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 234 basic blocks (15 unwind)
    }

    // helper @ 0x129f3d8 (8616 bytes, 2154 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129f3d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_120 = 0, local_138 = 0, local_14 = 0, local_150 = 0, local_168 = 0, local_18 = 0, local_180 = 0, local_198 = 0, local_1b0 = 0, local_1c8 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0, local_m40 = 0, local_m58 = 0, local_m70 = 0, local_m88 = 0, local_ma0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x24 = (int64_t)(&local_198);
        if (v0_1 != 0) {
            *(int64_t*)((char*)(x24) + 0x88) = 0;
            *(int64_t*)((char*)(x24) + 0x90) = 0;
            *(int64_t*)((char*)(x24) + 0x98) = 0;
            *(int64_t*)((char*)(x24) + 0xa0) = 0;
            local_m58 = 20;
            *(uint16_t*)((char*)(x24) + 0x99) = 14960;
            *(int64_t*)((char*)(x24) + 0x58) = 0;
            *(int64_t*)((char*)(x24) + 0x60) = 0;
            *(int64_t*)((char*)(x24) + 0x68) = 0;
            *(int64_t*)((char*)(x24) + 0x70) = 0;
            *(int64_t*)((char*)(x24) + 0x28) = 0;
            *(int64_t*)((char*)(x24) + 0x30) = 0;
            local_1c8 = 10;
            local_m88 = 18;
            *(uint16_t*)((char*)(x24) + 0x69) = 100;
            *(uint16_t*)((char*)(x24) + 0x35) = 100;
            *(int64_t*)((char*)(x24) + 0x78) = 0;
            *(int64_t*)((char*)(x24) + 0x80) = 0;
            local_m70 = 18;
            *(uint16_t*)((char*)(x24) + 0x81) = 112;
            *(int32_t*)((char*)(x24) + 0x31) = 0x72617761;
            *(int64_t*)((char*)(x24) + 0x18) = 0;
            *(int64_t*)((char*)(x24) + 0x20) = 0;
            local_1b0 = 16;
            *(int64_t*)((char*)(x24) + 0x19) = 0x6b6e696c70656564;
            *(int64_t*)((char*)(&local_88) + 0xc8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xd0) = 0;
            local_150 = 20;
            *(int64_t*)((char*)(&local_88) + 0x108) = 0;
            *(int64_t*)((char*)(&local_88) + 0x110) = 0;
            *(int64_t*)((char*)(&local_88) + 0xf8) = 0;
            *(int64_t*)((char*)(&local_88) + 0x100) = 0;
            local_180 = 6;
            *(uint16_t*)((char*)(&local_88) + 0xd1) = 31090;
            *(int64_t*)((char*)(&local_88) + 0xb8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xc0) = 0;
            local_138 = 12;
            *(uint16_t*)((char*)(&local_88) + 0xb5) = 25956;
            *(int32_t*)((char*)(&local_88) + 0xb1) = 0x61637261;
            *(int64_t*)((char*)(&local_88) + 0x98) = 0;
            *(int64_t*)((char*)(&local_88) + 0xa0) = 0;
            local_120 = 24;
            *(int64_t*)((char*)(&local_88) + 0x118) = 0;
            *(int64_t*)((char*)(&local_88) + 0x120) = 0;
            local_198 = 18;
            *(uint16_t*)((char*)(x24) + 0x9) = 110;
            *(int32_t*)((char*)(&local_88) + 0xa1) = 0x746e616c;
            *(int64_t*)((char*)(&local_88) + 0x78) = 0;
            *(int64_t*)((char*)(&local_88) + 0x80) = 0;
            *(int64_t*)((char*)(&local_88) + 0x68) = 0;
            *(int64_t*)((char*)(&local_88) + 0x70) = 0;
            local_f0 = 18;
            *(int32_t*)((char*)(&local_88) + 0xf9) = 0x646f6c;
            *(int64_t*)((char*)(&local_88) + 0xe8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xf0) = 0;
            local_168 = 12;
            local_108 = 10;
            *(uint16_t*)((char*)(&local_88) + 0x71) = 101;
            *(int64_t*)((char*)(&local_88) + 0x48) = 0;
            *(int64_t*)((char*)(&local_88) + 0x50) = 0;
            *(int64_t*)((char*)(&local_88) + 0x38) = 0;
            *(int64_t*)((char*)(&local_88) + 0x40) = 0;
            local_c0 = 10;
            *(int64_t*)((char*)(&local_88) + 0x28) = 0;
            *(int64_t*)((char*)(&local_88) + 0x30) = 0;
            local_a8 = 12;
            *(uint16_t*)((char*)(&local_88) + 0xe5) = 29556;
            *(int32_t*)((char*)(&local_88) + 0x81) = 0x73756f6a;
            *(uint16_t*)((char*)(&local_88) + 0x25) = 29797;
            *(int64_t*)((char*)(x24) + 0x48) = 0;
            *(int64_t*)((char*)(x24) + 0x50) = 0;
            local_ma0 = 8;
            *(int32_t*)((char*)(&local_88) + 0x39) = 0x6e657665;
            *(int32_t*)((char*)(x24) + 0x49) = 0x74666967;
            *(int32_t*)((char*)(&local_88) + 0xe1) = 0x73657571;
            local_d8 = 8;
            *(uint16_t*)((char*)(&local_88) + 0x85) = 116;
            *(uint16_t*)((char*)(&local_88) + 0x3d) = 116;
            *(int32_t*)((char*)(&local_88) + 0x21) = 0x6b72616d;
            *(int32_t*)((char*)(&local_88) + 0x51) = ((int32_t)((0x74666967 + 11)));
            *(int64_t*)((char*)(x24) + 0x38) = 0;
            *(int64_t*)((char*)(x24) + 0x40) = 0;
            *(int64_t*)((char*)(&local_88) + 0xd8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xa8) = 0;
            *(int64_t*)((char*)(&local_88) + 0x88) = 0;
            *(int64_t*)((char*)(&local_88) + 0x90) = 0;
            *(int64_t*)((char*)(&local_88) + 0x58) = 0;
            *(int64_t*)((char*)(&local_88) + 0x60) = 0;
            *(int64_t*)((char*)(x24) + 0x91) = *(int64_t*)("ratemyapp:");
            *(int64_t*)((char*)(x24) + 0x79) = *(int64_t*)("ratemyapp");
            *(int64_t*)((char*)(x24) + 0x61) = *(int64_t*)("easquared");
            *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("zengarden");
            *(int64_t*)((char*)(&local_88) + 0xc9) = *(int64_t*)("questentry");
            *(int64_t*)((char*)(&local_88) + 0x99) = *(int64_t*)("almanacplant");
            *(int64_t*)((char*)(&local_88) + 0x69) = *(int64_t*)("ministore");
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)(*(uint8_t*)(arg0));
            x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            x25 = (int64_t)(&local_88);
            if (x20 == 4) {
                if (((int32_t)(*(int32_t*)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))))) == 0x656e6f6e) goto loc_12a0c7c;
            }
            if ((((uint64_t)(x20) < (uint64_t)(12)) ? x20 : 12) != 0) {
                auto call_4_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), (&local_120 | 1));
                x0 = (int64_t)(call_4_1);
                if ((uint64_t)(x20) >= (uint64_t)(12)) {
                    if (((int32_t)x0) == 0) {
                        *(int64_t*)((char*)(x24) + 0xa8) = 0;
                        *(int64_t*)((char*)(x24) + 0xb0) = 0;
                        *(int64_t*)((char*)(x24) + 0xb8) = 0;
                        if ((uint64_t)(x20) <= (uint64_t)(12)) goto loc_12a10bc;
                        int64_t prev_x21_7 = x21;
                        x21 = (int64_t)((x20 - 13));
                        x22 = (int64_t)((((((int32_t)prev_x21_7) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12a10c4;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_129f828;
                        local_m40 = (int64_t)(((int32_t)((x21 << 1))));
                        x19 = (int64_t)((&local_m40 | 1));
                        if (x21 != 0) goto loc_129f848;
                        goto loc_129f858;
                    }
                }
            }
            x23 = (int64_t)((&local_1b0 | 1));
            x27 = (int64_t)(((((local_1b0) & 1) == 0) ? ((uint64_t)(local_1b0) >> 1) : *(int64_t*)((char*)(x24) + 0x20)));
            if (x27 == -1) goto loc_12a10b4;
            if ((((uint64_t)(x20) < (uint64_t)(x27)) ? x20 : x27) != 0) {
                auto call_13_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_13_1);
                if ((uint64_t)(x27) > (uint64_t)(x20)) goto loc_129f7b8;
                if (((int32_t)x0) != 0) goto loc_129f7b8;
                loc_129f76c: // loop header
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                x20 = (int64_t)((x20 - (x27 + 1)));
                x27 = (int64_t)((x27 + 1));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a10cc;
                x28 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a10d4;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129f8e0;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_129f900;
                goto loc_129f910;
            }
            if (x27 == 0) goto loc_129f76c;
            loc_129f7b8:
            x8 = (int64_t)(local_m88);
            if (x20 == ((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x24) + 0x68))) {
                x0 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x1 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_m88 | 1) : *(int64_t*)((char*)(x24) + 0x70)));
                if ((((int32_t)x21) & 1) == 0) {
                    if (x20 == 0) goto loc_129fd70;
                    x8 = (int64_t)((arg0 + 1));
                    x9 = (int64_t)((-x22));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_129fcc0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_129fd70;
                }
                if (x20 == 0) goto loc_129fd70;
                auto call_85_1 = memcmp@plt(x0, x1, x20);
                if (((int32_t)(call_85_1)) == 0) goto loc_129fd70;
            }
            loc_129fcc0:
            if (x20 == 10) {
                auto call_87_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "yeti_event", 10);
                if (((int32_t)(call_87_1)) == 0) goto loc_129ff00;
            }
            x22 = (int64_t)(((((local_m70) & 1) == 0) ? ((uint64_t)(local_m70) >> 1) : *(int64_t*)((char*)(x24) + 0x80)));
            if (x22 == -1) goto loc_12a10dc;
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_90_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_90_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129fdcc;
                if (((int32_t)x0) != 0) goto loc_129fdcc;
                loc_129fd38: // loop header
                auto vcall_92_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_49();
                x19 = 0x2599998;
                if (((vcall_92_1) & 1) == 0) goto loc_129ff64;
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x10)))->vfunc_50();
                goto loc_12a0c7c;
            }
            if (x22 == 0) goto loc_129fd38;
            loc_129fdcc:
            x23 = (int64_t)(((((local_m58) & 1) == 0) ? ((uint64_t)(local_m58) >> 1) : *(int64_t*)((char*)(x24) + 0x98)));
            if (x23 == -1) goto loc_12a10e4;
            if ((((uint64_t)(x20) < (uint64_t)(x23)) ? x20 : x23) != 0) {
                auto call_99_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_99_1);
                if ((uint64_t)(x23) > (uint64_t)(x20)) goto loc_129fff4;
                if (((int32_t)x0) != 0) goto loc_129fff4;
                loc_129fe1c: // loop header
                sub_1458c38(1);
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                auto v101_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x20 = (int64_t)((v101_2 - x23));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a10f4;
                x27 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a10fc;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a014c;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_12a016c;
                goto loc_12a017c;
            }
            if (x23 == 0) goto loc_129fe1c;
            loc_129fff4:
            x22 = (int64_t)(((((local_1c8) & 1) == 0) ? ((uint64_t)(local_1c8) >> 1) : *(int64_t*)((char*)(x24) + 0x38)));
            if (x22 == -1) goto loc_12a10ec;
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_132_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_132_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_12a01ec;
                if (((int32_t)x0) != 0) goto loc_12a01ec;
                loc_12a0044: // loop header
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                x20 = (int64_t)((x20 - (x22 + 1)));
                x23 = (int64_t)((x22 + 1));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a1114;
                x28 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a111c;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a0374;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                x27 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_12a039c;
                goto loc_12a03ac;
            }
            if (x22 == 0) goto loc_12a0044;
            loc_12a01ec:
            x22 = (int64_t)(((((local_ma0) & 1) == 0) ? ((uint64_t)(local_ma0) >> 1) : *(int64_t*)((char*)(x24) + 0x50)));
            if (x22 == -1) goto loc_12a1104;
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_158_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_158_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_12a03f0;
                if (((int32_t)x0) != 0) goto loc_12a03f0;
                loc_12a023c: // loop header
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                x20 = (int64_t)((x20 - (x22 + 1)));
                x23 = (int64_t)((x22 + 1));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a1144;
                x28 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a114c;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a0734;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                x27 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_12a075c;
                goto loc_12a076c;
            }
            if (x22 == 0) goto loc_12a023c;
            loc_12a03f0:
            if ((((uint64_t)(x20) < (uint64_t)(6)) ? x20 : 6) != 0) {
                auto call_181_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), (&local_a8 | 1));
                x0 = (int64_t)(call_181_1);
                if ((uint64_t)(x20) >= (uint64_t)(6)) {
                    if (((int32_t)x0) == 0) {
                        *(int64_t*)((char*)(x24) + 0xa8) = 0;
                        *(int64_t*)((char*)(x24) + 0xb0) = 0;
                        *(int64_t*)((char*)(x24) + 0xb8) = 0;
                        if ((uint64_t)(x20) <= (uint64_t)(6)) goto loc_12a11ac;
                        int64_t prev_x21_184 = x21;
                        x21 = (int64_t)((x20 - 7));
                        x23 = (int64_t)((((((int32_t)prev_x21_184) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12a11b4;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_12a0eac;
                        local_m40 = (int64_t)(((int32_t)((x21 << 1))));
                        x20 = (int64_t)((&local_m40 | 1));
                        if (x21 != 0) goto loc_12a0ecc;
                        goto loc_12a0edc;
                    }
                }
            }
            auto vcall_188_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_17(arg0, 0);
            x19 = (int64_t)(((int32_t)(vcall_188_1)));
            x20 = 0;
            if (((local_a8) & 1) != 0) goto loc_129fa18;
            loc_12a0c8c:
            if (((local_c0) & 1) != 0) goto loc_129fa28;
            loc_12a0c94:
            if (((local_d8) & 1) != 0) goto loc_129fa38;
            loc_12a0c9c:
            if (((local_f0) & 1) != 0) goto loc_129fa48;
            loc_12a0ca4:
            if (((local_108) & 1) != 0) goto loc_129fa58;
            loc_12a0cac:
            if (((local_120) & 1) != 0) goto loc_129fa68;
            loc_12a0cb4:
            if (((local_138) & 1) != 0) goto loc_129fa78;
            loc_12a0cbc:
            if (((local_150) & 1) != 0) goto loc_129fa88;
            loc_12a0cc4:
            if (((local_168) & 1) != 0) goto loc_129fa98;
            loc_12a0ccc:
            if (((local_180) & 1) != 0) goto loc_129faa8;
            loc_12a0cd4:
            if (((local_198) & 1) != 0) goto loc_129fab8;
            loc_12a0cdc:
            if (((local_1b0) & 1) != 0) goto loc_129fac8;
            loc_12a0ce4:
            if (((local_1c8) & 1) != 0) goto loc_129fad8;
            loc_12a0cec:
            if (((local_ma0) & 1) != 0) goto loc_129fae8;
            loc_12a0cf4:
            if (((local_m88) & 1) != 0) goto loc_129faf8;
            loc_12a0cfc:
            if (((local_m70) & 1) != 0) goto loc_129fb08;
            loc_12a0d04:
            if (((local_m58) & 1) != 0) goto loc_129fb18;
            loc_12a0d0c:
            if ((((int32_t)x20) & 1) == 0) goto loc_12a0d14;
        }
        loc_12a0d10:
        x19 = 1;
        loc_12a0d14:
        return (((int32_t)x19) & 1);
        loc_129f828:
        auto call_28_1 = operator_new@plt(((x20 + 3) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x21;
        *(int64_t*)((char*)(x24) + 0xb8) = call_28_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 3) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_28_1);
        loc_129f848:
        memcpy@plt(x19, (x22 + 13), x21);
        loc_129f858:
        *(uint8_t*)((char*)(x19) + x21) = 0;
        auto call_30_1 = sub_ce4dc8();
        x19 = (int64_t)(call_30_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_31_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
            *(int64_t*)((call_31_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_31_1;
            *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
            *(int64_t*)(call_31_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
            *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
            x20 = (int64_t)(call_31_1);
        }
        auto call_32_1 = sub_5badac((x20 + 8), &local_m40);
        x21 = (int64_t)(call_32_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, &local_88);
        sub_cae5ec(x19, &local_a0, 0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        loc_129f9fc: // loop header
        if (((local_m40) & 1) != 0) {
            loc_129fa04: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb8));
            loc_129fa08: // loop header
            operator_delete@plt(x0);
        }
        loc_129fa0c: // loop header
        x20 = 1;
        if (((local_a8) & 1) != 0) {
            loc_129fa18: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x30));
            if (((local_c0) & 1) == 0) goto loc_12a0c94;
            loc_129fa28: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x48));
            if (((local_d8) & 1) == 0) goto loc_12a0c9c;
            loc_129fa38: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x60));
            if (((local_f0) & 1) == 0) goto loc_12a0ca4;
            loc_129fa48: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x78));
            if (((local_108) & 1) == 0) goto loc_12a0cac;
            loc_129fa58: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x90));
            if (((local_120) & 1) == 0) goto loc_12a0cb4;
            loc_129fa68: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xa8));
            if (((local_138) & 1) == 0) goto loc_12a0cbc;
            loc_129fa78: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xc0));
            if (((local_150) & 1) == 0) goto loc_12a0cc4;
            loc_129fa88: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xd8));
            if (((local_168) & 1) == 0) goto loc_12a0ccc;
            loc_129fa98: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xf0));
            if (((local_180) & 1) == 0) goto loc_12a0cd4;
            loc_129faa8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x108));
            if (((local_198) & 1) == 0) goto loc_12a0cdc;
            loc_129fab8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
            if (((local_1b0) & 1) == 0) goto loc_12a0ce4;
            loc_129fac8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x28));
            if (((local_1c8) & 1) == 0) goto loc_12a0cec;
            loc_129fad8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x40));
            if (((local_ma0) & 1) == 0) goto loc_12a0cf4;
            loc_129fae8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x58));
            if (((local_m88) & 1) == 0) goto loc_12a0cfc;
            loc_129faf8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x70));
            if (((local_m70) & 1) == 0) goto loc_12a0d04;
            loc_129fb08: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x88));
            if (((local_m58) & 1) == 0) goto loc_12a0d0c;
            loc_129fb18: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0xa0));
            if ((((int32_t)x20) & 1) != 0) goto loc_12a0d10;
            goto loc_12a0d14;
        }
        goto loc_12a0c8c;
        loc_129f8e0:
        auto call_34_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_34_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_34_1);
        loc_129f900:
        memcpy@plt(x21, (x28 + x27), x20);
        loc_129f910:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        auto call_36_1 = sub_ce4214();
        if (((call_36_1) & 1) == 0) {
            sub_8bf6fc();
            auto call_37_2 = sub_8c4a20();
            if (((call_37_2) & 1) != 0) {
                auto call_38_1 = sub_ce4dc8();
                sub_caee04(call_38_1, 0, 0);
                goto loc_129f9fc;
            }
        }
        auto call_39_1 = sub_13ab944();
        if (((call_39_1) & 1) != 0) {
            auto v40_1 = (((uint64_t)(((((local_198) & 1) == 0) ? ((uint64_t)(local_198) >> 1) : *(int64_t*)((char*)(x24) + 0x8))) < (uint64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)))) ? ((((local_198) & 1) == 0) ? ((uint64_t)(local_198) >> 1) : *(int64_t*)((char*)(x24) + 0x8)) : ((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
            x8 = (int64_t)(local_198);
            x20 = (int64_t)((((int32_t)(local_m40)) & 1));
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb0));
            x22 = (int64_t)(((uint64_t)(local_m40) >> 1));
            x27 = (int64_t)(((((local_198) & 1) == 0) ? ((uint64_t)(local_198) >> 1) : *(int64_t*)((char*)(x24) + 0x8)));
            x28 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
            if (v40_1 != 0) {
                auto call_41_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (x24 | 1) : *(int64_t*)((char*)(x24) + 0x10)));
                if (((int32_t)(call_41_1)) != 0) goto loc_129fb38;
            }
            if (x28 != x27) goto loc_129fb38;
            sub_ce4dc8();
            sub_cae1cc();
            goto loc_129f9fc;
        }
        x20 = (int64_t)((((int32_t)(local_m40)) & 1));
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb0));
        x22 = (int64_t)(((uint64_t)(local_m40) >> 1));
        loc_129fb38:
        auto v69_1 = (((uint64_t)(((((local_180) & 1) == 0) ? ((uint64_t)(local_180) >> 1) : *(int64_t*)((char*)(x25) + 0x100))) < (uint64_t)(((((int32_t)x20) == 0) ? x22 : x21))) ? ((((local_180) & 1) == 0) ? ((uint64_t)(local_180) >> 1) : *(int64_t*)((char*)(x25) + 0x100)) : ((((int32_t)x20) == 0) ? x22 : x21));
        x8 = (int64_t)(local_180);
        x21 = (int64_t)(((((int32_t)x20) == 0) ? x22 : x21));
        x27 = (int64_t)(((((local_180) & 1) == 0) ? ((uint64_t)(local_180) >> 1) : *(int64_t*)((char*)(x25) + 0x100)));
        if (v69_1 != 0) {
            auto call_70_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_180 | 1) : *(int64_t*)((char*)(x25) + 0x108)));
            if (((int32_t)(call_70_1)) != 0) goto loc_129fbac;
        }
        if (x21 == x27) {
            auto call_72_1 = sub_ce4214();
            if (((call_72_1) & 1) == 0) goto loc_12a0138;
            sub_dd79bc();
            sub_ddaa78();
            goto loc_129f9fc;
        }
        loc_129fbac:
        auto v74_1 = (((uint64_t)(((((local_138) & 1) == 0) ? ((uint64_t)(local_138) >> 1) : *(int64_t*)((char*)(x25) + 0xb8))) < (uint64_t)(x21)) ? ((((local_138) & 1) == 0) ? ((uint64_t)(local_138) >> 1) : *(int64_t*)((char*)(x25) + 0xb8)) : x21);
        x8 = (int64_t)(local_138);
        x22 = (int64_t)(((((local_138) & 1) == 0) ? ((uint64_t)(local_138) >> 1) : *(int64_t*)((char*)(x25) + 0xb8)));
        if (v74_1 != 0) {
            auto call_75_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_138 | 1) : *(int64_t*)((char*)(x25) + 0xc0)));
            if (((int32_t)(call_75_1)) != 0) goto loc_129fc2c;
        }
        if (x21 == x22) {
            auto call_77_1 = sub_ce4214();
            if (((call_77_1) & 1) == 0) goto loc_12a0288;
            auto call_78_1 = sub_ce4dc8();
            local_88 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            sub_cac6f8(call_78_1, &local_88, 0, 0);
            goto loc_12a1094;
        }
        loc_129fc2c:
        auto v79_1 = (((uint64_t)(((((local_168) & 1) == 0) ? ((uint64_t)(local_168) >> 1) : *(int64_t*)((char*)(x25) + 0xe8))) < (uint64_t)(x21)) ? ((((local_168) & 1) == 0) ? ((uint64_t)(local_168) >> 1) : *(int64_t*)((char*)(x25) + 0xe8)) : x21);
        x8 = (int64_t)(local_168);
        x22 = (int64_t)(((((local_168) & 1) == 0) ? ((uint64_t)(local_168) >> 1) : *(int64_t*)((char*)(x25) + 0xe8)));
        if (v79_1 != 0) {
            auto call_80_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_168 | 1) : *(int64_t*)((char*)(x25) + 0xf0)));
            if (((int32_t)(call_80_1)) != 0) goto loc_129fe7c;
        }
        if (x21 == x22) {
            auto call_82_1 = sub_d6fb2c(0);
            if (((call_82_1) & 1) == 0) goto loc_129f9fc;
            auto call_83_1 = sub_ce4dc8();
            local_88 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            sub_cacba4(call_83_1, &local_88, 0, 0);
            goto loc_12a1094;
        }
        loc_129fe7c:
        auto v106_1 = (((uint64_t)(((((local_108) & 1) == 0) ? ((uint64_t)(local_108) >> 1) : *(int64_t*)((char*)(x25) + 0x88))) < (uint64_t)(x21)) ? ((((local_108) & 1) == 0) ? ((uint64_t)(local_108) >> 1) : *(int64_t*)((char*)(x25) + 0x88)) : x21);
        x8 = (int64_t)(local_108);
        x22 = (int64_t)(((((local_108) & 1) == 0) ? ((uint64_t)(local_108) >> 1) : *(int64_t*)((char*)(x25) + 0x88)));
        if (v106_1 != 0) {
            auto call_107_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_108 | 1) : *(int64_t*)((char*)(x25) + 0x90)));
            if (((int32_t)(call_107_1)) != 0) goto loc_129ff6c;
        }
        if (x21 == x22) {
            auto call_109_1 = sub_74b394();
            if (((call_109_1) & 1) != 0) goto loc_12a0360;
            auto call_110_1 = sub_74afa4();
            if (((call_110_1) & 1) == 0) goto loc_12a0360;
            auto call_111_1 = sub_74b38c();
            if (((call_111_1) & 1) == 0) goto loc_129f9fc;
            auto call_112_1 = sub_ce4214();
            if (((call_112_1) & 1) == 0) goto loc_129f9fc;
            sub_ce4dc8();
            sub_cac7c4();
            goto loc_129f9fc;
        }
        loc_129ff6c:
        auto v121_1 = (((uint64_t)(((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : *(int64_t*)((char*)(x25) + 0x58))) < (uint64_t)(x21)) ? ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : *(int64_t*)((char*)(x25) + 0x58)) : x21);
        x8 = (int64_t)(local_d8);
        x22 = (int64_t)(((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : *(int64_t*)((char*)(x25) + 0x58)));
        if (v121_1 != 0) {
            auto call_122_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_d8 | 1) : *(int64_t*)((char*)(x25) + 0x60)));
            if (((int32_t)(call_122_1)) != 0) goto loc_12a0090;
        }
        if (x21 == x22) {
            auto call_124_1 = sub_62ca80();
            if (((call_124_1) & 1) != 0) goto loc_12a0550;
            auto call_125_1 = sub_62cb3c();
            if (((call_125_1) & 1) == 0) goto loc_12a0550;
            auto call_126_1 = sub_62c84c();
            if (((call_126_1) & 1) == 0) goto loc_129f9fc;
            auto call_127_1 = sub_ce4214();
            if (((call_127_1) & 1) == 0) goto loc_129f9fc;
            sub_ce4dc8();
            sub_cac7a4();
            goto loc_129f9fc;
        }
        loc_12a0090:
        x22 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : *(int64_t*)((char*)(x25) + 0x40)));
        if (x22 != -1) {
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_141_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                x0 = (int64_t)(call_141_1);
                if ((uint64_t)(x22) > (uint64_t)(x21)) goto loc_12a04a8;
                if (((int32_t)x0) != 0) goto loc_12a04a8;
                loc_12a00e8: // loop header
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                x19 = (int64_t)((x21 - (x22 + 1)));
                x22 = (int64_t)((x22 + 1));
                if ((uint64_t)(x19) < (uint64_t)(0)) goto loc_12a116c;
                x23 = (int64_t)(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_12a1174;
                if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_12a07ac;
                local_70 = (int64_t)(((int32_t)((x19 << 1))));
                x20 = (int64_t)((&local_70 | 1));
                if (x19 != 0) goto loc_12a07cc;
                goto loc_12a07dc;
            }
            if (x22 == 0) goto loc_12a00e8;
            loc_12a04a8:
            x22 = (int64_t)(((((local_f0) & 1) == 0) ? ((uint64_t)(local_f0) >> 1) : *(int64_t*)((char*)(x25) + 0x70)));
            if (x22 == -1) goto loc_12a113c;
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_193_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                x0 = (int64_t)(call_193_1);
                if ((uint64_t)(x22) > (uint64_t)(x21)) goto loc_12a0874;
                if (((int32_t)x0) != 0) goto loc_12a0874;
                loc_12a0500: // loop header
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                x19 = (int64_t)((x21 - (x22 + 1)));
                x22 = (int64_t)((x22 + 1));
                if ((uint64_t)(x19) < (uint64_t)(0)) goto loc_12a119c;
                x23 = (int64_t)(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_12a11a4;
                if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_12a0d6c;
                local_70 = (int64_t)(((int32_t)((x19 << 1))));
                x20 = (int64_t)((&local_70 | 1));
                if (x19 != 0) goto loc_12a0d8c;
                goto loc_12a0d9c;
            }
            if (x22 == 0) goto loc_12a0500;
            loc_12a0874:
            x22 = (int64_t)(((((local_150) & 1) == 0) ? ((uint64_t)(local_150) >> 1) : *(int64_t*)((char*)(x25) + 0xd0)));
            if (x22 == -1) goto loc_12a117c;
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_242_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                x0 = (int64_t)(call_242_1);
                if ((uint64_t)(x22) > (uint64_t)(x21)) goto loc_12a0e50;
                if (((int32_t)x0) != 0) goto loc_12a0e50;
                loc_12a08cc: // loop header
                auto call_244_1 = sub_d6fb2c(0);
                if (((call_244_1) & 1) == 0) goto loc_129f9fc;
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                auto v245_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x20 = (int64_t)((v245_1 - x22));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a11bc;
                x23 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a11c4;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a0fc8;
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x19 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_12a0fe8;
                goto loc_12a0ff8;
            }
            if (x22 == 0) goto loc_12a08cc;
            loc_12a0e50:
            auto call_329_1 = sub_ce46c8(&local_m40);
            if (((call_329_1) & 1) != 0) {
                sub_14d5764("[#43966] HandleAdAction (DraperAd.cpp) - Showing universe map with draper param: %s", ((((local_1b0) & 1) == 0) ? x23 : *(int64_t*)((char*)(x24) + 0x28)), /* sret_x8= */ &local_88);
                sub_129e2b0(&local_88);
                if (((local_88) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
                }
                auto call_332_1 = sub_ce4dc8();
                sub_cadd24(call_332_1, &local_m40, 0, 0);
                goto loc_129f9fc;
            }
            auto call_340_1 = sub_1429ba8();
            auto call_340_2 = sub_d95a2c(call_340_1, &local_m40);
            x19 = (int64_t)(call_340_2);
            if (x19 == 0) goto loc_129f9fc;
            auto call_341_1 = sub_ce46c8((*(int64_t*)((char*)(x19) + 0x168) + 56));
            if (((call_341_1) & 1) == 0) goto loc_129f9fc;
            sub_14d5764("[#43966] HandleAdAction (DraperAd.cpp) - Showing world map with draper param: %s", ((((local_1b0) & 1) == 0) ? x23 : *(int64_t*)((char*)(x24) + 0x28)), /* sret_x8= */ &local_88);
            sub_129e2b0(&local_88);
            if (((local_88) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
            }
            auto call_344_1 = sub_ce4dc8();
            sub_cadde0(call_344_1, (x19 + 56), 0, 0);
            goto loc_129f9fc;
        }
        throw_length_error_0x6aab58(&local_m40);
        loc_129fd70:
        auto call_94_1 = sub_c5e294();
        *(int64_t*)((char*)(x24) + 0xb0) = 0;
        *(int64_t*)((char*)(x24) + 0xb8) = 0;
        *(int64_t*)((char*)(x24) + 0xc0) = 0;
        *(int64_t*)((char*)(x24) + 0xa8) = &vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason;
        local_88 = 0;
        local_90 = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        call_94_1->vfunc_5(0x258daf8, &local_m40, 0, &local_88);
        if (((local_88) & 1) == 0) goto loc_129fa0c;
        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        goto loc_129fa08;
        loc_129ff00:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_115_1 = operator_new@plt(232);
            sub_9ea554(call_115_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_116_1 = x0->vfunc_3();
        auto call_116_2 = sub_b66718();
        x19 = (int64_t)(vcall_116_1);
        if (((call_116_2) & 1) == 0) goto loc_129fa0c;
        auto call_117_1 = sub_ce4214();
        if (((call_117_1) & 1) == 0) {
            sub_8bf6fc();
            auto call_118_2 = sub_8c4a20();
            if (((call_118_2) & 1) != 0) {
                auto call_119_1 = sub_ce4dc8();
                sub_caee04(call_119_1, 0, 0);
                goto loc_129fa0c;
            }
        }
        auto call_166_1 = sub_1429ba8();
        auto call_166_2 = sub_124414c(x19);
        auto call_166_3 = sub_d95710(call_166_1, call_166_2);
        auto call_166_4 = sub_ce4e14();
        x19 = (int64_t)(call_166_3);
        if (call_166_4 != 0) {
            auto call_167_1 = sub_1429ba8();
            auto call_167_2 = sub_d95894(call_167_1, x19);
            auto call_167_3 = sub_ce4e14();
            auto v167_4 = (((((int32_t)(*(uint8_t*)((call_167_2 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_167_2 + 0x38))) >> 1) : *(int64_t*)((char*)((call_167_2 + 0x38)) + 0x8));
            auto v167_5 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(call_167_3) + 0x2b0)) + 0x40));
            x2 = (int64_t)(v167_4);
            x8 = (int64_t)((call_167_2 + 0x38));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((call_167_2 + 0x38))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((call_167_2 + 0x38)));
            x11 = (int64_t)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38));
            x12 = (int64_t)(*(int64_t*)((char*)(call_167_3) + 0x2b0));
            x13 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38)));
            x20 = (int64_t)(call_167_2);
            if (x2 != v167_5) goto loc_12a0efc;
            x1 = (int64_t)((((((int32_t)x13) & 1) != 0) ? *(int64_t*)((char*)(x12) + 0x48) : (x11 + 1)));
            if ((((int32_t)x10) & 1) != 0) goto loc_12a0ef0;
            if (x2 == 0) goto loc_12a0f10;
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x9));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_12a0efc;
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_12a0f10;
        }
        auto call_237_1 = sub_ce46c8((*(int64_t*)((char*)(x19) + 0x168) + 56));
        if (((call_237_1) & 1) == 0) goto loc_129fa0c;
        auto call_238_1 = sub_ce4dc8();
        sub_cadde0(call_238_1, (x19 + 56), 0, 0);
        goto loc_129fa0c;
        loc_129ff64:
        sub_12a1954();
        loc_12a0c7c: // loop header
        x19 = 0;
        x20 = 0;
        loc_12a0c84:
        if (((local_a8) & 1) != 0) goto loc_129fa18;
        goto loc_12a0c8c;
        loc_12a0138:
        auto call_148_1 = sub_ce4dc8();
        sub_caee04(call_148_1, 0, 0);
        goto loc_129f9fc;
        loc_12a014c:
        auto call_149_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_149_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_149_1);
        loc_12a016c:
        memcpy@plt(x21, (x27 + x23), x20);
        loc_12a017c:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x24) + 0xb8);
        *(__int128*)(arg0) = *(__int128*)((char*)(x24) + 0xa8);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_17(arg0, 0);
        x19 = 0;
        x20 = 0;
        goto loc_12a0c84;
        loc_12a0288:
        auto call_165_1 = sub_ce4dc8();
        sub_caee04(call_165_1, 0, 0);
        goto loc_129f9fc;
        loc_12a0360:
        auto call_174_1 = sub_ce4dc8();
        sub_caca6c(call_174_1, 0, 0);
        goto loc_129f9fc;
        loc_12a0374:
        auto call_175_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_175_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_175_1);
        x27 = (int64_t)((&local_m40 | 1));
        loc_12a039c:
        memcpy@plt(x21, (x28 + x23), x20);
        loc_12a03ac:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        x20 = (int64_t)(((((local_m40) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
        x21 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
        if (x21 != 0) {
            auto call_178_1 = memchr@plt(x20, 44, x21);
            x28 = (int64_t)(((call_178_1 != 0) ? (call_178_1 - x20) : (~0)));
        } else {
            x28 = 0xffffffffffffffff;
        }
        local_88 = 0;
        local_90 = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_88 | 1));
                if (x21 != 0) goto loc_12a05c0;
                goto loc_12a05d0;
            }
            auto call_206_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x10) = call_206_1;
            local_88 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            local_90 = (int64_t)(x21);
            x22 = (int64_t)(call_206_1);
            loc_12a05c0:
            memcpy@plt(x22, x20, x21);
            loc_12a05d0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto v208_1 = (((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - (x28 + 1));
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            x8 = (int64_t)(local_m40);
            x20 = (int64_t)(v208_1);
            x23 = (int64_t)((x28 + 1));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - x23)) < (uint64_t)(0)) goto loc_12a112c;
            x28 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a1134;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_12a0650;
                goto loc_12a0660;
            }
            auto call_213_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_213_1);
            loc_12a0650:
            memcpy@plt(x21, (x28 + x23), x20);
            loc_12a0660:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_m40) & 1) == 0) {
                local_m40 = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x24) + 0xb8)) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
            }
            sub_5c4644(&local_m40, 0);
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            *(__int128*)((char*)(x24) + 0xa8) = *(__int128*)(&local_70);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(x24) + 0xb8) = local_80;
            x20 = (int64_t)(((((local_m40) & 1) == 0) ? x27 : local_80));
            x21 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
            if (x21 != 0) {
                auto call_219_1 = memchr@plt(x20, 44, x21);
                x0 = (int64_t)(call_219_1);
                if (x0 != 0) {
                    x28 = (int64_t)((x0 - x20));
                    if (x28 != -1) {
                        local_18 = 0;
                        local_20 = 0;
                        local_28 = 0;
                        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12a1184;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_12a0aa0;
                        local_18 = (int64_t)(((int32_t)((x21 << 1))));
                        x22 = (int64_t)((&local_18 | 1));
                        if (x21 != 0) goto loc_12a0ac0;
                        goto loc_12a0ad0;
                    }
                }
            }
            sub_5afa28(&local_70, x20, x21);
            loc_12a0bd4:
            local_14 = 0;
            auto call_283_1 = sub_14d0ec8(((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), &local_14);
            if (((call_283_1) & 1) != 0) {
                sub_12a1af8(&local_88, local_14, &local_30);
            } else {
                sub_14d5764("Malformed Draper Award (%s)", (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)), /* sret_x8= */ &local_18);
                sub_129e36c(&local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
            loc_12a0c4c:
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            loc_12a0c5c:
            if (((local_70) & 1) == 0) {
                if (((local_88) & 1) != 0) goto loc_12a0d58;
                loc_12a0c6c: // loop header
                if (((local_m40) & 1) != 0) {
                    loc_12a0c74: // loop header
                    operator_delete@plt(*(int64_t*)((char*)(x24) + 0xb8));
                }
                goto loc_12a0c7c;
            }
            operator_delete@plt(local_80);
            if (((local_88) & 1) == 0) goto loc_12a0c6c;
            loc_12a0d58:
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
            if (((local_m40) & 1) != 0) goto loc_12a0c74;
            goto loc_12a0c7c;
        }
        throw_length_error_0x5ac64c(&local_88);
        loc_12a0550:
        auto call_200_1 = sub_ce4dc8();
        sub_caca6c(call_200_1, 0, 0);
        goto loc_129f9fc;
        loc_12a0734:
        auto call_226_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_226_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_226_1);
        x27 = (int64_t)((&local_m40 | 1));
        loc_12a075c:
        memcpy@plt(x21, (x28 + x23), x20);
        loc_12a076c:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        x20 = (int64_t)(((((local_m40) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
        x21 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
        if (x21 != 0) {
            auto call_229_1 = memchr@plt(x20, 44, x21);
            x28 = (int64_t)(((call_229_1 != 0) ? (call_229_1 - x20) : (~0)));
        } else {
            x28 = 0xffffffffffffffff;
        }
        local_88 = 0;
        local_90 = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_88 | 1));
                if (x21 != 0) goto loc_12a0990;
                goto loc_12a09a0;
            }
            auto call_255_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x10) = call_255_1;
            local_88 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            local_90 = (int64_t)(x21);
            x22 = (int64_t)(call_255_1);
            loc_12a0990:
            memcpy@plt(x22, x20, x21);
            loc_12a09a0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto v257_1 = (((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - (x28 + 1));
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            x8 = (int64_t)(local_m40);
            x20 = (int64_t)(v257_1);
            x23 = (int64_t)((x28 + 1));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - x23)) < (uint64_t)(0)) goto loc_12a115c;
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a1164;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_70 | 1));
                x22 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_12a0a2c;
                goto loc_12a0a3c;
            }
            auto call_262_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_262_1);
            x22 = (int64_t)((&local_70 | 1));
            loc_12a0a2c:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_12a0a3c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            local_18 = 0;
            auto call_264_1 = sub_14d0ec8(((((local_70) & 1) == 0) ? x22 : local_80), &local_18);
            if (((call_264_1) & 1) != 0) {
                sub_12a1d6c(&local_88, local_18);
            } else {
                sub_14d5764("Malformed Draper Gift Parameter (%s)", (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)), /* sret_x8= */ &local_30);
                sub_129e36c(&local_30);
                goto loc_12a0c4c;
            }
            goto loc_12a0c5c;
        }
        throw_length_error_0x5ac64c(&local_88);
        loc_12a07ac:
        auto call_230_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_70 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x20 = (int64_t)(call_230_1);
        loc_12a07cc:
        memcpy@plt(x20, (x23 + x22), x19);
        loc_12a07dc:
        *(uint8_t*)((char*)(x20) + x19) = 0;
        sub_14cfebc(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = -1;
        sub_14d0ec8(((((local_88) & 1) == 0) ? (&local_88 | 1) : *(int64_t*)((char*)(x25) + 0x10)), &local_70);
        if (((int32_t)(local_70)) != -1) {
            auto call_235_1 = sub_13fe2a8();
            if (call_235_1 != 0) {
                auto call_236_1 = sub_ce4dc8();
                sub_caccfc(call_236_1, local_70);
            }
        }
        loc_12a1094:
        if (((local_88) & 1) == 0) goto loc_129f9fc;
        loc_12a109c:
        operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
        if (((local_m40) & 1) != 0) goto loc_129fa04;
        goto loc_129fa0c;
        loc_12a0aa0:
        auto call_267_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_18 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_267_1);
        loc_12a0ac0:
        memcpy@plt(x22, x20, x21);
        loc_12a0ad0:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        if (((local_70) & 1) == 0) {
            local_70 = 0;
        } else {
            *(uint8_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5c4644(&local_70, 0);
        local_80 = (int64_t)(local_28);
        auto v272_2 = (((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - (x28 + 1));
        local_18 = 0;
        local_20 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&local_18);
        local_28 = 0;
        x8 = (int64_t)(local_m40);
        x20 = (int64_t)(v272_2);
        x23 = (int64_t)((x28 + 1));
        if true {
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a1194;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_18 | 1));
                if (x20 != 0) goto loc_12a0b88;
                goto loc_12a0b98;
            }
            auto call_277_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_277_1);
            loc_12a0b88:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_12a0b98:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_30) & 1) == 0) {
                local_30 = 0;
            } else {
                *(uint8_t*)(local_40) = 0;
                local_38 = 0;
            }
            sub_5c4644(&local_30, 0);
            local_40 = (int64_t)(local_28);
            *(__int128*)(&local_30) = *(__int128*)(&local_18);
            goto loc_12a0bd4;
        }
        throw_length_error_0x6aab58(&local_18);
        loc_12a0d6c:
        auto call_318_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_70 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x20 = (int64_t)(call_318_1);
        loc_12a0d8c:
        memcpy@plt(x20, (x23 + x22), x19);
        loc_12a0d9c:
        *(uint8_t*)((char*)(x20) + x19) = 0;
        sub_14cfebc(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sub_ce4dc8();
        auto call_322_2 = sub_cabc68();
        if (((int32_t)(call_322_2)) == 9) {
            std::string sso_70 = "DraperMiniStore";
            sub_ce4bb0(&local_88, &sso_70, 1);
            if (((local_70) & 1) == 0) goto loc_12a1094;
            operator_delete@plt(local_80);
            if (((local_88) & 1) == 0) goto loc_129f9fc;
            goto loc_12a109c;
        }
        auto call_326_1 = sub_ce4dc8();
        local_50 = 0;
        local_60 = 0;
        x19 = (int64_t)(call_326_1);
        if (((local_88) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(&local_88);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a11cc;
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_12a1060;
                goto loc_12a1070;
            }
            auto call_355_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_355_1);
            loc_12a1060:
            memcpy@plt(x22, x21, x20);
            loc_12a1070:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_cac6a8(x19, 1, &local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        goto loc_12a1094;
        loc_12a0eac:
        auto call_333_1 = operator_new@plt(((x20 + 9) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x21;
        *(int64_t*)((char*)(x24) + 0xb8) = call_333_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 9) & 0xfffffffffffffff0) | 1);
        x20 = (int64_t)(call_333_1);
        loc_12a0ecc:
        memcpy@plt(x20, (x23 + 7), x21);
        loc_12a0edc:
        *(uint8_t*)((char*)(x20) + x21) = 0;
        sub_12a1fd0(&local_m40, (arg0 + 24));
        goto loc_129f9fc;
        loc_12a0ef0:
        if (x2 != 0) {
            auto call_337_1 = memcmp@plt();
            if (((int32_t)(call_337_1)) != 0) {
                loc_12a0efc:
                auto call_338_1 = sub_ce4e14();
                sub_7978c0(*(int64_t*)((char*)(call_338_1) + 0x288), (x19 + 32));
                goto loc_129fa0c;
            }
        }
        loc_12a0f10:
        auto call_339_1 = sub_ce4e14();
        sub_7b247c(call_339_1, (x19 + 32), 0);
        goto loc_129fa0c;
        loc_12a0fc8:
        auto call_349_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x19 = (int64_t)(call_349_1);
        loc_12a0fe8:
        memcpy@plt(x19, (x23 + x22), x20);
        loc_12a0ff8:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        sub_14cfebc(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_353_1 = sub_d6e584();
        auto call_353_2 = sub_d78bfc(call_353_1, &local_88);
        if (((call_353_2) & 1) != 0) {
            auto call_354_1 = sub_ce4dc8();
            sub_cacba4(call_354_1, &local_88, 0, 0);
        }
        goto loc_12a1094;
        loc_12a10b4:
        throw_length_error_0x6aab58(arg0);
        loc_12a10bc:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a10c4:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a10cc:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a10d4:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a10dc:
        throw_length_error_0x6aab58(arg0);
        loc_12a10e4:
        throw_length_error_0x6aab58(arg0);
        loc_12a10ec:
        throw_length_error_0x6aab58(arg0);
        loc_12a10f4:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a10fc:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a1104:
        throw_length_error_0x6aab58(arg0);
        loc_12a1114:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a111c:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a112c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a1134:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a113c:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a1144:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a114c:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a115c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a1164:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a116c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a1174:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a117c:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a1184:
        throw_length_error_0x5ac64c(&local_18);
        loc_12a1194:
        throw_length_error_0x5ac64c(&local_18);
        loc_12a119c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a11a4:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a11ac:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a11b4:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a11bc:
        throw_length_error_0x6aab58(&local_70);
        loc_12a11c4:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a11cc:
        throw_length_error_0x5ac64c(&local_50);
        // 0x129f3d8..0x12a1580: 2154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 513 basic blocks (43 unwind)
    }

    // helper @ 0x12a1580 (944 bytes, 236 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(arg0)) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) <= (uint64_t)(17)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c2eb18) + (x9 << 2))))))) { // jump table @ 0x1c2eb18
                case 0: goto loc_12a15b0;
                case 1: goto loc_12a1604;
                case 2: goto loc_12a1624;
                case 3: goto loc_12a1644;
                case 4: goto loc_12a166c;
                case 5: goto loc_12a169c;
                case 6: goto loc_12a16b4;
                case 7: goto loc_12a16e4;
                case 8: goto loc_12a1724;
                case 9: goto loc_12a1764;
                case 10: goto loc_12a1790;
                case 11: goto loc_12a17b0;
                case 12: goto loc_12a17e0;
                case 13: goto loc_12a1800;
                case 14: goto loc_12a1830;
                case 15: goto loc_12a1870;
                case 16: goto loc_12a18b8;
                case 17: goto loc_12a18f8;
                default: goto loc_12a15d0;
            }
            loc_12a15b0:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            auto call_2_1 = operator_new@plt(32);
            x0 = (int64_t)(call_2_1);
            x9 = (int64_t)("No EASquared Ads Available");
            goto loc_12a184c;
        }
        loc_12a15d0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x736c6165;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("No Hot Deals");
        x8 = (int64_t)((sret_x8 + 13));
        loc_12a1920:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_12a1604:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 36;
        x9 = 25964;
        d0 = (double)(*(__int128*)("Arcade Unavailable"));
        loc_12a181c:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint16_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x9);
        *(__int128*)((char*)(sret_x8) + 0x1) = d0;
        x8 = (int64_t)((sret_x8 + 19));
        goto loc_12a1920;
        loc_12a1624:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 101;
        d0 = (double)(*(__int128*)("Joust Unavailable"));
        loc_12a17cc:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x9);
        *(__int128*)((char*)(sret_x8) + 0x1) = d0;
        x8 = (int64_t)((sret_x8 + 18));
        goto loc_12a1920;
        loc_12a1644:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 32;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("Rift Unavailable");
        x8 = (int64_t)((sret_x8 + 17));
        goto loc_12a1920;
        loc_12a166c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 44;
        *(int64_t*)((char*)(sret_x8) + 0xf) = *(int64_t*)((char*)("No Product To Purchace") + 0xe);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("No Product To Purchace");
        x8 = (int64_t)((sret_x8 + 23));
        goto loc_12a1920;
        loc_12a169c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = (int64_t)("Product Not Found");
        loc_12a17c4:
        int64_t prev_x9_15 = x9;
        x9 = 100;
        d0 = (double)(*(__int128*)(prev_x9_15));
        goto loc_12a17cc;
        loc_12a16b4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 42;
        *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("Product Already Owned") + 0xd);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("Product Already Owned");
        x8 = (int64_t)((sret_x8 + 22));
        goto loc_12a1920;
        loc_12a16e4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_10_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x1c) = *(__int128*)((char*)("Product Owned Or Deferred Transaction Exists") + 0x1c);
        *(__int128*)(call_10_1) = *(__int128*)("Product Owned Or Deferred Transaction Exists");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("Product Owned Or Deferred Transaction Exists") + 0x10);
        x0 = (int64_t)(call_10_1);
        x8 = (int64_t)((call_10_1 + 44));
        goto loc_12a1920;
        loc_12a1724:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_11_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
        *(uint8_t*)((char*)(call_11_1) + 0x20) = 116;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_11_1) = *(__int128*)("No SKU Info Available For Product");
        *(__int128*)((char*)(call_11_1) + 0x10) = *(__int128*)((char*)("No SKU Info Available For Product") + 0x10);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((call_11_1 + 33));
        goto loc_12a1920;
        loc_12a1764:
        *(int64_t*)((sret_x8 + 0x10)) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("Quests Disabled") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("Quests Disabled");
        x8 = (int64_t)((sret_x8 + 0x10));
        goto loc_12a1920;
        loc_12a1790:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 116;
        d0 = (double)(*(__int128*)("Cannot Show Quest"));
        goto loc_12a17cc;
        loc_12a17b0:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = (int64_t)("Not Yet Validated");
        goto loc_12a17c4;
        loc_12a17e0:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 36;
        x9 = 25705;
        d0 = (double)(*(__int128*)("Ad Pointer Invalid"));
        goto loc_12a181c;
        loc_12a1800:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 36;
        x9 = 25701;
        d0 = (double)(*(__int128*)("LOD Already Played"));
        goto loc_12a181c;
        loc_12a1830:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_20_1 = operator_new@plt(32);
        x0 = (int64_t)(call_20_1);
        x9 = (int64_t)("Discount Action Deprecated");
        loc_12a184c:
        *(int64_t*)((char*)(sret_x8) + 0x10) = x0;
        *(__int128*)(sret_x8) = *(__int128*)((char*)(x8) + 0xa60);
        *(__int128*)((char*)(x0) + 0xa) = *(__int128*)((char*)(x9) + 0xa);
        *(__int128*)(x0) = *(__int128*)(x9);
        x8 = (int64_t)((x0 + 26));
        goto loc_12a1920;
        loc_12a1870:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_22_1 = operator_new@plt(64);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_22_1;
        *(uint16_t*)((char*)(call_22_1) + 0x30) = 11892;
        *(__int128*)(sret_x8) = *(__int128*)(&"A") /* rodata 0x1b90200: i32x4={65, 0, 50, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("No event is currently scheduled. Ignoring request.");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("No event is currently scheduled. Ignoring request.") + 0x10);
        *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)((char*)("No event is currently scheduled. Ignoring request.") + 0x20);
        x0 = (int64_t)(call_22_1);
        x8 = (int64_t)((call_22_1 + 50));
        goto loc_12a1920;
        loc_12a18b8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_23_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_23_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_23_1) + 0x10) = *(int64_t*)((char*)("Events are not available") + 0x10);
        *(__int128*)(call_23_1) = *(__int128*)("Events are not available");
        x0 = (int64_t)(call_23_1);
        x8 = (int64_t)((call_23_1 + 24));
        goto loc_12a1920;
        loc_12a18f8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 100;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x696c6156;
        x8 = (int64_t)((sret_x8 + 6));
        goto loc_12a1920;
        // 0x12a1580..0x12a1930: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x12baa54 (72 bytes, 18 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baa54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1f0) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x218) = *(int64_t*)((char*)(arg2) + 0x20);
        *(__int128*)((arg0 + 520)) = *(__int128*)((char*)(arg2) + 0x10);
        *(__int128*)((arg0 + 504)) = *(__int128*)(arg2);
        *(int32_t*)((char*)(arg0) + 0x250) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 2;
        return;
        // 0x12baa54..0x12baa9c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13cd890 (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cd890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(g_data_0x2593b60) + 0x8));
        if (x0 != 0) {
            auto call_1_1 = std_shared_weak_count_lock@plt();
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_1_1;
            x0 = (int64_t)(call_1_1);
            if (x0 == 0) {
                loc_13cd8d4:
                return x0;
            }
            *(int64_t*)(sret_x8) = *(int64_t*)(&g_data_0x2593b60);
            goto loc_13cd8d4;
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        goto loc_13cd8d4;
        // 0x13cd890..0x13cd8e0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13cd8e0 (564 bytes, 141 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cd8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_21(/* sret_x8= */ &local_30);
        auto call_6_3 = sub_11844d8(x20, &local_30);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)x21) & 1) != 0) {
            auto call_9_1 = sub_1185690(x20);
            x0 = (int64_t)(call_9_1);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg0);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
            sub_13cdebc(&local_8, /* sret_x8= */ &local_30);
            sub_13cdb14(&local_18, &local_30);
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_13cda3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_13cda38;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_13cda38:
            ((auto(*)(...))(x8))(x0);
            loc_13cda3c:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_15_2);
        }
        return x0;
        // 0x13cd8e0..0x13cdb14: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x13cdb14 (936 bytes, 234 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdb14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_28);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x21 = (int64_t)(call_2_1);
                goto loc_13cdb88;
            }
        }
        x21 = 0;
        loc_13cdb88:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto vcall_4_2 = x21->vfunc_11();
        x0 = (int64_t)(vcall_4_2);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c3dcd8
                case 0: case 1: goto loc_13cdbc0;
                case 2: goto loc_13cdd20;
                case 3: goto loc_13cdcec;
                case 4: goto loc_13cdd84;
                case 5: goto loc_13cdd54;
                case 6: goto loc_13cddb8;
                default: goto loc_13cddc0;
            }
            loc_13cdbc0:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x21 = (int64_t)(call_8_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            x21->vfunc_21(/* sret_x8= */ &local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            x19->vfunc_32(/* sret_x8= */ &local_10);
            auto call_16_3 = sub_1183bcc(x20, &local_28, &local_10);
            x0 = (int64_t)(call_16_3);
            if (((local_10) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_17_1);
            }
            if (((local_28) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_19_1);
            }
        }
        loc_13cddc0:
        return x0;
        loc_13cdcec:
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, arg0);
        sub_13cdfac(&local_60, arg1);
        auto call_20_4 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_20_4);
        goto loc_13cddc0;
        loc_13cdd20:
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        sub_13ce3a8(&local_40, arg1);
        auto call_21_4 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_21_4);
        goto loc_13cddc0;
        loc_13cdd54:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_13ce774(sp);
        auto call_22_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_4);
        goto loc_13cddc0;
        loc_13cdd84:
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg0);
        sub_13ce1a8(&local_50, arg1);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_23_4);
        goto loc_13cddc0;
        loc_13cddb8:
        auto call_24_1 = sub_13ce5a8(arg0);
        x0 = (int64_t)(call_24_1);
        goto loc_13cddc0;
        // 0x13cdb14..0x13cdebc: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x13cdebc (240 bytes, 60 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_3 = operator_new@plt(24);
        auto v0_4 = &vtable_std_function_func_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_std_allocator_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_void_PurchaseFailedReason;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        RtWeakPtr_InitNull_0x14d90dc((call_0_3 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((call_0_3 + 0x8), &local_8);
        *(int64_t*)((char*)(sret_x8) + 0x20) = call_0_3;
        *(int64_t*)((char*)(call_0_3) + 0x10) = local_10;
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x13cdebc..0x13cdfac: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x14ccef4 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ccef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_155560c(*(int64_t*)((char*)(arg0) + 0x20), arg0, ((int32_t)(((int32_t)(arg1)))));
        // 0x14ccef4..0x14ccf0c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d1e60 (860 bytes, 215 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d1e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_b0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_18 = 0;
        local_28 = 0;
        local_b0 = (int64_t)(v0_2);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, v0_1);
        local_10 = (int64_t)(((char*)(&local_30) + 128));
        std_ios_base_init@plt(((char*)(&local_30) + 128), ((char*)(&local_30) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_30 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_b0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_40) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 32));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_98) = 0.0;
        *(__int128*)(&local_88) = 0.0;
        sub_637210(((char*)(&local_30) + 24), arg0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x19 = 5;
        x20 = (int64_t)(((char*)(&local_30) + 32));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((char*)(&local_30) + 24));
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        loc_14d1f80: // loop header
        auto call_2_1 = sub_d8bcc4(&local_30, &local_18, ((int32_t)x22));
        if ((((int32_t)(*(uint8_t*)((char*)((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18))) + 0x20))) & ((int32_t)x19)) == 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if (((local_18) & 1) != 0) goto loc_14d1fe8;
                *(int64_t*)((char*)(x23) + 0x10) = local_28;
                *(__int128*)(x23) = *(__int128*)(&local_18);
                goto loc_14d1f74;
            }
            sub_5ac6ac(sret_x8, &local_18);
            goto loc_14d1f80;
        }
        local_30 = (int64_t)((x28 + 24));
        local_b0 = (int64_t)((x28 + 104));
        local_40 = (int64_t)((x28 + 64));
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_48 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_16_2 = std_ios_base_ios_base_dtor@plt(local_10);
        x0 = (int64_t)(call_16_2);
        if (((local_18) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_14d1f74: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        goto loc_14d1f80;
        loc_14d1fe8:
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_14d2030;
                goto loc_14d2040;
            }
            auto call_11_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = call_11_1;
            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_11_1);
            loc_14d2030:
            memcpy@plt(x23, x25, x24);
            loc_14d2040:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            goto loc_14d1f74;
        }
        throw_length_error_0x5ac64c(x23);
        // 0x14d1e60..0x14d21bc: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0x155560c (152 bytes, 38 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x19 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0xb0)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0xb8))) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 16);
        } else {
            auto call_2_1 = sub_15573bc((arg0 + 168), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) > ((int32_t)x19)) {
            *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x19);
        }
        return x0;
        // 0x155560c..0x15556a4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1555e54 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1555e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        *(uint8_t*)((char*)(arg1) + 0x8) = ((int32_t)((*(int64_t*)((char*)(arg0) + 0xe0) == 0)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xf0))) | ((int32_t)x8)))) & (~((int32_t)(*(int32_t*)((char*)(x0) + 0xf4)))));
            x8 = (int64_t)(v1_1);
        }
        *(int32_t*)(x1) = ((int32_t)x8);
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xf8))) | ((int32_t)x8)))) & (~((int32_t)(*(int32_t*)((char*)(x0) + 0xfc)))));
        *(int32_t*)((char*)(x1) + 0x4) = ((int32_t)(v2_1));
        return x0;
        // 0x1555e54..0x1555e94: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15573bc (328 bytes, 82 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15573bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_15574e0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1557468;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_1557468:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1557474: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_15574e0:
        x23 = 0;
        goto loc_1557474;
        // 0x15573bc..0x1557504: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x16b41f4 (392 bytes, 98 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b41f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(arg2))); // 0x16b4254
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x16b4258
        s9 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x16b425c
        s10 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x16b4260
        x3 = (int64_t)(arg3);
        x22 = (int64_t)(arg6);
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x3);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x3) + 0x10), *(int64_t*)((char*)(x3) + 0x8));
        }
        auto call_3_1 = sub_16b3f6c(arg0, sp, ((int32_t)x24), ((int32_t)x23), arg6, d11, d8, d9, d10);
        x22 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg7 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), 1.0f); // 0x16b42d8
            s0 = (float)(*(float*)(arg7));
            s1 = (float)(*(float*)((char*)(arg7) + 0x4));
            s2 = (float)(*(float*)(arg2));
            s3 = (float)(*(float*)((char*)(arg2) + 0x4));
            s4 = (float)(*(float*)((char*)(arg2) + 0x8));
            s5 = (float)(*(float*)((char*)(arg2) + 0xc));
            s6 = (float)(1.0f);
            if (s0 == s6) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x16b42e0
                if (s1 == s6) goto loc_16b4300;
            }
            s2 = (float)(simd_scvtf(s2)); // 0x16b42e8
            s3 = (float)(simd_scvtf(s3)); // 0x16b42ec
            s4 = (float)(simd_scvtf(s4)); // 0x16b42f0
            s5 = (float)(simd_scvtf(s5)); // 0x16b42f4
            sub_16b613c(x22, s0, s1, s2, s3);
        }
        loc_16b4300:
        auto call_9_1 = sub_16b6be0(x22, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x22 != 0) {
            sub_16b5c2c(x22);
            auto call_10_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b41f4..0x16b437c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x239fe50) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x7fa9d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7fab84  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x7fabd0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x7fb6c8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x7fb6cc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x7fd828  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [57] 0x7fcc80  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x7fe424  own implementation (rendered above); introduced by DraperAd
};
