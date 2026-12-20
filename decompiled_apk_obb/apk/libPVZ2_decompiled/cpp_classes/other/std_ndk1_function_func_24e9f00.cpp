// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE | VTable: 0x24e9eb8 (9 virtual slots) | type_info 0x24e9f00
// C++ name: std::__ndk1::__function::__func<IronSourceAdProviderAndroidJNI::onRewardedVideoAdRewarded(_JNIEnv*, IronSourceInterstitialListenerJNI, Placement)::$_9, std::__ndk1::allocator<IronSourceAdProviderAndroidJNI::onRewardedVideoAdRewarded(_JNIEnv*, IronSourceInterstitialListenerJNI, Placement)::$_9>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_IronSourceAdProviderAndroidJNI_onRewardedVideoAdRewarded_JNIEnv_IronSourceInterstitialListenerJNI_Placement_9_std_ndk1_allocator_IronSourceAdProviderAndroidJNI_onRewardedVideoAdRewarded_JNIEnv_IronSourceInterstitialListenerJNI_Placement_9_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1758b7c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1758b7c..0x1758b80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1758b80 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onRewardedVideoAdRewarded_JNIEnv_IronSourceInterstitialListenerJNI_Placement_9_std_allocator_IronSourceAdProviderAndroidJNI_onRewardedVideoAdRewarded_JNIEnv_IronSourceInterstitialListenerJNI_Placement_9_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int32_t*)((char*)(call_0_1) + 0x8) = ((int32_t)(this->i32_8));
        return call_0_1;
        // 0x1758b80..0x1758bbc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1758bbc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onRewardedVideoAdRewarded_JNIEnv_IronSourceInterstitialListenerJNI_Placement_9_std_allocator_IronSourceAdProviderAndroidJNI_onRewardedVideoAdRewarded_JNIEnv_IronSourceInterstitialListenerJNI_Placement_9_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(this->i32_8));
        return;
        // 0x1758bbc..0x1758bd8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1758bd8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1758bd8..0x1758bdc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1758bdc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1758bdc..0x1758be0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1758be0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return g_data_0x260b188->vfunc_5(this->i32_8, 1);
        // 0x1758be0..0x1758bf8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1758bf8 (28 bytes, 7 instructions)
    // strings: ["ZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9") ? (this + 8) : 0);
        return v0_1;
        // 0x1758bf8..0x1758c14: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1758c14 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1758c14..0x1758c20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e9eb8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE
    //   [1] 0x1758b7c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x1758b80  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE
    //   [3] 0x1758bbc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE
    //   [4] 0x1758bd8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE
    //   [5] 0x1758bdc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE
    //   [6] 0x1758be0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE
    //   [7] 0x1758bf8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE
    //   [8] 0x1758c14  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN30IronSourceAdProviderAndroidJNI25onRewardedVideoAdRewardedEP7_JNIEnv33IronSourceInterstitialListenerJNI9PlacementE3$_9NS_9allocatorIS7_EEFvvEEE
};
