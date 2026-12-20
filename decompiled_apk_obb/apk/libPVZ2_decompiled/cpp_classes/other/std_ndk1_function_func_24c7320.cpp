// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE | VTable: 0x24c72d8 (9 virtual slots) | type_info 0x24c7320
// C++ name: std::__ndk1::__function::__func<AuthCodeRequestCallback::Native_AuthCodeRetrieved(_JNIEnv*, _jobject*, _jstring*)::{lambda()#1}, std::__ndk1::allocator<AuthCodeRequestCallback::Native_AuthCodeRetrieved(_JNIEnv*, _jobject*, _jstring*)::{lambda()#1}>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_std_ndk1_allocator_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x135cd48 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_std_allocator_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_void;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x135cd48..0x135cd6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x135cd6c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_std_allocator_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_void;
        this->vtable = (v0_1 + 16);
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x135cd6c..0x135cdac: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x135cdac (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(32);
        auto v0_2 = &vtable_std_function_func_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_std_allocator_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_void;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((call_0_1 + 0x8)) = 0;
        x0 = (int64_t)((call_0_1 + 0x8));
        x8 = (int64_t)((this + 0x8));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_135ce80;
            x21 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x19 + 9));
                if (x20 != 0) goto loc_135ce54;
                goto loc_135ce64;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x10) = x20;
            *(int64_t*)((char*)(x19) + 0x18) = call_6_1;
            *(int64_t*)((char*)(x19) + 0x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_135ce54:
            memcpy@plt(x22, x21, x20);
            loc_135ce64:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        return x19;
        loc_135ce80:
        throw_length_error_0x5ac64c();
        // 0x135cdac..0x135ce98: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x135ce98 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto v0_1 = &vtable_std_function_func_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_std_allocator_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_void;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)((char*)(arg1) + 0x18) = 0;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((arg1 + 0x8)) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x8));
        x19 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_135cf5c;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((arg1 + 0x1));
                if (x20 != 0) goto loc_135cf34;
                goto loc_135cf44;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x10) = x20;
            *(int64_t*)((char*)(arg1) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg1) + 0x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_135cf34:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_135cf44:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_135cf5c:
        throw_length_error_0x5ac64c(arg1);
        // 0x135ce98..0x135cf64: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x135cf64 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x135cf64..0x135cf78: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x135cf78 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x135cf78..0x135cfa8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x135cfa8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_135cfd8((this + 8));
        // 0x135cfa8..0x135cfb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x135cfb0 (28 bytes, 7 instructions)
    // strings: ["ZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_") ? (this + 8) : 0);
        return v0_1;
        // 0x135cfb0..0x135cfcc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x135cfcc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x135cfcc..0x135cfd8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x135c700 (612 bytes, 153 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135c700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_40 = 0, local_68 = 0, local_8 = 0;
        sub_1631fd8(&local_10);
        sub_16335e8(&local_10, *(int64_t*)(0x25a0428));
        sub_1633500(&local_10, "serverAuthCode", (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        sub_16322c8(&local_10);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_10);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != 0) {
                *(int64_t*)(&g_data_0x25918c8) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                if (x21 != 0) {
                    local_8 = 0;
                    x0 = (int64_t)(*(int64_t*)(0x25a4438));
                    x24 = 0x25a4438;
                    if (x0 == 0) {
                        __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                        x0 = (int64_t)(*(int64_t*)(x24));
                        if (x0 == 0) goto loc_135c924;
                    }
                    auto vcall_5_1 = x0->vfunc_6(&local_8, *(int32_t*)(0x2555568));
                    x22 = (int64_t)(((int32_t)(vcall_5_1)));
                    if (((int32_t)(x22)) != 0) {
                        __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
                        if (((int32_t)x22) != -2) goto loc_135c920;
                        auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_4(&local_8, 0);
                        pthread_setspecific@plt(*(int32_t*)(0x255556c), local_8);
                        if (((int32_t)(((int32_t)(vcall_7_1)))) != 0) goto loc_135c920;
                    }
                    local_8->vfunc_22(x21);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                if ((x20 + 16) != x0) {
                    if (x0 == 0) goto loc_135c894;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_135c890;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_135c890:
                ((auto(*)(...))(x8))(x0);
                loc_135c894:
                operator_delete@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            x0 = (int64_t)(local_68);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_40);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_19_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_10);
            x0 = (int64_t)(call_19_1);
            return x0;
        }
        auto call_21_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_21_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_21_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_135c920:
        abort@plt();
        loc_135c924:
        abort@plt();
        // 0x135c700..0x135c964: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x135cfd8 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135cfd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25918c8)) + 0x30));
        x9 = (int64_t)(*(int64_t*)(&g_data_0x25918c8));
        x20 = (int64_t)(*(int64_t*)(*(int64_t*)(&g_data_0x25918c8)));
        if (x8 != 0) {
            if ((x9 + 16) == x8) goto loc_135d03c;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_135d058;
        }
        local_20 = 0;
        loc_135d058:
        sub_135c700(x20, sp, arg0);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_135d094;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_135d090;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_135d090:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_135d094:
        return x0;
        loc_135d03c:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_135d058;
        // 0x135cfd8..0x135d0f4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24c72d8) ---
    //   [0] 0x135cd48  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE; deleting destructor (calls operator delete)
    //   [1] 0x135cd6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x135cdac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x135ce98  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE
    //   [4] 0x135cf64  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE
    //   [5] 0x135cf78  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE
    //   [6] 0x135cfa8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE
    //   [7] 0x135cfb0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE
    //   [8] 0x135cfcc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN23AuthCodeRequestCallback24Native_AuthCodeRetrievedEP7_JNIEnvP8_jobjectP8_jstringEUlvE_NS_9allocatorIS9_EEFvvEEE
};
