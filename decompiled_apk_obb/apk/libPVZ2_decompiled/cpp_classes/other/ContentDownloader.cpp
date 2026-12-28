// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ContentDownloader | VTable: 0x24cb830 (11 virtual slots) | type_info 0x24cb8d0
// C++ name: ContentDownloader
// Inheritance (RTTI primary bases): ContentDownloader -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ContentDownloader : public Sexy_NetworkServiceListener {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    uint8_t u8_39; // +0x39
    float f32_3c; // +0x3c
    int32_t i32_48; // +0x48
    float f32_4c; // +0x4c
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x139d41c (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ContentDownloader;
        auto call_0_1 = sub_139ae30((this + 80));
        x0 = (int64_t)(call_0_1);
        if (((this->u8_20) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_30);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x139d41c..0x139d478: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x139d478 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ContentDownloader;
        sub_139ae30((this + 80));
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x139d478..0x139d4d0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x139d4d0 (240 bytes, 60 instructions)
    // strings: ["[DOWNLOAD_FAILED_SPACE_BODY]","unknown_error_num","target_file_path_is_empty_or_invalid"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)((((int32_t)(arg1)) - 1401));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c3b650) + (x9 << 2))))))) { // jump table @ 0x1c3b650
                case 0: case 1: case 2: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_2_1 = operator_new@plt(32);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_2_1;
                    *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                    *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("[DOWNLOAD_FAILED_SPACE_BODY]") + 0xc);
                    *(__int128*)(call_2_1) = *(__int128*)("[DOWNLOAD_FAILED_SPACE_BODY]");
                    x0 = (int64_t)(call_2_1);
                    x8 = (int64_t)((call_2_1 + 28));
                    break;
                }
                case 3: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_4_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
                    *(int32_t*)((char*)(call_4_1) + 0x20) = 0x64696c61;
                    *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                    *(__int128*)(call_4_1) = *(__int128*)("target_file_path_is_empty_or_invalid");
                    *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("target_file_path_is_empty_or_invalid") + 0x10);
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)((call_4_1 + 36));
                    break;
                }
                default: goto loc_139d540;
            }
            loc_139d5b0:
            *(uint8_t*)(x8) = 0;
            return x0;
        }
        loc_139d540:
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 34;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 109;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("unknown_error_num");
        x8 = (int64_t)((sret_x8 + 18));
        goto loc_139d5b0;
        // 0x139d4d0..0x139d5c0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x901ca0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4() /* AccountDeletionManager::vfunc_4 */;
        // 0x901ca0..0x901cac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x139b5e8 (404 bytes, 101 instructions)
    // strings: ["$.statusLine","$.response","Downloading failed with status [%s] response [%s]\n","U"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        if (x0 == arg3) {
            auto call_1_1 = sub_16328c4(arg2, "$.statusLine", g_data_0x1c7dc30);
            auto call_1_2 = sub_16328c4(arg2, "$.response", g_data_0x1c7dc30);
            auto call_1_3 = sub_14d5764("Downloading failed with status [%s] response [%s]\n", call_1_1, call_1_2, /* sret_x8= */ &local_20);
            sub_139af34(call_1_3, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "U", 42);
            x0 = (int64_t)((this + 8));
            x20 = (int64_t)(&local_8);
            if (x0 != x20) {
                sub_5ba964(x0, ((((local_8) & 1) == 0) ? (x20 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            }
            local_30 = 0;
            local_20 = 12;
            auto call_5_1 = sub_139a98c(&local_20, 0xfffe795f);
            this->u8_38 = 0;
            this->i32_48 = -1;
            x0 = (int64_t)(call_5_1);
            if (((local_8) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0x139b5e8..0x139b77c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[5] @ 0x139b77c (272 bytes, 68 instructions)
    // strings: ["U"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0 == arg3) {
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "U", 46);
            x0 = (int64_t)((this + 8));
            x21 = (int64_t)(&local_8);
            if (x0 != x21) {
                sub_5ba964(x0, ((((local_8) & 1) == 0) ? (x21 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            }
            local_20 = 12;
            auto call_3_1 = sub_139a98c(&local_20, 0xfffe795e);
            this->u8_38 = 0;
            this->i32_48 = -1;
            x0 = (int64_t)(call_3_1);
            if (((local_8) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x139b77c..0x139b88c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[6] @ 0x139b88c (272 bytes, 68 instructions)
    // strings: ["S"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0 == arg3) {
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "S", 56);
            x0 = (int64_t)((this + 8));
            x21 = (int64_t)(&local_8);
            if (x0 != x21) {
                sub_5ba964(x0, ((((local_8) & 1) == 0) ? (x21 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            }
            local_20 = 12;
            auto call_3_1 = sub_139a98c(&local_20, 0xfffe795c);
            this->u8_38 = 0;
            this->i32_48 = -1;
            x0 = (int64_t)(call_3_1);
            if (((local_8) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x139b88c..0x139b99c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x139b99c (224 bytes, 56 instructions)
    // strings: ["downloaded"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        if (x0 == arg2) {
            *(int32_t*)((char*)(x0) + 0x48) = -1;
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x58) - *(int64_t*)((char*)(x0) + 0x50))) >> 3) * 0x4ec4ec4ec4ec4ec5);
            *(int32_t*)((char*)(x0) + 0x4c) = ((int32_t)((*(int32_t*)((char*)(x0) + 0x4c) + 1)));
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            x9 = (int64_t)((*(int32_t*)((char*)(x0) + 0x4c) + 1));
            if ((uint64_t)(v1_1) > (uint64_t)(x9)) {
                auto call_2_1 = sub_139b14c(x0, (x8 + (x9 * 104)));
                x0 = (int64_t)(call_2_1);
            } else {
                *(uint8_t*)((char*)(x0) + 0x38) = 1;
                *(int32_t*)((char*)(x0) + 0x3c) = 0x3f800000;
                std::string sso_0 = "downloaded";
                auto call_3_1 = sub_139a98c(sp, 0);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x139b99c..0x139ba7c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x139ba7c (164 bytes, 41 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x0 == arg3) {
            if (x2 != 0) {
                s0 = (float)((((float)((uint64_t)(x1))) / ((float)((uint64_t)(x2)))));
            } else {
                s0 = (float)(0.0f);
            }
            s1 = (float)(simd_scvtf(this->f32_4c)); // 0x139bacc
            float fv4_1 = ((s0 + s1) / ((float)((uint64_t)((((int64_t)((this->ptr_58 - this->ptr_50)) >> 3) * 0x4ec4ec4ec4ec4ec5)))));
            this->f32_3c = fv4_1;
            auto call_4_2 = sub_108e6ac(fv4_1, ((float)((uint64_t)((((int64_t)((this->ptr_58 - this->ptr_50)) >> 3) * 0x4ec4ec4ec4ec4ec5)))));
            x0 = (int64_t)(call_4_2);
            if (((x0) & 1) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa14))) == 0) goto loc_139bb0c;
            }
        }
        return x0;
        loc_139bb0c:
        auto call_7_1 = sub_1535d3c();
        return sub_15393d0(call_7_1, this->i32_48);
        // 0x139ba7c..0x139bb20: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x139bb20 (1084 bytes, 271 instructions)
    // strings: ["$.errorID","$.error","unknown error","[","["," "]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_65 = 0, local_67 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(arg2);
        if (x0 == arg3) {
            auto call_1_1 = sub_1632aa4(arg2, "$.errorID", 0);
            auto call_1_2 = sub_16328c4(arg2, "$.error", "unknown error");
            local_58 = 0;
            local_48 = 0;
            auto call_1_3 = strlen@plt(call_1_2);
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)(call_1_3);
            x22 = (int64_t)(call_1_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_139be94;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_48 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_48 | 1));
                if (x21 != 0) goto loc_139bbe4;
                goto loc_139bbf4;
            }
            auto call_5_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_48 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_5_1);
            loc_139bbe4:
            memcpy@plt(x23, x22, x21);
            loc_139bbf4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
            if (((int32_t)(vcall_7_1)) != 0) {
                if (((int32_t)x20) < 1) goto loc_139bd38;
                sub_14cfa34(&local_48, /* sret_x8= */ &local_30);
                x0 = (int64_t)((this + 8));
                if (x0 != &local_30) {
                    sub_5ba964(x0, ((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                }
                local_68 = 0;
                local_70 = 0;
                local_60 = 12;
                local_65 = 25701;
                local_61 = 0x6c696166;
                local_67 = 0;
                auto call_11_1 = sub_139a98c(&local_60, (((int32_t)x20) + 10000));
                x0 = (int64_t)(call_11_1);
                goto loc_139bd1c;
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 22);
            x0 = (int64_t)((this + 8));
            if (x0 != &local_30) {
                sub_5ba964(x0, ((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            }
            local_68 = 0;
            local_70 = 0;
            local_60 = 12;
            local_65 = 25701;
            local_61 = 0x6c696166;
            local_67 = 0;
            auto call_14_1 = sub_139a98c(&local_60, 0xfffe795d);
            x0 = (int64_t)(call_14_1);
            loc_139bd1c:
            this->u8_38 = 0;
            this->i32_48 = -1;
            if (((local_30) & 1) != 0) {
                x0 = (int64_t)(local_40);
                loc_139be50:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            loc_139be54:
            if (((local_48) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(local_58);
                x0 = (int64_t)(call_28_1);
            }
        }
        return x0;
        loc_139bd38:
        sub_14a2f54("[", /* sret_x8= */ &local_18);
        sub_14d5980(" ", ((int32_t)x20), /* sret_x8= */ sp);
        auto call_17_3 = sub_5b7308(&local_18, ((((local_0) & 1) == 0) ? (sp | 4) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        local_40 = (int64_t)(*(int64_t*)((char*)(call_17_3) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_17_3);
        *(int64_t*)(call_17_3) = 0;
        *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_17_3) + 0x10) = 0;
        x0 = (int64_t)((this + 8));
        x9 = (int64_t)(&local_30);
        if (x0 != x9) {
            sub_5ba964(x0, ((((local_30) & 1) == 0) ? (x9 | 4) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 25701;
        local_61 = 0x6c696166;
        local_67 = 0;
        auto call_19_1 = sub_139a98c(&local_60, (((int32_t)x20) + 10000));
        this->u8_38 = 0;
        this->i32_48 = -1;
        x0 = (int64_t)(call_19_1);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_139be3c;
            loc_139be20: // loop header
            if (((local_18) & 1) != 0) goto loc_139be4c;
            goto loc_139be54;
        }
        auto call_23_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_23_1);
        if (((local_0) & 1) == 0) goto loc_139be20;
        loc_139be3c:
        auto call_24_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_24_1);
        if (((local_18) & 1) != 0) {
            loc_139be4c:
            x0 = (int64_t)(local_28);
            goto loc_139be50;
        }
        goto loc_139be54;
        loc_139be94:
        throw_length_error_0x5ac64c(&local_48);
        // 0x139bb20..0x139bf5c: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 58 basic blocks (9 unwind)
    }

    // vtable[10] @ 0x139bf5c (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        this->u8_39 = 1;
        this->i32_48 = -1;
        local_0 = 0;
        local_0 = 16;
        auto call_0_1 = sub_139a98c(sp, 0);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x139bf5c..0x139bfe4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a9ba8 (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a9ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a9ba8..0x6a9bac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108e6ac (52 bytes, 13 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
        return (((int32_t)(vcall_0_1)) == 1);
        // 0x108e6ac..0x108e6e0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a988 (4 bytes, 1 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x139a988..0x139a98c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a98c (316 bytes, 79 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_139aaa4;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_139aa38;
                goto loc_139aa48;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_139aa38:
            memcpy@plt(x23, x22, x21);
            loc_139aa48:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_139aac8(x20, g_data_0x139a988, sp, ((int32_t)x19));
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_139aaa4:
        throw_length_error_0x5ac64c(sp);
        // 0x139a98c..0x139aac8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x139aac8 (388 bytes, 97 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139aac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_139ac24;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_139ab80;
                goto loc_139ab90;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_139ab80:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_139ab90:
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
                auto vcall_10_1 = x22->vfunc_5(sp, ((int32_t)x20));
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
        loc_139ac24:
        throw_length_error_0x5ac64c(sp);
        // 0x139aac8..0x139ac4c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x139ae30 (260 bytes, 65 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139ae30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x21) goto loc_139af14;
            x22 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((x23 - 0x38)) = x22;
                x20 = (int64_t)((x23 - 0x38));
                x24 = (int64_t)(((x23 - 0x38) - 48));
                x25 = (int64_t)(*(int64_t*)((char*)((x23 - 0x38)) + 0x10));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                        goto loc_139aeb8;
                    }
                    x0 = (int64_t)(x25);
                    loc_139aeb8:
                    *(int64_t*)((char*)(x23) - 0x20) = x25;
                    operator_delete@plt(x0);
                }
                GameObject_vfunc_2_0x8ae3f4(x20);
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x40));
                }
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x58));
                }
                x23 = (int64_t)(x24);
            } while (x23 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_139af18;
        }
        return x0;
        loc_139af14:
        x0 = (int64_t)(x21);
        loc_139af18:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x139ae30..0x139af34: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x139af34 (232 bytes, 58 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139af34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572268));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(32);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2572268) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatLogManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            x0 = (int64_t)(call_1_1);
        }
        std::string sso_0 = "PATCHING_LOG";
        auto call_2_1 = sub_6a9ba8(x0, sp, arg1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x139af34..0x139b01c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x139b14c (776 bytes, 194 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x0 = (int64_t)((arg0 + 32));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        sub_5ba964((arg0 + 8), g_data_0x1c48058, 0);
        *(int32_t*)((char*)(arg0) + 0x40) = 0x7f7fffff;
        auto call_4_2 = sub_14e4d3c(*(int64_t*)(0x2593760), (arg1 + 24));
        x21 = (int64_t)((arg1 + 24));
        if (((call_4_2) & 1) != 0) {
            auto call_5_1 = sub_139b454(arg0);
            x0 = (int64_t)(call_5_1);
        } else {
            auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : (x21 + 1));
            sub_14d5764("%d.%d.%d", *(int32_t*)((char*)(arg1) + 0x58), *(int32_t*)((char*)(arg1) + 0x5c), *(int32_t*)((char*)(arg1) + 0x60), /* sret_x8= */ &local_8);
            auto call_6_3 = sub_14d5764("Downloading from URL %s  Path %s  Version %s\n", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
            sub_139af34(call_6_3, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_1631fd8(&local_20);
            sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
            sub_1633500(&local_20, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
            sub_16335c0(&local_20, "resumable", 1);
            auto v10_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (x21 + 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_1633500(&local_20, "targetFilePath", v10_5);
            sub_16335c0(&local_20, "disableIfRangeHeader", 1);
            sub_16335c0(&local_20, "slackCerts", 1);
            sub_16322c8(&local_20);
            auto call_10_10 = sub_1535d3c();
            auto call_10_11 = sub_15371cc(call_10_10, &local_20, arg0, arg0);
            *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(call_10_11));
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_14_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x139b14c..0x139b454: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x139b454 (216 bytes, 54 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = -1;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x58) - *(int64_t*)((char*)(arg0) + 0x50))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((*(int32_t*)((char*)(arg0) + 0x4c) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x9 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x4c) + 1));
        if ((uint64_t)(v0_1) > (uint64_t)((*(int32_t*)((char*)(x0) + 0x4c) + 1))) {
            auto call_1_1 = sub_139b14c(x0, (x8 + (x9 * 104)));
            x0 = (int64_t)(call_1_1);
        } else {
            *(uint8_t*)((char*)(x0) + 0x38) = 1;
            *(int32_t*)((char*)(x0) + 0x3c) = 0x3f800000;
            std::string sso_0 = "downloaded";
            auto call_2_1 = sub_139a98c(sp, 0);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x139b454..0x139b52c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1535e3c (228 bytes, 57 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1535e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64))) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_10(*(int64_t*)((char*)(arg0) + 0x10));
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            x0->vfunc_8();
            *(int64_t*)(arg0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            x0->vfunc_1();
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 3;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 3;
        auto call_8_4 = pthread_mutex_unlock@plt(g_data_0x2599e48);
        return call_8_4;
        // 0x1535e3c..0x1535f20: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1538678 (544 bytes, 136 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1538678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_153b144(arg1, *(int64_t*)((arg1 + 0x8)));
        *(int64_t*)(arg1) = (arg1 + 0x8);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)((arg1 + 0x8)) = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(0x1c52148);
        x20 = (int64_t)(arg0);
        x21 = 0x1c52148;
        x22 = (int64_t)(call_0_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1538728;
                goto loc_1538738;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1538728:
            memcpy@plt(x23, x21, x22);
            loc_1538738:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_6_1 = sub_153b818(arg1, &local_20, &local_8);
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(*(int64_t*)(call_6_1));
            x22 = (int64_t)(call_6_1);
            if (*(int64_t*)(x0) == 0) {
                auto call_7_1 = operator_new@plt(64);
                local_10 = 0;
                local_18 = 0;
                local_8 = 0;
                *(int64_t*)(call_7_1) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x8) = 0;
                *(__int128*)((char*)(call_7_1) + 0x20) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(call_7_1) + 0x30) = local_18;
                *(int64_t*)((char*)(call_7_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x10) = local_20;
                *(int64_t*)(x22) = call_7_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_7_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                auto call_10_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                x0 = (int64_t)(call_10_1);
            }
            *(int64_t*)((char*)(x21) + 0x38) = (arg0 + 168);
            if (((local_8) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_12_1);
            }
            x20 = (int64_t)((arg0 + 224));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            loc_15387e0: // loop header
            if (x21 != x20) {
                auto call_16_1 = sub_1538898(arg1, (x21 + 32));
                *(int64_t*)(call_16_1) = (x21 + 56);
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_17 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_17);
                    } while (x21 != 0);
                    goto loc_15387e0;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_15387dc;
                do {
                    bool cond_20 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_20 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_20) + 0x10)));
                } while (cond_20);
                goto loc_15387e0;
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_15387dc: // loop header
        x21 = (int64_t)(x9);
        goto loc_15387e0;
        // 0x1538678..0x1538898: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x1538898 (360 bytes, 90 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1538898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_153b818(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_15389e8;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_153895c;
                    goto loc_153896c;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_153895c:
                memcpy@plt(x24, x23, x22);
                loc_153896c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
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
        loc_15389e8:
        throw_length_error_0x5ac64c();
        // 0x1538898..0x1538a00: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x15393d0 (276 bytes, 69 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15393d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) != -1) {
            local_8 = 0;
            sub_1538678(arg0, sp, /* sret_x8= */ sp);
            x22 = (int64_t)((sp + 8));
            loc_153942c: // loop header
            if (x23 != x22) {
                auto call_4_1 = sub_15394e4(arg0, *(int64_t*)((char*)(x23) + 0x38), ((int32_t)x19));
                if (((call_4_1) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_6 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x23 = (int64_t)(prev_x8_6);
                        } while (x23 != 0);
                        goto loc_153942c;
                    }
                    x8 = (int64_t)((x23 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_1539428;
                    do {
                        bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_9 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_9) + 0x10)));
                    } while (cond_9);
                    goto loc_153942c;
                }
            }
            auto call_11_1 = sub_153b144(sp, local_8);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_1539428: // loop header
        x23 = (int64_t)(x9);
        goto loc_153942c;
        // 0x15393d0..0x15394e4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x15394e4 (324 bytes, 81 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15394e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x19 != *(int64_t*)((char*)(x19) + 0x8)) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x5c))) == ((int32_t)x21)) goto loc_1539588;
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            } while (arg1 != x22);
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x23 != *(int64_t*)((char*)(arg1) + 0x20)) {
            x22 = (int64_t)(g_data_0x2599e48);
            do {
                pthread_mutex_lock@plt(x22);
                pthread_mutex_unlock@plt(x22);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x68))) - 1)))) >= (uint64_t)(2)) {
                    if (*(int64_t*)((char*)(x23) + 0x8) == 0) goto loc_1539570;
                }
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x54))) == ((int32_t)x21)) goto loc_15395f0;
                loc_1539570:
                x23 = (int64_t)((x23 + 240));
            } while (x23 != *(int64_t*)((char*)(arg1) + 0x20));
        }
        x19 = 0;
        loc_15395d8: // loop header
        return ((int32_t)x19);
        loc_1539588:
        sub_153604c((x22 + 16), 1);
        sub_1535e3c((x22 + 16));
        *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
        *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = *(int64_t*)(x22);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x40))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x22) + 0x50));
        }
        operator_delete@plt(x22);
        loc_15395d4: // loop header
        x19 = 1;
        goto loc_15395d8;
        loc_15395f0:
        sub_153604c((x23 + 8), 1);
        x19 = 1;
        x21 = (int64_t)((x23 + 8));
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x58))) != 0) goto loc_15395d8;
        sub_1535e3c(x21);
        sub_1538fa8(arg0, *(int64_t*)(x23));
        goto loc_15395d4;
        // 0x15394e4..0x1539628: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x153b144 (92 bytes, 23 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_153b144(arg0, *(int64_t*)(arg1));
            sub_153b144(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x153b144..0x153b1a0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153b818 (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_153b864:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_153b8d8;
                    loc_153b8a4: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_153b8e8;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_153b8e8;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_153b8f0;
                    goto loc_153b8fc;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_153b8a4;
            loc_153b8d8:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_153b90c;
            x20 = (int64_t)(x22);
            goto loc_153b860;
        }
        *(int64_t*)(arg1) = arg0;
        loc_153b914:
        return x20;
        loc_153b860: // loop header
        x22 = (int64_t)(x8);
        goto loc_153b864;
        loc_153b8e8:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_153b8f0:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_153b860;
        }
        loc_153b8fc:
        *(int64_t*)(arg1) = x22;
        goto loc_153b914;
        loc_153b90c:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_153b914;
        // 0x153b818..0x153b930: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24cb830) ---
    //   [0] 0x139d41c  own implementation (rendered above); introduced by ContentDownloader; deleting destructor (calls operator delete)
    //   [1] 0x139d478  own implementation (rendered above); introduced by ContentDownloader; deleting destructor (calls operator delete)
    //   [2] 0x139d4d0  own implementation (rendered above); introduced by ContentDownloader
    //   [3] 0x901ca0  own implementation (rendered above); introduced by ContentDownloader
    //   [4] 0x139b5e8  own implementation (rendered above); introduced by ContentDownloader
    //   [5] 0x139b77c  own implementation (rendered above); introduced by ContentDownloader
    //   [6] 0x139b88c  own implementation (rendered above); introduced by ContentDownloader
    //   [7] 0x139b99c  own implementation (rendered above); introduced by ContentDownloader
    //   [8] 0x139ba7c  own implementation (rendered above); introduced by ContentDownloader
    //   [9] 0x139bb20  own implementation (rendered above); introduced by ContentDownloader
    //   [10] 0x139bf5c  own implementation (rendered above); introduced by ContentDownloader
};
