// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::Image | VTable: 0x24dda00 (9 virtual slots) | type_info 0x24dda50 | sizeof: 0x70 (112 bytes)
// C++ name: Sexy::Image
// Inheritance (RTTI primary bases): Sexy::Image -> Sexy::BaseResource -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Image : public Sexy_BaseResource {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int32_t i32_18; // +0x18
    void* mFilePath; // +0x30 (Image :: std::string)
    char* mFilePath_data; // +0x40 (Image::mFilePath.__data_ :: char*)
    int32_t mWidth; // +0x48 (Image :: long)
    int32_t mHeight; // +0x4c (Image :: long)
    int32_t mNumRows; // +0x50 (Image :: long)
    int32_t mNumCols; // +0x54 (Image :: long)
    uint64_t mAtlasImage; // +0x58 (Image :: RtWeakPtr<Image>)
    int32_t mAtlasStartX; // +0x60 (Image :: long)
    int32_t mAtlasStartY; // +0x64 (Image :: long)
    int32_t mAtlasEndX; // +0x68 (Image :: long)
    int32_t mAtlasEndY; // +0x6c (Image :: long)

    // vtable[0] @ 0x1522894 (104 bytes, 26 instructions)
    // strings: ["Image"]
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599ad0));
        if (x0 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)(&g_data_0x2599ad0) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("Image", call_1_2, g_data_0x15228fc);
            Image_registerClass_0x1522904();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599ad0));
        }
        return x0;
        // 0x1522894..0x15228fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1522a1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1522a1c..0x1522a24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1523548 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_Sexy_Image;
        if ((((int32_t)(this->i32_18)) & (1ULL << 10)) != 0) {
            x8 = (int64_t)(*(int64_t*)(0x2599998));
            if (x8 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x7c8));
                if (x0 != 0) {
                    sub_164f2bc(x0, this);
                }
            }
        }
        RtWeakPtr_Reset_0x14d9154(&this->mAtlasImage);
        if (((this->mFilePath) & 1) != 0) {
            operator_delete@plt(this->mFilePath_data);
        }
        this->vtable = &vtable_Sexy_BaseResource;
        RtWeakPtr_Reset_0x14d9154((this + 16));
        RtWeakPtr_Reset_0x14d9154((this + 0x8));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1523548..0x1523600: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1523600 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Image_vfunc_2_0x1523548(this);
        return operator_delete@plt(this);
        // 0x1523600..0x1523624: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1523734 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1523734..0x152373c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x152373c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x152373c..0x1523744: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1522904 (280 bytes, 70 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto Image_registerClass_0x1522904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2599ad0));
        if (x19 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)(&g_data_0x2599ad0) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("Image", call_1_2, g_data_0x15228fc);
            Image_registerClass_0x1522904();
            x19 = (int64_t)(*(int64_t*)(&g_data_0x2599ad0));
        }
        auto call_2_1 = sub_1640d3c();
        *(int64_t*)((char*)(x19) + 0x48) = call_2_1;
        auto call_2_2 = sub_1624024();
        x0 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto call_3_1 = sub_162413c();
            x0 = (int64_t)(call_3_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 10;
                local_10 = 0;
                auto vcall_4_1 = x0->vfunc_5(sp, &Image_buildSymbols_0x1522a24, 112, 0);
                x0 = (int64_t)(vcall_4_1);
                if (((local_0) & 1) != 0) {
                    auto call_5_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        return x0;
        // 0x1522904..0x1522a1c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1522a24 (2148 bytes, 537 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto Image_buildSymbols_0x1522a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_39 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2599ad0));
        if (x8 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)((char*)(x22) + 0xad0) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("Image", call_1_2, g_data_0x15228fc);
            Image_registerClass_0x1522904();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xad0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xad0));
        if (x8 == 0) {
            auto call_3_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)((char*)(x22) + 0xad0) = call_3_1;
            auto call_3_2 = sub_1631774();
            call_3_1->vfunc_8("Image", call_3_2, g_data_0x15228fc);
            Image_registerClass_0x1522904();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xad0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "mFilePath";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_4_2);
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        local_31 = 0x6469576d;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 72, vcall_6_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 14;
        local_31 = 0x7468676965486d;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 76, vcall_8_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x73776f526d754e6d;
        local_39 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 80, vcall_10_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x736c6f436d754e6d;
        local_39 = 0;
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 84, vcall_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_18 = 22;
        local_0 = 0;
        local_0 = 32;
        std::string sso_18 = "mAtlasImage";
        std::string sso_0 = "RtWeakPtr<Image>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_14_2 = sub_161b22c(arg0, &local_30);
        auto vcall_14_3 = arg0->vfunc_10(3, call_14_2, 0);
        x21 = (int64_t)(vcall_14_3);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &sso_18, 88, x21);
        sso_30 = "mAtlasStartX";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 96, vcall_20_1);
        sso_30 = "mAtlasStartY";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 100, vcall_22_1);
        sso_30 = "mAtlasEndX";
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 104, vcall_24_1);
        sso_30 = "mAtlasEndY";
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 108, vcall_26_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599b08), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1522fc4: // loop header
            sso_18 = "summary_CmdPropertyGet";
            auto vcall_29_1 = arg0->vfunc_7(2, 0);
            sso_0 = "RtSerialCommand*";
            sub_161b238(sp, /* sret_x8= */ &local_30);
            auto call_29_3 = sub_161b22c(arg0, &local_30);
            auto vcall_29_4 = arg0->vfunc_8(1, call_29_3, 0);
            x21 = (int64_t)(vcall_29_1);
            x22 = (int64_t)(vcall_29_4);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_31_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_31_2 = ((auto(*)(...))(x24))(arg0, arg1, &sso_18, g_data_0x2599ad8, call_31_1, 1);
            x21 = (int64_t)(vcall_31_2);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 14;
            local_31 = 0x7972616d6d7573;
            auto vcall_35_1 = arg0->vfunc_7(4, 1);
            auto vcall_35_2 = arg0->vfunc_10(0, vcall_35_1, 0);
            auto vcall_35_3 = arg0->vfunc_14(arg1, &local_30, vcall_35_2, x21, 0);
            x0 = (int64_t)(vcall_35_3);
            if (((local_30) & 1) != 0) {
                auto call_36_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_36_1);
            }
            return x0;
        }
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x2599b08);
        if (((int32_t)(call_39_1)) == 0) goto loc_1522fc4;
        *(int64_t*)((char*)(g_data_0x2599ad8) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2599ad8) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2599ad8) + 0x20) = 0;
        *(int64_t*)(g_data_0x2599ad8) = &vtable_Sexy_Delegate2_Sexy_Image_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2599ad8) + 0x8) = g_data_0x1523744;
        *(int64_t*)((char*)(g_data_0x2599ad8) + 0x28) = g_data_0x15238e4;
        __cxa_guard_release@plt(g_data_0x2599b08);
        goto loc_1522fc4;
        // 0x1522a24..0x1523288: 537 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 67 basic blocks (12 unwind)
    }

    // helper @ 0x1523744 (416 bytes, 104 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x30)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1523890;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_15237ec;
                goto loc_15237fc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_15237ec:
            memcpy@plt(x23, x22, x21);
            loc_15237fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x8 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x1 = (int64_t)((x8 + 1));
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        }
        sub_14d5764("%s (%d x %d)", x1, *(int32_t*)((char*)(arg0) + 0x48), *(int32_t*)((char*)(arg0) + 0x4c), /* sret_x8= */ &local_8);
        auto call_12_2 = sub_14fb0d4(x19, &local_20, &local_8, 0);
        x0 = (int64_t)(call_12_2);
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_1523890:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1523744..0x15238e4: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x15238e4 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_15238e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x15238e4..0x15238f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x164f2bc (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164f2bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        sub_14cf18c((arg1 + 48), /* sret_x8= */ &local_30);
        local_0 = 0;
        local_10 = 0;
        x19 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        x21 = (int64_t)(arg1);
        if (((local_30) & 1) == 0) {
            local_10 = (int64_t)(local_40);
            *(__int128*)(&local_0) = *(__int128*)(&local_30);
        } else {
            if ((uint64_t)(arg1) >= (uint64_t)(-16)) goto loc_164f474;
            if ((uint64_t)(arg1) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((arg1 << 1))));
                x23 = (int64_t)((sp | 1));
                if (arg1 != 0) goto loc_164f384;
                goto loc_164f394;
            }
            auto call_6_1 = operator_new@plt(((arg1 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((arg1 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_164f384:
            memcpy@plt(x23, x22, arg1);
            loc_164f394:
            *(uint8_t*)((char*)(x23) + arg1) = 0;
        }
        local_18 = 0;
        local_28 = 0;
        auto call_9_1 = sub_1650654((arg0 + 208), sp);
        x8 = (int64_t)(call_9_1);
        x21 = (int64_t)((arg0 + 208));
        if ((arg0 + 216) != x8) {
            sub_1650d88(x21, x8);
            loc_164f3d0: // loop header
            if (((local_18) & 1) == 0) {
                if (((local_0) & 1) != 0) goto loc_164f434;
                loc_164f3e0: // loop header
                if (((local_30) & 1) != 0) {
                    loc_164f3e8: // loop header
                    operator_delete@plt(local_40);
                }
                loc_164f3f0: // loop header
                auto call_15_1 = pthread_mutex_unlock@plt(x19);
                x0 = (int64_t)(call_15_1);
                return x0;
            }
            operator_delete@plt(local_28);
            if (((local_0) & 1) == 0) goto loc_164f3e0;
            loc_164f434:
            operator_delete@plt(local_10);
            if (((local_30) & 1) != 0) goto loc_164f3e8;
            goto loc_164f3f0;
        }
        sub_14d5a1c("ResourceManager::RemoveUngroupedSharedImage: Image not found in ungrouped image map: %s\n", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        goto loc_164f3d0;
        loc_164f474:
        throw_length_error_0x5ac64c(sp);
        // 0x164f2bc..0x164f4f4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0x1650654 (360 bytes, 90 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_16507bc(arg0, arg1, *(int64_t*)((arg0 + 0x8)), (arg0 + 0x8));
        x19 = (int64_t)((arg0 + 0x8));
        x20 = (int64_t)(call_0_1);
        if (x19 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)((x20 + 0x20));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            x26 = (int64_t)(*(uint8_t*)(arg1));
            if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x22 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_16506f4;
                    goto loc_165079c;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x23)) {
                loc_16506f4:
                if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                    auto call_7_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x22 + 1)), (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650730;
                        goto loc_16507a0;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x24)) {
                    loc_16507a0:
                    return x20;
                }
                loc_1650730:
                auto v11_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                auto v11_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x18))) >> 1) : *(int64_t*)((char*)((arg1 + 0x18)) + 0x8));
                x8 = (int64_t)((arg1 + 0x18));
                x9 = (int64_t)((x20 + 0x38));
                x10 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                x11 = (int64_t)(*(uint8_t*)((arg1 + 0x18)));
                x22 = (int64_t)(v11_1);
                x23 = (int64_t)(v11_2);
                if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                    auto call_12_1 = memcmp@plt((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x9 + 1)));
                    x0 = (int64_t)(call_12_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_165079c;
                        goto loc_16507a0;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x22)) goto loc_16507a0;
            }
        }
        loc_165079c:
        x20 = (int64_t)(arg0);
        goto loc_16507a0;
        // 0x1650654..0x16507bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16507bc (352 bytes, 88 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16507bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg2);
        if (x20 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x18)) >> 1) : *(int64_t*)((char*)(x1) + 0x20));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x18))) & 1) == 0) ? (x1 + 25) : *(int64_t*)((char*)(x1) + 0x28));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_3);
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)(v1_2);
            loc_1650818: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            x25 = (int64_t)(v2_1);
            x26 = (int64_t)((x20 + 0x20));
            x27 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            if ((((uint64_t)(x23) < (uint64_t)(x25)) ? x23 : x25) != 0) {
                auto call_3_1 = memcmp@plt((((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x26 + 1)), x21);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650864;
                    goto loc_16508f0;
                }
            }
            if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                loc_1650864:
                if ((((uint64_t)(x25) < (uint64_t)(x23)) ? x25 : x23) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x26 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650898;
                        goto loc_16508d8;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x25)) {
                    loc_1650898:
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                    x8 = (int64_t)((x20 + 0x38));
                    x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                    x25 = (int64_t)(v12_1);
                    if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) == 0) goto loc_16508e8;
                    auto call_13_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)), x22);
                    x0 = (int64_t)(call_13_1);
                    if (((int32_t)(x0)) == 0) goto loc_16508e8;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_16508f0;
                }
                loc_16508d8: // loop header
                x19 = (int64_t)(x20);
                x20 = (int64_t)(*(int64_t*)(x20));
                if (*(int64_t*)(x19) != 0) goto loc_1650818;
                goto loc_16508fc;
            }
            loc_16508f0:
            x20 = (int64_t)(*(int64_t*)((x20 + 8)));
            if (x20 != 0) goto loc_1650818;
        }
        loc_16508fc:
        return x19;
        loc_16508e8:
        if ((uint64_t)(x25) >= (uint64_t)(x24)) goto loc_16508d8;
        goto loc_16508f0;
        // 0x16507bc..0x165091c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1650d88 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            do {
                int64_t prev_x8_1 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x20 = (int64_t)(prev_x8_1);
            } while (x20 != 0);
            goto loc_1650ddc;
        }
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
            do {
                bool cond_4 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_4) + 0x10)));
            } while (cond_4);
        }
        loc_1650ddc:
        if (*(int64_t*)(x0) == arg1) {
            *(int64_t*)(x0) = x20;
        }
        *(int64_t*)((char*)(x0) + 0x10) = (*(int64_t*)((char*)(x0) + 0x10) - 1);
        sub_6ab0c0(*(int64_t*)((char*)(x0) + 0x8), arg1);
        RtWeakPtr_Reset_0x14d9154((arg1 + 80));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
        }
        operator_delete@plt(arg1);
        return x20;
        // 0x1650d88..0x1650e44: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dda00) ---
    //   [0] 0x1522894  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1522a1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1523548  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1523600  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1523734  own implementation (rendered above); introduced by Sexy::Image
    //   [8] 0x152373c  own implementation (rendered above); introduced by Sexy::Image
};
