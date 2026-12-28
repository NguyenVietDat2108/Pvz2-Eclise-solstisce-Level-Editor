// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::MarketingAndroidDoubleClickDriver | VTable: 0x24dc600 (12 virtual slots) | type_info 0x24dc6e0
// C++ name: PopCap::ServicePlatform::MarketingAndroidDoubleClickDriver
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::MarketingAndroidDoubleClickDriver -> PopCap::ServicePlatform::IMarketingDoubleClickDriver -> PopCap::ServicePlatform::DraperMarketingDriver
// Output group: other
// All direct bases: PopCap::ServicePlatform::IMarketingDoubleClickDriver@+0x0, N6PopCap15ServicePlatform9JavaBoundINS0_33MarketingAndroidDoubleClickDriverEEE@+0x18
// Secondary vtable 0x24dc670 (offset_to_top -24, 4 slots): 0x14c941c, 0x14c94b4, 0x14c8d60, 0x14c9264
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver : public PopCap_ServicePlatform_IMarketingDoubleClickDriver {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38

    // vtable[0] @ 0x14c92f4 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver;
        *(int64_t*)((this + 0x18)) = (&vtable_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver + 128);
        x20 = (int64_t)((this + 0x18));
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        PopCap_ServicePlatform_JavaBase_vfunc_0_0x14b565c(this);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x14c92f4..0x14c938c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14c938c (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver;
        *(int64_t*)((this + 0x18)) = (&vtable_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver + 128);
        x20 = (int64_t)((this + 0x18));
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        PopCap_ServicePlatform_JavaBase_vfunc_0_0x14b565c(this);
        if (this->ptr_10 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        return operator_delete@plt(this);
        // 0x14c938c..0x14c941c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14c8a6c (152 bytes, 38 instructions)
    // strings: ["false","true","SetTestAdsEnabled called: %s"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14a5204(sp, 2, "SetTestAdsEnabled called: %s", (((((int32_t)(((int32_t)(arg1)))) & 1) != 0) ? "true" : "false"));
        auto call_0_2 = sub_14b59d0();
        auto call_0_3 = sub_14c85a4(g_data_0x25980b0, call_0_2, this->ptr_20, (((int32_t)(((int32_t)(arg1)))) & 1));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x14c8a6c..0x14c8b04: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14c8b04 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14b59d0(this);
        auto call_0_2 = sub_14c8900(g_data_0x25980d8, call_0_1, this->ptr_20);
        return ((((int32_t)(call_0_2)) & 255) != 0);
        // 0x14c8b04..0x14c8b40: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14c8b40 (152 bytes, 38 instructions)
    // strings: ["false","true","SetTargetingEnabled called: %s"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14a5204(sp, 2, "SetTargetingEnabled called: %s", (((((int32_t)(((int32_t)(arg1)))) & 1) != 0) ? "true" : "false"));
        auto call_0_2 = sub_14b59d0();
        auto call_0_3 = sub_14c85a4(g_data_0x2598100, call_0_2, this->ptr_20, (((int32_t)(((int32_t)(arg1)))) & 1));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x14c8b40..0x14c8bd8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14c8bd8 (152 bytes, 38 instructions)
    // strings: ["false","true","SetAgeVerified called: %s"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14a5204(sp, 2, "SetAgeVerified called: %s", (((((int32_t)(((int32_t)(arg1)))) & 1) != 0) ? "true" : "false"));
        auto call_0_2 = sub_14b59d0();
        auto call_0_3 = sub_14c85a4(g_data_0x2598128, call_0_2, this->ptr_20, (((int32_t)(((int32_t)(arg1)))) & 1));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x14c8bd8..0x14c8c70: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14c8468 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_14b59d0(this);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        x22 = (int64_t)(this->ptr_28);
        x23 = (int64_t)(arg2);
        if (x8 != 0) {
            if (arg2 == x8) goto loc_14c84d4;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_14c84f0;
        }
        local_20 = 0;
        loc_14c84f0:
        sub_d24354(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14c8528;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14c8524;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14c8524:
        ((auto(*)(...))(x8))(x0);
        loc_14c8528:
        auto vcall_10_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        sub_14c85a4(g_data_0x2598060, x19, this->ptr_20, vcall_10_1);
        auto vcall_10_3 = x19->vfunc_23(vcall_10_1);
        x0 = (int64_t)(vcall_10_3);
        return x0;
        loc_14c84d4:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_14c84f0;
        // 0x14c8468..0x14c85a4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x14c8700 (512 bytes, 128 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_14b59d0(this);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)((this->ptr_28 + 48));
        x23 = (int64_t)(arg1);
        if (x0 != 0) {
            if (arg1 == x0) goto loc_14c876c;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_14c8784;
        }
        local_20 = 0;
        loc_14c8784:
        sub_6dc0c8(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14c87bc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14c87b8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14c87b8:
        ((auto(*)(...))(x8))(x0);
        loc_14c87bc:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x22 = (int64_t)((this->ptr_28 + 96));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_14c87f0;
            auto vcall_12_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_12_1);
            goto loc_14c8808;
        }
        local_20 = 0;
        loc_14c8808:
        sub_d244f8(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14c8840;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14c883c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14c883c:
        ((auto(*)(...))(x8))(x0);
        loc_14c8840:
        this->u8_38 = 0;
        auto call_20_1 = sub_14c8900(g_data_0x2598088, x20, this->ptr_20);
        x20 = (int64_t)(((int32_t)(call_20_1)));
        if ((((int32_t)(x20)) & 255) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_28) + 0x50));
            x21 = (int64_t)(this->ptr_28);
            if ((x21 + 48) != x0) {
                if (x0 == 0) goto loc_14c8894;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14c8890;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14c8890:
            ((auto(*)(...))(x8))(x0);
            loc_14c8894:
            *(int64_t*)((char*)(x21) + 0x50) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_28) + 0x80));
            x19 = (int64_t)(this->ptr_28);
            if ((x19 + 96) != x0) {
                if (x0 == 0) goto loc_14c88c8;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14c88c4;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14c88c4:
            ((auto(*)(...))(x8))(x0);
            loc_14c88c8:
            *(int64_t*)((char*)(x19) + 0x80) = 0;
        }
        x0 = (int64_t)(((((int32_t)x20) & 255) != 0));
        return x0;
        loc_14c876c:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14c8784;
        loc_14c87f0:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14c8808;
        // 0x14c8700..0x14c8900: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x14c8c70 (240 bytes, 60 instructions)
    // strings: ["LoadAd","(Ljava/lang/String;)V","()Z","ShowAd","(Z)V","SetTestAdsEnabled","AreTestAdsEnabled","SetTargetingEnabled","SetAgeVerified"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14b54e0(g_data_0x2598060, arg1, arg2, "LoadAd", "(Ljava/lang/String;)V");
        sub_14b54e0(g_data_0x2598088, arg1, arg2, "ShowAd", "()Z");
        sub_14b54e0(g_data_0x25980b0, arg1, arg2, "SetTestAdsEnabled", "(Z)V");
        sub_14b54e0(g_data_0x25980d8, arg1, arg2, "AreTestAdsEnabled", "()Z");
        sub_14b54e0(g_data_0x2598100, arg1, arg2, "SetTargetingEnabled", "(Z)V");
        return sub_14b54e0(g_data_0x2598128, arg1, arg2, "SetAgeVerified", "(Z)V");
        // 0x14c8c70..0x14c8d60: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x14c8e50 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memcpy@plt(sp, 0x1c4b426, 72);
        auto call_0_2 = sub_14b5474(arg2);
        arg1->vfunc_215(call_0_2, sp, 3);
        auto call_0_4 = sub_14b50c8(arg1);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x14c8e50..0x14c8ee0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x14a5204 (176 bytes, 44 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a5204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (2 >= ((int32_t)(x1))) {
            local_e8 = (int64_t)(&local_130);
            *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
            *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
            auto call_1_1 = sub_14a52c8(x0, x1, x2, &local_c0, /* sret_x8= */ &local_e8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14a5204..0x14a52b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a52c8 (1056 bytes, 264 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a52c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x26 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(((int32_t)(x19))) <= (uint64_t)(4)) {
            x22 = (int64_t)(*(int64_t*)((char*)(0x1c480cc) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        } else {
            x22 = (int64_t)("UNKNOWN");
        }
        local_78 = 0;
        local_88 = 0;
        auto call_3_1 = strlen@plt(x22);
        x23 = (int64_t)(call_3_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_78 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_78 | 1));
                if (x23 != 0) goto loc_14a537c;
                goto loc_14a538c;
            }
            auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_14a537c:
            memcpy@plt(x24, x22, x23);
            loc_14a538c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            local_60 = 0;
            local_70 = 0;
            local_60 = 4;
            auto call_9_1 = sub_60fb50(&local_78, (&local_60 | 1), 2);
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_9_1);
            *(int64_t*)(call_9_1) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
            auto call_9_2 = strlen@plt(arg2);
            auto call_9_3 = sub_60fb50(&local_90, arg2, call_9_2);
            local_c0 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(call_9_3);
            *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
            *(int64_t*)(call_9_3) = 0;
            if (((local_90) & 1) == 0) {
                if (((local_60) & 1) != 0) goto loc_14a54f0;
                loc_14a5418: // loop header
                if (((local_78) & 1) != 0) {
                    loc_14a5420: // loop header
                    operator_delete@plt(local_88);
                }
                loc_14a5428: // loop header
                *(__int128*)(&local_40) = *(__int128*)(arg3);
                *(__int128*)(&local_50) = *(__int128*)((char*)(arg3) + 0x10);
                vsnprintf@plt(g_data_0x2597098, 4000, ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0), &local_40);
                auto call_13_2 = __android_log_print@plt((((uint64_t)(((int32_t)x19)) < (uint64_t)(5)) ? 3 : 0), "PCSP", "%s", g_data_0x2597098);
                x0 = (int64_t)(call_13_2);
                x21 = (int64_t)(local_b0);
                x24 = (int64_t)(g_data_0x2597080);
                x28 = (int64_t)(*(int64_t*)(g_data_0x2597080));
                if (*(int64_t*)((char*)(x24) + 0x8) != *(int64_t*)(x24)) goto loc_14a5504;
                if (((int32_t)((((int32_t)x21) & 1))) != 0) {
                    loc_14a54a8: // loop header
                    auto call_15_1 = operator_delete@plt(local_c0);
                    x0 = (int64_t)(call_15_1);
                }
                loc_14a54b0: // loop header
                return x0;
            }
            operator_delete@plt(local_a0);
            if (((local_60) & 1) == 0) goto loc_14a5418;
            loc_14a54f0:
            operator_delete@plt(local_70);
            if (((local_78) & 1) != 0) goto loc_14a5420;
            goto loc_14a5428;
        }
        throw_length_error_0x5ac64c(&local_78);
        loc_14a5504:
        x25 = 0;
        x26 = 0xaaaaaaaaaaaaaaab;
        x27 = 32;
        loc_14a5520: // loop header
        local_20 = 0;
        local_30 = 0;
        if ((((int32_t)x21) & 1) == 0) {
            local_30 = (int64_t)(local_c0);
            *(__int128*)(&local_20) = *(__int128*)(&local_b0);
        } else {
            x20 = (int64_t)(local_b8);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14a5630;
            x21 = (int64_t)(local_c0);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                if (x20 != 0) goto loc_14a558c;
                goto loc_14a559c;
            }
            auto call_28_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_28_1);
            loc_14a558c:
            memcpy@plt(x22, x21, x20);
            loc_14a559c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_90 = (int64_t)(((int32_t)x19));
        x0 = (int64_t)(*(int64_t*)((char*)(x28) + x27));
        if (x0 != 0) {
            auto vcall_32_1 = x0->vfunc_6(&local_90, &local_20);
            x0 = (int64_t)(vcall_32_1);
            if (((local_20) & 1) != 0) {
                auto call_33_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_33_1);
            }
            x21 = (int64_t)(local_b0);
            x25 = (int64_t)((x25 + 1));
            x27 = (int64_t)((x27 + 48));
            x28 = (int64_t)(*(int64_t*)(x24));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x28)) >> 4) * x26)) > (uint64_t)(x25)) goto loc_14a5520;
            if (((int32_t)((((int32_t)x21) & 1))) != 0) goto loc_14a54a8;
            goto loc_14a54b0;
        }
        auto call_37_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_37_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_37_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_14a5630:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14a52c8..0x14a56e8: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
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

    // helper @ 0x14c8d60 (240 bytes, 60 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver_0x18_vfunc_2_0x14c8d60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14b54e0(g_data_0x2598060, arg1, arg2, "LoadAd", "(Ljava/lang/String;)V");
        sub_14b54e0(g_data_0x2598088, arg1, arg2, "ShowAd", "()Z");
        sub_14b54e0(g_data_0x25980b0, arg1, arg2, "SetTestAdsEnabled", "(Z)V");
        sub_14b54e0(g_data_0x25980d8, arg1, arg2, "AreTestAdsEnabled", "()Z");
        sub_14b54e0(g_data_0x2598100, arg1, arg2, "SetTargetingEnabled", "(Z)V");
        return sub_14b54e0(g_data_0x2598128, arg1, arg2, "SetAgeVerified", "(Z)V");
        // 0x14c8d60..0x14c8e50: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14c8ee0 (328 bytes, 82 instructions, role=table_helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c8ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_4 = 0;
        __android_log_print@plt(3, "PCSP::MarketingDoubleClickDriver.Native", "OnNotifyAdLoadedHook");
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x28)) + 0x30));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
        if (x0 != 0) {
            local_4 = (int64_t)(((int32_t)(((((int32_t)x20) & 255) != 0))));
            x0->vfunc_6(&local_4);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if (x21 != x0) {
                if (x0 == 0) goto loc_14c8f88;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14c8f84;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14c8f84:
            auto vcall_8_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_8_1);
            loc_14c8f88:
            *(int64_t*)((char*)(x21) + 0x20) = 0;
        }
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_14_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_14_2);
            }
        }
        return x0;
        // 0x14c8ee0..0x14c9028: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x14c9264 (144 bytes, 36 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver_0x18_vfunc_3_0x14c9264(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memcpy@plt(sp, 0x1c4b426, 72);
        auto call_0_2 = sub_14b5474(arg2);
        arg1->vfunc_215(call_0_2, sp, 3);
        auto call_0_4 = sub_14b50c8(arg1);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x14c9264..0x14c92f4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14c941c (152 bytes, 38 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver_0x18_vfunc_0_0x14c941c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver;
        this->vtable = (&vtable_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver + 128);
        x20 = (int64_t)(this->ptr_18);
        x21 = (int64_t)((this - 0x18));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        PopCap_ServicePlatform_JavaBase_vfunc_0_0x14b565c(this);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x14c941c..0x14c94b4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14c94b4 (144 bytes, 36 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver_0x18_vfunc_1_0x14c94b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver;
        this->vtable = (&vtable_PopCap_ServicePlatform_MarketingAndroidDoubleClickDriver + 128);
        x19 = (int64_t)((this - 0x18));
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        PopCap_ServicePlatform_JavaBase_vfunc_0_0x14b565c(this);
        if (this->ptr_10 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        return operator_delete@plt(this);
        // 0x14c94b4..0x14c9544: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x24dc600) ---
    //   [0] 0x14c92f4  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingDoubleClickDriver
    //   [1] 0x14c938c  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingDoubleClickDriver; deleting destructor (calls operator delete)
    //   [2] 0x14c6a8c  inherited, implemented by PopCap::ServicePlatform::IMarketingDoubleClickDriver; introduced by PopCap::ServicePlatform::IMarketingDoubleClickDriver
    //   [3] 0x14c6c8c  inherited, implemented by PopCap::ServicePlatform::IMarketingDoubleClickDriver; introduced by PopCap::ServicePlatform::IMarketingDoubleClickDriver
    //   [4] 0x14c8a6c  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingDoubleClickDriver
    //   [5] 0x14c8b04  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingDoubleClickDriver
    //   [6] 0x14c8b40  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingDoubleClickDriver
    //   [7] 0x14c8bd8  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingDoubleClickDriver
    //   [8] 0x14c8468  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingDoubleClickDriver
    //   [9] 0x14c8700  own implementation (rendered above); introduced by PopCap::ServicePlatform::IMarketingDoubleClickDriver
    //   [10] 0x14c8c70  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingAndroidDoubleClickDriver
    //   [11] 0x14c8e50  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingAndroidDoubleClickDriver
};
