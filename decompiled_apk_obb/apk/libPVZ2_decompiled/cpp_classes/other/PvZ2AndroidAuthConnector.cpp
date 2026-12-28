// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PvZ2AndroidAuthConnector | VTable: 0x24a29d0 (6 virtual slots) | type_info 0x24a2a00
// C++ name: PvZ2AndroidAuthConnector
// Inheritance (RTTI primary bases): PvZ2AndroidAuthConnector -> Sexy::NimbleAndroidAuthConnector -> Sexy::INimbleAuthConnector
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PvZ2AndroidAuthConnector : public Sexy_NimbleAndroidAuthConnector {
public:
    // vtable[0] @ 0x1199024 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PvZ2AndroidAuthConnector;
        auto call_0_1 = sub_96cad4(*(int64_t*)(0x2513070), this);
        return call_0_1;
        // 0x1199024..0x1199060: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1199060 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PvZ2AndroidAuthConnector;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return operator_delete@plt(this);
        // 0x1199060..0x11990a8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x11990bc (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbd0));
        if (x0 != 0) {
            if (x2 == x0) goto loc_119911c;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_1199134;
        }
        local_20 = 0;
        loc_1199134:
        sub_135ba6c(x20, sp, arg1);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1199170;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_119916c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_119916c:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1199170:
        return x0;
        loc_119911c:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_1199134;
        // 0x11990bc..0x11991d0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[5] @ 0x11990a8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_135ba10(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbd0));
        // 0x11990a8..0x11990bc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x135ba10 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d680(arg0);
        // 0x135ba10..0x135ba14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x135ba6c (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = operator_new@plt(80);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg1);
        if (x8 != 0) {
            if (arg1 == x8) goto loc_135bad8;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_135baf4;
        }
        local_20 = 0;
        loc_135baf4:
        sub_135bbb4(x19, arg0, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_135bb30;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_135bb2c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_135bb2c:
        ((auto(*)(...))(x8))(x0);
        loc_135bb30:
        *(int64_t*)((char*)(arg0) + 0x8) = x19;
        auto call_10_1 = sub_166d300(arg2, *(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_10_1);
        return x0;
        loc_135bad8:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_135baf4;
        // 0x135ba6c..0x135bbb4: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x135bbb4 (2892 bytes, 723 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135bbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)(arg0) = arg1;
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x10));
        if (x0 != 0) {
            if (x2 == x0) goto loc_135bc18;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x30) = vcall_2_1;
            goto loc_135bc30;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        loc_135bc30:
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        local_20 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x25 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) goto loc_135c35c;
        }
        auto vcall_7_1 = x0->vfunc_6(&local_20, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_7_1)));
        x26 = 0x2555568;
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_135c338;
            auto vcall_9_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(&local_20, 0);
            pthread_setspecific@plt(*(int32_t*)(0x255556c), local_20);
            if (((int32_t)(((int32_t)(vcall_9_1)))) != 0) goto loc_135c338;
        }
        auto vcall_10_1 = x22->vfunc_6("com/popcap/SexyAppFramework/cloud/AuthCodeRequestCallback");
        auto vcall_10_2 = x22->vfunc_228();
        x21 = (int64_t)(vcall_10_1);
        if ((((int32_t)(vcall_10_2)) & 255) != 0) {
            x22->vfunc_16();
        }
        if (x21 != 0) {
            local_20 = 0;
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x25));
                if (x0 == 0) goto loc_135c368;
            }
            auto vcall_15_1 = x0->vfunc_6(&local_20, *(int32_t*)(x26));
            x22 = (int64_t)(((int32_t)(vcall_15_1)));
            if (((int32_t)(x22)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
                if (((int32_t)x22) != -2) goto loc_135c348;
                auto vcall_17_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(&local_20, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_20);
                if (((int32_t)(((int32_t)(vcall_17_1)))) != 0) goto loc_135c348;
            }
            auto vcall_18_1 = local_20->vfunc_21(x21);
            x21 = (int64_t)(vcall_18_1);
        }
        *(__int128*)(&local_20) = simd_insert_u64(std::bit_cast<double>("Native_AuthCodeRetrieved"), 1, "(Ljava/lang/String;)V");
        local_18 = 0;
        x0 = (int64_t)(*(int64_t*)(x25));
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) goto loc_135c360;
        }
        auto vcall_21_1 = x0->vfunc_6(&local_18, *(int32_t*)(x26));
        x22 = (int64_t)(((int32_t)(vcall_21_1)));
        if (((int32_t)(x22)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
            if (((int32_t)x22) != -2) goto loc_135c33c;
            auto vcall_23_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(&local_18, 0);
            pthread_setspecific@plt(*(int32_t*)(0x255556c), local_18);
            x22 = (int64_t)(((int32_t)(vcall_23_1)));
            if (((int32_t)(x22)) != 0) goto loc_135c33c;
        }
        x22->vfunc_215(x21, &local_20, 1);
        auto vcall_24_2 = x22->vfunc_228();
        if ((((int32_t)(vcall_24_2)) & 255) != 0) {
            x22->vfunc_16();
        }
        local_18 = 0;
        x0 = (int64_t)(*(int64_t*)(x25));
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) goto loc_135c364;
        }
        auto vcall_28_1 = x0->vfunc_6(&local_18, *(int32_t*)(x26));
        x22 = (int64_t)(((int32_t)(vcall_28_1)));
        if (((int32_t)(x22)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
            if (((int32_t)x22) != -2) goto loc_135c340;
            auto vcall_30_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(&local_18, 0);
            pthread_setspecific@plt(*(int32_t*)(0x255556c), local_18);
            x22 = (int64_t)(((int32_t)(vcall_30_1)));
            if (((int32_t)(x22)) != 0) goto loc_135c340;
        }
        x22->vfunc_33(x21, "<init>", "()V");
        auto vcall_31_2 = x22->vfunc_228();
        if ((((int32_t)(vcall_31_2)) & 255) != 0) {
            x22->vfunc_16();
        }
        auto call_33_1 = sub_135cb78(&local_10, x21, /* sret_x8= */ sp);
        x0 = (int64_t)(call_33_1);
        if (x22 != 0) {
            local_8 = 0;
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x25));
                if (x0 == 0) goto loc_135c36c;
            }
            auto vcall_36_1 = x0->vfunc_6(&local_8, *(int32_t*)(x26));
            x23 = (int64_t)(((int32_t)(vcall_36_1)));
            if (((int32_t)(x23)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x23));
                if (((int32_t)x23) != -2) goto loc_135c34c;
                auto vcall_38_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(&local_8, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_8);
                if (((int32_t)(((int32_t)(vcall_38_1)))) != 0) goto loc_135c34c;
            }
            auto vcall_39_1 = local_8->vfunc_21(x22);
            x0 = (int64_t)(vcall_39_1);
            x22 = (int64_t)(vcall_39_1);
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x23 != 0) {
            local_8 = 0;
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x25));
                if (x0 == 0) goto loc_135c370;
            }
            auto vcall_43_1 = x0->vfunc_6(&local_8, *(int32_t*)(x26));
            x24 = (int64_t)(((int32_t)(vcall_43_1)));
            if (((int32_t)(x24)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x24));
                if (((int32_t)x24) != -2) goto loc_135c350;
                auto vcall_45_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(&local_8, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_8);
                if (((int32_t)(((int32_t)(vcall_45_1)))) != 0) goto loc_135c350;
            }
            auto vcall_46_1 = local_8->vfunc_22(x23);
            *(int64_t*)((char*)(arg0) + 0x40) = x22;
            x0 = (int64_t)(vcall_46_1);
            if (arg0 == 0) goto loc_135c248;
            local_18 = 0;
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x25));
                if (x0 == 0) goto loc_135c378;
            }
            auto vcall_49_1 = x0->vfunc_6(&local_18, *(int32_t*)(x26));
            x22 = (int64_t)(((int32_t)(vcall_49_1)));
            if (((int32_t)(x22)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
                if (((int32_t)x22) != -2) goto loc_135c358;
                auto vcall_51_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(&local_18, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_18);
                if (((int32_t)(((int32_t)(vcall_51_1)))) != 0) goto loc_135c358;
            }
            auto vcall_52_1 = local_18->vfunc_23(arg0);
            x0 = (int64_t)(vcall_52_1);
            goto loc_135c248;
        }
        *(int64_t*)((char*)(arg0) + 0x40) = x22;
        loc_135c248:
        *(int64_t*)(&g_data_0x25918c8) = arg0;
        if (x21 != 0) {
            local_20 = 0;
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x25));
                if (x0 == 0) goto loc_135c374;
            }
            auto vcall_57_1 = x0->vfunc_6(&local_20, *(int32_t*)(x26));
            x19 = (int64_t)(((int32_t)(vcall_57_1)));
            if (((int32_t)(x19)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x19));
                if (((int32_t)x19) != -2) goto loc_135c354;
                auto vcall_59_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(&local_20, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_20);
                if (((int32_t)(((int32_t)(vcall_59_1)))) != 0) goto loc_135c354;
            }
            auto vcall_60_1 = local_20->vfunc_22(x21);
            x0 = (int64_t)(vcall_60_1);
        }
        return x0;
        loc_135bc18:
        *(int64_t*)((char*)(arg0) + 0x30) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(x2) + 0x20)))->vfunc_3(arg0);
        goto loc_135bc30;
        loc_135c338:
        abort@plt();
        loc_135c33c:
        abort@plt();
        loc_135c340:
        abort@plt();
        loc_135c348:
        abort@plt();
        loc_135c34c:
        abort@plt();
        loc_135c350:
        abort@plt();
        loc_135c354:
        abort@plt();
        loc_135c358:
        abort@plt();
        loc_135c35c:
        abort@plt();
        loc_135c360:
        abort@plt();
        loc_135c364:
        abort@plt();
        loc_135c368:
        abort@plt();
        loc_135c36c:
        abort@plt();
        loc_135c370:
        abort@plt();
        loc_135c374:
        abort@plt();
        loc_135c378:
        abort@plt();
        // 0x135bbb4..0x135c700: 723 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 123 basic blocks (3 unwind)
    }

    // helper @ 0x135c964 (532 bytes, 133 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135c964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            local_18 = 0;
            local_28 = 0;
            sub_166533c(x0, &local_18);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            if (((local_18) & 1) == 0) {
                local_10 = (int64_t)(local_28);
                *(__int128*)(&local_0) = *(__int128*)(&local_18);
            } else {
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_135cadc;
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x19 << 1))));
                    x21 = (int64_t)((sp | 1));
                    if (x19 != 0) goto loc_135ca10;
                    goto loc_135ca20;
                }
                auto call_7_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_7_1);
                loc_135ca10:
                memcpy@plt(x21, x20, x19);
                loc_135ca20:
                *(uint8_t*)((char*)(x21) + x19) = 0;
            }
            local_50 = 0;
            auto call_10_1 = operator_new@plt(32);
            auto v10_2 = &vtable_std_function_func_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_std_allocator_AuthCodeRequestCallback_Native_AuthCodeRetrieved_JNIEnv_jobject_jstring_lambda_1_void;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            *(int64_t*)(call_10_1) = (v10_2 + 16);
            *(int64_t*)((char*)(call_10_1) + 0x18) = local_10;
            *(__int128*)((char*)(call_10_1) + 0x8) = *(__int128*)(&local_0);
            local_50 = (int64_t)(call_10_1);
            sub_1670250(&local_30);
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_135ca90;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_135ca8c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_135ca8c:
            auto vcall_14_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_14_1);
            loc_135ca90:
            if (((local_0) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_16_1);
            }
            if (((local_18) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_18_1);
            }
        }
        return x0;
        loc_135cadc:
        throw_length_error_0x5ac64c(sp);
        // 0x135c964..0x135cb78: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // helper @ 0x135cb78 (464 bytes, 116 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135cb78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized constructor method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x24 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x24));
            if (x0 == 0) goto loc_135ccf4;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x22 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x22)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
            if (((int32_t)x22) != -2) goto loc_135ccf4;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x22 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x22)) != 0) goto loc_135ccf4;
        }
        auto call_7_1 = sub_135d0f4(x22, arg1, *(int64_t*)(arg0));
        *(int64_t*)(sret_x8) = call_7_1;
        auto vcall_7_2 = x22->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x22->vfunc_16();
            auto vcall_8_2 = x22->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_135ccf4:
        abort@plt();
        // 0x135cb78..0x135cd48: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x135d0f4 (160 bytes, 40 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135d0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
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
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_29(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x135d0f4..0x135d194: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166533c (152 bytes, 38 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166533c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x22 = (int64_t)(arg1);
        if (arg2 != 0) {
            auto vcall_1_1 = arg0->vfunc_169(arg2, 0);
            x21 = (int64_t)(vcall_1_1);
            if (x21 == 0) goto loc_16653a4;
            auto call_2_1 = strlen@plt(x21);
            sub_5afa28(arg1, x21, call_2_1);
            x22 = 1;
            goto loc_16653a8;
        }
        x22 = 0;
        loc_16653c0:
        return ((int32_t)x22);
        loc_16653a4:
        x22 = 0;
        loc_16653a8:
        arg0->vfunc_170(arg2, x21);
        goto loc_16653c0;
        // 0x166533c..0x16653d4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x166d300 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166d300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x28), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            }
            return sub_16684dc(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x250), x21, arg1);
        }
        return x0;
        // 0x166d300..0x166d3bc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1670250 (232 bytes, 58 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1670250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        pthread_mutex_lock@plt(g_data_0x25a4f18);
        x19 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a4f00) + 0x8));
        x21 = (int64_t)(g_data_0x25a4f00);
        if (x19 != *(int64_t*)((char*)(x21) + 0x10)) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 == 0) goto loc_16702bc;
            if (arg0 == x0) goto loc_16702c4;
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x20) = vcall_3_1;
            goto loc_16702dc;
        }
        sub_1674974(g_data_0x25a4f00, arg0);
        loc_16702e8:
        *(int32_t*)(&g_data_0x25a4f40) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x25a4f40))) + 1)));
        pthread_mutex_unlock@plt(g_data_0x25a4f18);
        return ((int32_t)(*(int32_t*)(&g_data_0x25a4f40)));
        loc_16702bc:
        *(int64_t*)((char*)(x19) + 0x20) = 0;
        loc_16702dc:
        *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 48);
        goto loc_16702e8;
        loc_16702c4:
        *(int64_t*)((char*)(x19) + 0x20) = x19;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_3(x19);
        goto loc_16702dc;
        // 0x1670250..0x1670338: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x24a29d0) ---
    //   [0] 0x1199024  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
    //   [1] 0x1199060  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector; deleting destructor (calls operator delete)
    //   [2] 0x16859a0  inherited, implemented by Sexy::NimbleAndroidAuthConnector; introduced by Sexy::NimbleAndroidAuthConnector
    //   [3] 0x1685b28  inherited, implemented by Sexy::NimbleAndroidAuthConnector; introduced by Sexy::NimbleAndroidAuthConnector
    //   [4] 0x11990bc  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
    //   [5] 0x11990a8  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
};
