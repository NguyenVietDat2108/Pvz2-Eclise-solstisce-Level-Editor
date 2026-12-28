// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ImageLib::Image | VTable: 0x24e59d8 (2 virtual slots) | type_info 0x24e59e8 | sizeof: 0x70 (112 bytes)
// C++ name: ImageLib::Image
// Inheritance (RTTI primary bases): ImageLib::Image
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ImageLib_Image {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    void* mFilePath; // +0x30 (Image :: std::string)
    int32_t mWidth; // +0x48 (Image :: long)
    int32_t mHeight; // +0x4c (Image :: long)
    int32_t mNumRows; // +0x50 (Image :: long)
    int32_t mNumCols; // +0x54 (Image :: long)
    uint64_t mAtlasImage; // +0x58 (Image :: RtWeakPtr<Image>)
    int32_t mAtlasStartX; // +0x60 (Image :: long)
    int32_t mAtlasStartY; // +0x64 (Image :: long)
    int32_t mAtlasEndX; // +0x68 (Image :: long)
    int32_t mAtlasEndY; // +0x6c (Image :: long)

    // vtable[0] @ 0x16a2858 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ImageLib_Image;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return operator_delete_array@plt(x0);
        }
        return x0;
        // 0x16a2858..0x16a287c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16a287c (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ImageLib_Image;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x16a287c..0x16a28b8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1522904 (280 bytes, 70 instructions, role=register, classCallers=2)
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

    // helper @ 0x1522a24 (2148 bytes, 537 instructions, role=buildSymbols, classCallers=2)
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

    // --- Complete Virtual Slot Table (2 slots of 0x24e59d8) ---
    //   [0] 0x16a2858  own implementation (rendered above); introduced by ImageLib::Image
    //   [1] 0x16a287c  own implementation (rendered above); introduced by ImageLib::Image; deleting destructor (calls operator delete)
};
