// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::MarketingAndroidGoogleImaDriver | VTable: 0x24dc9d0 (12 virtual slots) | type_info 0x24dcab0
// C++ name: PopCap::ServicePlatform::MarketingAndroidGoogleImaDriver
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::MarketingAndroidGoogleImaDriver -> PopCap::ServicePlatform::IMarketingGoogleImaDriver -> PopCap::ServicePlatform::DraperMarketingDriver
// Output group: other
// All direct bases: PopCap::ServicePlatform::IMarketingGoogleImaDriver@+0x0, N6PopCap15ServicePlatform9JavaBoundINS0_31MarketingAndroidGoogleImaDriverEEE@+0x18
// Secondary vtable 0x24dca40 (offset_to_top -24, 4 slots): 0x14cb8f4, 0x14cb9e8, 0x14cb3fc, 0x14cb684
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver : public PopCap_ServicePlatform_IMarketingGoogleImaDriver {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x14cb714 (244 bytes, 61 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver;
        *(int64_t*)((this + 0x18)) = (&vtable_PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver + 128);
        this->ptr_30 = 0;
        x20 = (int64_t)((this + 0x18));
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
            if ((x21 + 96) != x0) {
                if (x0 == 0) goto loc_14cb77c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb778;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb778:
            ((auto(*)(...))(x8))(x0);
            loc_14cb77c:
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
            if ((x21 + 48) != x0) {
                if (x0 == 0) goto loc_14cb7a8;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb7a4;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb7a4:
            ((auto(*)(...))(x8))(x0);
            loc_14cb7a8:
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if (x21 != x0) {
                if (x0 == 0) goto loc_14cb7d0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb7cc;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb7cc:
            ((auto(*)(...))(x8))(x0);
            loc_14cb7d0:
            operator_delete@plt(x21);
        }
        PopCap_ServicePlatform_JavaBase_vfunc_0_0x14b565c(this);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x14cb714..0x14cb808: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14cb808 (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver;
        *(int64_t*)((this + 0x18)) = (&vtable_PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver + 128);
        this->ptr_30 = 0;
        x20 = (int64_t)((this + 0x18));
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
            if ((x21 + 96) != x0) {
                if (x0 == 0) goto loc_14cb870;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb86c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb86c:
            ((auto(*)(...))(x8))(x0);
            loc_14cb870:
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
            if ((x21 + 48) != x0) {
                if (x0 == 0) goto loc_14cb89c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb898;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb898:
            ((auto(*)(...))(x8))(x0);
            loc_14cb89c:
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if (x21 != x0) {
                if (x0 == 0) goto loc_14cb8c4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb8c0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb8c0:
            ((auto(*)(...))(x8))(x0);
            loc_14cb8c4:
            operator_delete@plt(x21);
        }
        PopCap_ServicePlatform_JavaBase_vfunc_0_0x14b565c(this);
        if (this->ptr_10 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        return operator_delete@plt(this);
        // 0x14cb808..0x14cb8f4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14cb098 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_14b59d0(this);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        x22 = (int64_t)(this->ptr_30);
        x23 = (int64_t)(arg2);
        if (x8 != 0) {
            if (arg2 == x8) goto loc_14cb104;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_14cb120;
        }
        local_20 = 0;
        loc_14cb120:
        sub_d24354(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14cb158;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14cb154;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14cb154:
        ((auto(*)(...))(x8))(x0);
        loc_14cb158:
        auto vcall_10_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        sub_14c85a4(g_data_0x25981d0, x19, this->ptr_20, vcall_10_1);
        auto vcall_10_3 = x19->vfunc_23(vcall_10_1);
        x0 = (int64_t)(vcall_10_3);
        return x0;
        loc_14cb104:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_14cb120;
        // 0x14cb098..0x14cb1d4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x14cb1d4 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_14b59d0(this);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)((this->ptr_30 + 48));
        x23 = (int64_t)(arg1);
        if (x0 != 0) {
            if (arg1 == x0) goto loc_14cb240;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_14cb258;
        }
        local_20 = 0;
        loc_14cb258:
        sub_6dc0c8(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14cb290;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14cb28c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14cb28c:
        ((auto(*)(...))(x8))(x0);
        loc_14cb290:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x22 = (int64_t)((this->ptr_30 + 96));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_14cb2c4;
            auto vcall_12_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_12_1);
            goto loc_14cb2dc;
        }
        local_20 = 0;
        loc_14cb2dc:
        sub_d244f8(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14cb314;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14cb310;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14cb310:
        ((auto(*)(...))(x8))(x0);
        loc_14cb314:
        this->u8_28 = 0;
        auto call_20_1 = sub_14c8900(g_data_0x25981f8, x20, this->ptr_20);
        x20 = (int64_t)(((int32_t)(call_20_1)));
        if ((((int32_t)(x20)) & 255) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_30) + 0x50));
            x19 = (int64_t)(this->ptr_30);
            if ((x19 + 48) != x0) {
                if (x0 == 0) goto loc_14cb368;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb364;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb364:
            ((auto(*)(...))(x8))(x0);
            loc_14cb368:
            *(int64_t*)((char*)(x19) + 0x50) = 0;
        }
        x0 = (int64_t)(((((int32_t)x20) & 255) != 0));
        return x0;
        loc_14cb240:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14cb258;
        loc_14cb2c4:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14cb2dc;
        // 0x14cb1d4..0x14cb3a0: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x14cb3a0 (92 bytes, 23 instructions)
    // strings: ["LoadAd","(Ljava/lang/String;)V","ShowAd","()Z"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14b54e0(g_data_0x25981d0, arg1, arg2, "LoadAd", "(Ljava/lang/String;)V");
        return sub_14b54e0(g_data_0x25981f8, arg1, arg2, "ShowAd", "()Z");
        // 0x14cb3a0..0x14cb3fc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x14cb458 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memcpy@plt(sp, 0x1c4b426, 72);
        auto call_0_2 = sub_14b5474(arg2);
        arg1->vfunc_215(call_0_2, sp, 3);
        auto call_0_4 = sub_14b50c8(arg1);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x14cb458..0x14cb4e8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd24354 (360 bytes, 90 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d24354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_d243e0;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_d2448c;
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
        loc_d2448c:
        return x0;
        loc_d243e0:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_d2448c;
        // 0xd24354..0xd244bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd244f8 (360 bytes, 90 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d244f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_d24584;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_d24630;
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
        loc_d24630:
        return x0;
        loc_d24584:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_d24630;
        // 0xd244f8..0xd24660: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14b50c8 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b50c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg0->vfunc_228();
        if ((((int32_t)(vcall_0_1)) & 255) != 0) {
            arg0->vfunc_16();
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x14b50c8..0x14b5114: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14b5474 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b5474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x10);
        // 0x14b5474..0x14b547c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b54e0 (328 bytes, 82 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b54e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x22 = 0, x24 = 0;
        *(int64_t*)(arg0) = arg1;
        x1 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        x22 = (int64_t)(arg1);
        if (x1 != 0) {
            auto vcall_1_1 = arg1->vfunc_33(x1, arg3, arg4);
            *(int64_t*)((arg0 + 0x8)) = vcall_1_1;
            auto vcall_1_2 = arg1->vfunc_228();
            x24 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(vcall_1_2)) & 255) != 0) {
                arg1->vfunc_16();
            }
            x8 = (int64_t)((arg2 + 24));
            x22 = (int64_t)((arg0 + 16));
            if (x22 != x8) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x28) : (x8 + 1));
                auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x18)) >> 1) : *(int64_t*)((char*)(arg2) + 0x20));
                sub_5afa28(x22, v4_1, v4_2);
            }
            sub_60fb50(x22, ".", 1);
            auto call_5_2 = strlen@plt(arg3);
            sub_60fb50(x22, arg3, call_5_2);
            auto call_5_4 = strlen@plt(arg4);
            sub_60fb50(x22, arg4, call_5_4);
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_14b55ec;
            goto loc_14b55f0;
        }
        x24 = (int64_t)((arg0 + 8));
        loc_14b5608:
        return (*(int64_t*)(x24) != 0);
        loc_14b55ec:
        loc_14b55f0:
        __android_log_print@plt(4, "JavaMethod", "methodID:%p is %s");
        goto loc_14b5608;
        // 0x14b54e0..0x14b5628: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x14b59d0 (112 bytes, 28 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b59d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(&g_data_0x2598038)))->vfunc_6(sp, 65542);
        x0 = (int64_t)(((((int32_t)(vcall_0_1)) == 0) ? local_0 : 0));
        return x0;
        // 0x14b59d0..0x14b5a40: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14c85a4 (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c85a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_88 = (int64_t)(arg3);
        local_c0 = (int64_t)((sp + 128));
        local_b0 = (int64_t)(&local_140);
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            x8 = (int64_t)((arg0 + 0x10));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_14c868c;
            x4 = (int64_t)((x8 + 1));
            if (arg2 == 0) goto loc_14c8694;
            loc_14c8634: // loop header
            __android_log_print@plt(4, "JavaMethod", "<%p> call %s", arg2);
            *(__int128*)(&local_d0) = *(__int128*)(&local_b0);
            *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
            arg1->vfunc_62(arg2, *(int64_t*)((char*)(arg0) + 0x8), &local_d0);
            goto loc_14c86cc;
        }
        x8 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        loc_14c86c8:
        __android_log_print@plt();
        loc_14c86cc:
        auto call_11_1 = sub_14b50c8(arg1);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_14c868c:
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (arg2 != 0) goto loc_14c8634;
        loc_14c8694:
        goto loc_14c86c8;
        // 0x14c85a4..0x14c8700: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14c8900 (364 bytes, 91 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c8900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x4 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_88 = (int64_t)(arg3);
        local_c0 = (int64_t)((sp + 128));
        local_b0 = (int64_t)(&local_140);
        x20 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            x8 = (int64_t)((arg0 + 0x10));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_14c89ec;
            x4 = (int64_t)((x8 + 1));
            if (x20 == 0) goto loc_14c89f4;
            loc_14c8990: // loop header
            __android_log_print@plt(4, "JavaMethod", "<%p> call %s", x20);
            *(__int128*)(&local_d0) = *(__int128*)(&local_b0);
            *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
            auto vcall_3_2 = arg1->vfunc_38(x20, *(int64_t*)((char*)(arg0) + 0x8), &local_d0);
            x20 = (int64_t)(((int32_t)(vcall_3_2)));
            goto loc_14c8a34;
        }
        x8 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        __android_log_print@plt(6, "JavaMethod", "no methodID to call %s");
        x20 = 0;
        loc_14c8a34:
        sub_14b50c8(arg1);
        return ((int32_t)x20);
        loc_14c89ec:
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != 0) goto loc_14c8990;
        loc_14c89f4:
        __android_log_print@plt(6, "JavaMethod", "no jobject to call %s", x4);
        goto loc_14c8a34;
        // 0x14c8900..0x14c8a6c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x14cb3fc (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver_0x18_vfunc_2_0x14cb3fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14b54e0(g_data_0x25981d0, arg1, arg2, "LoadAd", "(Ljava/lang/String;)V");
        return sub_14b54e0(g_data_0x25981f8, arg1, arg2, "ShowAd", "()Z");
        // 0x14cb3fc..0x14cb458: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14cb4e8 (148 bytes, 37 instructions, role=table_helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cb4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x30)) + 0x20));
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
        if (x0 != 0) {
            local_4 = (int64_t)(((int32_t)(((((int32_t)x3) & 255) != 0))));
            x0->vfunc_6(&local_4);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            if (x20 != x0) {
                if (x0 == 0) goto loc_14cb554;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb550;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb550:
            auto vcall_5_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_5_1);
            loc_14cb554:
            *(int64_t*)((char*)(x20) + 0x20) = 0;
        }
        return x0;
        // 0x14cb4e8..0x14cb57c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x14cb684 (144 bytes, 36 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver_0x18_vfunc_3_0x14cb684(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memcpy@plt(sp, 0x1c4b426, 72);
        auto call_0_2 = sub_14b5474(arg2);
        arg1->vfunc_215(call_0_2, sp, 3);
        auto call_0_4 = sub_14b50c8(arg1);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x14cb684..0x14cb714: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cb8f4 (244 bytes, 61 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver_0x18_vfunc_0_0x14cb8f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver;
        this->vtable = (&vtable_PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver + 128);
        this->ptr_18 = 0;
        x20 = (int64_t)(this->ptr_18);
        x21 = (int64_t)((this - 0x18));
        if (x20 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
            if ((x20 + 96) != x0) {
                if (x0 == 0) goto loc_14cb95c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb958;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb958:
            ((auto(*)(...))(x8))(x0);
            loc_14cb95c:
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
            if ((x20 + 48) != x0) {
                if (x0 == 0) goto loc_14cb988;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb984;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb984:
            ((auto(*)(...))(x8))(x0);
            loc_14cb988:
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            if (x20 != x0) {
                if (x0 == 0) goto loc_14cb9b0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14cb9ac;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14cb9ac:
            ((auto(*)(...))(x8))(x0);
            loc_14cb9b0:
            operator_delete@plt(x20);
        }
        PopCap_ServicePlatform_JavaBase_vfunc_0_0x14b565c(this);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x14cb8f4..0x14cb9e8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x14cb9e8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver_0x18_vfunc_1_0x14cb9e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PopCap_ServicePlatform_MarketingAndroidGoogleImaDriver_vfunc_1_0x14cb808((this - 24));
        // 0x14cb9e8..0x14cb9f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x24dc9d0) ---
    //   [0] 0x14cb714  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver; deleting destructor (calls operator delete)
    //   [1] 0x14cb808  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver; deleting destructor (calls operator delete)
    //   [2] 0x14c96c0  inherited, implemented by PopCap::ServicePlatform::IMarketingGoogleImaDriver; introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [3] 0x14c98b8  inherited, implemented by PopCap::ServicePlatform::IMarketingGoogleImaDriver; introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [4] 0x14c98e8  inherited, implemented by PopCap::ServicePlatform::IMarketingGoogleImaDriver; introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [5] 0x14c98ec  inherited, implemented by PopCap::ServicePlatform::IMarketingGoogleImaDriver; introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [6] 0x14c98f4  inherited, implemented by PopCap::ServicePlatform::IMarketingGoogleImaDriver; introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [7] 0x14c98f8  inherited, implemented by PopCap::ServicePlatform::IMarketingGoogleImaDriver; introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [8] 0x14cb098  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [9] 0x14cb1d4  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingGoogleImaDriver
    //   [10] 0x14cb3a0  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingAndroidGoogleImaDriver
    //   [11] 0x14cb458  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingAndroidGoogleImaDriver
};
