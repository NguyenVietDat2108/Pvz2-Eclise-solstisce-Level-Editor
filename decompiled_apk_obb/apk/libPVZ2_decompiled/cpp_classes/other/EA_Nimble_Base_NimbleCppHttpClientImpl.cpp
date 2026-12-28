// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::NimbleCppHttpClientImpl | VTable: 0x24f9188 (13 virtual slots) | type_info 0x24f9500
// C++ name: EA::Nimble::Base::NimbleCppHttpClientImpl
// Inheritance (RTTI primary bases): EA::Nimble::Base::NimbleCppHttpClientImpl -> EA::Nimble::Base::NimbleCppNetworkClientImpl -> NSt6__ndk123enable_shared_from_thisIN2EA6Nimble4Base26NimbleCppNetworkClientImplEEE
// Output group: other
// All direct bases: EA::Nimble::Base::NimbleCppNetworkClientImpl@+0x0, EA::Nimble::Base::NimbleCppHttpClient@+0x78
// Secondary vtable 0x24f9200 (offset_to_top -120, 7 slots): 0x194f184, 0x194f1b0, 0x19518ec, 0x1951a38, 0x1951bac, 0x1951cbc, 0x1951e20
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_NimbleCppHttpClientImpl : public EA_Nimble_Base_NimbleCppNetworkClientImpl {
public:
    // Member Fields (47 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40
    uint8_t u8_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    uint8_t u8_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int32_t i32_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    uint8_t u8_100; // +0x100
    uint8_t u8_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    uint8_t u8_120; // +0x120
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1e0; // +0x1e0
    uint8_t u8_1f0; // +0x1f0
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_248; // +0x248
    int64_t ptr_250; // +0x250
    int64_t ptr_258; // +0x258
    int64_t ptr_260; // +0x260
    int32_t i32_268; // +0x268
    uint8_t u8_270; // +0x270
    int64_t ptr_278; // +0x278
    int64_t ptr_280; // +0x280
    int64_t ptr_288; // +0x288
    uint8_t u8_298; // +0x298
    int64_t ptr_2d0; // +0x2d0
    int64_t ptr_2d8; // +0x2d8

    // vtable[0] @ 0x194eff0 (316 bytes, 79 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Base_NimbleCppHttpClientImpl;
        this->ptr_78 = (&vtable_EA_Nimble_Base_NimbleCppHttpClientImpl + 120);
        if (this->ptr_260 != 0) {
            sub_19c9ca8();
        }
        if (this->ptr_288 != 0) {
            fclose@plt();
        }
        x20 = (int64_t)(this->ptr_2d8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        std_condition_variable_condition_variable_dtor@plt((this + 672));
        if (((this->u8_270) & 1) != 0) {
            operator_delete@plt(this->ptr_280);
        }
        this->ptr_248 = &vtable_EA_Nimble_Base_NimbleCppError;
        x20 = (int64_t)(this->ptr_258);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        sub_5afb78((this + 528), this->ptr_218);
        if (((this->u8_1f0) & 1) != 0) {
            operator_delete@plt(this->ptr_200);
        }
        sub_16808d4((this + 128));
        return EA_Nimble_Base_NimbleCppNetworkClientImpl_vfunc_0_0x194ef40(this);
        // 0x194eff0..0x194f12c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x194f18c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Base_NimbleCppHttpClientImpl_vfunc_0_0x194eff0(this);
        return operator_delete@plt(this);
        // 0x194f18c..0x194f1b0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x194f1d8 (48 bytes, 12 instructions)
    // strings: ["HttpClient"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 29806;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("HttpClient");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        return;
        // 0x194f1d8..0x194f208: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x194f208 (2240 bytes, 560 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual bool EA::Nimble::Base::NimbleCppHttpClientImpl::setup()","Cannot create curl easy handle","w+b",": ","Cannot create file handle for file ","DELETE","PATCH"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        this->vfunc_2(/* sret_x8= */ &local_50) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_50, "%s [Line %d] called...", "virtual bool EA::Nimble::Base::NimbleCppHttpClientImpl::setup()", 82);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        *(int32_t*)(&g_data_0x2562ce0) = ((int32_t)((1 + 1)));
        this->i32_268 = 1;
        auto call_2_1 = sub_19c2d84();
        this->ptr_40 = call_2_1;
        if (call_2_1 != 0) {
            x8 = (int64_t)(*(uint8_t*)((this + 0x60)));
            x20 = (int64_t)((this + 0x60));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x8 = (int64_t)(this->ptr_68);
                if ((uint64_t)(x8) > (uint64_t)(256)) goto loc_194f2d0;
            }
            sub_636504(x20, (257 - x8), 0);
            loc_194f2e0:
            x0 = (int64_t)(this->ptr_40);
            if (((this->u8_60) & 1) == 0) {
            } else {
            }
            sub_19d3960(x0, 10010);
            if (this->ptr_40 != 0) {
                x8 = (int64_t)(this->u8_108);
                x20 = (int64_t)((this + 264));
                if (((x8) & 1) != 0) goto loc_194f394;
                if (((uint64_t)(x8) >> 1) == 0) goto loc_194f3b8;
                loc_194f31c: // loop header
                if ((((int32_t)x8) & 1) != 0) goto loc_194f3a0;
                x0 = (int64_t)((x20 + 1));
                goto loc_194f3a4;
            }
        }
        auto call_16_1 = operator_new@plt(32);
        local_c0 = (int64_t)(call_16_1);
        *(__int128*)(&local_b0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xe) = *(__int128*)((char*)("Cannot create curl easy handle") + 0xe);
        *(__int128*)(call_16_1) = *(__int128*)("Cannot create curl easy handle");
        *(uint8_t*)((char*)(call_16_1) + 0x1e) = 0;
        this->vfunc_12(100, &local_b0) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_12 */;
        if (((local_b0) & 1) == 0) {
            loc_194f37c: // loop header
            x0 = 0;
        } else {
            x0 = (int64_t)(local_c0);
            loc_194f388: // loop header
            operator_delete@plt(x0);
            x0 = 0;
        }
        loc_194f900:
        return x0;
        loc_194f2d0:
        *(uint8_t*)((char*)(this->ptr_70) + 0x101) = 0;
        this->ptr_68 = 257;
        goto loc_194f2e0;
        loc_194f394:
        if (this->ptr_110 != 0) goto loc_194f31c;
        loc_194f3b8:
        sub_194fb64(this);
        x0 = (int64_t)(this->ptr_40);
        if (((this->u8_270) & 1) == 0) {
        } else {
        }
        sub_19d3960(x0, 10002);
        sub_19d3960(this->ptr_40, 43, 1);
        sub_19d3960(this->ptr_40, 99, 1);
        sub_19d3960(this->ptr_40, 13, this->ptr_f0);
        EA_Nimble_Base_Network_getHttpProxy@plt(/* sret_x8= */ &local_80);
        x8 = (int64_t)(local_80);
        x21 = (int64_t)(&local_80);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_88) != 0) {
            sub_19d3960(this->ptr_40, 10004, (((((int32_t)x8) & 1) == 0) ? (x21 | 1) : local_90));
        }
        if (this->ptr_c8 != 0) {
            x23 = (int64_t)((this + 192));
            x26 = (int64_t)(this->ptr_b8);
            if (x26 != x23) {
                x21 = (int64_t)(": ");
                x24 = (int64_t)(((char*)(&local_50) + 25));
                x25 = (int64_t)((&local_30 | 1));
                loc_194f484: // loop header
                sub_194fee4(&local_50, (x26 + 32));
                sub_66f5bc(&local_50, x21, /* sret_x8= */ &local_18);
                auto call_32_3 = sub_60fb50(&local_18, ((((local_68) & 1) == 0) ? x24 : local_78), ((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
                local_40 = (int64_t)(*(int64_t*)((char*)(call_32_3) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(call_32_3);
                *(int64_t*)((char*)(call_32_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_32_3) + 0x10) = 0;
                *(int64_t*)(call_32_3) = 0;
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_34_1 = sub_19c9b90(this->ptr_260, ((((local_30) & 1) == 0) ? x25 : local_40));
                this->ptr_260 = call_34_1;
                if (((local_30) & 1) == 0) {
                    if (((local_68) & 1) != 0) goto loc_194f538;
                    loc_194f514: // loop header
                    if (((local_50) & 1) != 0) goto loc_194f548;
                    loc_194f51c: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if (x8 != 0) goto loc_194f558;
                    goto loc_194f568;
                }
                operator_delete@plt(local_40);
                if (((local_68) & 1) == 0) goto loc_194f514;
                loc_194f538:
                operator_delete@plt(local_78);
                if (((local_50) & 1) == 0) goto loc_194f51c;
                loc_194f548:
                operator_delete@plt(local_60);
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) {
                    loc_194f558: // loop header
                    int64_t prev_x8_42 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x26 = (int64_t)(prev_x8_42);
                    if (x26 != 0) goto loc_194f558;
                    goto loc_194f594;
                }
                loc_194f568:
                x8 = (int64_t)((x26 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                    do {
                        bool cond_45 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_45 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_45) + 0x10)));
                    } while (cond_45);
                    loc_194f594:
                    if (x26 != x23) goto loc_194f484;
                    goto loc_194f5ac;
                }
                x26 = (int64_t)(x9);
                if (x26 != x23) goto loc_194f484;
            }
            loc_194f5ac:
            sub_19d3960(this->ptr_40, 10023, this->ptr_260);
        }
        sub_19d3960(this->ptr_40, 10029, this);
        sub_19d3960(this->ptr_40, 20079, g_data_0x195004c);
        sub_19d3960(this->ptr_40, 10001, this);
        sub_19d3960(this->ptr_40, 20011, g_data_0x1950780);
        x8 = (int64_t)(this->i32_98);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ca1240) + (x8 << 2)) + g_data_0x1ca1240)))))) { // jump table @ 0x1ca1240
                case 0: goto loc_194f624;
                case 1: goto loc_194f6fc;
                case 2: goto loc_194f68c;
                case 3: goto loc_194f6b4;
                case 4: goto loc_194f674;
                case 5: goto loc_194f720;
                default: goto loc_194f7b8;
            }
            loc_194f624:
            sub_19d3960(this->ptr_40, 80, 1);
        }
        loc_194f7b8:
        x0 = (int64_t)(this->ptr_40);
        if (this->ptr_f8 != 0) {
            sub_19d3960(x0, 52, 1);
            sub_19d3960(this->ptr_40, 68, this->ptr_f8);
            loc_194f7e0: // loop header
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_194f814;
                loc_194f7f0: // loop header
                if ((((int32_t)(this->u8_120)) & (1ULL << 1)) == 0) goto loc_194f814;
                sub_19d3960(this->ptr_40, 69, 1);
                goto loc_194f814;
            }
            if (this->ptr_110 != 0) goto loc_194f7f0;
            loc_194f814:
            sub_19d3960(this->ptr_40, 81, ((((int32_t)(this->u8_100)) == 0) ? 0 : 2));
            sub_19d3960(this->ptr_40, 64, 0);
            sub_195094c(/* sret_x8= */ &local_50);
            local_8 = (int64_t)(this->ptr_8);
            if (this->ptr_10 == 0) goto loc_194f944;
            auto call_83_1 = std_shared_weak_count_lock@plt();
            local_10 = (int64_t)(call_83_1);
            if (call_83_1 == 0) goto loc_194f948;
            sub_1950ab4(x20, &local_8);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_86_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_86_1 - 1);
                    x9 = (int64_t)(excl_86_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_91_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_91_1 - 1);
                    x9 = (int64_t)(excl_91_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            sub_1950bc0(this, 0);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            x0 = 1;
            goto loc_194f900;
        }
        sub_19d3960(x0, 52, 0);
        goto loc_194f7e0;
        loc_194f3a0:
        x0 = (int64_t)(this->ptr_118);
        loc_194f3a4:
        auto call_23_1 = fopen@plt(x0, "w+b");
        this->ptr_288 = call_23_1;
        if (call_23_1 == 0) goto loc_194f638;
        goto loc_194f3b8;
        loc_194f638:
        sub_695840("Cannot create file handle for file ", x20, /* sret_x8= */ &local_98);
        this->vfunc_12(100, &local_98) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_12 */;
        if (((local_98) & 1) == 0) goto loc_194f37c;
        x0 = (int64_t)(local_a8);
        goto loc_194f388;
        loc_194f674:
        sub_19d3960(this->ptr_40, 10036, "DELETE");
        goto loc_194f7b8;
        loc_194f68c:
        sub_19d3960(this->ptr_40, 47, 1);
        x0 = (int64_t)(*(int64_t*)((char*)((this + 0xd0)) - 0x90));
        x8 = (int64_t)((this + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_19d3960(x0, 10015);
        x0 = (int64_t)(this->ptr_40);
        x8 = (int64_t)(this->u8_d0);
        if (((x8) & 1) == 0) {
        } else {
        }
        sub_19d3960(x0, 30120);
        goto loc_194f7b8;
        loc_194f6b4:
        sub_19d3960(this->ptr_40, 46, 1);
        sub_19d3960(this->ptr_40, 20012, g_data_0x19508c8);
        sub_19d3960(this->ptr_40, 10009, this);
        x0 = (int64_t)(this->ptr_40);
        x8 = (int64_t)(this->u8_d0);
        if (((x8) & 1) == 0) {
        } else {
        }
        sub_19d3960(x0, 30115);
        goto loc_194f7b8;
        loc_194f6fc:
        sub_19d3960(this->ptr_40, 80, 1);
        sub_19d3960(this->ptr_40, 44, 1);
        goto loc_194f7b8;
        loc_194f720:
        sub_19d3960(this->ptr_40, 10036, "PATCH");
        x0 = (int64_t)(*(int64_t*)((char*)((this + 0xd0)) - 0x90));
        x8 = (int64_t)((this + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_19d3960(x0, 10015);
        x0 = (int64_t)(this->ptr_40);
        x8 = (int64_t)(this->u8_d0);
        if (((x8) & 1) == 0) {
        } else {
        }
        sub_19d3960(x0, 30120);
        goto loc_194f7b8;
        loc_194f944:
        local_10 = 0;
        loc_194f948:
        auto call_102_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_102_1) = (vtable_for_std_bad_weak_ptr + 16);
        __cxa_throw@plt(call_102_1, typeinfo_for_std_bad_weak_ptr, std_bad_weak_ptr_bad_weak_ptr_dtor);
        // 0x194f208..0x194fac8: 560 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 140 basic blocks (10 unwind)
    }

    // vtable[4] @ 0x1952410 (288 bytes, 72 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::onSuspend()","Operation canceled due to app suspend."]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        this->vfunc_2(/* sret_x8= */ &local_20) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::onSuspend()", 515);
        x0 = (int64_t)(call_0_2);
        if (((local_20) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->u8_298)) == 0) {
            if (((int32_t)(this->u8_e8)) == 0) {
                auto call_4_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_4_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_4_1) + 0x1e) = *(int64_t*)((char*)("Operation canceled due to app suspend.") + 0x1e);
                *(__int128*)(call_4_1) = *(__int128*)("Operation canceled due to app suspend.");
                *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("Operation canceled due to app suspend.") + 0x10);
                *(uint8_t*)((char*)(call_4_1) + 0x26) = 0;
                auto vcall_4_2 = this->vfunc_12(1005, sp) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_12 */;
                x0 = (int64_t)(vcall_4_2);
                if (((local_0) & 1) != 0) {
                    auto call_5_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        return x0;
        // 0x1952410..0x1952530: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[5] @ 0x1952530 (1256 bytes, 314 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::onCurlMsg(CURLMsg *)","Curl error %d : %s"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        this->vfunc_2(/* sret_x8= */ &local_80) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, &local_80, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::onCurlMsg(CURLMsg *)", 524);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg1);
        if (((local_80) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(int32_t*)(arg1))) == 1) {
            if (((int32_t)(this->u8_298)) == 0) goto loc_19525d8;
        }
        loc_19525b0: // loop header
        return x0;
        loc_19525d8:
        local_78 = 0;
        auto call_6_1 = sub_19c3068(this->ptr_40, 0x100001, &local_78);
        if (((int32_t)(call_6_1)) == 0) {
            x21 = (int64_t)(local_78);
            if (x21 != 0) {
                auto call_8_1 = strlen@plt(x21);
                sub_5afa28((this + 496), x21, call_8_1);
            }
        }
        sub_19c3068(this->ptr_40, 0x200002, (this + 520));
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) != 0) {
            this->vfunc_2(/* sret_x8= */ &local_80) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
            x21 = (int64_t)((this + 0x60));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_1952674;
            goto loc_1952678;
        }
        auto vcall_12_1 = this->vfunc_11() /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_11 */;
        x0 = (int64_t)(vcall_12_1);
        goto loc_19525b0;
        loc_1952674:
        loc_1952678:
        EA_Nimble_Base_Log_write2@plt(500, &local_80, "Curl error %d : %s");
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(27)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ca1270) + (x8 << 2)) + g_data_0x1ca1270)))))) { // jump table @ 0x1ca1270
                case 0: case 2: goto loc_19526c0;
                case 1: case 3: case 4: case 5: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: goto loc_195275c;
                case 6: goto loc_1952708;
                case 27: goto loc_19526e4;
                default: goto loc_195275c;
            }
            loc_19526c0:
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x21);
                goto loc_1952814;
            }
            x20 = (int64_t)(this->ptr_68);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1952988;
            x21 = (int64_t)(this->ptr_70);
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_19527e0;
            local_20 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
            x22 = (int64_t)((&local_20 | 1));
            if (x20 != 0) goto loc_1952800;
            goto loc_1952810;
        }
        loc_195275c:
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x21);
        } else {
            x20 = (int64_t)(this->ptr_68);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_19529a0;
            x21 = (int64_t)(this->ptr_70);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_1952944;
                goto loc_1952954;
            }
            auto call_57_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_57_1);
            loc_1952944:
            memcpy@plt(x22, x21, x20);
            loc_1952954:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_60_1 = this->vfunc_12(1010, sp) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_12 */;
        x0 = (int64_t)(vcall_60_1);
        if (((local_0) & 1) == 0) goto loc_19525b0;
        x0 = (int64_t)(local_10);
        loc_195297c:
        auto call_62_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_62_1);
        goto loc_19525b0;
        loc_19526e4:
        local_70 = 0;
        local_60 = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x21);
        } else {
            x20 = (int64_t)(this->ptr_68);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1952990;
            x21 = (int64_t)(this->ptr_70);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x22 = (int64_t)((&local_60 | 1));
                if (x20 != 0) goto loc_195288c;
                goto loc_195289c;
            }
            auto call_47_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_47_1);
            loc_195288c:
            memcpy@plt(x22, x21, x20);
            loc_195289c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_50_1 = this->vfunc_12(1007, &local_60) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_12 */;
        x0 = (int64_t)(vcall_50_1);
        if (((local_60) & 1) == 0) goto loc_19525b0;
        x0 = (int64_t)(local_70);
        goto loc_195297c;
        loc_1952708:
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x21);
        } else {
            x20 = (int64_t)(this->ptr_68);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1952998;
            x21 = (int64_t)(this->ptr_70);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x22 = (int64_t)((&local_40 | 1));
                if (x20 != 0) goto loc_19528e8;
                goto loc_19528f8;
            }
            auto call_52_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_52_1);
            loc_19528e8:
            memcpy@plt(x22, x21, x20);
            loc_19528f8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_55_1 = this->vfunc_12(1003, &local_40) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_12 */;
        x0 = (int64_t)(vcall_55_1);
        if (((local_40) & 1) == 0) goto loc_19525b0;
        x0 = (int64_t)(local_50);
        goto loc_195297c;
        loc_19527e0:
        auto call_38_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_38_1);
        loc_1952800:
        memcpy@plt(x22, x21, x20);
        loc_1952810:
        *(uint8_t*)((char*)(x22) + x20) = 0;
        loc_1952814:
        auto vcall_41_1 = this->vfunc_12(1001, &local_20) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_12 */;
        x0 = (int64_t)(vcall_41_1);
        if (((local_20) & 1) == 0) goto loc_19525b0;
        x0 = (int64_t)(local_30);
        goto loc_195297c;
        loc_1952988:
        throw_length_error_0x5ac64c(&local_20);
        loc_1952990:
        throw_length_error_0x5ac64c(&local_60);
        loc_1952998:
        throw_length_error_0x5ac64c(&local_40);
        loc_19529a0:
        throw_length_error_0x5ac64c(sp);
        // 0x1952530..0x1952a18: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 80 basic blocks (5 unwind)
    }

    // vtable[6] @ 0x1951848 (164 bytes, 41 instructions)
    // strings: ["%s [Line %d] called...","virtual const EA::Nimble::Base::NimbleCppHttpRequest &EA::Nimble::Base::NimbleCppHttpClientImpl::getRequest()"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_2(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual const EA::Nimble::Base::NimbleCppHttpRequest &EA::Nimble::Base::NimbleCppHttpClientImpl::getRequest()", 321);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (this + 128);
        // 0x1951848..0x19518ec: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x1951994 (164 bytes, 41 instructions)
    // strings: ["%s [Line %d] called...","virtual const EA::Nimble::Base::NimbleCppHttpResponse &EA::Nimble::Base::NimbleCppHttpClientImpl::getResponse()"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_2(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual const EA::Nimble::Base::NimbleCppHttpResponse &EA::Nimble::Base::NimbleCppHttpClientImpl::getResponse()", 327);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (this + 496);
        // 0x1951994..0x1951a38: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x1951ae0 (204 bytes, 51 instructions)
    // strings: ["%s [Line %d] called...","virtual bool EA::Nimble::Base::NimbleCppHttpClientImpl::isComplete()"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_2(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual bool EA::Nimble::Base::NimbleCppHttpClientImpl::isComplete()", 333);
        x19 = (int64_t)(this);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 24));
        std_recursive_mutex_unlock@plt((this + 24));
        x19 = (int64_t)((((int32_t)(this->u8_298)) != 0));
        return ((int32_t)x19);
        // 0x1951ae0..0x1951bac: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[9] @ 0x1951bb4 (264 bytes, 66 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::wait()"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        this->vfunc_2(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::wait()", 340);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = (int64_t)((this + 24));
        local_8 = 1;
        std_recursive_mutex_lock@plt((this + 24));
        if (((int32_t)(this->u8_298)) == 0) {
            x20 = (int64_t)((this + 672));
            do {
                auto call_4_1 = sub_195bf6c(x20, sp);
                x0 = (int64_t)(call_4_1);
            } while (((int32_t)(this->u8_298)) == 0);
            if (((int32_t)(local_8)) == 0) goto loc_1951c5c;
        }
        auto call_6_1 = std_recursive_mutex_unlock@plt(local_0);
        x0 = (int64_t)(call_6_1);
        loc_1951c5c:
        return x0;
        // 0x1951bb4..0x1951cbc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x1951cc4 (348 bytes, 87 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::cancel()","Operation cancelled by caller."]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        this->vfunc_2(/* sret_x8= */ &local_20) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_20, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::cancel()", 347);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std_recursive_mutex_lock@plt((this + 24));
        x19 = (int64_t)((this + 24));
        if (((int32_t)(this->u8_298)) == 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_3_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_3_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xe) = *(__int128*)((char*)("Operation cancelled by caller.") + 0xe);
            *(__int128*)(call_3_1) = *(__int128*)("Operation cancelled by caller.");
            *(uint8_t*)((char*)(call_3_1) + 0x1e) = 0;
            this->vfunc_12(1005, sp) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_12 */;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_5_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x1951cc4..0x1951e20: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[11] @ 0x1952034 (720 bytes, 180 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::finish()","finish completed; callback triggered"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        this->vfunc_2(/* sret_x8= */ &local_10) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_10, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::finish()", 369);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_195094c(/* sret_x8= */ &local_10);
        if (this->ptr_10 != 0) {
            auto call_3_1 = std_shared_weak_count_lock@plt();
            local_8 = (int64_t)(call_3_1);
            if (call_3_1 == 0) goto loc_19521f8;
            sub_1952304(x20, sp);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (this->ptr_288 != 0) {
                fclose@plt();
                this->ptr_288 = 0;
            }
            this->u8_298 = 1;
            sub_1950bc0(this, 1);
            if (this->ptr_1e0 != 0) {
                this->vfunc_2(/* sret_x8= */ &local_10) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
                EA_Nimble_Base_Log_write@plt(300, &local_10, "finish completed; callback triggered");
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x0 = (int64_t)(this->ptr_1e0);
                if (x0 == 0) goto loc_1952228;
                x0->vfunc_6((this + 120));
            }
            std_mutex_lock@plt(this->ptr_2d0);
            std_mutex_unlock@plt(this->ptr_2d0);
            auto call_21_3 = std_condition_variable_notify_all@plt((this + 672));
            x0 = (int64_t)(call_21_3);
            return x0;
        }
        local_8 = 0;
        loc_19521f8:
        auto call_24_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_24_1) = (vtable_for_std_bad_weak_ptr + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_std_bad_weak_ptr, std_bad_weak_ptr_bad_weak_ptr_dtor);
        loc_1952228:
        auto call_26_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_26_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_26_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1952034..0x1952304: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // vtable[12] @ 0x1951e28 (524 bytes, 131 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::finishWithError(NimbleCppError::Code, nimstl::string)","finishWithError completed; callback triggered"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        this->vfunc_2(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppHttpClientImpl::finishWithError(NimbleCppError::Code, nimstl::string)", 357);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sp, ((int32_t)x21), arg2);
        x8 = (int64_t)(local_10);
        x9 = (int64_t)(local_8);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        this->ptr_250 = x9;
        this->ptr_258 = x8;
        x20 = (int64_t)(this->ptr_258);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1951fc0;
        }
        if (this->ptr_1b0 != 0) {
            loc_1951f38: // loop header
            this->vfunc_2(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
            EA_Nimble_Base_Log_write@plt(300, sp, "finishWithError completed; callback triggered");
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)(this->ptr_1b0);
            if (x0 == 0) goto loc_1951fe8;
            x0->vfunc_6((this + 120), (this + 584));
        }
        loc_1951f8c: // loop header
        auto vcall_19_1 = this->vfunc_11() /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_11 */;
        x0 = (int64_t)(vcall_19_1);
        return x0;
        loc_1951fc0:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (this->ptr_1b0 != 0) goto loc_1951f38;
        goto loc_1951f8c;
        loc_1951fe8:
        auto call_24_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_24_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1951e28..0x1952034: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x194f184 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Base_NimbleCppHttpClientImpl_0x78_vfunc_0_0x194f184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Base_NimbleCppHttpClientImpl_vfunc_0_0x194eff0((this - 120));
        // 0x194f184..0x194f18c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x194f1b0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Base_NimbleCppHttpClientImpl_0x78_vfunc_1_0x194f1b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Base_NimbleCppHttpClientImpl_vfunc_0_0x194eff0((this - 120));
        return operator_delete@plt((this - 120));
        // 0x194f1b0..0x194f1d8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x194fb64 (896 bytes, 224 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto sub_194fb64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_5afa28((this + 624), ((((this->u8_80) & 1) == 0) ? (this + 129) : this->ptr_90), ((((this->u8_80) & 1) == 0) ? ((uint64_t)(this->u8_80) >> 1) : this->ptr_88));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 624));
        if (this->ptr_b0 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x25 = (int64_t)((this + 168));
            x28 = (int64_t)(this->ptr_a0);
            if (x28 != x25) {
                x21 = (int64_t)("&");
                x22 = (int64_t)("=");
                x26 = (int64_t)((sp | 1));
                x27 = (int64_t)((sp + 25));
                do {
                    sub_194fee4(sp, (x28 + 32));
                    auto call_3_2 = sub_19c1020(this->ptr_40, ((((local_0) & 1) == 0) ? x26 : local_10), ((((local_0) & 1) == 0) ? ((int32_t)(((uint64_t)(local_0) >> 1))) : ((int32_t)(local_8))));
                    sub_60fb50(&local_30, x21, 1);
                    auto call_3_4 = strlen@plt(call_3_2);
                    sub_60fb50(&local_30, call_3_2, call_3_4);
                    sub_19c1344(call_3_2);
                    auto call_3_7 = sub_19c1020(this->ptr_40, ((((local_18) & 1) == 0) ? x27 : local_28), ((((local_18) & 1) == 0) ? ((int32_t)(((uint64_t)(local_18) >> 1))) : ((int32_t)(local_20))));
                    sub_60fb50(&local_30, x22, 1);
                    auto call_3_9 = strlen@plt(call_3_7);
                    sub_60fb50(&local_30, call_3_7, call_3_9);
                    sub_19c1344(call_3_7);
                    if (((local_18) & 1) == 0) {
                        if (((local_0) & 1) != 0) goto loc_194fce0;
                        loc_194fcc4: // loop header
                        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                        if (x8 != 0) goto loc_194fcf0;
                        goto loc_194fd00;
                    }
                    operator_delete@plt(local_28);
                    if (((local_0) & 1) == 0) goto loc_194fcc4;
                    loc_194fce0:
                    operator_delete@plt(local_10);
                    x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                    if (x8 != 0) {
                        loc_194fcf0: // loop header
                        int64_t prev_x8_9 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x28 = (int64_t)(prev_x8_9);
                        if (x28 != 0) goto loc_194fcf0;
                        goto loc_194fd34;
                    }
                    loc_194fd00:
                    x8 = (int64_t)((x28 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x28) {
                        do {
                            bool cond_12 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_12 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_12) + 0x10)));
                        } while (cond_12);
                        goto loc_194fd34;
                    }
                    x28 = (int64_t)(x9);
                    loc_194fd34:
                } while (x28 != x25);
                x21 = (int64_t)((&local_30 | 1));
                if (((local_30) & 1) == 0) goto loc_194fd5c;
                x8 = (int64_t)(local_40);
                goto loc_194fd60;
            }
            x21 = (int64_t)((&local_30 | 1));
            loc_194fd5c:
            x8 = (int64_t)(x21);
            loc_194fd60:
            *(uint8_t*)(x8) = 63;
            x8 = (int64_t)(*(uint8_t*)(x19));
            if (((x8) & 1) == 0) {
                x9 = (int64_t)(((uint64_t)(x8) >> 1));
                x10 = (int64_t)((x19 + 1));
            } else {
                x9 = (int64_t)(this->ptr_278);
                x10 = (int64_t)(this->ptr_280);
            }
            if (((int32_t)(*(uint8_t*)((char*)((x10 + x9)) - 0x1))) == 47) {
                if ((((int32_t)x8) & 1) == 0) {
                    x9 = (int64_t)((x19 + 1));
                    x22 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x9 = (int64_t)(this->ptr_280);
                    x22 = (int64_t)(this->ptr_278);
                }
                int64_t prev_x9_27 = x9;
                x9 = (int64_t)((((x9 + x22) - 1) - x9));
                x10 = (int64_t)((x22 - (((prev_x9_27 + x22) - 1) - prev_x9_27)));
                if ((uint64_t)((x22 - x9)) < (uint64_t)(0)) goto loc_194fe70;
                if ((((int32_t)x8) & 1) == 0) {
                    x23 = (int64_t)((x19 + 1));
                } else {
                    x23 = (int64_t)(this->ptr_280);
                }
                x25 = (int64_t)((x10 != 0));
                if ((x10 - x25) != 0) {
                    memmove@plt((x23 + x9), ((x23 + x9) + x25));
                    x8 = (int64_t)(*(uint8_t*)(x19));
                }
                x9 = (int64_t)((x22 - x25));
                if ((((int32_t)x8) & 1) == 0) {
                    *(uint8_t*)(x19) = ((int32_t)((((int32_t)x9) << 1)));
                } else {
                    this->ptr_278 = x9;
                }
                *(uint8_t*)((char*)(x23) + x9) = 0;
            }
            auto call_37_1 = sub_60fb50(x19, ((((local_30) & 1) == 0) ? x21 : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x0 = (int64_t)(call_37_1);
            if (((local_30) & 1) != 0) {
                auto call_38_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_38_1);
            }
        }
        return x0;
        loc_194fe70:
        throw_length_error_0x6aab58(x19);
        // 0x194fb64..0x194fee4: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (2 unwind)
    }

    // helper @ 0x194fee4 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_194fee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1950020;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((((int32_t)x21) << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_194ff70;
                goto loc_194ff80;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_194ff70:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_194ff80:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1950028;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((((int32_t)x22) << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_194fff8;
                goto loc_1950008;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_194fff8:
            auto call_16_1 = memcpy@plt(x21, x20, x22);
            x0 = (int64_t)(call_16_1);
            loc_1950008:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        return x0;
        loc_1950020:
        throw_length_error_0x5ac64c(arg0);
        loc_1950028:
        throw_length_error_0x5ac64c(x21);
        // 0x194fee4..0x195004c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x195004c (1844 bytes, 461 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_195004c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_58 = 0, local_8 = 0, local_80 = 0, local_a8 = 0, local_a9 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_d9 = 0, local_e0 = 0, local_e8 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x19 = (int64_t)((arg2 * arg1));
        if (((int32_t)(*(uint8_t*)((char*)(x3) + 0x298))) == 0) {
            local_d8 = 0;
            local_e0 = 0;
            local_e8 = 0;
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_19506b0;
            x20 = (int64_t)(x3);
            x21 = (int64_t)(x0);
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_d8 = (int64_t)(((int32_t)((((int32_t)x19) << 1))));
                x22 = (int64_t)((&local_d8 | 1));
                if (x19 != 0) goto loc_19500dc;
                goto loc_19500ec;
            }
            auto call_5_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_e0 = (int64_t)(x19);
            local_e8 = (int64_t)(call_5_1);
            local_d8 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_5_1);
            loc_19500dc:
            memcpy@plt(x22, x21, x19);
            loc_19500ec:
            *(uint8_t*)((char*)(x22) + x19) = 0;
            local_c0 = 0;
            local_c0 = 4;
            local_d0 = 0;
            local_a8 = 0;
            local_b8 = 0;
            local_a8 = 2562;
            x8 = (int64_t)(local_e0);
            x9 = (int64_t)(((uint64_t)(local_d8) >> 1));
            x21 = (int64_t)(local_d8);
            x26 = (int64_t)(((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
            if (((((x21) & 1) == 0) ? x9 : x8) != 1) {
                if (x26 != 2) goto loc_19501cc;
                if ((((int32_t)x21) & 1) != 0) goto loc_1950208;
                if (((int32_t)(local_d9)) == 13) {
                    x10 = (int64_t)((1 - x9));
                    x11 = (int64_t)((&local_d8 | 2));
                    x12 = (int64_t)((&local_c0 | 2));
                    do {
                        if (x10 == 0) goto loc_1950270;
                        bool cond_13 = (((int32_t)(*(uint8_t*)(x11))) == ((int32_t)(*(uint8_t*)(x12))));
                        x10 = (int64_t)((x10 + 1));
                        x11 = (int64_t)((x11 + 0x1));
                        x12 = (int64_t)((x12 + 0x1));
                    } while (cond_13);
                }
                if (x26 != 1) goto loc_19501cc;
            }
            if ((((int32_t)x21) & 1) == 0) {
                if (((int32_t)(local_d9)) == 10) {
                    x10 = (int64_t)((1 - x9));
                    x11 = (int64_t)((&local_d8 | 2));
                    x12 = (int64_t)((&local_a8 | 2));
                    do {
                        if (x10 == 0) goto loc_1950270;
                        bool cond_19 = (((int32_t)(*(uint8_t*)(x11))) == ((int32_t)(*(uint8_t*)(x12))));
                        x10 = (int64_t)((x10 + 1));
                        x11 = (int64_t)((x11 + 0x1));
                        x12 = (int64_t)((x12 + 0x1));
                    } while (cond_19);
                }
                loc_19501cc:
                if ((((int32_t)x21) & 1) != 0) goto loc_1950224;
                x8 = (int64_t)(x9);
                x22 = (int64_t)((&local_d8 | 1));
                if (x8 >= 2) goto loc_1950230;
                goto loc_19503a4;
            }
            x22 = (int64_t)(local_e8);
            if (((int32_t)(*(uint8_t*)(x22))) != ((int32_t)(local_a9))) {
                if (x8 < 2) {
                    goto loc_19503a4;
                }
                loc_1950230:
                x0 = (int64_t)(x22);
                x23 = (int64_t)((x22 + x8));
                x24 = 8250;
                do {
                    if ((x8 - 1) == 0) goto loc_19503a4;
                    auto call_30_1 = memchr@plt(x0, 58);
                    x0 = (int64_t)(call_30_1);
                    if (x0 == 0) goto loc_19503a4;
                    if (((int32_t)(*(uint16_t*)(x0))) == ((int32_t)x24)) goto loc_1950300;
                    int64_t prev_x0_32 = x0;
                    x0 = (int64_t)((x0 + 1));
                    x8 = (int64_t)((x23 - (prev_x0_32 + 1)));
                } while ((x23 - x0) >= 2);
                goto loc_19503a4;
            }
            loc_1950270:
            sub_19c3068(*(int64_t*)((char*)(x20) + 0x40), 0x30000f, &local_8);
            *(int64_t*)((char*)(x20) + 0x228) = ((uint64_t)(*(double*)(&local_8)));
            sub_19c3068(*(int64_t*)((char*)(x20) + 0x40), 0x200002, (x20 + 520), *(double*)(&local_8));
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x150));
            if (x0 != 0) {
                x0->vfunc_6((x20 + 120), (x20 + 528));
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x108));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_19502e4;
                loc_19502d0: // loop header
                if ((((int32_t)x8) & 1) != 0) goto loc_1950360;
                x0 = (int64_t)((x20 + 265));
                goto loc_1950364;
            }
            if (*(int64_t*)((char*)(x20) + 0x110) != 0) goto loc_19502d0;
            loc_19502e4:
            nzcv = arm64_fcmp_nzcv(*(double*)(&local_8), 0.0); // 0x19502e8
            if (*(double*)(&local_8) > 0.0) {
                sub_5c4644((x20 + 72), *(int64_t*)((char*)(x20) + 0x228));
            }
            loc_19503a4: // loop header
            if (((local_a8) & 1) != 0) goto loc_1950688;
            loc_19503ac: // loop header
            if (((local_c0) & 1) != 0) goto loc_1950698;
            loc_19503b4: // loop header
            if (((local_d8) & 1) != 0) {
                loc_19503bc: // loop header
                operator_delete@plt(local_e8);
            }
        }
        loc_19503c4: // loop header
        return x19;
        loc_1950208:
        if (((int32_t)(*(uint16_t*)(local_e8))) != ((int32_t)(*(uint16_t*)((&local_c0 | 1))))) {
            loc_1950224:
            x22 = (int64_t)(local_e8);
            if (x8 < 2) goto loc_19503a4;
            goto loc_1950230;
        }
        goto loc_1950270;
        loc_1950300:
        if (x0 != x23) {
            x27 = (int64_t)((x0 - x22));
            if (x27 != -1) {
                local_28 = 0;
                local_38 = 0;
                x21 = (int64_t)((((((int32_t)x21) & 1) == 0) ? (&local_d8 | 1) : local_e8));
                x22 = (int64_t)((((uint64_t)(x26) < (uint64_t)(x27)) ? x26 : x27));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_19506b8;
                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_1950424;
                local_28 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x23 = (int64_t)((&local_28 | 1));
                if (x22 != 0) goto loc_1950444;
                goto loc_1950454;
            }
        }
        goto loc_19503a4;
        loc_1950360:
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x118));
        loc_1950364:
        auto call_50_1 = stat@plt(x0, &local_28);
        if (((int32_t)(call_50_1)) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x120))) & (1ULL << 1)) != 0) goto loc_19503f8;
        }
        x8 = 0;
        loc_195037c: // loop header
        if (((int32_t)((((int32_t)x8) | ((int32_t)((*(int64_t*)((char*)(x20) + 0x228) == local_58)))))) != 0) {
            x20->vfunc_11();
        }
        goto loc_19503a4;
        loc_19503f8:
        local_20 = 0;
        sub_19c3068(*(int64_t*)((char*)(x20) + 0x40), 0x20000e, &local_20);
        x8 = (int64_t)((local_20 == local_80));
        goto loc_195037c;
        loc_1950424:
        auto call_62_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_28 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_62_1);
        loc_1950444:
        memcpy@plt(x23, x21, x22);
        loc_1950454:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x22 = (int64_t)((x26 - (x27 + 2)));
        x27 = (int64_t)((x27 + 2));
        if true {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_19506c8;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x23 = (int64_t)((&local_8 | 1));
                x24 = (int64_t)((&local_8 | 1));
                x26 = (int64_t)(&local_8);
                if (x22 != 0) goto loc_19504c0;
                goto loc_19504d0;
            }
            auto call_69_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_69_1);
            x24 = (int64_t)((&local_8 | 1));
            x26 = (int64_t)(&local_8);
            loc_19504c0:
            memcpy@plt(x23, (x21 + x27), x22);
            loc_19504d0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto v71_1 = (((((local_8) & 1) == 0) ? x24 : local_18) + ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            x11 = (int64_t)(((((local_8) & 1) == 0) ? x24 : local_18));
            x12 = (int64_t)(v71_1);
            if (((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_10) >= 2) {
                x13 = 0;
                x14 = (int64_t)((&local_c0 | 1));
                x15 = (int64_t)(x12);
                x16 = (int64_t)((x10 - 1));
                if (x16 != 0) {
                    do {
                        if (((int32_t)(*(uint8_t*)((char*)(x11) + x16))) == 10) {
                            x17 = 0;
                            do {
                                if (x17 == -1) goto loc_1950558;
                                bool cond_76 = (((int32_t)(*(uint8_t*)((char*)((x15 + x17)) - 0x2))) == ((int32_t)(*(uint8_t*)((char*)(x14) + x17))));
                                x17 = (int64_t)((x17 - 1));
                            } while (cond_76);
                        }
                        x13 = (int64_t)((x13 - 1));
                        x15 = (int64_t)((x15 - 1));
                        x16 = (int64_t)((x16 - 1));
                    } while (x16 != 0);
                }
            }
            loc_1950578:
            if (x10 >= 1) {
                x13 = 0;
                x14 = (int64_t)(&local_a8);
                if (x11 != x12) {
                    do {
                        x15 = (int64_t)((x12 - 0x1));
                        if (((int32_t)(*(uint8_t*)(x15))) == 10) {
                            x16 = 0;
                            do {
                                if (x16 == 0) goto loc_19505d4;
                                bool cond_85 = (((int32_t)(*(uint8_t*)((char*)((x12 + x16)) - 0x2))) == ((int32_t)(*(uint8_t*)((char*)(x14) + x16))));
                                x16 = (int64_t)((x16 - 1));
                            } while (cond_85);
                        }
                        x12 = (int64_t)(x15);
                        x13 = (int64_t)((x13 - 1));
                    } while (x11 != x12);
                }
            }
            loc_195062c:
            auto call_94_1 = sub_6a9bf4((x20 + 528), &local_28);
            x0 = (int64_t)(call_94_1);
            if (x0 != &local_8) {
                sub_5afa28(x0, ((((local_8) & 1) == 0) ? x24 : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_28) & 1) == 0) goto loc_19503a4;
            operator_delete@plt(local_38);
            if (((local_a8) & 1) == 0) goto loc_19503ac;
            loc_1950688:
            operator_delete@plt(local_b8);
            if (((local_c0) & 1) == 0) goto loc_19503b4;
            loc_1950698:
            operator_delete@plt(local_d0);
            if (((local_d8) & 1) != 0) goto loc_19503bc;
            goto loc_19503c4;
        }
        throw_length_error_0x6aab58(&local_8);
        loc_1950558:
        x13 = (int64_t)((((x13 + x17) != 1) ? (((x15 + x17) - 1) - x11) : (~0)));
        if (x13 != -1) goto loc_19505f4;
        goto loc_1950578;
        loc_19505d4:
        x13 = (int64_t)((((x13 + x16) != 1) ? (((x12 + x16) - 1) - x11) : (~0)));
        if (x13 != -1) {
            loc_19505f4:
            x1 = (int64_t)((x13 - x10));
            if ((uint64_t)(x1) > (uint64_t)(0)) {
                sub_636504(&local_8, x1, 0);
            } else {
                if ((((int32_t)x9) & 1) == 0) {
                    *(uint8_t*)((char*)((x26 + x13)) + 0x1) = 0;
                    local_8 = (int64_t)(((int32_t)((((int32_t)x13) << 1))));
                } else {
                    *(uint8_t*)((char*)(x8) + x13) = 0;
                    local_10 = (int64_t)(x13);
                }
            }
        }
        goto loc_195062c;
        loc_19506b0:
        throw_length_error_0x5ac64c(&local_d8);
        loc_19506b8:
        throw_length_error_0x5ac64c(&local_28);
        loc_19506c8:
        throw_length_error_0x5ac64c(&local_8);
        // 0x195004c..0x1950780: 461 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 125 basic blocks (5 unwind)
    }

    // helper @ 0x1950780 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1950780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)((arg2 * arg1));
        if (((int32_t)(*(uint8_t*)((char*)(x3) + 0x298))) != 0) {
            loc_19507a0: // loop header
            return x20;
        }
        x8 = (int64_t)(x0);
        x19 = (int64_t)(x3);
        if (*(int64_t*)((char*)(x19) + 0x288) != 0) {
            return fwrite@plt(x8);
        }
        *(int64_t*)((char*)(x19) + 0x230) = (*(int64_t*)((char*)(x19) + 0x230) + x20);
        sub_60fb50((x19 + 72), x8, x20);
        x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x48));
        x21 = (int64_t)((x19 + 72));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x9 = (int64_t)((x19 + 73));
            x22 = (int64_t)((x19 + 568));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
            x22 = (int64_t)((x19 + 568));
        }
        *(int64_t*)((char*)(x19) + 0x238) = x9;
        *(int64_t*)((char*)(x19) + 0x240) = x8;
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x180));
        if (x0 == 0) goto loc_19507a0;
        auto vcall_8_1 = x0->vfunc_6((x19 + 120), x22);
        x0 = (int64_t)(vcall_8_1);
        if (x0 == 0) goto loc_19507a0;
        x8 = (int64_t)(*(uint8_t*)(x21));
        if (((x8) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x8) >> 1));
            x23 = (int64_t)((x19 + 73));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
            x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
        }
        x10 = (int64_t)((((uint64_t)(x9) < (uint64_t)(x0)) ? x9 : x0));
        x24 = (int64_t)((x9 - (((uint64_t)(x9) < (uint64_t)(x0)) ? x9 : x0)));
        if ((x9 - x10) != 0) {
            memmove@plt(x23, (x23 + x10), x24);
            x8 = (int64_t)(*(uint8_t*)(x21));
        }
        if ((((int32_t)x8) & 1) == 0) {
            *(uint8_t*)(x21) = ((int32_t)((((int32_t)x24) << 1)));
        } else {
            *(int64_t*)((char*)(x19) + 0x50) = x24;
        }
        *(uint8_t*)((char*)(x23) + x24) = 0;
        x8 = (int64_t)(*(uint8_t*)(x21));
        if (((x8) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x238) = (x19 + 73);
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            *(int64_t*)(x22) = *(int64_t*)((char*)(x19) + 0x58);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
        }
        *(int64_t*)((char*)(x19) + 0x240) = x8;
        goto loc_19507a0;
        // 0x1950780..0x19508c8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x19508c8 (132 bytes, 33 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19508c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(x3) + 0x298))) != 0) {
            x20 = 0;
        } else {
            x8 = (int64_t)(*(uint8_t*)((char*)(x3) + 0xd0));
            x10 = (int64_t)((x2 * x1));
            x19 = (int64_t)(x3);
            if (((x8) & 1) == 0) {
                x11 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x11 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd8));
            }
            auto v5_1 = (((uint64_t)(x10) < (uint64_t)((x11 - *(int64_t*)((char*)(x19) + 0x290)))) ? x10 : (x11 - *(int64_t*)((char*)(x19) + 0x290)));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x290));
            x20 = (int64_t)(v5_1);
            if (x20 != 0) {
                if ((((int32_t)x8) & 1) == 0) {
                    x8 = (int64_t)((x19 + 209));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xe0));
                }
                memcpy@plt(x0, (x8 + x9), x20);
                *(int64_t*)((char*)(x19) + 0x290) = (*(int64_t*)((char*)(x19) + 0x290) + x20);
            }
        }
        return x20;
        // 0x19508c8..0x195094c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x195094c (360 bytes, 90 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_195094c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1e) = *(int64_t*)((char*)("com.ea.nimble.cpp.networkclientmanager") + 0x1e);
        *(__int128*)(call_0_1) = *(__int128*)("com.ea.nimble.cpp.networkclientmanager");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.networkclientmanager") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x26) = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x26103f8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)((char*)(x22) + 0x3f8) = call_1_1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_1967f60(x20, sp);
        x0 = (int64_t)(call_2_1);
        if ((x20 + 8) != x0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 + 1);
                } while (0 != 0);
            }
            if (((local_0) & 1) != 0) {
                loc_1950a0c: // loop header
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            loc_1950a14: // loop header
            *(int64_t*)(sret_x8) = x22;
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
                } while (0 != 0);
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    auto call_13_2 = std_shared_weak_count_release_weak@plt(x20);
                    x0 = (int64_t)(call_13_2);
                }
            }
            return x0;
        }
        x20 = 0;
        x22 = 0;
        if (((local_0) & 1) != 0) goto loc_1950a0c;
        goto loc_1950a14;
        // 0x195094c..0x1950ab4: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1950ab4 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1950ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        arg0->vfunc_8(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppNetworkClientManager::addClient(nimstl::shared_ptr<NimbleCppNetworkClientImpl>)", 119);
        x20 = (int64_t)(arg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        sub_1963544((arg0 + 48), arg1, arg1);
        std_mutex_lock@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        std_mutex_unlock@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        std_condition_variable_notify_all@plt((arg0 + 160));
        auto call_2_6 = std_recursive_mutex_unlock@plt((arg0 + 120));
        x0 = (int64_t)(call_2_6);
        return x0;
        // 0x1950ab4..0x1950bc0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1950bc0 (2248 bytes, 562 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto sub_1950bc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_c8 = 0, local_d8 = 0, local_f0 = 0;
        EA_Nimble_Base_Log_getComponent@plt(this);
        auto call_0_2 = EA_Nimble_Base_Log_getThresholdLevel@plt();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) <= 200) {
            auto v1_1 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
            auto v1_2 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
            local_80 = (int64_t)(v1_1);
            local_f0 = (int64_t)(v1_2);
            local_28 = (int64_t)(((char*)(&local_80) + 112));
            local_10 = (int64_t)((&local_80 | 8));
            std_ios_base_init@plt(((char*)(&local_80) + 112), (&local_80 | 8));
            double fv1_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_ostringstream_char + 24)), 1, (vtable_for_std_basic_streambuf_char + 16));
            local_f0 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
            *(__int128*)(&local_80) = fv1_4;
            local_20 = (int64_t)(((char*)(&local_80) + 16));
            std_locale_locale_ctor@plt(((char*)(&local_80) + 16));
            *(__int128*)((char*)(&local_80) + 0x38) = 0.0;
            *(__int128*)(&local_a8) = 0.0;
            *(__int128*)(&local_98) = 0.0;
            local_88 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            *(__int128*)((char*)(&local_80) + 0x58) = 0.0;
            *(__int128*)((char*)(&local_80) + 0x48) = 0.0;
            sub_66fbc0(&local_80, "\n============================================================\n", 62);
            auto call_1_7 = sub_66fbc0(&local_80, "> REQUEST ID ", 13);
            auto call_1_8 = sub_75df8c(call_1_7, this->i32_268);
            auto call_1_9 = sub_66fbc0(call_1_8, (((((int32_t)x20) & 1) != 0) ? " COMPLETE" : " BEGIN"), (((((int32_t)x20) & 1) != 0) ? 9 : 6));
            sub_66fbc0(call_1_9, "\n", 1);
            sub_66fbc0(&local_80, "> ", 2);
            x8 = (int64_t)(this->i32_98);
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ca1258) + (x8 << 2)) + g_data_0x1ca1258)))))) { // jump table @ 0x1ca1258
                    case 0: {
                        sub_66fbc0(&local_80, "GET ", 4);
                        break;
                    }
                    case 1: {
                        sub_66fbc0(&local_80, "HEAD ", 5);
                        break;
                    }
                    case 2: {
                        sub_66fbc0(&local_80, "POST ", 5);
                        break;
                    }
                    case 3: {
                        sub_66fbc0(&local_80, "PUT ", 4);
                        break;
                    }
                    case 4: {
                        sub_66fbc0(&local_80, "DELETE ", 7);
                        break;
                    }
                    case 5: {
                        sub_66fbc0(&local_80, "PATCH ", 6);
                        break;
                    }
                    default: break;
                }
            }
            loc_1950d60: // loop header
            if (((this->u8_270) & 1) == 0) {
                x24 = (int64_t)(((this + 624) + 1));
            } else {
                x24 = (int64_t)(this->ptr_280);
            }
            auto call_7_1 = strlen@plt(x24);
            auto call_7_2 = sub_66fbc0(&local_80, x24, call_7_1);
            sub_66fbc0(call_7_2, "\n", 1);
            sub_66fbc0(&local_80, "> HEADERS:\n", 11);
            local_1c = (int64_t)(((int32_t)x20));
            x19 = (int64_t)(this->ptr_b8);
            x20 = (int64_t)((this + 192));
            if (x19 != x20) {
                x22 = (int64_t)((&local_50 | 1));
                x23 = (int64_t)(((char*)(&local_50) + 25));
                x24 = (int64_t)(">     ");
                x25 = (int64_t)(": ");
                x26 = (int64_t)("\n");
                do {
                    sub_194fee4(&local_50, (x19 + 32));
                    auto call_9_2 = sub_66fbc0(&local_80, x24, 6);
                    auto call_9_3 = strlen@plt(((((local_50) & 1) == 0) ? x22 : local_60));
                    auto call_9_4 = sub_66fbc0(call_9_2, ((((local_50) & 1) == 0) ? x22 : local_60), call_9_3);
                    auto call_9_5 = sub_66fbc0(call_9_4, x25, 2);
                    auto call_9_6 = strlen@plt(((((local_68) & 1) == 0) ? x23 : local_78));
                    auto call_9_7 = sub_66fbc0(call_9_5, ((((local_68) & 1) == 0) ? x23 : local_78), call_9_6);
                    sub_66fbc0(call_9_7, x26, 1);
                    if (((local_68) & 1) == 0) {
                        if (((local_50) & 1) != 0) goto loc_1950ea4;
                        loc_1950e88: // loop header
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                        if (x8 != 0) goto loc_1950eb4;
                        goto loc_1950ec4;
                    }
                    operator_delete@plt(local_78);
                    if (((local_50) & 1) == 0) goto loc_1950e88;
                    loc_1950ea4:
                    operator_delete@plt(local_60);
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    if (x8 != 0) {
                        loc_1950eb4: // loop header
                        int64_t prev_x8_15 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x19 = (int64_t)(prev_x8_15);
                        if (x19 != 0) goto loc_1950eb4;
                        goto loc_1950ef8;
                    }
                    loc_1950ec4:
                    x8 = (int64_t)((x19 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x19) {
                        do {
                            bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_18 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x19 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
                        } while (cond_18);
                        goto loc_1950ef8;
                    }
                    x19 = (int64_t)(x9);
                    loc_1950ef8:
                } while (x19 != x20);
            }
            x8 = (int64_t)(*(uint8_t*)((this + 0xd0)));
            x24 = (int64_t)((this + 0xd0));
            if (((x8) & 1) == 0) {
                x19 = (int64_t)(local_1c);
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1950f28;
                goto loc_1950f5c;
            }
            x19 = (int64_t)(local_1c);
            if (this->ptr_d8 != 0) {
                loc_1950f28:
                auto call_26_1 = sub_66fbc0(&local_80, "> PAYLOAD:\n", 11);
                sub_1951488(call_26_1, &local_80, x24);
                sub_66fbc0(&local_80, "\n", 1);
            }
            loc_1950f5c:
            if ((((int32_t)x19) & 1) != 0) {
                sub_66fbc0(&local_80, "------------------------------------------------------------\n", 61);
                auto call_28_2 = sub_66fbc0(&local_80, "> RESPONSE", 10);
                sub_66fbc0(call_28_2, "\n", 1);
                sub_66fbc0(&local_80, "------------------------------------------------------------\n", 61);
                auto call_28_5 = sub_66fbc0(&local_80, "> URL: ", 7);
                x23 = (int64_t)(call_28_5);
                if (((this->u8_1f0) & 1) == 0) {
                    x24 = (int64_t)(((this + 496) + 1));
                } else {
                    x24 = (int64_t)(this->ptr_200);
                }
                auto call_31_1 = strlen@plt(x24);
                auto call_31_2 = sub_66fbc0(x23, x24, call_31_1);
                sub_66fbc0(call_31_2, "\n", 1);
                auto call_31_4 = sub_66fbc0(&local_80, "> STATUS: ", 10);
                auto call_31_5 = sub_c6fc8c(call_31_4, this->ptr_208);
                sub_66fbc0(call_31_5, "\n", 1);
                sub_66fbc0(&local_80, "> HEADERS:\n", 11);
                x19 = (int64_t)(this->ptr_210);
                x20 = (int64_t)((this + 536));
                if (x19 != x20) {
                    x22 = (int64_t)((&local_50 | 1));
                    x23 = (int64_t)(">     ");
                    x24 = (int64_t)(": ");
                    x25 = (int64_t)("\n");
                    x28 = (int64_t)(((char*)(&local_50) + 25));
                    loc_1951078: // loop header
                    sub_194fee4(&local_50, (x19 + 32));
                    auto call_33_2 = sub_66fbc0(&local_80, x23, 6);
                    auto call_33_3 = strlen@plt(((((local_50) & 1) == 0) ? x22 : local_60));
                    auto call_33_4 = sub_66fbc0(call_33_2, ((((local_50) & 1) == 0) ? x22 : local_60), call_33_3);
                    auto call_33_5 = sub_66fbc0(call_33_4, x24, 2);
                    auto call_33_6 = strlen@plt(((((local_68) & 1) == 0) ? x28 : local_78));
                    auto call_33_7 = sub_66fbc0(call_33_5, ((((local_68) & 1) == 0) ? x28 : local_78), call_33_6);
                    sub_66fbc0(call_33_7, x25, 1);
                    if (((local_68) & 1) == 0) {
                        if (((local_50) & 1) != 0) goto loc_1951130;
                        loc_1951114: // loop header
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                        if (x8 != 0) goto loc_1951140;
                        goto loc_1951150;
                    }
                    operator_delete@plt(local_78);
                    if (((local_50) & 1) == 0) goto loc_1951114;
                    loc_1951130:
                    operator_delete@plt(local_60);
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    if (x8 != 0) {
                        loc_1951140: // loop header
                        int64_t prev_x8_39 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x19 = (int64_t)(prev_x8_39);
                        if (x19 != 0) goto loc_1951140;
                        goto loc_195117c;
                    }
                    loc_1951150:
                    x8 = (int64_t)((x19 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x19) {
                        do {
                            bool cond_42 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_42 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x19 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_42) + 0x10)));
                        } while (cond_42);
                        loc_195117c:
                        if (x19 != x20) goto loc_1951078;
                        goto loc_1951194;
                    }
                    x19 = (int64_t)(x9);
                    if (x19 != x20) goto loc_1951078;
                }
                loc_1951194:
                auto call_46_1 = sub_66fbc0(&local_80, "> DATA [Expected Size = ", 24);
                auto call_46_2 = sub_84ffb8(call_46_1, this->ptr_228);
                auto call_46_3 = sub_66fbc0(call_46_2, " | Downloaded Size = ", 21);
                auto call_46_4 = sub_84ffb8(call_46_3, this->ptr_230);
                auto call_46_5 = sub_66fbc0(call_46_4, "]:\n", 3);
                sub_1951488(call_46_5, &local_80, (this + 72));
                sub_66fbc0(&local_80, "\n", 1);
                auto call_46_8 = EA_Nimble_Base_NimbleCppError_isNull@plt((this + 584));
                x23 = (int64_t)((this + 584));
                if (((call_46_8) & 1) == 0) {
                    auto call_47_1 = sub_66fbc0(&local_80, "> ERROR: \n", 10);
                    auto call_47_2 = EA_Nimble_Base_operator@plt(call_47_1, x23);
                    sub_66fbc0(call_47_2, "\n", 1);
                }
            }
            sub_66fbc0(&local_80, "============================================================\n", 61);
            this->vfunc_2(/* sret_x8= */ &local_50) /* EA::Nimble::Base::NimbleCppHttpClientImpl::vfunc_2 */;
            sub_637518(local_10, /* sret_x8= */ &local_38);
            EA_Nimble_Base_Log_write@plt(200, &local_50, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
            x19 = (int64_t)(&local_38);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            local_80 = (int64_t)((vtable_for_std_basic_ostringstream_char + 24));
            local_88 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            local_f0 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
            if (((local_c8) & 1) != 0) {
                operator_delete@plt(local_d8);
            }
            local_88 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
            std_locale_locale_dtor@plt(local_20);
            auto call_54_2 = std_ios_base_ios_base_dtor@plt(local_28);
            x0 = (int64_t)(call_54_2);
        }
        return x0;
        // 0x1950bc0..0x1951488: 562 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 81 basic blocks (8 unwind)
    }

    // helper @ 0x1951488 (488 bytes, 122 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1951488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_8 = 0;
        EA_Nimble_Json_Value_Value_ctor@plt(&local_20, 0);
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_38);
        auto call_0_3 = EA_Nimble_Json_Reader_parse@plt(&local_38, arg2, &local_20, 1);
        x20 = (int64_t)(arg2);
        if (((call_0_3) & 1) != 0) {
            EA_Nimble_Json_Value_toStyledString@plt(&local_20, /* sret_x8= */ &local_8);
            auto call_1_2 = strlen@plt(((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
            sub_66fbc0(arg1, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), call_1_2);
            loc_1951520: // loop header
            if (((local_8) & 1) == 0) goto loc_1951594;
            operator_delete@plt(local_18);
            goto loc_1951594;
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x24 = (int64_t)(v4_1);
        if (x24 != 0) {
            x25 = (int64_t)(x21);
            do {
                auto call_6_1 = isprint@plt(((int32_t)(*(uint8_t*)(x25))));
                x22 = (int64_t)(*(uint8_t*)(x25));
                if (((int32_t)(call_6_1)) == 0) {
                    auto call_7_1 = isspace@plt(((int32_t)x22));
                    if (((int32_t)(call_7_1)) == 0) goto loc_19515d0;
                }
                x24 = (int64_t)((x24 - 1));
                x25 = (int64_t)((x25 + 1));
            } while (x24 != 0);
        }
        auto call_9_1 = strlen@plt(x21);
        sub_66fbc0(arg1, x21, call_9_1);
        loc_1951594:
        sub_18eb820(&local_38);
        auto call_10_2 = EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
        x0 = (int64_t)(call_10_2);
        return x0;
        loc_19515d0:
        EA_Nimble_Base_NimbleCppUtility_base64Encode@plt(arg2, /* sret_x8= */ &local_8);
        sub_66fbc0(arg1, "Base64 Encoding of Binary Data :\n", 33);
        auto call_12_3 = strlen@plt(((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        sub_66fbc0(arg1, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), call_12_3);
        goto loc_1951520;
        // 0x1951488..0x1951670: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x19518ec (168 bytes, 42 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Base_NimbleCppHttpClientImpl_0x78_vfunc_2_0x19518ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this - 0x78)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual const EA::Nimble::Base::NimbleCppHttpRequest &EA::Nimble::Base::NimbleCppHttpClientImpl::getRequest()", 321);
        x19 = (int64_t)((this - 0x78));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (this + 128);
        // 0x19518ec..0x1951994: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1951a38 (168 bytes, 42 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Base_NimbleCppHttpClientImpl_0x78_vfunc_3_0x1951a38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this - 0x78)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual const EA::Nimble::Base::NimbleCppHttpResponse &EA::Nimble::Base::NimbleCppHttpClientImpl::getResponse()", 327);
        x19 = (int64_t)((this - 0x78));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (this + 496);
        // 0x1951a38..0x1951ae0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1951bac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Base_NimbleCppHttpClientImpl_0x78_vfunc_4_0x1951bac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Base_NimbleCppHttpClientImpl_vfunc_8_0x1951ae0((this - 120));
        // 0x1951bac..0x1951bb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1951cbc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Base_NimbleCppHttpClientImpl_0x78_vfunc_5_0x1951cbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Base_NimbleCppHttpClientImpl_vfunc_9_0x1951bb4((this - 120));
        // 0x1951cbc..0x1951cc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1951e20 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Base_NimbleCppHttpClientImpl_0x78_vfunc_6_0x1951e20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Base_NimbleCppHttpClientImpl_vfunc_10_0x1951cc4((this - 120));
        // 0x1951e20..0x1951e28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1952304 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1952304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        arg0->vfunc_8(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppNetworkClientManager::removeClient(nimstl::shared_ptr<NimbleCppNetworkClientImpl>)", 127);
        x20 = (int64_t)(arg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        sub_1963544((arg0 + 72), arg1, arg1);
        std_mutex_lock@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        std_mutex_unlock@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        std_condition_variable_notify_all@plt((arg0 + 160));
        auto call_2_6 = std_recursive_mutex_unlock@plt((arg0 + 120));
        x0 = (int64_t)(call_2_6);
        return x0;
        // 0x1952304..0x1952410: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x195bf6c (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_195bf6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x30)) + 0x38));
        if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        local_8 = (int64_t)(x0);
        local_10 = 1;
        std_mutex_lock@plt(x0);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) != 0) {
            std_recursive_mutex_unlock@plt(*(int64_t*)(arg1));
            *(uint8_t*)((char*)(arg1) + 0x8) = 0;
            std_condition_variable_wait@plt(arg0, &local_8);
            if (((int32_t)(local_10)) == 0) goto loc_195c088;
            std_mutex_unlock@plt(local_8);
            local_10 = 0;
            if (*(int64_t*)(arg1) == 0) goto loc_195c098;
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) != 0) goto loc_195c0a8;
            auto call_7_1 = std_recursive_mutex_lock@plt();
            *(uint8_t*)((char*)(arg1) + 0x8) = 1;
            x0 = (int64_t)(call_7_1);
            if (((int32_t)(local_10)) != 0) {
                auto call_8_1 = std_mutex_unlock@plt(local_8);
                x0 = (int64_t)(call_8_1);
            }
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_13_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_13_2);
                }
            }
                loc_195c0b8:
            return x0;
        }
        std_throw_system_error@plt(1, "unique_lock::unlock: not locked");
        loc_195c088:
        std_throw_system_error@plt(1, "unique_lock::unlock: not locked");
        loc_195c098:
        std_throw_system_error@plt(1, "unique_lock::lock: references null mutex");
        loc_195c0a8:
        std_throw_system_error@plt(35, "unique_lock::lock: already locked");
        goto loc_195c0b8;
        // 0x195bf6c..0x195c120: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x1963544 (284 bytes, 71 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1963544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int64_t*)(x1));
            x22 = (int64_t)((arg0 + 8));
            loc_1963580: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x23));
                if (x9 != 0) goto loc_1963578;
                goto loc_19635c8;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19635b8;
            x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x9 == 0) goto loc_19635b8;
            x23 = (int64_t)(x9);
            goto loc_1963580;
        }
        x23 = (int64_t)(arg0);
        loc_19635b8:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_19635c0: // loop header
        } else {
            loc_19635d4:
            auto call_13_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(arg2);
            *(int64_t*)((char*)(call_13_1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_15_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = x23;
            *(int64_t*)(x22) = x21;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_1963578: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x9);
        goto loc_1963580;
        loc_19635c8:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_19635c0;
        goto loc_19635d4;
        // 0x1963544..0x1963660: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1967f60 (268 bytes, 67 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1967f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_1967fe8;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1967fe8:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x0) < 0))))) << 3)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1968050;
                        goto loc_1968054;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_1968054:
                    return x20;
                }
            }
        }
        loc_1968050:
        x20 = (int64_t)(arg0);
        goto loc_1968054;
        // 0x1967f60..0x196806c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x19c0eb8 (20 bytes, 5 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c0eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_19c0ecc();
        return sub_19c0f84();
        // 0x19c0eb8..0x19c0ecc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c0ecc (184 bytes, 46 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c0ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2610948))) & 1) == 0) {
            *(int64_t*)((char*)(g_data_0x2610949) + 0x7) = *(int64_t*)((char*)("libcurl/7.61.0") + 0x7);
            *(int64_t*)(g_data_0x2610949) = *(int64_t*)("libcurl/7.61.0");
            auto call_1_1 = strlen@plt(g_data_0x2610949);
            x19 = (int64_t)((200 - call_1_1));
            x20 = (int64_t)((g_data_0x2610949 + call_1_1));
            if ((uint64_t)(x19) >= (uint64_t)(2)) {
                auto call_2_1 = sub_19d6b34((x20 + 1), (x19 - 1));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    *(uint8_t*)(x20) = 32;
                    x19 = (int64_t)((x19 - (x0 + 1)));
                    x20 = (int64_t)((x20 + (x0 + 1)));
                }
            }
            auto call_4_1 = zlibVersion@plt();
            sub_19c25e8(x20, x19, " zlib/%s", call_4_1);
            *(uint8_t*)(&g_data_0x2610948) = 1;
        }
        return g_data_0x2610949;
        // 0x19c0ecc..0x19c0f84: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19c0f84 (156 bytes, 39 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c0f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2610a11))) & 1) == 0) {
            sub_19d6b34(g_data_0x2610a12, 80);
            *(int64_t*)((char*)(g_data_0x2564e20) + 0x28) = g_data_0x2610a12;
            auto v1_2 = (((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & 16) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(g_data_0x2564e20) + 0x20))) | 0x200000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(g_data_0x2564e20) + 0x20))) & 0xffdfffff))));
            *(int32_t*)((char*)(g_data_0x2564e20) + 0x20) = ((int32_t)(v1_2));
            auto call_1_3 = zlibVersion@plt();
            *(int64_t*)((char*)(g_data_0x2564e20) + 0x38) = call_1_3;
            *(uint8_t*)(&g_data_0x2610a11) = 1;
        }
        return g_data_0x2564e20;
        // 0x19c0f84..0x19c1020: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x19c1020 (320 bytes, 80 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c1020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg1);
        if ((((int32_t)(x2)) & (1ULL << 31)) == 0) {
            if (((int32_t)x2) == 0) goto loc_19c1058;
            x20 = (int64_t)(((int32_t)(x2)));
            goto loc_19c1064;
        }
        x21 = 0;
        loc_19c1124:
        return x21;
        loc_19c1058:
        auto call_4_1 = strlen@plt(arg1);
        x20 = (int64_t)(call_4_1);
        loc_19c1064:
        auto vcall_5_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))((x20 + 1));
        x0 = (int64_t)(vcall_5_1);
        x21 = (int64_t)(vcall_5_1);
        x22 = (int64_t)((x20 + 1));
        if (x0 != 0) {
            if (x20 != 0) {
                x23 = (int64_t)("%%%02X");
                x24 = (int64_t)(x22);
                x26 = 0;
                x27 = (int64_t)(g_data_0x1cac1d0);
            } else {
                x26 = 0;
                goto loc_19c1120;
            }
            loc_19c10ec: // loop header
            x8 = (int64_t)((((int32_t)(*(uint8_t*)(x19))) - 45));
            x25 = (int64_t)(*(uint8_t*)(x19));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(81)) goto loc_19c10ac;
            return ((auto(*)(...))((*(int32_t*)((char*)(x27) + (x8 << 2)) + x27)))(x0);
        }
        goto loc_19c1124;
        loc_19c10ac: // loop header
        x22 = (int64_t)((x22 + 2));
        if ((uint64_t)(x22) > (uint64_t)(x24)) {
            auto call_10_1 = sub_19c9430(x21, (x24 << 1));
            x21 = (int64_t)(call_10_1);
            x24 = (int64_t)((x24 << 1));
            if (x21 == 0) goto loc_19c1124;
        }
        auto call_11_1 = sub_19c25e8((x21 + x26), 4, x23, ((int32_t)x25));
        x0 = (int64_t)(call_11_1);
        x26 = (int64_t)((x26 + 3));
        loc_19c1114:
        x19 = (int64_t)((x19 + 1));
        x20 = (int64_t)((x20 - 1));
        if (x20 != 0) goto loc_19c10ec;
        loc_19c1120:
        *(uint8_t*)((char*)(x21) + x26) = 0;
        goto loc_19c1124;
        // 0x19c1020..0x19c1160: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x19c1160 (132 bytes, 33 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c1160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        int64_t local_18 = 0, local_8 = 0;
        local_18 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((((int32_t)(x2)) & (1ULL << 31)) == 0) {
            auto call_1_1 = sub_19c11e4(x0, x1, ((int32_t)(x2)), &local_18, &local_8, 0);
            if (((int32_t)(call_1_1)) == 0) goto loc_19c119c;
        }
        x0 = 0;
        loc_19c11d4:
        return x0;
        loc_19c119c:
        if (arg3 != 0) {
            if (((uint64_t)(local_8) >> 31) == 0) {
                auto call_5_1 = sub_19c9d58();
                *(int32_t*)(arg3) = ((int32_t)(call_5_1));
            } else {
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(local_18);
                local_18 = 0;
            }
        }
        x0 = (int64_t)(local_18);
        goto loc_19c11d4;
        // 0x19c1160..0x19c11e4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x19c11e4 (352 bytes, 88 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c11e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_1c = 0, local_8 = 0;
        x21 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(arg2);
        if (x24 == 0) {
            auto call_1_1 = strlen@plt(arg1);
            x24 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))((x24 + 1));
        x22 = (int64_t)(vcall_2_1);
        x25 = (int64_t)((x24 + 1));
        if (x22 != 0) {
            if (x24 == 0) goto loc_19c12f0;
            x26 = 0;
            do {
                x0 = (int64_t)(*(uint8_t*)(x23));
                if ((uint64_t)(x24) >= (uint64_t)(3)) {
                    if (((int32_t)x0) == 37) {
                        auto call_7_1 = sub_19d4a54(*(uint8_t*)((char*)(x23) + 0x1));
                        if (((int32_t)(call_7_1)) == 0) goto loc_19c12c4;
                        auto call_8_1 = sub_19d4a54(*(uint8_t*)((x23 + 0x2)));
                        x27 = (int64_t)((x23 + 0x2));
                        if (((int32_t)(call_8_1)) == 0) goto loc_19c12c4;
                        local_1c = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x23) + 0x1))));
                        strtoul@plt(&local_1c, &local_8, 16);
                        auto call_9_2 = sub_19c9d44();
                        x0 = (int64_t)(call_9_2);
                        x23 = (int64_t)(x27);
                        x24 = (int64_t)((x25 - 3));
                    }
                }
                if ((uint64_t)(((int32_t)((((int32_t)x0) & 255)))) <= (uint64_t)(31)) {
                    if ((((int32_t)x21) & 1) != 0) {
                        goto loc_19c130c;
                    }
                }
                loc_19c12c8:
                *(uint8_t*)((char*)(x22) + x26) = ((int32_t)x0);
                x8 = (int64_t)((x26 + 1));
                x23 = (int64_t)((x23 + 1));
                int64_t prev_x24_14 = x24;
                x24 = (int64_t)((x24 - 1));
                x25 = (int64_t)(prev_x24_14);
                x26 = (int64_t)((x26 + 1));
            } while (x25 != 0);
            goto loc_19c12f4;
        }
        x0 = 27;
        loc_19c1324:
        return x0;
        loc_19c12c4:
        x0 = 37;
        goto loc_19c12c8;
        loc_19c12f0:
        x8 = 0;
        loc_19c12f4:
        *(uint8_t*)((char*)(x22) + x8) = 0;
        if (arg4 != 0) {
            *(int64_t*)(arg4) = x8;
        }
        *(int64_t*)(arg3) = x22;
        x0 = 0;
        goto loc_19c1324;
        loc_19c130c:
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x22);
        x0 = 3;
        goto loc_19c1324;
        // 0x19c11e4..0x19c1344: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x19c1344 (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c1344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(arg0, *(int64_t*)(0x2564ea8));
        // 0x19c1344..0x19c1354: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c1354 (104 bytes, 26 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c1354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        local_28 = (int64_t)(arg0);
        local_30 = 0;
        local_38 = (int64_t)(arg1);
        *(__int128*)(&local_0) = *(__int128*)(arg3);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg3) + 0x10);
        auto call_0_1 = sub_19c13bc(&local_28, g_data_0x19c25b4, arg2, sp);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) != -1) {
            x8 = (int64_t)(local_38);
            if (x8 != 0) {
                *(uint8_t*)((local_28 - (x8 == local_30))) = 0;
            }
        }
        return x0;
        // 0x19c1354..0x19c13bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19c13bc (4652 bytes, 1163 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c13bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1d0 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_5d0 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_88 = 0;
        x1 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        x2 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
        x3 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x1c));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x24 = (int64_t)(arg2);
        x25 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x18));
        x28 = (int64_t)(*(int64_t*)(arg3));
        if (((int32_t)(x8)) != 0) {
            x0 = (int64_t)(arg2);
            x10 = (int64_t)(&local_1d0);
            x21 = (int64_t)(g_data_0x1cac320);
            x22 = 0;
            x23 = 1;
            x26 = 0;
            loc_19c1424: // loop header
            bool cond_2 = (((int32_t)((((int32_t)x8) & 255))) != 37);
            x8 = (int64_t)((x0 + 1));
            if (!cond_2) {
                if (((int32_t)(*(uint8_t*)(x8))) != 37) goto loc_19c1458;
                x0 = (int64_t)((x0 + 2));
                goto loc_19c144c;
            }
            x0 = (int64_t)(x8);
            loc_19c144c:
            x8 = (int64_t)(*(uint8_t*)(x0));
            if (((int32_t)(x8)) != 0) goto loc_19c1424;
            local_60 = (int64_t)(x0);
            loc_19c18a8:
            if (x26 >= 1) {
                x8 = (int64_t)(&local_5d0);
                x9 = (int64_t)(g_data_0x1cac3e0);
                x12 = (int64_t)(((char*)(&local_5d0) + 24));
                do {
                    x14 = (int64_t)(*(int32_t*)((char*)(x12) - 0x14));
                    if ((((int32_t)(x14)) & (1ULL << 14)) != 0) {
                        if ((((int32_t)x25) & (1ULL << 31)) == 0) {
                            x15 = (int64_t)(((int32_t)x25));
                        } else {
                            x15 = (int64_t)((((int32_t)x25) + 8));
                            if (((int32_t)(x15)) <= 0) goto loc_19c1a6c;
                        }
                        x16 = (int64_t)((x28 + 8));
                        loc_19c1994: // loop header
                        *(int64_t*)((char*)((x8 + (*(int64_t*)((char*)(x12) - 0x10) << 5))) + 0x18) = *(int32_t*)(x28);
                        x25 = (int64_t)(((int32_t)x15));
                        x28 = (int64_t)(x16);
                    }
                    if ((((int32_t)x14) & (1ULL << 16)) != 0) {
                        if ((((int32_t)x25) & (1ULL << 31)) == 0) {
                            x15 = (int64_t)(((int32_t)x25));
                        } else {
                            x15 = (int64_t)((((int32_t)x25) + 8));
                            if (((int32_t)(x15)) <= 0) goto loc_19c1a7c;
                        }
                        x16 = (int64_t)((x28 + 8));
                        loc_19c19cc: // loop header
                        *(int64_t*)((char*)((x8 + (*(int64_t*)((char*)(x12) - 0x8) << 5))) + 0x18) = *(int32_t*)(x28);
                        x25 = (int64_t)(((int32_t)x15));
                        x28 = (int64_t)(x16);
                    }
                    x15 = (int64_t)(*(int32_t*)((char*)(x12) - 0x18));
                    if ((uint64_t)(((int32_t)(x15))) <= (uint64_t)(9)) {
                        return ((auto(*)(...))((*(int32_t*)((char*)(x9) + (x15 << 2)) + x9)))(x0);
                    }
                    loc_19c1abc:
                    x12 = (int64_t)((x12 + 32));
                    x26 = (int64_t)((x26 - 1));
                } while (x26 != 0);
            }
        }
        local_58 = (int64_t)(&local_1d0);
        local_8 = (int64_t)(x24);
        local_48 = (int64_t)(((char*)(&local_88) + 323));
        local_50 = (int64_t)((&local_60 | 1));
        x21 = (int64_t)(((char*)(&local_88) + 324));
        x22 = 0;
        x23 = 0;
        x25 = (int64_t)((&local_88 | 1));
        x26 = (int64_t)("0123456789abcdefghijklmnopqrstuvwxyz");
        x27 = (int64_t)(&local_88);
        x28 = (int64_t)((&local_60 | 2));
        d8 = (double)(10.0);
        loc_19c1c60:
        x9 = (int64_t)(((int32_t)x23));
        loc_19c1c64: // loop header
        x8 = (int64_t)(*(uint8_t*)(x24));
        x23 = (int64_t)(((int32_t)x9));
        loc_19c1c98:
        x9 = (int64_t)((((int32_t)x8) & 255));
        if (((int32_t)(x9)) != 0) {
            if (((int32_t)x9) != 37) goto loc_19c1c70;
            local_8 = (int64_t)((x24 + 1));
            x0 = (int64_t)((x24 + 1));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1))) == 37) {
                local_8 = (int64_t)((x24 + 2));
                auto vcall_165_1 = ((auto(*)(...))(arg1))(37, arg0);
                x9 = (int64_t)(((((int32_t)(vcall_165_1)) == -1) ? ((int32_t)x23) : (((int32_t)x23) + 1)));
                x24 = (int64_t)((x24 + 2));
                if (((int32_t)(vcall_165_1)) != -1) goto loc_19c1c64;
                goto loc_19c2578;
            }
            auto call_167_1 = sub_19c2b90(x0, &local_8);
            x9 = (int64_t)(&local_5d0);
            x11 = (int64_t)((((char*)(&local_5d0) + (((call_167_1 == 0) ? x22 : (call_167_1 - 1)) << 5)) | 4));
            x12 = (int64_t)(*(int32_t*)((char*)(((char*)(&local_5d0) + (((call_167_1 == 0) ? x22 : (call_167_1 - 1)) << 5))) + 0x4));
            x15 = (int64_t)(*(int64_t*)((char*)(((char*)(&local_5d0) + (((call_167_1 == 0) ? x22 : (call_167_1 - 1)) << 5))) + 0x8));
            x24 = (int64_t)(((call_167_1 == 0) ? x22 : (call_167_1 - 1)));
            if ((((int32_t)(*(int32_t*)((char*)(((char*)(x9) + (x24 << 5))) + 0x4))) & (1ULL << 14)) == 0) {
                x13 = (int64_t)(x15);
                x22 = (int64_t)((x22 + 1));
                if ((((int32_t)x12) & (1ULL << 16)) == 0) goto loc_19c1d60;
                loc_19c1d18: // loop header
                auto v169_1 = ((*(int64_t*)((char*)((x9 + (*(int64_t*)((char*)((x9 + (x24 << 5))) + 0x10) << 5))) + 0x18) >= 0) ? *(int64_t*)((char*)((x9 + (*(int64_t*)((char*)((x9 + (x24 << 5))) + 0x10) << 5))) + 0x18) : (~0));
                x14 = (int64_t)(v169_1);
                x22 = (int64_t)((x22 + 1));
                goto loc_19c1d74;
            }
            x13 = (int64_t)(*(int64_t*)((char*)((x9 + (x15 << 5))) + 0x18));
            x22 = (int64_t)((x22 + 2));
            if ((x13 & (1ULL << 63)) != 0) {
                *(int32_t*)(x11) = ((int32_t)((((int32_t)((((int32_t)x12) & -261))) | 4)));
                x12 = (int64_t)((((int32_t)((((int32_t)x12) & -261))) | 4));
                x13 = (int64_t)((-x13));
            }
            if ((((int32_t)x12) & (1ULL << 16)) != 0) goto loc_19c1d18;
            loc_19c1d60:
            if ((((int32_t)x12) & (1ULL << 15)) == 0) {
                x14 = 0xffffffffffffffff;
            } else {
                x14 = (int64_t)(*(int64_t*)((char*)((x9 + (x24 << 5))) + 0x10));
            }
            loc_19c1d74:
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x9) + (x24 << 5)))) - 1));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(6)) goto loc_19c1c50;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cac408) + (x8 << 2)) + g_data_0x1cac408)))))) { // jump table @ 0x1cac408
                case 0: goto loc_19c1d9c;
                case 1: goto loc_19c1dd8;
                case 2: goto loc_19c1e1c;
                case 3: goto loc_19c1e64;
                case 4: case 5: goto loc_19c1c50;
                case 6: goto loc_19c1e88;
                default: goto loc_19c1c50;
            }
            loc_19c1d9c:
            local_40 = (int64_t)(x11);
            bool cond_178 = (*(int64_t*)((char*)((x9 + (x24 << 5))) + 0x18) == 0);
            x24 = (int64_t)(x13);
            if (!cond_178) {
                x22 = (int64_t)(x14);
                if (x22 != -1) goto loc_19c2154;
                auto call_180_1 = strlen@plt(local_38);
                x12 = (int64_t)(((int32_t)x12));
                x22 = (int64_t)(call_180_1);
                goto loc_19c2154;
            }
            if (x14 != -1) {
                if (x14 < 5) {
                    local_38 = (int64_t)(g_data_0x1c7dc30);
                    x22 = 0;
                    goto loc_19c2154;
                }
            }
            local_38 = (int64_t)("(nil)");
            *(int32_t*)(local_40) = ((int32_t)((((int32_t)x12) & 0xfffffff7)));
            x12 = (int64_t)((((int32_t)x12) & 0xfffffff7));
            x22 = 5;
            loc_19c2154:
            x8 = (int64_t)((((uint64_t)(x22) < (uint64_t)(0x7fffffffffffffff)) ? x22 : 0x7fffffffffffffff));
            if ((((int32_t)x12) & (1ULL << 3)) != 0) {
                local_28 = (int64_t)(x8);
                auto vcall_248_1 = ((auto(*)(...))(arg1))(34, arg0);
                if (((int32_t)(vcall_248_1)) == -1) {
                    loc_19c2578:
                    return ((int32_t)x23);
                }
                x8 = (int64_t)(local_28);
                x12 = (int64_t)(*(int32_t*)(local_40));
                x23 = (int64_t)((((int32_t)x23) + 1));
            }
            x8 = (int64_t)((x24 - x8));
            if ((((int32_t)x12) & (1ULL << 2)) == 0) {
                int64_t prev_x8_251 = x8;
                x8 = (int64_t)((x8 - 1));
                x24 = (int64_t)((prev_x8_251 - 1));
                if (x8 >= 0) {
                    do {
                        auto vcall_252_1 = ((auto(*)(...))(arg1))(32, arg0);
                        if (((int32_t)(vcall_252_1)) == -1) goto loc_19c2578;
                        bool cond_253 = (x24 > 0);
                        x8 = (int64_t)((x24 - 1));
                        x23 = (int64_t)((((int32_t)x23) + 1));
                        x24 = (int64_t)((x24 - 1));
                    } while (cond_253);
                }
            }
            local_28 = (int64_t)(x8);
            if (x22 != 0) {
                loc_19c21d4: // loop header
                x0 = (int64_t)(*(uint8_t*)(x24));
                if (((int32_t)(x0)) != 0) {
                    auto vcall_256_1 = ((auto(*)(...))(arg1))(x0, arg0);
                    if (((int32_t)(vcall_256_1)) == -1) goto loc_19c2578;
                    x22 = (int64_t)((x22 - 1));
                    x23 = (int64_t)((((int32_t)x23) + 1));
                    x24 = (int64_t)((x24 + 1));
                    if (x22 != 0) goto loc_19c21d4;
                }
            }
            x8 = (int64_t)(*(int32_t*)(local_40));
            if ((((int32_t)(x8)) & (1ULL << 2)) != 0) {
                x9 = (int64_t)(local_28);
                if (x9 >= 1) {
                    x24 = (int64_t)((x9 + 1));
                    do {
                        auto vcall_261_1 = ((auto(*)(...))(arg1))(32, arg0);
                        if (((int32_t)(vcall_261_1)) == -1) goto loc_19c2578;
                        x23 = (int64_t)((((int32_t)x23) + 1));
                        x24 = (int64_t)((x24 - 1));
                    } while (x24 > 1);
                    x8 = (int64_t)(*(int32_t*)(local_40));
                }
            }
            if ((((int32_t)x8) & (1ULL << 3)) == 0) goto loc_19c1c4c;
            auto vcall_265_1 = ((auto(*)(...))(arg1))(34, arg0);
            if (((int32_t)(vcall_265_1)) == -1) goto loc_19c2578;
            x23 = (int64_t)((((int32_t)x23) + 1));
            goto loc_19c1c4c;
        }
        loc_19c2574:
        local_8 = (int64_t)(x24);
        goto loc_19c2578;
        loc_19c1458:
        local_38 = (int64_t)(x2);
        local_40 = (int64_t)(x1);
        local_28 = (int64_t)(x10);
        local_30 = (int64_t)(((int32_t)x3));
        local_60 = (int64_t)(x8);
        auto call_8_1 = sub_19c2b90(x8, &local_60);
        local_50 = 0;
        local_58 = (int64_t)((((int32_t)x22) + 1));
        auto v8_2 = ((((call_8_1 == 0) ? ((int32_t)((((int32_t)x22) + 1))) : call_8_1) > x26) ? ((call_8_1 == 0) ? ((int32_t)((((int32_t)x22) + 1))) : call_8_1) : x26);
        local_48 = (int64_t)(((call_8_1 == 0) ? ((int32_t)((((int32_t)x22) + 1))) : call_8_1));
        x11 = 0x900003ff6c09;
        x15 = 0;
        x22 = 262673;
        x26 = (int64_t)(v8_2);
        x27 = 0;
        loc_19c15ec: // loop header
        x0 = (int64_t)(local_60);
        x9 = (int64_t)(*(uint8_t*)(local_60));
        x10 = (int64_t)((((int32_t)(*(uint8_t*)(local_60))) - 32));
        if ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)(x0))) - 32)))) <= (uint64_t)(47)) {
            if (((x23 << (x10 & 63)) & x11) != 0) {
                loc_19c160c: // loop header
                local_60 = (int64_t)((x0 + 1));
                if (((int32_t)x9) <= 75) {
                    if ((uint64_t)(((int32_t)x10)) > (uint64_t)(25)) goto loc_19c15ec;
                    return ((auto(*)(...))((*(int32_t*)((char*)(x21) + (x10 << 2)) + x21)))(x0);
                }
                if (((int32_t)x9) > 107) goto loc_19c14b8;
                if (((int32_t)x9) == 76) goto loc_19c15a8;
                if (((int32_t)x9) == 79) goto loc_19c15b4;
                if (((int32_t)x9) != 104) goto loc_19c15ec;
                x27 = (int64_t)((((int32_t)x27) | 16));
                goto loc_19c15ec;
            }
        }
        x8 = (int64_t)((((int32_t)x9) - 104));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(18)) {
            if (((int32_t)((((int32_t)((((int32_t)x23) << (((int32_t)x8) & 31)))) & ((int32_t)x22)))) != 0) goto loc_19c160c;
        }
        x8 = (int64_t)((local_48 - 1));
        x11 = 3;
        x12 = 6656;
        x13 = 9;
        if ((uint64_t)(x8) <= (uint64_t)(127)) {
            if (((int32_t)x9) > 87) {
                x10 = (int64_t)((((int32_t)x9) - 99));
                x14 = (int64_t)(local_50);
                if ((uint64_t)(((int32_t)(x10))) > (uint64_t)(21)) goto loc_19c1764;
                return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1cac388) + (x10 << 2)) + g_data_0x1cac388)))(x0);
            }
            x14 = (int64_t)(local_50);
            if (((int32_t)x9) != 69) {
                x10 = (int64_t)(&local_5d0);
                if (((int32_t)x9) == 71) goto loc_19c173c;
                if (((int32_t)x9) != 83) goto loc_19c1780;
                *(int32_t*)((char*)(x10) + (x8 << 5)) = ((int32_t)x23);
                x27 = (int64_t)((((int32_t)x27) | 8));
                goto loc_19c1824;
            }
            *(int32_t*)((char*)(&local_5d0) + (x8 << 5)) = 7;
            x9 = 266240;
            x10 = (int64_t)(&local_5d0);
            loc_19c1820:
            x27 = (int64_t)((((int32_t)x27) | ((int32_t)x9)));
            loc_19c1824:
            *(int32_t*)((char*)((x10 + (x8 << 5))) + 0x4) = ((int32_t)x27);
            *(int64_t*)(((x10 + (x8 << 5)) + 0x8)) = x15;
            *(int64_t*)(((x10 + (x8 << 5)) + 0x10)) = x14;
            int64_t prev_x8_64 = x8;
            x8 = (int64_t)(((x10 + (x8 << 5)) + 0x10));
            x9 = (int64_t)(((x10 + (prev_x8_64 << 5)) + 0x8));
            if ((((int32_t)x27) & (1ULL << 14)) != 0) {
                *(int64_t*)(x9) = (x15 - 1);
                *(int32_t*)(((char*)(&local_5d0) + ((x15 - 1) << 5))) = ((int32_t)x13);
                *(int32_t*)((char*)(((char*)(&local_5d0) + ((x15 - 1) << 5))) + 0x14) = 0;
                *(int64_t*)((char*)(((char*)(&local_5d0) + ((x15 - 1) << 5))) + 0xc) = 0;
                *(int64_t*)((char*)(((char*)(&local_5d0) + ((x15 - 1) << 5))) + 0x4) = 0;
                x10 = (int64_t)(&local_5d0);
            }
            if ((((int32_t)x27) & (1ULL << 16)) != 0) {
                *(int64_t*)(x8) = (x14 - 1);
                *(int32_t*)((x10 + ((x14 - 1) << 5))) = ((int32_t)x13);
                *(int32_t*)((char*)((x10 + ((x14 - 1) << 5))) + 0x14) = 0;
                *(int64_t*)((char*)((x10 + ((x14 - 1) << 5))) + 0xc) = 0;
                *(int64_t*)((char*)((x10 + ((x14 - 1) << 5))) + 0x4) = 0;
            }
            *(int64_t*)(local_28) = (x0 + 1);
            x1 = (int64_t)(local_40);
            x2 = (int64_t)(local_38);
            x3 = (int64_t)(local_30);
            x8 = (int64_t)(*(uint8_t*)(x0));
            x10 = (int64_t)((local_28 + 0x8));
            if (((int32_t)(x8)) != 0) goto loc_19c1424;
            goto loc_19c18a8;
        }
        x23 = -1;
        goto loc_19c2578;
        loc_19c14b8: // loop header
        if (((int32_t)x9) != 108) {
            if (((int32_t)x9) == 113) goto loc_19c15bc;
            if (((int32_t)x9) != 122) goto loc_19c15ec;
            goto loc_19c15b4;
        }
        if ((((int32_t)x27) & (1ULL << 5)) == 0) {
            loc_19c15b4: // loop header
            x27 = (int64_t)((((int32_t)x27) | 32));
        } else {
            loc_19c15bc:
            x27 = (int64_t)((((int32_t)x27) | 64));
        }
        goto loc_19c15ec;
        loc_19c15a8: // loop header
        x27 = (int64_t)((((int32_t)x27) | 128));
        goto loc_19c15ec;
        loc_19c173c:
        *(int32_t*)((char*)(&local_5d0) + (x8 << 5)) = 7;
        x10 = (int64_t)(&local_5d0);
        x27 = (int64_t)((((int32_t)x27) | ((int32_t)((266240 + 0x40000)))));
        goto loc_19c1824;
        loc_19c1764:
        x10 = (int64_t)(&local_5d0);
        if (((int32_t)x9) == 88) {
            *(int32_t*)((char*)(x10) + (x8 << 5)) = ((int32_t)x11);
            x27 = (int64_t)((((int32_t)x27) | ((int32_t)x12)));
        } else {
            loc_19c1780:
            *(int32_t*)((char*)(x10) + (x8 << 5)) = 0;
        }
        goto loc_19c1824;
        loc_19c1a6c:
        x16 = (int64_t)(x28);
        x28 = (int64_t)((x1 + ((int64_t)(int32_t)(((int32_t)x25)))));
        goto loc_19c1994;
        loc_19c1a7c:
        x16 = (int64_t)(x28);
        x28 = (int64_t)((x1 + ((int64_t)(int32_t)(((int32_t)x25)))));
        goto loc_19c19cc;
        do {
            x22 = (int64_t)((((int32_t)x23) + 1));
            loc_19c1b18: // loop header
            if (((int32_t)((((int32_t)(local_20)) & ((int32_t)(local_10))))) != 0) {
                auto vcall_132_1 = ((auto(*)(...))(arg1))(48, arg0);
                if (((int32_t)(vcall_132_1)) == -1) goto loc_19c25a4;
                x23 = (int64_t)((((int32_t)x22) + 1));
                x24 = (int64_t)(((int32_t)x22));
                if ((((int32_t)(*(uint8_t*)((char*)(local_40) + 0x1))) & (1ULL << 4)) == 0) {
                    x0 = 120;
                } else {
                    x0 = 88;
                }
                auto vcall_136_1 = ((auto(*)(...))(arg1))(x0, arg0);
                if (((int32_t)(vcall_136_1)) == -1) goto loc_19c2578;
                x22 = (int64_t)((((int32_t)x24) + 2));
            }
            local_40 = (int64_t)(local_40);
            if (((int32_t)((((int32_t)(*(int32_t*)(local_40))) & 260))) == 256) {
                x8 = (int64_t)((local_28 - 1));
                if (x8 >= 0) {
                    do {
                        auto vcall_141_1 = ((auto(*)(...))(arg1))(48, arg0);
                        if (((int32_t)(vcall_141_1)) == -1) goto loc_19c25a4;
                        x22 = (int64_t)((((int32_t)x22) + 1));
                        x23 = (int64_t)((x23 - 1));
                    } while (x23 > 0);
                    goto loc_19c1bd4;
                }
                local_28 = (int64_t)(x8);
            }
            loc_19c1bd4:
            x8 = (int64_t)(local_18);
            if ((x8 & (1ULL << 63)) != 0) {
                x23 = (int64_t)((x8 + 325));
                do {
                    auto vcall_147_1 = ((auto(*)(...))(arg1))(*(uint8_t*)((char*)(x27) + x23), arg0);
                    if (((int32_t)(vcall_147_1)) == -1) goto loc_19c25a4;
                    bool cond_148 = ((x23 - 325) < -1);
                    x22 = (int64_t)((((int32_t)x22) + 1));
                    x23 = (int64_t)((x23 + 1));
                } while (cond_148);
            }
            if ((((int32_t)(*(int32_t*)(local_40))) & (1ULL << 2)) != 0) {
                if (x24 >= 1) {
                    x23 = (int64_t)((x24 + 1));
                    do {
                        auto vcall_152_1 = ((auto(*)(...))(arg1))(32, arg0);
                        if (((int32_t)(vcall_152_1)) == -1) goto loc_19c25a4;
                        x22 = (int64_t)((((int32_t)x22) + 1));
                        x23 = (int64_t)((x23 - 1));
                    } while (x23 > 1);
                }
            }
            x23 = (int64_t)(((int32_t)x22));
            loc_19c1c4c: // loop header
            loc_19c1c50: // loop header
            local_58 = (int64_t)((local_58 + 0x8));
            local_8 = (int64_t)(*(int64_t*)(local_58));
            x24 = (int64_t)(*(int64_t*)(local_58));
            goto loc_19c1c60;
            loc_19c1c70: // loop header
            auto vcall_159_1 = ((auto(*)(...))(arg1))((((int32_t)x8) & 255), arg0);
            if (((int32_t)(vcall_159_1)) != -1) {
                x8 = (int64_t)(*(uint8_t*)((x24 + 0x1)));
                x23 = (int64_t)((((int32_t)x23) + 1));
                x24 = (int64_t)((x24 + 0x1));
                if (((int32_t)(x8)) != 0) {
                    if (((int32_t)x8) != 37) goto loc_19c1c70;
                }
                goto loc_19c1c98;
            }
            goto loc_19c2574;
            loc_19c1dd8:
            local_40 = (int64_t)(x11);
            x24 = (int64_t)(*(int64_t*)((char*)((x9 + (x24 << 5))) + 0x18));
            if (x24 != 0) {
                local_38 = 0;
                local_20 = (int64_t)(((int32_t)x12));
                local_28 = 1;
                loc_19c1e00: // loop header
                x12 = 16;
                x26 = (int64_t)((((nzcv & 4u) == 0u) ? "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ" : "0123456789abcdefghijklmnopqrstuvwxyz"));
                goto loc_19c23b0;
            }
            if ((((int32_t)x12) & (1ULL << 2)) == 0) {
                x22 = (int64_t)((x13 - 5));
            } else {
                x24 = (int64_t)((x13 - 6));
                if (x24 >= 0) {
                    do {
                        auto vcall_268_1 = ((auto(*)(...))(arg1))(32, arg0);
                        if (((int32_t)(vcall_268_1)) == -1) goto loc_19c2578;
                        bool cond_269 = (x24 > 0);
                        x22 = (int64_t)((x24 - 1));
                        x23 = (int64_t)((((int32_t)x23) + 1));
                        x24 = (int64_t)((x24 - 1));
                    } while (cond_269);
                    goto loc_19c232c;
                }
                x22 = (int64_t)(x24);
            }
            loc_19c232c:
            x8 = 40;
            x24 = (int64_t)(("(nil)" + 1));
            loc_19c233c: // loop header
            auto vcall_284_1 = ((auto(*)(...))(arg1))((((int32_t)x8) & 255), arg0);
            if (((int32_t)(vcall_284_1)) != -1) {
                bool cond_285 = (((int32_t)(*(uint8_t*)(x24))) != 0);
                x8 = (int64_t)(*(uint8_t*)(x24));
                x23 = (int64_t)((((int32_t)x23) + 1));
                x24 = (int64_t)((x24 + 0x1));
                if (cond_285) goto loc_19c233c;
                if ((((int32_t)(*(int32_t*)(local_40))) & (1ULL << 2)) != 0) goto loc_19c1c4c;
                if (x22 < 1) goto loc_19c1c4c;
                int64_t prev_x22_288 = x22;
                x22 = 0;
                x24 = (int64_t)((prev_x22_288 + 1));
                loc_19c237c: // loop header
                auto vcall_289_1 = ((auto(*)(...))(arg1))(32, arg0);
                if (((int32_t)(vcall_289_1)) == -1) goto loc_19c25ac;
                x22 = (int64_t)((((int32_t)x22) - 1));
                x24 = (int64_t)((x24 - 1));
                if (x24 > 1) goto loc_19c237c;
                x23 = (int64_t)((((int32_t)x23) - ((int32_t)x22)));
                goto loc_19c1c4c;
            }
            goto loc_19c2578;
            loc_19c1e1c:
            local_40 = (int64_t)(x11);
            x24 = (int64_t)(*(int64_t*)((char*)((x9 + (x24 << 5))) + 0x18));
            if ((((int32_t)x12) & (1ULL << 17)) == 0) {
                local_28 = (int64_t)(((int32_t)((((uint32_t)(((int32_t)x12)) >> 3) & 0x1))));
                local_20 = (int64_t)(((int32_t)x12));
                if ((((int32_t)x12) & (1ULL << 10)) != 0) goto loc_19c1f3c;
                if ((((int32_t)(local_20)) & (1ULL << 11)) != 0) goto loc_19c2298;
                if ((((int32_t)(local_20)) & (1ULL << 9)) != 0) goto loc_19c23a8;
                local_38 = (int64_t)(((uint64_t)(x24) >> 63));
                x24 = (int64_t)(((x24 >= 0) ? x24 : (-x24)));
                goto loc_19c23ac;
            }
            local_38 = (int64_t)(x13);
            if ((((int32_t)x12) & (1ULL << 2)) == 0) {
                if (local_38 >= 2) {
                    loc_19c1ed4: // loop header
                    auto vcall_198_1 = ((auto(*)(...))(arg1))(32, arg0);
                    if (((int32_t)(vcall_198_1)) == -1) goto loc_19c2578;
                    local_38 = (int64_t)((local_38 - 1));
                    x8 = (int64_t)(((local_38 - 1) - 1));
                    x23 = (int64_t)((((int32_t)x23) + 1));
                    if (x8 > 0) goto loc_19c1ed4;
                    goto loc_19c22c4;
                }
                x8 = (int64_t)((local_38 - 1));
                loc_19c22c4:
                local_38 = (int64_t)(x8);
            }
            auto vcall_275_1 = ((auto(*)(...))(arg1))((((int32_t)x24) & 255), arg0);
            if (((int32_t)(vcall_275_1)) != -1) {
                x23 = (int64_t)((((int32_t)x23) + 1));
                if ((((int32_t)(*(int32_t*)(local_40))) & (1ULL << 2)) == 0) goto loc_19c1c50;
                if (local_38 < 2) goto loc_19c1c50;
                x24 = (int64_t)((local_38 + 1));
                loc_19c2300: // loop header
                auto vcall_279_1 = ((auto(*)(...))(arg1))(32, arg0);
                if (((int32_t)(vcall_279_1)) != -1) {
                    x23 = (int64_t)((((int32_t)x23) + 1));
                    x24 = (int64_t)((x24 - 1));
                    if (x24 > 2) goto loc_19c2300;
                    goto loc_19c1c50;
                }
            }
            goto loc_19c2578;
            loc_19c1e64:
            if ((((int32_t)x12) & (1ULL << 6)) == 0) {
                x8 = (int64_t)(((int32_t)x12));
                if ((x8 & (1ULL << 5)) != 0) goto loc_19c1f48;
                if ((((int32_t)x8) & (1ULL << 4)) != 0) goto loc_19c22a8;
                *(int32_t*)(*(int64_t*)((char*)(((char*)(&local_5d0) + (x24 << 5))) + 0x18)) = ((int32_t)x23);
                goto loc_19c1c50;
            }
            x8 = (int64_t)((x9 + (x24 << 5)));
            loc_19c1f50:
            *(int64_t*)(*(int64_t*)((char*)(x8) + 0x18)) = ((int32_t)(x23));
            goto loc_19c1c50;
            loc_19c1e88:
            local_38 = (int64_t)(x15);
            local_40 = (int64_t)(x11);
            *(__int128*)(&local_60) = *(__int128*)("%");
            *(__int128*)(&local_70) = *(__int128*)((char*)("%") + 0x10);
            auto call_193_1 = strlen@plt(&local_60);
            x0 = (int64_t)(call_193_1);
            x10 = (int64_t)(((int32_t)x12));
            if ((((int32_t)(x10)) & (1ULL << 13)) == 0) {
                if ((((int32_t)x10) & (1ULL << 14)) == 0) {
                    x8 = 0xffffffffffffffff;
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(((char*)(&local_5d0) + (local_38 << 5))) + 0x18));
                }
                local_38 = (int64_t)(x8);
            }
            if ((((int32_t)x10) & (1ULL << 15)) == 0) {
                if ((((int32_t)x10) & (1ULL << 16)) != 0) goto loc_19c1f94;
                x8 = 0xffffffffffffffff;
                goto loc_19c1fac;
            }
            x8 = (int64_t)(((char*)(((char*)(&local_5d0) + (x24 << 5))) + 16));
            loc_19c1fa8:
            x8 = (int64_t)(*(int64_t*)(x8));
            loc_19c1fac:
            local_28 = (int64_t)(x8);
            x9 = (int64_t)(local_38);
            x11 = (int64_t)(local_50);
            if ((((int32_t)x10) & (1ULL << 2)) == 0) {
                if ((((int32_t)x10) & (1ULL << 1)) != 0) goto loc_19c20b8;
                loc_19c1fc0: // loop header
                if ((((int32_t)x10) & 1) != 0) {
                    loc_19c1fc4: // loop header
                    *(uint8_t*)(x11) = 32;
                    x10 = (int64_t)(*(int32_t*)(local_40));
                    x11 = (int64_t)((x11 + 0x1));
                }
                loc_19c1fd4: // loop header
                x22 = (int64_t)((32 - x0));
                if ((((int32_t)x10) & (1ULL << 3)) != 0) {
                    *(uint8_t*)(x11) = 35;
                    x11 = (int64_t)((x11 + 0x1));
                }
                *(uint8_t*)(x11) = 0;
                if ((x9 & (1ULL << 63)) == 0) {
                    local_38 = (int64_t)(x11);
                    auto call_225_1 = sub_19c25e8(x11, x22, "%ld", ((x9 < 325) ? x9 : 325));
                    x11 = (int64_t)((local_38 + ((int64_t)(int32_t)(((int32_t)(call_225_1))))));
                    x22 = (int64_t)((x22 - ((int64_t)(int32_t)(((int32_t)(call_225_1))))));
                }
                if ((local_28 & (1ULL << 63)) == 0) {
                    nzcv = arm64_fcmp_nzcv(*(double*)((char*)(((char*)(&local_5d0) + (x24 << 5))) + 0x18), d8); // 0x19c203c
                    x1 = (int64_t)(x22);
                    x8 = 324;
                    d0 = (double)(*(double*)((char*)(((char*)(&local_5d0) + (x24 << 5))) + 0x18));
                    if (d0 >= d8) {
                        loc_19c2044: // loop header
                        nzcv = arm64_fcmp_nzcv((d0 / d8), d8); // 0x19c2048
                        x8 = (int64_t)((x8 - 1));
                        d0 = (double)((d0 / d8));
                        if (d0 >= d8) goto loc_19c2044;
                    }
                    auto call_229_1 = sub_19c25e8(x11, x1, ".%ld", ((local_28 > x8) ? (x8 - 1) : local_28));
                    int64_t prev_x11_229 = x11;
                    x11 = (int64_t)((x11 + ((int64_t)(int32_t)(((int32_t)(call_229_1))))));
                    x22 = (int64_t)(prev_x11_229);
                }
                x8 = (int64_t)(*(int32_t*)(local_40));
                x9 = (int64_t)(local_40);
                if ((((int32_t)(x8)) & (1ULL << 5)) != 0) {
                    *(uint8_t*)(x11) = 108;
                    x8 = (int64_t)(*(int32_t*)(x9));
                    x11 = (int64_t)((x11 + 0x1));
                }
                if ((((int32_t)x8) & (1ULL << 18)) != 0) goto loc_19c20c8;
                if ((((int32_t)x8) & (1ULL << 19)) != 0) goto loc_19c20d8;
                x8 = 102;
                goto loc_19c20e8;
            }
            x11 = (int64_t)(x28);
            if ((((int32_t)x10) & (1ULL << 1)) == 0) goto loc_19c1fc0;
            loc_19c20b8:
            *(uint8_t*)(x11) = 43;
            x11 = (int64_t)((x11 + 0x1));
            if ((((int32_t)x10) & 1) != 0) goto loc_19c1fc4;
            goto loc_19c1fd4;
            loc_19c1f3c:
            local_38 = 0;
            x12 = 8;
            loc_19c23b0:
            x10 = 0;
            x22 = (int64_t)(((x14 != -1) ? x14 : (0 + 1)));
            if (x24 != 0) {
                loc_19c23c0: // loop header
                *(uint8_t*)((char*)(x21) + x10) = ((int32_t)(*(uint8_t*)((char*)(x26) + (x24 - (((uint64_t)(x24) / (uint64_t)(x12)) * x12)))));
                bool cond_295 = ((uint64_t)(x12) <= (uint64_t)(x24));
                x10 = (int64_t)((x10 - 1));
                x24 = (int64_t)(((uint64_t)(x24) / (uint64_t)(x12)));
                if (cond_295) goto loc_19c23c0;
                x8 = (int64_t)((x21 + x10));
                goto loc_19c23ec;
            }
            x8 = (int64_t)(x21);
            loc_19c23ec:
            x11 = (int64_t)(local_28);
            x13 = (int64_t)((x10 + x13));
            x24 = (int64_t)((x10 + x22));
            if (((int32_t)(x11)) != 0) {
                if (x12 == 8) {
                    if (x24 <= 0) {
                        local_18 = (int64_t)((x10 - 1));
                        *(uint8_t*)(x8) = 48;
                        x13 = (int64_t)((x13 - 1));
                        x22 = (int64_t)(local_20);
                        goto loc_19c24a4;
                    }
                }
            }
            local_8 = (int64_t)(x13);
            local_10 = (int64_t)(x12);
            local_18 = (int64_t)(x10);
            if (x24 >= 1) {
                memset@plt((local_48 - (x22 + (((~x24) <= -2) ? 0xfffffffffffffffe : (~x24)))), 48, (((x22 + x10) + (((~x24) <= -2) ? 0xfffffffffffffffe : (~x24))) + 2));
                x9 = (int64_t)(local_18);
                loc_19c246c: // loop header
                x9 = (int64_t)((x9 - 1));
                if (((x22 + x9) + 1) > 1) goto loc_19c246c;
                local_18 = (int64_t)(x9);
                x11 = (int64_t)(local_28);
                x12 = (int64_t)(local_10);
                x13 = (int64_t)((local_8 - x24));
                x22 = (int64_t)(local_20);
                goto loc_19c24a4;
            }
            x11 = (int64_t)(local_28);
            x12 = (int64_t)(local_10);
            x13 = (int64_t)(local_8);
            x22 = (int64_t)(local_20);
            loc_19c24a4:
            auto v307_1 = ((((((int32_t)((((int32_t)x11) != 0))) & ((int32_t)((x12 == 16)))) != 0) ? (x13 - 2) : x13) - (((int32_t)((((int32_t)(local_38)) | ((int32_t)((((int32_t)x22) & 3)))))) != 0));
            local_20 = (int64_t)(((int32_t)((((int32_t)x11) != 0))));
            local_10 = (int64_t)(((int32_t)((x12 == 16))));
            x8 = (int64_t)(v307_1);
            if (((int32_t)((((int32_t)x22) & 260))) != 0) {
                loc_19c24ec: // loop header
                local_28 = (int64_t)(x8);
                if (((int32_t)(local_38)) == 0) goto loc_19c2534;
                x0 = 45;
                goto loc_19c2560;
            }
            x24 = (int64_t)((x8 - 1));
            if (x24 >= 0) {
                loc_19c2508: // loop header
                auto vcall_311_1 = ((auto(*)(...))(arg1))(32, arg0);
                if (((int32_t)(vcall_311_1)) == -1) goto loc_19c2578;
                bool cond_312 = (x24 > 0);
                x8 = (int64_t)((x24 - 1));
                x23 = (int64_t)((((int32_t)x23) + 1));
                x24 = (int64_t)((x24 - 1));
                if (cond_312) goto loc_19c2508;
                goto loc_19c24ec;
            }
            x8 = (int64_t)(x24);
            goto loc_19c24ec;
            loc_19c1f48:
            x8 = (int64_t)(((char*)(&local_5d0) + (x24 << 5)));
            goto loc_19c1f50;
            loc_19c1f94:
            auto v216_1 = ((char*)(((char*)(&local_5d0) + (*(int64_t*)((char*)(((char*)(&local_5d0) + (x24 << 5))) + 0x10) << 5))) + 24);
            x8 = (int64_t)(v216_1);
            goto loc_19c1fa8;
            loc_19c20c8:
            x8 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x8)) >> 7))) & 32));
            x9 = 101;
            loc_19c20e4:
            x8 = (int64_t)((((int32_t)x8) ^ ((int32_t)x9)));
            loc_19c20e8:
            *(uint8_t*)(x11) = ((int32_t)x8);
            *(uint8_t*)((char*)(x11) + 0x1) = 0;
            sprintf@plt(&local_88, &local_60, *(double*)((char*)(((char*)(&local_5d0) + (x24 << 5))) + 0x18));
            x8 = (int64_t)(local_88);
            if (((int32_t)(x8)) == 0) goto loc_19c1c4c;
            x24 = (int64_t)(x25);
            loc_19c2114: // loop header
            auto vcall_243_1 = ((auto(*)(...))(arg1))((((int32_t)x8) & 255), arg0);
            if (((int32_t)(vcall_243_1)) != -1) {
                bool cond_244 = (((int32_t)(*(uint8_t*)(x24))) != 0);
                x8 = (int64_t)(*(uint8_t*)(x24));
                x23 = (int64_t)((((int32_t)x23) + 1));
                x24 = (int64_t)((x24 + 0x1));
                if (cond_244) goto loc_19c2114;
                goto loc_19c1c4c;
            }
            goto loc_19c2578;
            loc_19c20d8:
            x8 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x8)) >> 7))) & 32));
            x9 = 103;
            goto loc_19c20e4;
            loc_19c2298:
            local_38 = 0;
            goto loc_19c1e00;
            loc_19c22a8:
            *(uint16_t*)(*(int64_t*)((char*)(((char*)(&local_5d0) + (x24 << 5))) + 0x18)) = ((int32_t)x23);
            goto loc_19c1c50;
            loc_19c23a8:
            local_38 = 0;
            loc_19c23ac:
            x12 = 10;
            goto loc_19c23b0;
            loc_19c2534:
            x8 = (int64_t)(*(int32_t*)(local_40));
            if ((((int32_t)(x8)) & (1ULL << 1)) == 0) {
                if ((((int32_t)x8) & 1) != 0) goto loc_19c255c;
                x22 = (int64_t)(((int32_t)x23));
                goto loc_19c1b18;
            }
            x0 = 43;
            loc_19c2560:
            auto vcall_320_1 = ((auto(*)(...))(arg1))(x0, arg0);
        } while (((int32_t)(vcall_320_1)) != -1);
        goto loc_19c2578;
        loc_19c255c:
        x0 = 32;
        goto loc_19c2560;
        loc_19c25a4:
        x23 = (int64_t)(((int32_t)x22));
        goto loc_19c2578;
        loc_19c25ac:
        x23 = (int64_t)((((int32_t)x23) - ((int32_t)x22)));
        goto loc_19c2578;
        // 0x19c13bc..0x19c25e8: 1163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 329 basic blocks (28 unwind)
    }

    // helper @ 0x19c25e8 (116 bytes, 29 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c25e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_110 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        local_88 = (int64_t)(arg3);
        *(__int128*)(&local_b0) = &local_110;
        *(__int128*)(&local_c0) = (sp + 128);
        auto call_0_1 = sub_19c1354(arg0, arg1, arg2, &local_b0, /* sret_x8= */ ((char*)(&local_88) + 40));
        return call_0_1;
        // 0x19c25e8..0x19c265c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c265c (468 bytes, 117 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c265c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_88 = (int64_t)(arg1);
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        local_f8 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 0;
        *(__int128*)(&local_c0) = &local_140;
        *(__int128*)(&local_d0) = (sp + 128);
        auto call_0_1 = sub_19c13bc(&local_e0, g_data_0x19c2754, arg0, &local_c0);
        x8 = (int64_t)(local_f0);
        if (((int32_t)(call_0_1)) != -1) {
            if (((int32_t)(local_f8)) == 0) {
                if (x8 == 0) goto loc_19c272c;
                *(uint8_t*)((char*)(local_e0) + local_e8) = 0;
                x0 = (int64_t)(local_e0);
                goto loc_19c2744;
            }
        }
        if (x8 != 0) {
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(local_e0);
        }
        x0 = 0;
        loc_19c2744:
        return x0;
        loc_19c272c:
        auto vcall_7_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(g_data_0x1c7dc30);
        x0 = (int64_t)(vcall_7_1);
        goto loc_19c2744;
        // 0x19c265c..0x19c2830: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x19c2830 (512 bytes, 128 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        local_38 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        auto call_0_1 = sub_19c13bc(&local_20, g_data_0x19c2754, arg0, sp);
        x8 = (int64_t)(local_30);
        if (((int32_t)(call_0_1)) != -1) {
            if (((int32_t)(local_38)) == 0) {
                if (x8 == 0) goto loc_19c28bc;
                *(uint8_t*)((char*)(local_20) + local_28) = 0;
                x0 = (int64_t)(local_20);
                goto loc_19c28d4;
            }
        }
        if (x8 != 0) {
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(local_20);
        }
        x0 = 0;
        loc_19c28d4:
        return x0;
        loc_19c28bc:
        auto vcall_7_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(g_data_0x1c7dc30);
        x0 = (int64_t)(vcall_7_1);
        goto loc_19c28d4;
        // 0x19c2830..0x19c2a30: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0x19c2a30 (352 bytes, 88 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_110 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_b0 = 0, local_c0 = 0;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        local_80 = (int64_t)(arg2);
        *(__int128*)(&local_b0) = &local_110;
        *(__int128*)(&local_c0) = (sp + 128);
        auto call_0_1 = sub_19c13bc(arg0, fputc, arg1, &local_b0);
        return call_0_1;
        // 0x19c2a30..0x19c2b90: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 4 basic blocks (3 unwind)
    }

    // helper @ 0x19c2b90 (120 bytes, 30 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_19d4a0c(*(uint8_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) != 0) {
            x20 = (int64_t)((arg0 + 1));
            x21 = 0;
            x22 = 10;
            do {
                auto call_2_1 = sub_19d4a0c(*(uint8_t*)(x20));
                int64_t prev_x20_2 = x20;
                x20 = (int64_t)((x20 + 0x1));
                x21 = (int64_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(prev_x20_2) - 0x1))) + (((int32_t)x21) * ((int32_t)x22))))) - 48));
            } while (((int32_t)(call_2_1)) != 0);
            if (((int32_t)x21) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x20) - 0x1))) == 36) {
                    *(int64_t*)(arg1) = x20;
                    x0 = (int64_t)(((int32_t)(x21)));
                    goto loc_19c2bf8;
                }
            }
        }
        x0 = 0;
        loc_19c2bf8:
        return x0;
        // 0x19c2b90..0x19c2c08: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x19c2c10 (308 bytes, 77 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        loc_19c2c10: // loop header
        *(int32_t*)(&g_data_0x2610a68) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x2610a68))) + 1)));
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(&g_data_0x2610a68))) != 0) {
            loc_19c2c34: // loop header
            x0 = 0;
        } else {
            if ((((int32_t)x1) & 1) != 0) {
                *(int64_t*)(&malloc) = malloc;
                *(int64_t*)(&free) = free;
                *(int64_t*)(&realloc) = realloc;
                *(int64_t*)(&strdup) = strdup;
                *(int64_t*)(&calloc) = calloc;
            }
            auto call_4_1 = sub_19d6178();
            if (((int32_t)(call_4_1)) != 0) {
                auto call_5_1 = sub_19ca9e0();
                if (((int32_t)(call_5_1)) == 0) goto loc_19c2cb0;
            }
            x0 = 2;
        }
        return x0;
        loc_19c2cb0:
        sub_19c8508();
        if ((((int32_t)(arg0)) & (1ULL << 2)) != 0) {
            *(int32_t*)(0x2610a78) = 1;
        }
        *(int64_t*)(&g_data_0x2610a70) = arg0;
        sub_19c0eb8();
        goto loc_19c2c34;
        // 0x19c2c10..0x19c2d44: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x19c2d84 (80 bytes, 20 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        if (((int32_t)(*(int32_t*)(&g_data_0x2610a68))) != 0) {
            do {
                auto call_1_1 = sub_19dff54(&local_8);
                x0 = (int64_t)(((((int32_t)(call_1_1)) == 0) ? local_8 : 0));
            } else {
                auto call_2_1 = sub_19c2c10(3, 1);
            } while (((int32_t)(call_2_1)) == 0);
            x0 = 0;
        }
        return x0;
        // 0x19c2d84..0x19c2dd4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19c3068 (1244 bytes, 311 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c3068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_e0 = 0;
        local_c8 = -48;
        local_b0 = (int64_t)(&local_e0);
        local_b8 = (int64_t)(((char*)(&local_80) + 48));
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_80 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = -48;
        if ((x8 & (1ULL << 31)) != 0) {
            local_c8 = (int64_t)(((int32_t)((((int32_t)x8) + 8))));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19c30f0;
        }
        local_b0 = (int64_t)((local_b0 + 8));
        x8 = (int64_t)(local_b0);
        loc_19c30dc: // loop header
        auto call_3_1 = sub_19e4aa8(x0, x1, *(int64_t*)(x8));
        return call_3_1;
        loc_19c30f0:
        x8 = (int64_t)((local_b8 + x8));
        goto loc_19c30dc;
        // 0x19c3068..0x19c3544: 311 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 52 basic blocks (4 unwind)
    }

    // helper @ 0x19c3fb8 (216 bytes, 54 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c3fb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x50) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x25c))) != ((int32_t)x19)) goto loc_19c400c;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x269))) == 0) goto loc_19c400c;
                *(uint8_t*)((char*)(arg0) + 0x269) = 0;
            }
            sub_19c74fc(arg0, ((int32_t)x19));
        }
        close@plt(((int32_t)x19));
        x0 = 0;
        loc_19c4048:
        return x0;
        loc_19c400c:
        sub_19c74fc(arg0, ((int32_t)x19));
        sub_19c7f74(*(int64_t*)(arg0), 1);
        auto vcall_7_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x58)))->vfunc_10(((int32_t)x19));
        sub_19c7f74(*(int64_t*)(arg0), 0);
        x0 = (int64_t)(((int32_t)(((int32_t)(vcall_7_3)))));
        goto loc_19c4048;
        // 0x19c3fb8..0x19c4090: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x19c47f8 (280 bytes, 70 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c47f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd08));
        if (x21 != 0) {
            x8 = (int64_t)((arg0 + 0xb0));
            x9 = (int64_t)(*(int64_t*)((arg0 + 0xb0)));
            x10 = (int64_t)(((arg0 + 0xb0) - 8));
            if (*(int64_t*)(x8) == 0) {
                if (*(int64_t*)(x10) == 0) goto loc_19c4880;
            }
            local_8 = 0;
            sub_19cb678(arg0, (*(int64_t*)(((x9 != 0) ? x8 : x10)) + 248), sp, g_data_0x19c4898);
            if (((int32_t)(local_8)) != 0) {
                if (arg1 != 0) {
                    *(int64_t*)(arg1) = x21;
                    *(int64_t*)(x21) = arg0;
                }
                x0 = (int64_t)(*(int32_t*)((char*)(x21) + 0x258));
                goto loc_19c4884;
            }
            *(int64_t*)((char*)(arg0) + 0xd08) = 0;
        }
        loc_19c4880:
        x0 = -1;
        loc_19c4884:
        return x0;
        // 0x19c47f8..0x19c4910: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x19c4da4 (464 bytes, 116 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c4da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        x21 = (int64_t)(arg1);
        x25 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(x0) + 0xa8) != 0) {
            auto call_1_1 = sub_19d765c();
            auto v1_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg1) * (__int128)0x20c49ba5e353f7cf) >> 64))) >> 63);
            auto v1_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg1) * (__int128)0x20c49ba5e353f7cf) >> 64))) >> 7);
            auto v1_4 = (v1_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg1) * (__int128)0x20c49ba5e353f7cf) >> 64))) >> 63));
            auto v1_5 = (((int32_t)x1) + (((int32_t)((((int32_t)(arg1)) - (((int32_t)((((int32_t)(v1_3)) + ((int32_t)(v1_2))))) * 1000)))) * 1000));
            auto v1_6 = ((x1 & 0xffffffff00000000) | ((((int32_t)(v1_5)) > 999999) ? ((int32_t)((((int32_t)(v1_5)) + 0xfff0bdc0))) : ((int32_t)(v1_5))));
            sub_19c7e98(arg0, ((int32_t)x25));
            *(int64_t*)((char*)((arg0 + ((uint64_t)(uint32_t)(((int32_t)x25)) * (uint64_t)(uint32_t)(48)))) + 0x4f28) = ((((int32_t)(v1_5)) <= 999999) ? (call_1_1 + v1_4) : ((call_1_1 + v1_4) + 1));
            *(int64_t*)((char*)((arg0 + ((uint64_t)(uint32_t)(((int32_t)x25)) * (uint64_t)(uint32_t)(48)))) + 0x4f30) = v1_6;
            *(int32_t*)((char*)((arg0 + ((uint64_t)(uint32_t)(((int32_t)x25)) * (uint64_t)(uint32_t)(48)))) + 20280) = ((int32_t)x25);
            auto call_1_8 = sub_19e75a0((arg0 + 20208));
            x21 = (int64_t)(((((int32_t)(v1_5)) <= 999999) ? (call_1_1 + v1_4) : ((call_1_1 + v1_4) + 1)));
            x22 = (int64_t)(v1_6);
            x23 = (int64_t)(((arg0 + ((uint64_t)(uint32_t)(((int32_t)x25)) * (uint64_t)(uint32_t)(48))) + 20240));
            x24 = (int64_t)((arg0 + 20208));
            x28 = (int64_t)((arg0 + ((uint64_t)(uint32_t)(((int32_t)x25)) * (uint64_t)(uint32_t)(48))));
            if (call_1_8 != 0) {
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 != 0) {
                    x26 = 0;
                    x27 = (int64_t)((x28 + 20264));
                    x28 = (int64_t)((x28 + 20272));
                    do {
                        auto call_4_1 = sub_19d76c0(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x18), *(int64_t*)((char*)(*(int64_t*)(x8)) + 0x20), *(int64_t*)(x27), *(int64_t*)(x28));
                        x25 = (int64_t)(x26);
                        x26 = (int64_t)(x8);
                        if (call_4_1 >= 1) goto loc_19c4ec8;
                        x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        x25 = (int64_t)(x26);
                    } while (x8 != 0);
                    goto loc_19c4ec8;
                }
            }
            x25 = 0;
            loc_19c4ec8:
            sub_19e7464(x24, x25, x23, x23);
            x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4ea8));
            x8 = (int64_t)((arg0 + 20144));
            if (x2 == 0) {
                if (((int32_t)(*(int32_t*)(x8))) == 0) goto loc_19c4f28;
            }
            auto call_10_1 = sub_19d76c0(x21, x22, x2, *(int64_t*)(x8));
            x0 = (int64_t)(call_10_1);
            if (x0 <= 0) {
                sub_19c92e8(*(int64_t*)((x19 + 0xb0)), (arg0 + 20152), (x19 + 0xb0));
                x19 = (int64_t)((x19 + 0xb0));
                x23 = (int64_t)((arg0 + 20152));
                loc_19c4f34:
                *(int64_t*)((char*)(arg0) + 0x4ea8) = x21;
                *(int64_t*)((char*)(arg0) + 0x4eb0) = x22;
                *(int64_t*)((char*)(arg0) + 0x4ee8) = arg0;
                auto call_13_1 = sub_19c9144(x21, x22, *(int64_t*)(x19), x23);
                *(int64_t*)(x19) = call_13_1;
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        loc_19c4f28:
        x19 = (int64_t)((x19 + 176));
        x23 = (int64_t)((arg0 + 20152));
        goto loc_19c4f34;
        // 0x19c4da4..0x19c4f74: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x19c54fc (788 bytes, 197 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c54fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_1c = 0;
        auto call_0_1 = sub_19c5990(arg1, sp);
        x21 = (int64_t)((arg0 + 184));
        x22 = (int64_t)(((int32_t)(call_0_1)));
        x27 = 0;
        x28 = 1;
        loc_19c5550: // loop header
        auto v1_1 = (((int32_t)((((int32_t)x28) << (((int32_t)((((int32_t)x27) + 16))) & 31)))) | ((int32_t)((((int32_t)x28) << (((int32_t)((x27 & 0xffffffff))) & 31)))));
        x24 = (int64_t)((((int32_t)x28) << (((int32_t)((((int32_t)x27) + 16))) & 31)));
        x26 = (int64_t)((((int32_t)x28) << (((int32_t)((x27 & 0xffffffff))) & 31)));
        if (((int32_t)((((int32_t)(v1_1)) & ((int32_t)x22)))) != 0) {
            local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(sp) + (x27 << 2)))));
            x23 = (int64_t)(*(int32_t*)((char*)(sp) + (x27 << 2)));
            if (((int32_t)(x23)) != -1) {
                auto call_3_1 = sub_19e7910(x21, &local_1c, 4);
                x25 = (int64_t)(call_3_1);
            } else {
                x25 = 0;
            }
            auto v5_1 = (((((int32_t)x24) & ((int32_t)x22)) == 0) ? ((int32_t)(((((int32_t)x26) & ((int32_t)x22)) != 0))) : ((int32_t)((((int32_t)(((((int32_t)x26) & ((int32_t)x22)) != 0))) | 2))));
            x24 = (int64_t)(v5_1);
            if (x25 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x25) + 0x8))) != ((int32_t)x24)) goto loc_19c562c;
                goto loc_19c5650;
            }
            local_18 = (int64_t)(((int32_t)x23));
            local_1c = (int64_t)(((int32_t)x23));
            if (((int32_t)x23) != -1) {
                auto call_9_1 = sub_19e7910(x21, &local_1c, 4);
                x25 = (int64_t)(call_9_1);
                if (x25 != 0) goto loc_19c562c;
            }
            auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(0x2564ec0)))(1, 24);
            x25 = (int64_t)(vcall_10_1);
            if (x25 == 0) goto loc_19c5808;
            *(int64_t*)(x25) = arg1;
            *(int32_t*)((char*)(x25) + 0xc) = ((int32_t)(local_18));
            auto call_11_1 = sub_19e7760(x21, &local_18, 4, x25);
            if (call_11_1 == 0) goto loc_19c57f4;
            loc_19c562c:
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if (x8 != 0) {
                ((auto(*)(...))(x8))(arg1, ((int32_t)x23), ((int32_t)x24), *(int64_t*)((char*)(arg0) + 0x68), *(int64_t*)((char*)(x25) + 0x10));
            }
            *(int32_t*)((char*)(x25) + 0x8) = ((int32_t)x24);
            loc_19c5650:
            bool cond_15 = (x27 < 4);
            x25 = (int64_t)((x27 + 1));
            x27 = (int64_t)((x27 + 1));
            if (cond_15) goto loc_19c5550;
            goto loc_19c5668;
        }
        x25 = (int64_t)(((int32_t)x27));
        loc_19c5668:
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x94))) > 0) {
            x26 = (int64_t)(((int32_t)(x25)));
            x27 = 0;
            x28 = (int64_t)(sp);
            do {
                x22 = (int64_t)(*(int32_t*)((char*)((arg1 + (x27 << 2))) + 0x80));
                if (((int32_t)x25) >= 1) {
                    x8 = 0;
                    do {
                        if (((int32_t)x22) == ((int32_t)(*(int32_t*)((char*)(x28) + (x8 << 2))))) goto loc_19c56f8;
                        x8 = (int64_t)((x8 + 1));
                    } while (x8 < x26);
                }
                local_1c = (int64_t)(((int32_t)x22));
                if (((int32_t)x22) != -1) {
                    auto call_25_1 = sub_19e7910(x21, &local_1c, 4);
                    x23 = (int64_t)(call_25_1);
                    if (x23 != 0) {
                        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                        if (x24 != 0) {
                            if ((uint64_t)(*(int64_t*)((char*)(x24) + 0x490)) >= (uint64_t)(2)) {
                                if (*(int64_t*)(x23) == arg1) goto loc_19c570c;
                                x8 = 0;
                                goto loc_19c5730;
                            }
                            x8 = 1;
                            loc_19c5730:
                            if ((uint64_t)(*(int64_t*)((char*)(x24) + 0x470)) >= (uint64_t)(2)) {
                                if (*(int64_t*)(x23) != arg1) goto loc_19c57a4;
                                auto call_37_1 = sub_19cbfbc(arg1, x24);
                                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x458));
                                if (((call_37_1) & 1) != 0) {
                                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                                }
                                *(int64_t*)(x23) = *(int64_t*)(x8);
                                goto loc_19c57a4;
                            }
                            if (((int32_t)x8) == 0) goto loc_19c57a4;
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(arg1, ((int32_t)x22), 4, *(int64_t*)((char*)(arg0) + 0x68), *(int64_t*)((char*)(x23) + 0x10));
                        }
                        local_1c = (int64_t)(((int32_t)x22));
                        sub_19e786c(x21, &local_1c, 4);
                    }
                }
                loc_19c57a4:
                x27 = (int64_t)((x27 + 1));
            } while (x27 < *(int32_t*)((char*)(arg1) + 0x94));
            goto loc_19c57bc;
        }
        x26 = (int64_t)(((int32_t)(x25)));
        loc_19c57bc:
        memcpy@plt((arg1 + 128), sp, (x26 << 2));
        *(int32_t*)((char*)(arg1) + 0x94) = ((int32_t)x25);
        x0 = 0;
        loc_19c57d4: // loop header
        return x0;
        loc_19c56f8:
        local_1c = -1;
        goto loc_19c57a4;
        loc_19c570c:
        auto call_32_1 = sub_19cbf9c(arg1, x24);
        x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x478));
        if (((call_32_1) & 1) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
        }
        *(int64_t*)(x23) = *(int64_t*)(x9);
        x8 = 0;
        goto loc_19c5730;
        loc_19c57f4:
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x25);
        loc_19c5808:
        x0 = 3;
        goto loc_19c57d4;
        // 0x19c54fc..0x19c5810: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 51 basic blocks (0 unwind)
    }

    // helper @ 0x19c5990 (264 bytes, 66 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c5990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 20737))) != 0) {
            loc_19c59a0: // loop header
            x8 = 0;
            loc_19c59a4: // loop header
            return ((int32_t)x8);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        if (x0 == 0) goto loc_19c59a0;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) - 3));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(13)) {
            *(int64_t*)(x0) = x8;
        }
        x8 = 0;
        if ((uint64_t)(((int32_t)x9)) > (uint64_t)(11)) goto loc_19c59a4;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cac678) + (x9 << 2)) + g_data_0x1cac678)))))) { // jump table @ 0x1cac678
            case 0: goto loc_19c5a00;
            case 1: goto loc_19c5a08;
            case 2: goto loc_19c5a60;
            case 3: case 4: goto loc_19c59f0;
            case 5: goto loc_19c59a4;
            case 6: case 7: goto loc_19c59f8;
            case 8: goto loc_19c5a7c;
            case 9: case 10: case 11: goto loc_19c59e8;
            default: goto loc_19c59a4;
        }
        loc_19c5a00:
        return sub_19cad4c(x0, x1, 5);
        loc_19c59e8:
        return sub_19e61e8(x0, x1, 5);
        loc_19c59f0:
        return sub_19e0680(x0, x1, 5);
        loc_19c59f8:
        return sub_19e06a0(x0, x1, 5);
        loc_19c5a08:
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x178))) == 2) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x3b9))) == 0) goto loc_19c5a90;
        }
        x8 = 0;
        x9 = 0;
        x10 = (int64_t)((x0 + 608));
        x11 = 0;
        x12 = 1;
        do {
            x13 = (int64_t)(*(int32_t*)((char*)(x10) + x9));
            if (((int32_t)(x13)) != -1) {
                *(int32_t*)((char*)(x1) + (((int64_t)(int32_t)(((int32_t)x11))) << 2)) = ((int32_t)x13);
                x8 = (int64_t)((((int32_t)((((int32_t)x12) << (((int32_t)((((int32_t)x11) + 16))) & 31)))) | ((int32_t)x8)));
                x11 = (int64_t)((((int32_t)x11) + 1));
            }
            x9 = (int64_t)((x9 + 4));
        } while (x9 != 8);
        goto loc_19c59a4;
        loc_19c5a60:
        *(int32_t*)(x1) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x258)));
        x8 = (int64_t)(((*(int64_t*)((char*)(x0) + 0x758) == 0) ? 0x10000 : (0 + 1)));
        goto loc_19c59a4;
        loc_19c5a7c:
        x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x3e0)) + 0x50));
        if (x3 == 0) goto loc_19c59a0;
        return ((auto(*)(...))(x3))(x0, x1, 5);
        loc_19c5a90:
        return sub_19d69e0(x0, x1, 5);
        // 0x19c5990..0x19c5a98: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x19c74ec (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c74ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_19c54fc(*(int64_t*)((char*)(arg0) + 0xa8), arg0);
        // 0x19c74ec..0x19c74fc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c74fc (152 bytes, 38 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c74fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xa8));
        if (*(int64_t*)((char*)(*(int64_t*)(x0)) + 0xa8) != 0) {
            local_8 = (int64_t)(((int32_t)x19));
            if (((int32_t)x19) != -1) {
                auto call_2_1 = sub_19e7910((x22 + 184), &local_8, 4);
                x0 = (int64_t)(call_2_1);
                x20 = (int64_t)((x22 + 184));
                if (x0 != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
                    if (x9 != 0) {
                        ((auto(*)(...))(x9))(*(int64_t*)(arg0), ((int32_t)x19), 4, *(int64_t*)((char*)(x22) + 0x68), *(int64_t*)((char*)(x0) + 0x10));
                    }
                    local_c = (int64_t)(((int32_t)x19));
                    auto call_5_1 = sub_19e786c(x20, &local_c, 4);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        return x0;
        // 0x19c74fc..0x19c7594: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19c7e98 (56 bytes, 14 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c7e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4ef0));
        if (*(int64_t*)((char*)(x0) + 0x4ef0) != 0) {
            x0 = (int64_t)((x0 + 20208));
            do {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x28))) == ((int32_t)x1)) goto loc_19c7ec4;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            } while (x8 != 0);
        }
        return x0;
        loc_19c7ec4:
        return sub_19e74d0(x0, x8, 0);
        // 0x19c7e98..0x19c7ed0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19c7f74 (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c7f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if (*(int64_t*)((char*)(x0) + 0xb0) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
            if (x8 == 0) {
                loc_19c7f8c:
                return x0;
            }
        }
        *(uint8_t*)((char*)(x8) + 0x1e0) = ((int32_t)((((int32_t)x1) & 1)));
        goto loc_19c7f8c;
        // 0x19c7f74..0x19c7f90: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19c82a8 (132 bytes, 33 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c82a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_19d5708((arg0 + 19920));
        return sub_19d5708((arg0 + 19984));
        // 0x19c82a8..0x19c832c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (3 unwind)
    }

    // helper @ 0x19c8508 (112 bytes, 28 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c8508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = -1;
        if (x8 == x8) {
            auto call_1_1 = socket@plt(10, 2, 0);
            x8 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x8)) != -1) {
                *(int32_t*)(&g_data_0x2564ec8) = 1;
                sub_19c3fb8(0, ((int32_t)x8));
                x8 = -1;
            } else {
                *(int32_t*)(&g_data_0x2564ec8) = 0;
                x8 = 0;
            }
        }
        return (((int32_t)x8) > 0);
        // 0x19c8508..0x19c8578: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19c8590 (1492 bytes, 373 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c8590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_8 = 0, local_c = 0;
        local_38 = -1;
        local_3c = -1;
        local_34 = -1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x28 = -1;
        if (((int32_t)(*(uint8_t*)(x0))) != 0) {
            local_8 = 0;
            local_0 = (int64_t)(x0);
            x20 = -1;
            x21 = 0;
            x23 = (int64_t)(x0);
            x25 = -1;
            x26 = -1;
            x27 = -1;
            x28 = -1;
        } else {
            x25 = -1;
            x26 = -1;
            x27 = -1;
            goto loc_19c89d4;
        }
        loc_19c8618: // loop header
        auto call_6_1 = sub_19d4a30((((int32_t)x8) & 255));
        if (((int32_t)(call_6_1)) == 0) {
            x8 = (int64_t)(*(uint8_t*)((x23 + 0x1)));
            x23 = (int64_t)((x23 + 0x1));
            if (((int32_t)(x8)) != 0) goto loc_19c8618;
        }
        auto call_8_1 = sub_19d4ad4(*(uint8_t*)(x23));
        if (((int32_t)(call_8_1)) != 0) {
            *(__int128*)(&local_10) = 0.0;
            *(__int128*)(&local_20) = 0.0;
            auto call_9_1 = sscanf@plt(x23, "%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]", &local_10);
            if (((int32_t)(call_9_1)) == 0) goto loc_19c8758;
            auto call_10_1 = strlen@plt(&local_10);
            x24 = (int64_t)(call_10_1);
            goto loc_19c875c;
        }
        auto call_11_1 = sub_19d4a0c(*(uint8_t*)(x23));
        if (((int32_t)(call_11_1)) != 0) {
            local_c = 0;
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(local_34))), (uint32_t)1U); // 0x19c867c
            if ((nzcv & 4u) == 0u) {
                loc_19c8684: // loop header
                auto call_13_1 = __errno@plt();
                *(int32_t*)(call_13_1) = 0;
                auto call_13_2 = strtol@plt(x23, &local_10, 10);
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(call_13_1)))), (uint32_t)(((int32_t)(*(int32_t*)(call_13_1))))); // 0x19c86a8
                x0 = (int64_t)(call_13_2);
                x8 = (int64_t)(*(int32_t*)(call_13_1));
                x19 = (int64_t)(*(int32_t*)(call_13_1));
                x24 = (int64_t)(call_13_1);
                if ((nzcv & 4u) == 0u) {
                    *(int32_t*)(x24) = ((int32_t)x19);
                }
                if (((int32_t)x8) != 0) goto loc_19c8b34;
                if (((uint64_t)((x0 + 0x80000000)) >> 32) != 0) goto loc_19c8b34;
                auto call_17_1 = sub_19c9d68();
                nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)1U); // 0x19c86d0
                x0 = (int64_t)(call_17_1);
                x8 = (int64_t)(local_10);
                x11 = (int64_t)((local_10 - x23));
                if ((nzcv & 4u) != 0u) goto loc_19c88e8;
                loc_19c86dc: // loop header
                nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x27)), (uint32_t)1U); // 0x19c86dc
                x9 = 0;
                x10 = (int64_t)(((nzcv & 4u) != 0u));
                if ((nzcv & 4u) == 0u) goto loc_19c8890;
                nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & ((int32_t)x28))))), (uint32_t)1U); // 0x19c86f0
                if ((nzcv & 4u) == 0u) goto loc_19c8890;
                nzcv = arm64_sub_nzcv64((uint64_t)(x11), (uint64_t)8U); // 0x19c86f8
                if ((nzcv & 4u) == 0u) goto loc_19c8890;
                auto v21_1 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x68db8bad))) >> 44))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x68db8bad))) >> 63))));
                auto v21_2 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x51eb851f))) >> 37))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x51eb851f))) >> 63))));
                auto v21_3 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x0) - (((int32_t)(v21_1)) * 10000))))) * (int64_t)(int32_t)(0x51eb851f));
                x26 = (int64_t)(v21_1);
                x27 = (int64_t)((((int32_t)x0) - (((int32_t)(v21_2)) * 100)));
                x28 = (int64_t)((((int32_t)((((int32_t)(((int64_t)(v21_3) >> 37))) + ((int32_t)(((uint64_t)(v21_3) >> 63)))))) - 1));
                goto loc_19c89b0;
            }
            auto call_48_1 = sscanf@plt(x23, "%02d:%02d:%02d%n", &local_3c, &local_38, &local_34, &local_c);
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(call_48_1))), (uint32_t)3U); // 0x19c887c
            if ((nzcv & 4u) != 0u) {
                x8 = (int64_t)((x23 + local_c));
            } else {
                nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(local_34))), (uint32_t)1U); // 0x19c8964
                if ((nzcv & 4u) == 0u) goto loc_19c8684;
                auto call_69_1 = sscanf@plt(x23, "%02d:%02d%n", &local_3c, &local_38, &local_c);
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(call_69_1))), (uint32_t)2U); // 0x19c8988
                if ((nzcv & 4u) == 0u) goto loc_19c8684;
                local_34 = 0;
                x8 = (int64_t)((x23 + local_c));
            }
            loc_19c89b0:
            x23 = (int64_t)(x8);
        }
        loc_19c89b4:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x21)), (uint32_t)4U); // 0x19c89b4
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            x8 = (int64_t)(*(uint8_t*)(x23));
            x21 = (int64_t)((((int32_t)x21) + 1));
            if (((int32_t)(x8)) != 0) goto loc_19c8618;
        }
        nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(local_34))), (uint32_t)1U); // 0x19c89cc
        x8 = (int64_t)(local_34);
        if ((nzcv & 4u) != 0u) {
            loc_19c89d4:
            local_38 = 0;
            local_34 = 0;
            x8 = 0;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x26)), (uint32_t)1583U); // 0x19c89e0
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x28)), (uint32_t)1U); // 0x19c89e8
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x27)), (uint32_t)1U); // 0x19c89f0
                if ((nzcv & 4u) == 0u) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)60U); // 0x19c89f8
                    if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x28)), (uint32_t)11U); // 0x19c8a00
                        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
                            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x27)), (uint32_t)31U); // 0x19c8a08
                            if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
                                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(local_3c))), (uint32_t)23U); // 0x19c8a14
                                x9 = (int64_t)(local_3c);
                                if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
                                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(local_38))), (uint32_t)59U); // 0x19c8a20
                                    x10 = (int64_t)(local_38);
                                    if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
                                        x9 = (int64_t)(((int32_t)(x9)));
                                        x10 = (int64_t)(((int32_t)(x10)));
                                        if ((((int32_t)x28) & (1ULL << 31)) == 0) {
                                            x11 = (int64_t)(((int32_t)x28));
                                        } else {
                                            auto v88_1 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((11 - ((int32_t)x28))))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 63);
                                            auto v88_2 = ((int64_t)(((int64_t)(int32_t)(((int32_t)((11 - ((int32_t)x28))))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 33);
                                            auto v88_3 = (11 - ((int32_t)((((int32_t)((11 - ((int32_t)x28)))) - (((int32_t)((((int32_t)(v88_2)) + ((int32_t)(v88_1))))) * 12)))));
                                            x11 = (int64_t)(v88_3);
                                            x26 = (int64_t)((((int32_t)((((int32_t)(v88_2)) + ((int32_t)(v88_1))))) + ((int32_t)x26)));
                                        }
                                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x28)), (uint32_t)2U); // 0x19c8a78
                                        auto v89_1 = (*(int32_t*)((char*)(g_data_0x1cacca8) + (((int64_t)(int32_t)(((int32_t)x11))) << 2)) + ((int64_t)(int32_t)(((int32_t)x27))));
                                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) - ((int32_t)(((((nzcv >> 3) & 1u) != (nzcv & 1u))))))))), (uint32_t)0U); // 0x19c8aa8
                                        auto v89_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x26) - ((int32_t)(((((nzcv >> 3) & 1u) != (nzcv & 1u))))))))) * (int64_t)(int32_t)(0xae147ae1));
                                        auto v89_3 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x26) - ((int32_t)(((((nzcv >> 3) & 1u) != (nzcv & 1u))))))))) * (int64_t)(int32_t)(0x51eb851f));
                                        auto v89_4 = (((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)((((int32_t)((((int32_t)x26) - ((int32_t)(((((nzcv >> 3) & 1u) != (nzcv & 1u)))))))) + 3))) : ((int32_t)((((int32_t)x26) - ((int32_t)(((((nzcv >> 3) & 1u) != (nzcv & 1u)))))))));
                                        auto v89_5 = (((int32_t)((((int32_t)(((int64_t)(v89_2) >> 37))) + ((int32_t)(((uint64_t)(v89_2) >> 63)))))) + ((int32_t)(((int32_t)(v89_4))) >> 2));
                                        auto v89_6 = (((int32_t)(v89_5)) + ((int32_t)((((int32_t)(((int64_t)(v89_3) >> 39))) + ((int32_t)(((uint64_t)(v89_3) >> 63)))))));
                                        auto v89_7 = ((v89_1 + ((int64_t)(int32_t)(((int32_t)((((int32_t)x26) - 1970)))) * (int64_t)(int32_t)(365))) + ((int64_t)(int32_t)(((int32_t)((((int32_t)(v89_6)) - 477))))));
                                        nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)1U); // 0x19c8af4
                                        nzcv = arm64_sub_nzcv64((uint64_t)(((((x10 + ((x9 + (v89_7 * 24)) * 60)) * 60) + ((int64_t)(int32_t)(((int32_t)x8)))) + 0xfffffffffffeae80)), (uint64_t)((0x7fffffffffffffff - ((int64_t)(int32_t)(((int32_t)((((nzcv & 4u) != 0u) ? 0 : ((int32_t)x25))))))))); // 0x19c8b14
                                        auto v89_8 = (((((x10 + ((x9 + (v89_7 * 24)) * 60)) * 60) + ((int64_t)(int32_t)(((int32_t)x8)))) + 0xfffffffffffeae80) + ((int64_t)(int32_t)(((int32_t)((((nzcv & 4u) != 0u) ? 0 : ((int32_t)x25)))))));
                                        nzcv = ((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u))))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((nzcv & 4u) != 0u) ? 0 : ((int32_t)x25))))), (uint32_t)(0U)) : 0x4u; // 0x19c8b1c
                                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((nzcv & 4u) != 0u) ? 0 : ((int32_t)x25))))), (uint32_t)1U); // 0x19c8b24
                                        int64_t prev_x8_89 = x8;
                                        x8 = (int64_t)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? 0x7fffffffffffffff : v89_8));
                                        x9 = (int64_t)(((((x10 + ((x9 + (v89_7 * 24)) * 60)) * 60) + ((int64_t)(int32_t)(((int32_t)prev_x8_89)))) + 0xfffffffffffeae80));
                                        x11 = (int64_t)((0x7fffffffffffffff - ((int64_t)(int32_t)(((int32_t)((((nzcv & 4u) != 0u) ? 0 : ((int32_t)x25))))))));
                                        if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_19c8b58;
                                        nzcv = arm64_sub_nzcv64((uint64_t)(x9), (uint64_t)(x11)); // 0x19c8b2c
                                        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) goto loc_19c8b58;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_19c8b34:
        x0 = 0xffffffffffffffff;
        loc_19c8b38: // loop header
        return x0;
        loc_19c85fc: // loop header
        x9 = 0;
        x25 = -1;
        loc_19c8604: // loop header
        nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x27)), (uint32_t)1U); // 0x19c8608
        x11 = (int64_t)(local_8);
        if (((int32_t)(((nzcv & 4u) != 0u))) == 0) {
        } else {
            loc_19c8898:
            if (((int32_t)x11) == 0) {
                if (((int32_t)x9) == 0) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x0) - 1)))), (uint32_t)31U); // 0x19c88a4
                    x9 = (int64_t)((((int32_t)(((nzcv & 2u) == 0u))) | ((int32_t)x9)));
                    x11 = 1;
                    x27 = (int64_t)((((nzcv & 2u) == 0u) ? ((int32_t)x0) : (~0)));
                }
            }
        }
        do {
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x26)), (uint32_t)1U); // 0x19c88b8
            if ((nzcv & 4u) != 0u) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)1U); // 0x19c88c0
                if ((nzcv & 4u) != 0u) {
                    if (((int32_t)x9) == 0) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)99U); // 0x19c88cc
                        x26 = (int64_t)(((int32_t)x0));
                        if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) goto loc_19c89a4;
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)71U); // 0x19c88d8
                        if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_19c89a0;
                        x26 = (int64_t)((((int32_t)x0) + 1900));
                        goto loc_19c89a4;
                    }
                }
            }
            local_8 = (int64_t)(((int32_t)x11));
            if (((int32_t)x9) == 0) {
                goto loc_19c8b34;
            }
            goto loc_19c89b0;
            loc_19c8758:
            x24 = 0;
            loc_19c875c:
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x20)), (uint32_t)1U); // 0x19c875c
            if ((nzcv & 4u) == 0u) {
                x19 = 0;
            } else {
                nzcv = arm64_sub_nzcv64((uint64_t)(x24), (uint64_t)3U); // 0x19c8774
                x19 = (int64_t)((((nzcv & 6u) == 2u) ? 0x1cac931 : 0x1cac89e));
                x20 = 0;
                loc_19c8788: // loop header
                auto call_26_1 = sub_19e6e24(&local_10, *(int64_t*)(x19));
                if (((int32_t)(call_26_1)) == 0) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x20)), (uint32_t)6U); // 0x19c8798
                    x19 = (int64_t)((x19 + 8));
                    x20 = (int64_t)((((int32_t)x20) + 1));
                    if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_19c8788;
                    x20 = -1;
                }
                nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x20)), (uint32_t)1U); // 0x19c87ac
                x19 = (int64_t)(((nzcv & 4u) == 0u));
            }
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x28)), (uint32_t)1U); // 0x19c87b4
            if ((nzcv & 4u) != 0u) {
                if (((int32_t)x19) == 0) {
                    x22 = 0x1cac8b6;
                    x28 = 0;
                    loc_19c87cc: // loop header
                    auto call_33_1 = sub_19e6e24(&local_10, *(int64_t*)(x22));
                    if (((int32_t)(call_33_1)) == 0) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x28)), (uint32_t)11U); // 0x19c87dc
                        x22 = (int64_t)((x22 + 8));
                        x28 = (int64_t)((((int32_t)x28) + 1));
                        if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_19c87cc;
                        x28 = -1;
                    }
                    nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x28)), (uint32_t)1U); // 0x19c87f0
                    x19 = (int64_t)((((int32_t)x19) | ((int32_t)(((nzcv & 4u) == 0u)))));
                }
            }
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)1U); // 0x19c87fc
            if ((nzcv & 4u) != 0u) {
                if (((int32_t)x19) == 0) {
                    x22 = 0;
                    x25 = (int64_t)("GMT");
                    do {
                        auto call_40_1 = sub_19e6e24(&local_10, x25);
                        if (((int32_t)(call_40_1)) != 0) goto loc_19c8848;
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x22) + 1)))), (uint32_t)69U); // 0x19c8828
                        x22 = (int64_t)((((int32_t)x22) + 1));
                        x25 = (int64_t)((x25 + 12));
                    } while ((nzcv & 2u) == 0u);
                    if ((((int32_t)x19) & 1) == 0) goto loc_19c8b34;
                    x25 = -1;
                    goto loc_19c8854;
                }
            }
            if ((((int32_t)x19) & 1) == 0) {
            } else {
                loc_19c8854:
                x23 = (int64_t)((x23 + x24));
                goto loc_19c89b4;
            }
            goto loc_19c8b34;
            loc_19c8848:
            x25 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x8))) * 60));
            goto loc_19c8854;
            loc_19c8890:
            x11 = (int64_t)(local_8);
        } while (((int32_t)x10) == 0);
        goto loc_19c8898;
        loc_19c88e8:
        nzcv = arm64_sub_nzcv64((uint64_t)(x23), (uint64_t)(local_0)); // 0x19c88ec
        if ((nzcv & 6u) != 2u) goto loc_19c86dc;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)1400U); // 0x19c88f4
        if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) goto loc_19c86dc;
        nzcv = arm64_sub_nzcv64((uint64_t)(x11), (uint64_t)4U); // 0x19c88fc
        if ((nzcv & 4u) == 0u) goto loc_19c86dc;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x23) - 0x1)))), (uint32_t)45U); // 0x19c8908
        x9 = (int64_t)(*(uint8_t*)((char*)(x23) - 0x1));
        if ((nzcv & 4u) == 0u) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)43U); // 0x19c8910
            if ((nzcv & 4u) == 0u) goto loc_19c85fc;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)43U); // 0x19c8924
        auto v65_1 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x51eb851f))) >> 37))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x51eb851f))) >> 63))));
        auto v65_2 = (((int32_t)((((int32_t)((((int32_t)x0) - (((int32_t)(v65_1)) * 100)))) + (((int32_t)(v65_1)) * 60)))) * 60);
        x9 = 1;
        x25 = (int64_t)((((nzcv & 4u) == 0u) ? ((int32_t)(v65_2)) : (-((int32_t)(v65_2)))));
        goto loc_19c8604;
        loc_19c89a0:
        x26 = (int64_t)((((int32_t)x0) + 2000));
        loc_19c89a4:
        nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)x27)), (uint32_t)1U); // 0x19c89a4
        local_8 = (int64_t)(((int32_t)(((nzcv & 4u) == 0u))));
        goto loc_19c89b0;
        loc_19c8b58:
        nzcv = arm64_add_nzcv64((uint64_t)(x8), (uint64_t)1U); // 0x19c8b58
        x0 = (int64_t)((((nzcv & 4u) != 0u) ? 0 : x8));
        goto loc_19c8b38;
        // 0x19c8590..0x19c8b64: 373 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 94 basic blocks (0 unwind)
    }

    // helper @ 0x19c9038 (268 bytes, 67 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c9038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x2 != 0) {
            local_8 = 0;
            local_10 = 0;
            x9 = (int64_t)(&local_8);
            x10 = (int64_t)(&local_8);
            loc_19c90f8:
            if (x0 >= *(int64_t*)((char*)(x2) + 0x20)) goto loc_19c9084;
            loc_19c9104:
            x8 = (int64_t)(*(int64_t*)(x2));
            if (x8 != 0) goto loc_19c9050;
            loc_19c910c:
            x8 = (int64_t)(x2);
            loc_19c9110:
            *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)(x8);
            *(int64_t*)(x10) = *(int64_t*)((char*)(x8) + 0x8);
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(x8) + 0x8) = local_8;
            goto loc_19c913c;
        }
        x8 = 0;
        loc_19c913c:
        return x8;
        loc_19c9050: // loop header
        if (x0 >= *(int64_t*)((char*)(x8) + 0x20)) {
            if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) goto loc_19c90b4;
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x28))) <= ((int32_t)x1)) goto loc_19c90b4;
        }
        *(int64_t*)(x2) = *(int64_t*)((char*)(x8) + 0x8);
        *(int64_t*)((char*)(x8) + 0x8) = x2;
        if (*(int64_t*)(x8) == 0) {
        } else {
            loc_19c90b8:
            *(int64_t*)(x10) = x8;
            x10 = (int64_t)(x8);
            loc_19c90f4:
            x2 = (int64_t)(*(int64_t*)(x8));
            goto loc_19c90f8;
        }
        goto loc_19c9110;
        loc_19c9084: // loop header
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            if (((int32_t)(*(int32_t*)((char*)(x2) + 0x28))) > ((int32_t)x1)) goto loc_19c9104;
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_19c910c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
        if (x8 != 0) {
            if (x0 < *(int64_t*)((char*)(x8) + 0x20)) {
                loc_19c90ac: // loop header
                x8 = (int64_t)(x2);
            } else {
                if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x28))) >= ((int32_t)x1)) goto loc_19c90ac;
                }
                *(int64_t*)((char*)(x2) + 0x8) = *(int64_t*)(x8);
                *(int64_t*)(x8) = x2;
                if (*(int64_t*)((char*)(x8) + 0x8) == 0) goto loc_19c9110;
            }
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            int64_t prev_x8_18 = x8;
            x8 = (int64_t)((x8 + 8));
            x9 = (int64_t)(prev_x8_18);
            goto loc_19c90f4;
        }
        goto loc_19c910c;
        loc_19c90b4:
        x8 = (int64_t)(x2);
        goto loc_19c90b8;
        // 0x19c9038..0x19c9144: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x19c9144 (232 bytes, 58 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c9144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x2 = 0, x8 = 0;
        x2 = (int64_t)(arg2);
        if (arg3 != 0) {
            if (x2 != 0) {
                auto call_2_1 = sub_19c9038(arg0, arg1);
                x2 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x20));
                if (arg0 == *(int64_t*)((char*)(x2) + 0x20)) {
                    if (((int32_t)(*(int32_t*)((char*)(x2) + 0x28))) != ((int32_t)(arg1))) goto loc_19c91c0;
                    *(int64_t*)((char*)(arg3) + 0x10) = x2;
                    *(__int128*)((char*)(arg3) + 0x20) = *(__int128*)(g_data_0x1caccd8);
                    *(int64_t*)((char*)(arg3) + 0x18) = *(int64_t*)((x2 + 0x18));
                    *(int64_t*)((char*)(*(int64_t*)((x2 + 0x18))) + 0x10) = arg3;
                    x8 = (int64_t)((x2 + 0x18));
                    goto loc_19c9214;
                }
                if (x2 != 0) {
                    loc_19c91c0:
                    if (arg0 >= x8) {
                        if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) goto loc_19c91f0;
                        if (((int32_t)(*(int32_t*)((char*)(x2) + 0x28))) <= ((int32_t)(arg1))) goto loc_19c91f0;
                    }
                    *(int64_t*)(arg3) = *(int64_t*)(x2);
                    *(int64_t*)((char*)(arg3) + 0x8) = x2;
                    goto loc_19c9200;
                }
            }
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
            x2 = (int64_t)(arg3);
            loc_19c9200:
            *(int64_t*)(x2) = 0;
            *(int64_t*)((char*)(arg3) + 0x20) = arg0;
            *(int64_t*)((char*)(arg3) + 0x28) = arg1;
            *(int64_t*)((char*)(arg3) + 0x10) = arg3;
            x2 = (int64_t)(arg3);
            x8 = (int64_t)((arg3 + 24));
            loc_19c9214:
            *(int64_t*)(x8) = arg3;
        }
        return x2;
        loc_19c91f0:
        *(int64_t*)(arg3) = x2;
        *(int64_t*)((char*)(arg3) + 0x8) = *(int64_t*)((x2 + 0x8));
        x2 = (int64_t)((x2 + 0x8));
        goto loc_19c9200;
        // 0x19c9144..0x19c922c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x19c92e8 (240 bytes, 60 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c92e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = 1;
        x8 = (int64_t)(arg0);
        if (x8 != 0) {
            if (arg1 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (x0 == -1) {
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) == -1) goto loc_19c9370;
                }
                auto call_4_1 = sub_19c9038(x0, *(int64_t*)((char*)(arg1) + 0x28), x8);
                if (call_4_1 != arg1) {
                    x0 = 2;
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if (x8 != arg1) {
                        *(__int128*)((char*)(x8) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
                        *(__int128*)(x8) = *(__int128*)(arg1);
                        *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
                        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + 0x10) = x8;
                    } else {
                        if (*(int64_t*)(arg1) != 0) {
                            auto call_11_1 = sub_19c9038(*(int64_t*)((char*)(arg1) + 0x20), *(int64_t*)((char*)(arg1) + 0x28));
                            *(int64_t*)((char*)(call_11_1) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
                            x8 = (int64_t)(call_11_1);
                        } else {
                            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                        }
                    }
                    x0 = 0;
                    loc_19c93c8:
                    *(int64_t*)(arg2) = x8;
                }
            }
        }
        loc_19c93cc:
        return x0;
        loc_19c9370:
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if (x9 != arg1) {
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + 0x10) = x9;
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x10) = arg1;
            x0 = 0;
        } else {
            x0 = 3;
            goto loc_19c93cc;
        }
        goto loc_19c93c8;
        // 0x19c92e8..0x19c93d8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x19c93d8 (88 bytes, 22 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c93d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(arg1);
        x20 = (int64_t)(vcall_0_1);
        if (x20 != 0) {
            memcpy@plt(x20, arg0, arg1);
        }
        return x20;
        // 0x19c93d8..0x19c9430: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19c9430 (92 bytes, 23 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c9430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb0)))(arg0);
        x20 = (int64_t)(vcall_0_1);
        if (arg1 != 0) {
            if (x20 == 0) {
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(arg0);
            }
        }
        return x20;
        // 0x19c9430..0x19c948c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19c9b28 (104 bytes, 26 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(16);
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)(x0) = arg1;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            if (arg0 == 0) goto loc_19c9b7c;
            x9 = (int64_t)(arg0);
            do {
                x8 = (int64_t)(x9);
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            } while (*(int64_t*)((char*)(x8) + 0x8) != 0);
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            goto loc_19c9b80;
        }
        x19 = 0;
        loc_19c9b80:
        return x19;
        loc_19c9b7c:
        x19 = (int64_t)(x0);
        goto loc_19c9b80;
        // 0x19c9b28..0x19c9b90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x19c9b90 (152 bytes, 38 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_1);
        if (x20 != 0) {
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(16);
            x0 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                *(int64_t*)(x0) = x20;
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                if (arg0 != 0) {
                    x9 = (int64_t)(arg0);
                    do {
                        x8 = (int64_t)(x9);
                        x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    } while (*(int64_t*)((char*)(x8) + 0x8) != 0);
                    *(int64_t*)((char*)(x8) + 0x8) = x0;
                    if (arg0 != 0) {
                        loc_19c9c18:
                        return x19;
                    }
                    goto loc_19c9c00;
                }
                x19 = (int64_t)(x0);
                if (x19 != 0) goto loc_19c9c18;
            }
            loc_19c9c00:
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x20);
        }
        x19 = 0;
        goto loc_19c9c18;
        // 0x19c9b90..0x19c9c28: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x19c9c28 (128 bytes, 32 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            x19 = 0;
            loc_19c9c44: // loop header
            auto call_2_1 = sub_19c9b90(x19, *(int64_t*)(x20));
            x0 = (int64_t)(call_2_1);
            if (x0 != 0) {
                x19 = (int64_t)(x0);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x20 != 0) goto loc_19c9c44;
                goto loc_19c9c98;
            }
            if (x19 != 0) {
                x20 = 0x2564ea8;
                do {
                    ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)(x19));
                    *(int64_t*)(x19) = 0;
                    ((auto(*)(...))(*(int64_t*)(x20)))(x19);
                    x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                } while (x19 != 0);
            }
            x0 = 0;
        }
        loc_19c9c98:
        return x0;
        // 0x19c9c28..0x19c9ca8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x19c9ca8 (84 bytes, 21 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            x20 = 0x2564ea8;
            do {
                ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)(x19));
                *(int64_t*)(x19) = 0;
                auto vcall_2_2 = ((auto(*)(...))(*(int64_t*)(x20)))(x19);
                x0 = (int64_t)(vcall_2_2);
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            } while (x19 != 0);
        }
        return x0;
        // 0x19c9ca8..0x19c9cfc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19c9d44 (20 bytes, 5 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19c9d44..0x19c9d58: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (2 unwind)
    }

    // helper @ 0x19c9d58 (12 bytes, 3 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(arg0)) & 0x7fffffff);
        // 0x19c9d58..0x19c9d64: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x19c9d68 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(arg0)) & 0x7fffffff);
        // 0x19c9d68..0x19c9d70: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c9d70 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19c9d70..0x19c9d74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c9d74 (12 bytes, 3 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19c9d74..0x19c9d80: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x19c9d80 (36 bytes, 9 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19c9d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19c9d80..0x19c9da4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (5 unwind)
    }

    // helper @ 0x19ca9e0 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ca9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x19ca9e0..0x19ca9e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19ca9ec (72 bytes, 18 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ca9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564ec0)))(1, 16);
        *(int64_t*)(arg0) = vcall_0_1;
        return ((int32_t)(((vcall_0_1 == 0) ? 27 : 0)));
        // 0x19ca9ec..0x19caa34: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19caa34 (16 bytes, 4 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19caa34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(arg0, *(int64_t*)(0x2564ea8));
        // 0x19caa34..0x19caa44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19caa44 (72 bytes, 18 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19caa44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564ec0)))(1, 16);
        *(int64_t*)(arg0) = vcall_0_1;
        return ((int32_t)(((vcall_0_1 == 0) ? 27 : 0)));
        // 0x19caa44..0x19caa8c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19cb048 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x19cb048..0x19cb050: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19cb050 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x19cb050..0x19cb058: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19cb058 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x19cb058..0x19cb060: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19cb060 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x19cb060..0x19cb068: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19cb678 (228 bytes, 57 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x22 = (int64_t)(arg1);
        if (x22 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
                sub_19e8cc0(arg0, 5, 2);
            }
            sub_19e7b44(arg1, &local_8);
            auto call_3_2 = sub_19e7b54(&local_8);
            x22 = (int64_t)(call_3_2);
            if (x22 != 0) {
                do {
                    auto call_4_1 = sub_19e7b54(&local_8);
                    int64_t prev_x22_4 = x22;
                    x22 = (int64_t)(call_4_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(prev_x22_4) + 0x18)) + 0x10));
                    loc_19cb6ec: // loop header
                    if (x23 != 0) {
                        auto vcall_6_1 = ((auto(*)(...))(arg3))(*(int64_t*)(x23), arg2);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        if (((int32_t)(vcall_6_1)) != 1) goto loc_19cb6ec;
                        goto loc_19cb72c;
                    }
                } while (x22 != 0);
            }
            if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
                sub_19e8d10(arg0, 5);
            }
        }
        x0 = 0;
        loc_19cb744:
        return x0;
        loc_19cb72c:
        if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
            sub_19e8d10(arg0, 5);
        }
        x0 = 1;
        goto loc_19cb744;
        // 0x19cb678..0x19cb75c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x19cbf9c (32 bytes, 8 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cbf9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x478));
        if (x8 != 0) {
            return (*(int64_t*)(x8) == x0);
        }
        return 0;
        // 0x19cbf9c..0x19cbfbc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19cbfbc (32 bytes, 8 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cbfbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x458));
        if (x8 != 0) {
            return (*(int64_t*)(x8) == x0);
        }
        return 0;
        // 0x19cbfbc..0x19cbfdc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19cc064 (172 bytes, 43 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cc064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x8 != 0) {
            ((auto(*)(...))(x8))(*(int64_t*)((char*)(arg0) + 0x40));
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = arg0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        sub_19c9ca8(*(int64_t*)((char*)(arg0) + 0x50));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) {
            sub_19c9ca8(*(int64_t*)((char*)(arg0) + 0x58));
        }
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x60));
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x70));
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x68));
        auto call_4_4 = memset@plt((arg0 + 8), 0, 440);
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        return call_4_4;
        // 0x19cc064..0x19cc110: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19cc110 (284 bytes, 71 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cc110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = memset@plt((arg0 + 8), 0, 440);
        *(int64_t*)(arg0) = arg1;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        return call_0_1;
        // 0x19cc110..0x19cc22c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x19cc22c (564 bytes, 141 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cc22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1caceb8) + (x8 << 2)) + g_data_0x1caceb8)))))) { // jump table @ 0x1caceb8
                case 0: goto loc_19cc2c8;
                case 1: goto loc_19cc268;
                case 2: goto loc_19cc290;
                case 3: goto loc_19cc2ac;
                case 4: goto loc_19cc3b8;
                default: goto loc_19cc284;
            }
            loc_19cc2c8:
            if (*(int64_t*)((char*)(arg1) + 0x58) == 0) goto loc_19cc3e4;
            auto call_11_1 = sub_19c9c28();
            x22 = (int64_t)(call_11_1);
            if (x22 == 0) goto loc_19cc43c;
            auto call_12_1 = sub_19cc8c8(arg0, x22, 1);
            x21 = (int64_t)(((int32_t)(call_12_1)));
            if (((int32_t)(x21)) == 0) goto loc_19cc2fc;
            sub_19c9ca8(x22);
            goto loc_19cc2fc;
        }
        loc_19cc284:
        x21 = 43;
        if (arg0 == 0) {
        } else {
            loc_19cc300: // loop header
            *(int64_t*)((char*)(arg0) + 0xa0) = *(int64_t*)((char*)(arg1) + 0xa0);
            if (((int32_t)x21) == 0) {
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x60));
                *(int64_t*)((char*)(arg0) + 0x60) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
                x22 = 0x2564ea8;
                if (x21 != 0) {
                    auto vcall_17_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x21);
                    *(int64_t*)((char*)(arg0) + 0x60) = vcall_17_1;
                    if (vcall_17_1 == 0) goto loc_19cc3f0;
                }
                ((auto(*)(...))(*(int64_t*)(x22)))(*(int64_t*)((char*)(arg0) + 0x70));
                *(int64_t*)((char*)(arg0) + 0x70) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
                if (x21 != 0) {
                    auto vcall_19_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x21);
                    *(int64_t*)((char*)(arg0) + 0x70) = vcall_19_1;
                    if (vcall_19_1 == 0) goto loc_19cc3f0;
                }
                ((auto(*)(...))(*(int64_t*)(x22)))(*(int64_t*)((char*)(arg0) + 0x68));
                *(int64_t*)((char*)(arg0) + 0x68) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                if (x20 != 0) {
                    auto vcall_21_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
                    *(int64_t*)((char*)(arg0) + 0x68) = vcall_21_1;
                    if (vcall_21_1 == 0) goto loc_19cc3f0;
                }
                x21 = 0;
                goto loc_19cc448;
            }
            loc_19cc3f4:
            sub_19cc064(arg0);
            goto loc_19cc448;
        }
        loc_19cc444:
        x21 = 23;
        loc_19cc448:
        return ((int32_t)x21);
        loc_19cc268:
        auto call_2_1 = sub_19cc460(arg0, *(int64_t*)((char*)(arg1) + 0x20), *(int64_t*)((char*)(arg1) + 0x78));
        x21 = (int64_t)(((int32_t)(call_2_1)));
        if (((int32_t)(x21)) == 0) {
            goto loc_19cc2c8;
        }
        loc_19cc2fc:
        if (arg0 == 0) goto loc_19cc444;
        goto loc_19cc300;
        loc_19cc290:
        auto call_6_1 = sub_19cc558(arg0, *(int64_t*)((char*)(arg1) + 0x20));
        x21 = (int64_t)(((int32_t)(call_6_1)));
        if (((int32_t)(x21)) == 26) {
        } else {
            loc_19cc2c4: // loop header
            if (((int32_t)x21) != 0) goto loc_19cc2fc;
        }
        goto loc_19cc2c8;
        loc_19cc2ac:
        auto call_8_1 = sub_19cc6f0(arg0, *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x28), *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x38), *(int64_t*)((char*)(arg1) + 0x40));
        x21 = (int64_t)(((int32_t)(call_8_1)));
        goto loc_19cc2c4;
        loc_19cc3b8:
        auto call_23_1 = sub_19cc784(*(int64_t*)(arg0));
        x22 = (int64_t)(call_23_1);
        if (x22 != 0) {
            auto call_24_1 = sub_19ccd10(arg0, x22, 1);
            x21 = (int64_t)(((int32_t)(call_24_1)));
            if (((int32_t)(x21)) == 0) goto loc_19cc408;
            goto loc_19cc2c4;
        }
        x21 = 27;
        if (x21 != 0) goto loc_19cc2c4;
        loc_19cc408:
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x40)) + 0x10));
        if (x23 == 0) goto loc_19cc2c4;
        loc_19cc414: // loop header
        auto call_32_1 = sub_19cc83c(x22);
        x0 = (int64_t)(call_32_1);
        if (x0 != 0) {
            auto call_33_1 = sub_19cc22c(x0, x23);
            x21 = (int64_t)(((int32_t)(call_33_1)));
            if (((int32_t)(x21)) != 0) goto loc_19cc2c4;
            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x23 != 0) goto loc_19cc414;
            goto loc_19cc2c4;
        }
        loc_19cc43c:
        x21 = 27;
        if (arg0 != 0) goto loc_19cc300;
        goto loc_19cc444;
        loc_19cc3e4:
        x21 = 0;
        if (arg0 != 0) goto loc_19cc300;
        goto loc_19cc444;
        loc_19cc3f0:
        x21 = 27;
        goto loc_19cc3f4;
        // 0x19cc22c..0x19cc460: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x19cc460 (248 bytes, 62 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cc460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x20 = (int64_t)(arg2);
        if (arg0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != 0) {
                ((auto(*)(...))(x8))(*(int64_t*)((char*)(arg0) + 0x40));
            }
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = arg0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x78) = 0;
            *(int64_t*)((char*)(arg0) + 0xb0) = 0;
            *(int64_t*)((char*)(arg0) + 0xb8) = 0;
            *(int64_t*)((char*)(arg0) + 0xa8) = 0;
            *(int32_t*)((char*)(arg0) + 0x18) = 0;
            if (arg1 == 0) goto loc_19cc53c;
            if (arg2 == -1) {
                auto call_5_1 = strlen@plt(arg1);
                x20 = (int64_t)(call_5_1);
            }
            auto vcall_6_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))((x20 + 1));
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_6_1;
            x8 = (int64_t)(vcall_6_1);
            if (x8 == 0) goto loc_19cc544;
            *(int64_t*)((char*)(arg0) + 0x78) = x20;
            if (x20 != 0) {
                memcpy@plt(x8, arg1, x20);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            }
            *(uint8_t*)((char*)(x8) + x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x28) = g_data_0x19cca90;
            *(int64_t*)((char*)(arg0) + 0x30) = g_data_0x19ccae4;
            *(int64_t*)((char*)(arg0) + 0x38) = g_data_0x19ccb30;
            *(int32_t*)((char*)(arg0) + 0x18) = 1;
            x0 = 0;
            goto loc_19cc548;
        }
        x0 = 43;
        loc_19cc548:
        return x0;
        loc_19cc53c:
        x0 = 0;
        goto loc_19cc548;
        loc_19cc544:
        x0 = 27;
        goto loc_19cc548;
        // 0x19cc460..0x19cc558: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x19cc558 (408 bytes, 102 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cc558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_30 = 0;
        x20 = (int64_t)(arg1);
        if (arg0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != 0) {
                ((auto(*)(...))(x8))(*(int64_t*)((char*)(arg0) + 0x40));
            }
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = arg0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x78) = 0;
            *(int64_t*)((char*)(arg0) + 0xb0) = 0;
            *(int64_t*)((char*)(arg0) + 0xb8) = 0;
            *(int64_t*)((char*)(arg0) + 0xa8) = 0;
            *(int32_t*)((char*)(arg0) + 0x18) = 0;
            if (arg1 == 0) {
                loc_19cc6cc:
                return ((int32_t)x20);
            }
            auto call_4_1 = stat@plt(arg1, sp);
            if (((int32_t)(call_4_1)) == 0) {
                auto call_5_1 = access@plt(arg1, 4);
                if (((int32_t)(call_5_1)) == 0) goto loc_19cc6e8;
            }
            x21 = 26;
            loc_19cc5d0: // loop header
            auto vcall_7_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(arg1);
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_7_1;
            *(int64_t*)((char*)(arg0) + 0x78) = 0xffffffffffffffff;
            x22 = (int64_t)(((vcall_7_1 == 0) ? 27 : ((int32_t)x21)));
            x23 = 0x2564eb8;
            if (((int32_t)(x22)) == 0) {
                if (((int32_t)((((int32_t)(local_10)) & 0xf000))) == 32768) {
                    *(int64_t*)((char*)(arg0) + 0x30) = g_data_0x19ccb64;
                    *(int64_t*)((char*)(arg0) + 0x78) = local_30;
                }
            }
            *(int64_t*)((char*)(arg0) + 0x28) = g_data_0x19ccbe0;
            *(int64_t*)((char*)(arg0) + 0x38) = g_data_0x19ccc54;
            *(int32_t*)((char*)(arg0) + 0x18) = 2;
            auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(x23)))(arg1);
            x20 = (int64_t)(vcall_10_1);
            if (x20 == 0) goto loc_19cc6c8;
            auto call_11_1 = basename@plt(x20);
            auto vcall_11_2 = ((auto(*)(...))(*(int64_t*)(x23)))(call_11_1);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x20);
            x20 = 27;
            x21 = (int64_t)(vcall_11_2);
            x24 = 0x2564ea8;
            if (x21 == 0) goto loc_19cc6cc;
            ((auto(*)(...))(*(int64_t*)(x24)))(*(int64_t*)((char*)(arg0) + 0x68));
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
            auto vcall_12_2 = ((auto(*)(...))(*(int64_t*)(x23)))(x21);
            *(int64_t*)((char*)(arg0) + 0x68) = vcall_12_2;
            ((auto(*)(...))(*(int64_t*)(x24)))(x21);
            x20 = (int64_t)(((vcall_12_2 == 0) ? ((int32_t)x20) : ((int32_t)x22)));
            goto loc_19cc6cc;
        }
        x20 = 43;
        goto loc_19cc6cc;
        loc_19cc6c8:
        x20 = 27;
        goto loc_19cc6cc;
        loc_19cc6e8:
        x21 = 0;
        goto loc_19cc5d0;
        // 0x19cc558..0x19cc6f0: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x19cc6f0 (148 bytes, 37 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cc6f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        if (arg0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != 0) {
                ((auto(*)(...))(x8))(*(int64_t*)((char*)(arg0) + 0x40));
            }
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = arg0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x78) = 0;
            *(int64_t*)((char*)(arg0) + 0xb0) = 0;
            *(int64_t*)((char*)(arg0) + 0xb8) = 0;
            *(int64_t*)((char*)(arg0) + 0xa8) = 0;
            *(int32_t*)((char*)(arg0) + 0x18) = 0;
            x0 = 0;
            if (arg2 == 0) {
                loc_19cc770:
                return x0;
            }
            *(int64_t*)((char*)(arg0) + 0x28) = arg2;
            *(int64_t*)((char*)(arg0) + 0x30) = arg3;
            *(int64_t*)((char*)(arg0) + 0x38) = arg4;
            *(int64_t*)((char*)(arg0) + 0x40) = arg5;
            *(int64_t*)((char*)(arg0) + 0x78) = arg1;
            *(int32_t*)((char*)(arg0) + 0x18) = 3;
            goto loc_19cc770;
        }
        x0 = 43;
        goto loc_19cc770;
        // 0x19cc6f0..0x19cc784: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19cc784 (176 bytes, 44 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cc784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(64);
        x19 = (int64_t)(vcall_0_1);
        x21 = 0x2564ea0;
        if (x19 != 0) {
            *(int64_t*)((char*)(x19) + 0x10) = 0;
            *(int64_t*)((char*)(x19) + 0x18) = 0;
            *(int64_t*)(x19) = arg0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(x21)))(41);
            *(int64_t*)((char*)(x19) + 0x20) = vcall_1_1;
            x0 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                *(int64_t*)((char*)(x0) + 0x8) = 0x2d2d2d2d2d2d2d2d;
                *(int64_t*)((char*)(x0) + 0x10) = 0x2d2d2d2d2d2d2d2d;
                *(int64_t*)(x0) = 0x2d2d2d2d2d2d2d2d;
                sub_19ea9b4(arg0, (*(int64_t*)((char*)(x19) + 0x20) + 24), 17);
                *(int32_t*)((char*)(x19) + 0x28) = 0;
                *(int64_t*)((char*)(x19) + 0x30) = 0;
                *(int64_t*)((char*)(x19) + 0x38) = 0;
            } else {
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x19);
                x19 = 0;
            }
        }
        return x19;
        // 0x19cc784..0x19cc834: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19cc83c (140 bytes, 35 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cc83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        if (arg0 != 0) {
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(0x1c0);
            x20 = (int64_t)(vcall_1_1);
            if (x20 == 0) {
                loc_19cc8b4:
                return x20;
            }
            memset@plt((x20 + 16), 0, 432);
            *(int32_t*)((char*)(x20) + 0x88) = 0;
            *(int64_t*)((char*)(x20) + 0x90) = 0;
            *(int64_t*)((char*)(x20) + 0x98) = 0;
            *(int64_t*)(x20) = *(int64_t*)(arg0);
            *(int64_t*)((char*)(x20) + 0x8) = arg0;
            *(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x18) == 0) ? (arg0 + 16) : (*(int64_t*)((char*)(arg0) + 0x18) + 16))) = x20;
            *(int64_t*)((char*)(arg0) + 0x18) = x20;
            goto loc_19cc8b4;
        }
        x20 = 0;
        goto loc_19cc8b4;
        // 0x19cc83c..0x19cc8c8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19cc8c8 (120 bytes, 30 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cc8c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        if (arg0 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
            if (((x8) & 1) != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x58) != arg1) {
                    sub_19c9ca8();
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                }
                *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x8) & 0xfffffffe)));
                x8 = (int64_t)((((int32_t)x8) & 0xfffffffe));
            }
            *(int64_t*)((char*)(arg0) + 0x58) = arg1;
            x0 = 0;
            if (arg1 == 0) {
                loc_19cc930:
                return x0;
            }
            if (((int32_t)x20) == 0) goto loc_19cc930;
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x8) | 1)));
            x0 = 0;
            goto loc_19cc930;
        }
        x0 = 43;
        goto loc_19cc930;
        // 0x19cc8c8..0x19cc940: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x19ccd10 (948 bytes, 237 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ccd10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        if (arg0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) == 4) {
                if (*(int64_t*)((char*)(arg0) + 0x40) == arg1) goto loc_19ccda0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != 0) {
                ((auto(*)(...))(x8))(*(int64_t*)((char*)(arg0) + 0x40));
            }
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = arg0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x78) = 0;
            *(int64_t*)((char*)(arg0) + 0xb0) = 0;
            *(int64_t*)((char*)(arg0) + 0xb8) = 0;
            *(int64_t*)((char*)(arg0) + 0xa8) = 0;
            *(int32_t*)((char*)(arg0) + 0x18) = 0;
            if (arg1 == 0) goto loc_19ccda0;
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                x8 = (int64_t)(*(int64_t*)(arg1));
                if (x8 != 0) {
                    if (x0 != x8) goto loc_19ccd98;
                }
            }
            if (*(int64_t*)((char*)(arg1) + 0x8) == 0) goto loc_19ccdb4;
        }
        loc_19ccd98: // loop header
        x0 = 43;
        loc_19ccda4: // loop header
        return x0;
        loc_19ccda0:
        x0 = 0;
        goto loc_19ccda4;
        loc_19ccdb4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != 0) {
            loc_19ccdbc: // loop header
            int64_t prev_x8_14 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x9 = (int64_t)(prev_x8_14);
            if (x9 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x8 != 0) goto loc_19ccdbc;
            }
            if (x9 == arg1) goto loc_19cce24;
        }
        *(int64_t*)((char*)(arg1) + 0x8) = arg0;
        *(int64_t*)((char*)(arg0) + 0x28) = g_data_0x19cce38;
        *(int64_t*)((char*)(arg0) + 0x30) = g_data_0x19cd020;
        *(int64_t*)((char*)(arg0) + 0x78) = 0xffffffffffffffff;
        *(int64_t*)((char*)(arg0) + 0x38) = ((((int32_t)x21) != 0) ? g_data_0x19cd098 : g_data_0x19cc1fc);
        *(int64_t*)((char*)(arg0) + 0x40) = arg1;
        *(int32_t*)((char*)(arg0) + 0x18) = 4;
        x0 = 0;
        goto loc_19ccda4;
        loc_19cce24:
        if (x0 == 0) goto loc_19ccd98;
        sub_19df0b0(x0, "Can't add itself as a subpart!");
        goto loc_19ccd98;
        // 0x19ccd10..0x19cd0c4: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0x19cd0d4 (932 bytes, 233 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cd0d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0;
        x19 = 0;
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (x21 != 0) {
            local_18 = (int64_t)((arg0 + 192));
            x23 = (int64_t)(g_data_0x1cacef0);
            x24 = (int64_t)((arg0 + 144));
            x27 = 4;
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x88));
                x25 = 0;
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
                    x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x23) + (x8 << 2)) + x23)))))) { // jump table @ 0x1cacef0
                        case 0: goto loc_19cd148;
                        case 1: goto loc_19cd168;
                        case 2: goto loc_19cd174;
                        case 3: goto loc_19cd1ac;
                        case 4: goto loc_19cd1fc;
                        case 5: case 6: goto loc_19cd404;
                        case 7: goto loc_19cd214;
                        case 8: goto loc_19cd414;
                        default: goto loc_19cd404;
                    }
                    loc_19cd148:
                    *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) & 2) != 0) ? ((int32_t)x27) : (0 + 1))));
                    *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg0) + 0x50);
                    x25 = 0;
                    loc_19cd1a4:
                    *(int64_t*)((char*)(arg0) + 0x98) = 0;
                }
                loc_19cd404:
                x19 = (int64_t)((x25 + x19));
                x21 = (int64_t)((x21 - x25));
                x22 = (int64_t)((x22 + x25));
            } while (x21 != 0);
        }
        loc_19cd414: // loop header
        return x19;
        loc_19cd168:
        if (x26 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            loc_19cd194:
            *(int32_t*)((char*)(arg0) + 0x88) = 2;
            *(int64_t*)((char*)(arg0) + 0x90) = x8;
            x25 = 0;
            goto loc_19cd1a4;
        }
        loc_19cd320:
        auto call_39_1 = strlen@plt(*(int64_t*)(x26));
        x0 = (int64_t)(call_39_1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x98) - call_39_1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        x25 = (int64_t)(*(int64_t*)(x26));
        if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x98) - call_39_1)) < (uint64_t)(0)) {
            x1 = (int64_t)((x25 + x9));
            x8 = (int64_t)((x0 - x9));
        } else {
            if ((uint64_t)(x8) > (uint64_t)(1)) goto loc_19cd384;
            x1 = (int64_t)(("\r\n" + x8));
            x8 = (int64_t)((2 - x8));
        }
        memcpy@plt(x22, x1, (((uint64_t)(x8) > (uint64_t)(x21)) ? x21 : x8));
        *(int64_t*)((char*)(arg0) + 0x98) = (*(int64_t*)((char*)(arg0) + 0x98) + (((uint64_t)(x8) > (uint64_t)(x21)) ? x21 : x8));
        x25 = (int64_t)((((uint64_t)(x8) > (uint64_t)(x21)) ? x21 : x8));
        if (x25 == 0) {
            loc_19cd384:
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(x26) + 0x8);
            *(int64_t*)((char*)(arg0) + 0x98) = 0;
            x25 = 0;
        }
        goto loc_19cd404;
        loc_19cd174:
        if (x26 != 0) {
            auto call_8_1 = sub_19ce164(x26, "Content-Type", 12);
            if (call_8_1 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                goto loc_19cd194;
            }
            goto loc_19cd320;
        }
        x8 = 3;
        x25 = 0;
        loc_19cd39c:
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)x8);
        loc_19cd3a0:
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        goto loc_19cd404;
        loc_19cd1ac:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if ((uint64_t)(x8) <= (uint64_t)(1)) {
            memcpy@plt(x22, ("\r\n" + x8), (((uint64_t)((2 - x8)) > (uint64_t)(x21)) ? x21 : (2 - x8)));
            *(int64_t*)((char*)(arg0) + 0x98) = (*(int64_t*)((char*)(arg0) + 0x98) + (((uint64_t)((2 - x8)) > (uint64_t)(x21)) ? x21 : (2 - x8)));
            x25 = (int64_t)((((uint64_t)((2 - x8)) > (uint64_t)(x21)) ? x21 : (2 - x8)));
            if (x25 != 0) goto loc_19cd404;
        }
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)x27);
        x25 = 0;
        goto loc_19cd3a0;
        loc_19cd1fc:
        *(int64_t*)((char*)(local_10) + 0x8) = 0;
        *(int64_t*)((char*)(local_10) + 0x10) = 0;
        *(int64_t*)(local_10) = 0;
        x8 = 7;
        x25 = 0;
        goto loc_19cd39c;
        loc_19cd214:
        if (*(int64_t*)((char*)(arg0) + 0xa0) != 0) {
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)(x22);
            x27 = (int64_t)(x21);
            loc_19cd22c: // loop header
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            loc_19cd240:
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if ((((int32_t)((((int32_t)x24) | ((int32_t)(((uint64_t)(x8) < (uint64_t)(x28))))))) & 1) != 0) {
                auto vcall_21_1 = x26->vfunc_1(x27, (((int32_t)x24) & 1), arg0);
                x0 = (int64_t)(vcall_21_1);
                if (x0 != 0) goto loc_19cd2f4;
                if ((((int32_t)x24) & 1) != 0) goto loc_19cd3e0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            }
            if (x8 != 0) {
                x28 = (int64_t)((x28 - x8));
                if (x28 != 0) {
                    memmove@plt(local_18, ((arg0 + x8) + 192), x28);
                }
                *(int64_t*)((char*)(arg0) + 0xb0) = 0;
                *(int64_t*)((char*)(arg0) + 0xb8) = x28;
            }
            if ((uint64_t)(x28) >= (uint64_t)(256)) goto loc_19cd3d8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != 0) {
                auto vcall_30_1 = ((auto(*)(...))(x8))(((arg0 + x28) + 192), 1, (0x100 - x28), *(int64_t*)((char*)(arg0) + 0x40));
                x0 = (int64_t)(vcall_30_1);
                if ((uint64_t)((x0 + 0xfffffffff0000000)) < (uint64_t)(2)) goto loc_19cd3cc;
                if (x0 != 0) {
                    if (x0 != -1) goto loc_19cd234;
                    goto loc_19cd3cc;
                }
            }
            x24 = 1;
            goto loc_19cd22c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != 0) {
            auto vcall_49_1 = ((auto(*)(...))(x8))(x22, 1, x21, *(int64_t*)((char*)(arg0) + 0x40));
            x25 = (int64_t)(vcall_49_1);
            loc_19cd3e0:
            if ((uint64_t)((x25 + 0xfffffffff0000000)) < (uint64_t)(2)) goto loc_19cd46c;
            if (x25 == -1) goto loc_19cd46c;
            x27 = 4;
            if (x25 == 0) goto loc_19cd438;
            goto loc_19cd404;
        }
        loc_19cd438:
        *(int32_t*)((char*)(arg0) + 0x88) = 8;
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) == 2) {
            if (*(int64_t*)((char*)(arg0) + 0x48) != 0) {
                fclose@plt();
                *(int64_t*)((char*)(arg0) + 0x48) = 0;
                x25 = 0;
                goto loc_19cd46c;
            }
        }
        x25 = 0;
        loc_19cd46c:
        x19 = (int64_t)(((x19 != 0) ? x19 : x25));
        goto loc_19cd414;
        loc_19cd234: // loop header
        *(int64_t*)((char*)(arg0) + 0xb8) = (*(int64_t*)((char*)(arg0) + 0xb8) + x0);
        x28 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xb8) + x0));
        goto loc_19cd240;
        loc_19cd2f4:
        if ((uint64_t)((x0 + 0xfffffffff0000000)) >= (uint64_t)(2)) {
            if (x0 != -1) {
                x25 = (int64_t)((x0 + x25));
                x26 = (int64_t)((x26 + x0));
                x27 = (int64_t)((x27 - x0));
                if (x27 != 0) goto loc_19cd22c;
                goto loc_19cd3e0;
            }
        }
        loc_19cd3cc:
        x25 = (int64_t)(((x25 != 0) ? x25 : x0));
        goto loc_19cd3e0;
        loc_19cd3d8:
        x25 = (int64_t)(((x25 != 0) ? x25 : (~0)));
        goto loc_19cd3e0;
        // 0x19cd0d4..0x19cd478: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // helper @ 0x19cd498 (136 bytes, 34 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cd498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        x20 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) << 1))) & 4));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x88)))) > (uint64_t)(((int32_t)(x20)))) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 == 0) goto loc_19cd508;
            auto vcall_2_1 = ((auto(*)(...))(x8))(*(int64_t*)((char*)(arg0) + 0x40), 0, 0);
            x0 = (int64_t)(vcall_2_1);
            if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) < (uint64_t)(2)) {
                loc_19cd514:
                return x0;
            }
            if (((int32_t)x0) == -1) goto loc_19cd508;
            if (((int32_t)x0) != 0) goto loc_19cd510;
        }
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)x20);
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        x0 = 0;
        goto loc_19cd514;
        loc_19cd508:
        x0 = 2;
        goto loc_19cd514;
        loc_19cd510:
        x0 = 1;
        goto loc_19cd514;
        // 0x19cd498..0x19cd520: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x19ce164 (84 bytes, 21 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ce164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_19e6ec8(*(int64_t*)(arg0));
        if (((int32_t)(call_0_1)) != 0) {
            x0 = (int64_t)((*(int64_t*)(arg0) + arg2));
            if (((int32_t)(*(uint8_t*)(x0))) == 58) {
                do {
                    x0 = (int64_t)((x0 + 0x1));
                } while (((int32_t)(*(uint8_t*)(x0))) == 32);
                goto loc_19ce1ac;
            }
        }
        x0 = 0;
        loc_19ce1ac:
        return x0;
        // 0x19ce164..0x19ce1b8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19ce1b8 (112 bytes, 28 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ce1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)(arg0));
        *(int64_t*)(arg0) = 0;
        if (arg1 != 0) {
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(arg1);
            x8 = (int64_t)(vcall_1_1);
            if (x8 == 0) goto loc_19ce218;
            *(int64_t*)(arg0) = x8;
            x0 = 0;
            goto loc_19ce21c;
        }
        x0 = 0;
        loc_19ce21c:
        return x0;
        loc_19ce218:
        x0 = 27;
        goto loc_19ce21c;
        // 0x19ce1b8..0x19ce228: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19ce228 (22056 bytes, 5514 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ce228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = 4;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = 48;
        if (((int32_t)(x1)) > 10117) {
            if (((int32_t)x1) > 20055) goto loc_19ce378;
            x8 = (int64_t)((((int32_t)x1) + -10118));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(159)) goto loc_19ce6c8;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cad7e8) + (x8 << 2)) + g_data_0x1cad7e8)))))) { // jump table @ 0x1cad7e8
                case 0: goto loc_19ceb7c;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 15: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 30: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 48: case 49: case 53: case 54: case 60: case 62: case 63: case 64: case 65: case 66: case 67: case 70: case 71: case 75: case 76: case 78: case 79: case 80: case 81: case 82: case 89: case 90: case 92: case 94: case 95: case 96: case 97: case 98: case 100: case 101: case 107: case 108: case 109: case 111: case 114: case 115: case 116: case 119: case 121: case 124: case 126: case 127: case 130: case 131: case 132: case 143: case 147: case 149: case 150: case 152: case 153: case 154: case 156: case 157: goto loc_19d37f8;
                case 13: goto loc_19cebe4;
                case 16: goto loc_19cec18;
                case 17: goto loc_19cec80;
                case 29: goto loc_19cecdc;
                case 31: goto loc_19ced44;
                case 46: goto loc_19ced78;
                case 47: goto loc_19cedac;
                case 50: goto loc_19cee48;
                case 51: goto loc_19cee7c;
                case 52: goto loc_19ceee4;
                case 55: goto loc_19cef4c;
                case 56: goto loc_19cefb4;
                case 57: goto loc_19cf01c;
                case 58: goto loc_19cf084;
                case 59: goto loc_19cf0ec;
                case 61: case 117: goto loc_19ce288;
                case 68: goto loc_19cf154;
                case 69: goto loc_19cf1bc;
                case 72: goto loc_19cf1f0;
                case 73: goto loc_19cf258;
                case 74: goto loc_19cf2c0;
                case 77: goto loc_19cf328;
                case 83: goto loc_19cf35c;
                case 84: goto loc_19cf390;
                case 85: goto loc_19cf3c4;
                case 86: goto loc_19cf3fc;
                case 87: goto loc_19cf464;
                case 88: goto loc_19cf4cc;
                case 91: goto loc_19cf514;
                case 93: goto loc_19cf548;
                case 99: goto loc_19cf580;
                case 102: goto loc_19cf5e8;
                case 103: goto loc_19cf650;
                case 104: goto loc_19cf688;
                case 105: goto loc_19cf6c0;
                case 106: goto loc_19cf6f8;
                case 110: goto loc_19cf760;
                case 112: goto loc_19cf794;
                case 113: goto loc_19cf810;
                case 118: goto loc_19cf818;
                case 120: goto loc_19cf880;
                case 122: case 123: goto loc_19d37fc;
                case 125: goto loc_19cf8e8;
                case 128: goto loc_19cf91c;
                case 129: goto loc_19cf984;
                case 133: goto loc_19cfa00;
                case 134: goto loc_19cfa68;
                case 135: goto loc_19cfad0;
                case 136: goto loc_19cfb18;
                case 137: goto loc_19cfb80;
                case 138: goto loc_19cfbe8;
                case 139: goto loc_19cfc50;
                case 140: goto loc_19cfcb8;
                case 141: goto loc_19cfd20;
                case 142: goto loc_19cfd88;
                case 144: goto loc_19cfdf0;
                case 145: goto loc_19cfe58;
                case 146: goto loc_19cfed4;
                case 148: goto loc_19cff44;
                case 151: goto loc_19cffac;
                case 155: goto loc_19cfff0;
                case 158: goto loc_19d0024;
                case 159: goto loc_19d0094;
                default: goto loc_19ce6c8;
            }
            loc_19ceb7c:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) == 0) goto loc_19ceb94;
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c2c;
            loc_19ceb94:
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            goto loc_19ceba0;
        }
        x8 = (int64_t)((((int32_t)x1) - 3));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(275)) {
            x8 = 0x20c49c;
            switch (((uint32_t)(0x20c49c))) { // jump table @ 0x1cad1e4
                case 0: goto loc_19d0188;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 13: case 14: case 15: case 19: case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28: case 32: case 33: case 34: case 35: case 36: case 37: case 46: case 52: case 53: case 54: case 59: case 60: case 62: case 63: case 64: case 67: case 69: case 70: case 73: case 74: case 76: case 79: case 80: case 83: case 84: case 85: case 86: case 90: case 91: case 92: case 94: case 97: case 99: case 100: case 101: case 105: case 106: case 112: case 113: case 114: case 115: case 117: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 127: case 128: case 129: case 130: case 131: case 132: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 148: case 149: case 150: case 159: case 160: case 161: case 162: case 164: case 165: case 166: case 167: case 170: case 171: case 172: case 173: case 174: case 176: case 177: case 180: case 181: case 182: case 183: case 184: case 187: case 188: case 189: case 192: case 193: case 195: case 196: case 197: case 198: case 199: case 200: case 201: case 202: case 203: case 205: case 206: case 208: case 214: case 216: case 217: case 218: case 219: case 220: case 221: case 225: case 227: case 228: case 232: case 233: case 235: case 237: case 238: case 240: case 243: case 244: case 248: case 249: case 250: case 251: case 252: case 253: case 254: case 255: case 256: case 257: case 259: case 260: case 261: case 263: case 266: case 267: case 269: case 270: case 273: case 274: goto loc_19d37f8;
                case 10: goto loc_19d01c4;
                case 11: goto loc_19ce4e0;
                case 16: goto loc_19d0200;
                case 17: goto loc_19d0238;
                case 18: goto loc_19ce720;
                case 24: goto loc_19d0270;
                case 29: case 247: goto loc_19ce318;
                case 30: goto loc_19d02ac;
                case 31: goto loc_19ce5fc;
                case 38: goto loc_19d02e8;
                case 39: goto loc_19d0324;
                case 40: goto loc_19d0360;
                case 41: goto loc_19d03b0;
                case 42: goto loc_19d03ec;
                case 43: case 51: goto loc_19ceb04;
                case 44: goto loc_19d0428;
                case 45: goto loc_19d0468;
                case 47: goto loc_19d04a4;
                case 48: goto loc_19d04e0;
                case 49: goto loc_19d051c;
                case 50: goto loc_19d0558;
                case 55: goto loc_19d0594;
                case 56: goto loc_19d05d0;
                case 57: goto loc_19ce794;
                case 58: goto loc_19d060c;
                case 61: goto loc_19d0648;
                case 65: goto loc_19d0690;
                case 66: goto loc_19d06cc;
                case 68: goto loc_19d0708;
                case 71: goto loc_19d0740;
                case 72: goto loc_19d077c;
                case 75: goto loc_19d07b8;
                case 77: goto loc_19d07f4;
                case 78: goto loc_19d0834;
                case 81: goto loc_19d0884;
                case 82: goto loc_19d08c0;
                case 87: goto loc_19d08fc;
                case 88: goto loc_19d090c;
                case 89: goto loc_19d0948;
                case 93: goto loc_19d0984;
                case 95: goto loc_19d09c0;
                case 96: goto loc_19d09f8;
                case 98: goto loc_19d0a34;
                case 102: goto loc_19d0a70;
                case 103: goto loc_19d0aac;
                case 104: goto loc_19d0ae8;
                case 107: goto loc_19d0b64;
                case 108: goto loc_19d0bac;
                case 109: goto loc_19d0c30;
                case 110: goto loc_19d0c74;
                case 111: goto loc_19ce75c;
                case 116: goto loc_19d0cb0;
                case 118: goto loc_19d0cec;
                case 126: goto loc_19d0d28;
                case 133: goto loc_19d0d64;
                case 134: goto loc_19d0da0;
                case 135: goto loc_19d0ddc;
                case 136: goto loc_19d0e18;
                case 137: goto loc_19d0e58;
                case 138: goto loc_19d0e98;
                case 147: goto loc_19d0ed4;
                case 151: goto loc_19d0f14;
                case 152: goto loc_19d0f50;
                case 153: goto loc_19d0f88;
                case 154: goto loc_19d0fc0;
                case 155: goto loc_19d0ffc;
                case 156: goto loc_19d1038;
                case 157: goto loc_19d1074;
                case 158: goto loc_19d10b0;
                case 163: goto loc_19d10ec;
                case 168: goto loc_19d112c;
                case 169: goto loc_19d116c;
                case 175: goto loc_19d11bc;
                case 178: goto loc_19d11f4;
                case 179: goto loc_19d1228;
                case 185: goto loc_19d125c;
                case 186: goto loc_19d1298;
                case 190: case 191: goto loc_19ceb48;
                case 194: goto loc_19d12d8;
                case 204: goto loc_19d1314;
                case 207: goto loc_19d1350;
                case 209: goto loc_19d1388;
                case 210: goto loc_19d13c0;
                case 211: goto loc_19d13fc;
                case 212: goto loc_19d1434;
                case 213: goto loc_19d146c;
                case 215: goto loc_19d14ac;
                case 222: goto loc_19d14e8;
                case 223: goto loc_19d1524;
                case 224: goto loc_19d1560;
                case 226: goto loc_19d1598;
                case 229: goto loc_19d15d0;
                case 230: goto loc_19d1620;
                case 231: goto loc_19d1664;
                case 234: goto loc_19d16a0;
                case 236: goto loc_19d37fc;
                case 239: goto loc_19d16dc;
                case 241: goto loc_19d1718;
                case 242: goto loc_19d1754;
                case 245: goto loc_19d1790;
                case 246: goto loc_19d17d8;
                case 258: goto loc_19d181c;
                case 262: goto loc_19d185c;
                case 264: goto loc_19d1898;
                case 265: goto loc_19d18d8;
                case 268: goto loc_19d1914;
                case 271: goto loc_19d1954;
                case 272: goto loc_19d1990;
                case 275: goto loc_19d19cc;
                default: goto loc_19ce3f4;
            }
            loc_19d0188:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) == 0) goto loc_19d01a0;
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d302c;
            loc_19d01a0:
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            goto loc_19d01ac;
        }
        loc_19ce3f4:
        x8 = (int64_t)((((int32_t)x1) + -10001));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(108)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cad634) + (x8 << 2)) + g_data_0x1cad634)))))) { // jump table @ 0x1cad634
                case 0: goto loc_19ce418;
                case 1: goto loc_19d1a08;
                case 2: case 7: case 10: case 11: case 12: case 13: case 18: case 19: case 20: case 26: case 29: case 31: case 32: case 33: case 34: case 37: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 58: case 59: case 60: case 63: case 65: case 66: case 67: case 68: case 70: case 71: case 72: case 73: case 74: case 77: case 78: case 79: case 80: case 83: case 84: case 89: case 90: case 91: case 93: case 95: case 97: case 98: case 100: case 104: case 105: case 106: case 107: goto loc_19d37f8;
                case 3: goto loc_19d1a94;
                case 4: goto loc_19d1afc;
                case 5: goto loc_19d1b30;
                case 6: goto loc_19d1b6c;
                case 8: goto loc_19d1bd4;
                case 9: goto loc_19d1c08;
                case 14: goto loc_19d1c3c;
                case 15: goto loc_19d1c90;
                case 16: goto loc_19d1d1c;
                case 17: goto loc_19d1d84;
                case 21: goto loc_19d1dec;
                case 22: goto loc_19d1e54;
                case 23: goto loc_19d1e88;
                case 24: goto loc_19d1ec8;
                case 25: goto loc_19d1f30;
                case 27: goto loc_19d1f98;
                case 28: goto loc_19d1fcc;
                case 30: goto loc_19d2000;
                case 35: goto loc_19d2044;
                case 36: goto loc_19d20ac;
                case 38: goto loc_19d20f4;
                case 56: goto loc_19d2128;
                case 61: goto loc_19d215c;
                case 62: goto loc_19d21c4;
                case 64: goto loc_19d222c;
                case 69: goto loc_19d2294;
                case 75: goto loc_19d22c8;
                case 76: goto loc_19d2330;
                case 81: goto loc_19d2398;
                case 82: goto loc_19d2400;
                case 85: goto loc_19d2468;
                case 86: goto loc_19d24d0;
                case 87: goto loc_19d2538;
                case 88: goto loc_19d25a0;
                case 92: goto loc_19d25e4;
                case 94: goto loc_19d2618;
                case 96: goto loc_19d264c;
                case 99: goto loc_19d26c8;
                case 101: goto loc_19d27e8;
                case 102: goto loc_19d285c;
                case 103: goto loc_19d2890;
                case 108: goto loc_19d28c4;
                default: goto loc_19d37f8;
            }
            loc_19ce418:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34b8;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce43c: // loop header
            *(int64_t*)((char*)(arg0) + 0x210) = *(int64_t*)(x8);
            x21 = 0;
        }
        loc_19d37f8:
        x0 = (int64_t)(((int32_t)x21));
        loc_19d37fc:
        return x0;
        loc_19ce288:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2948;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce2ac: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9d0));
        *(int64_t*)((char*)(arg0) + 0x9d0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_8_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_8_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9d0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        loc_19d2a10: // loop header
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce318:
        x8 = (int64_t)(((((int32_t)x1) == 32) ? (arg0 + 1512) : (arg0 + 1712)));
        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x9)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x9) + 8)));
            if (((int32_t)((((int32_t)x9) + 8))) <= 0) goto loc_19d2c08;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x9 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce34c: // loop header
        x0 = 43;
        int64_t prev_x9_15 = x9;
        x9 = (int64_t)((*(int64_t*)(x9) & 0xffff));
        x10 = (int64_t)(*(int64_t*)(prev_x9_15));
        if ((uint64_t)(x9) <= (uint64_t)(7)) {
            x10 = (int64_t)((x10 & 0xffff0000));
            if (((uint64_t)(x10) >> 19) == 0) {
                *(int64_t*)(x8) = x9;
                *(int64_t*)((char*)(x8) + 0x8) = x10;
                x21 = 0;
                goto loc_19d37f8;
            }
        }
        goto loc_19d37fc;
        loc_19ce378:
        if (((int32_t)x1) > 20195) {
            if (((int32_t)x1) > 30114) goto loc_19ce4b0;
            if (((int32_t)x1) > 20207) goto loc_19ce580;
            x8 = (int64_t)((((int32_t)x1) + -20196));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(4)) goto loc_19d37f8;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cada84) + (x8 << 2)) + g_data_0x1cada84)))))) { // jump table @ 0x1cada84
                case 0: goto loc_19ce3c0;
                case 1: goto loc_19d37f8;
                case 2: goto loc_19ce8a0;
                case 3: goto loc_19ce8d4;
                case 4: goto loc_19ce908;
                default: goto loc_19d37f8;
            }
            loc_19ce3c0:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b54;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce3e4: // loop header
            *(int64_t*)((char*)(arg0) + 0x298) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        if (((int32_t)x1) > 20141) {
            x8 = (int64_t)((((int32_t)x1) + -20142));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(6)) goto loc_19ce630;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cada68) + (x8 << 2)) + g_data_0x1cada68)))))) { // jump table @ 0x1cada68
                case 0: goto loc_19ce47c;
                case 1: goto loc_19ce804;
                case 2: goto loc_19ce838;
                case 3: case 4: case 5: goto loc_19d37f8;
                case 6: goto loc_19ce86c;
                default: goto loc_19ce630;
            }
            loc_19ce47c:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b24;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce4a0: // loop header
            *(int64_t*)((char*)(arg0) + 0x308) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        if (((int32_t)x1) > 20093) {
            if (((int32_t)x1) == 20094) goto loc_19ce93c;
            if (((int32_t)x1) == 20108) goto loc_19ce970;
            if (((int32_t)x1) != 20130) goto loc_19d37f8;
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b84;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce570: // loop header
            *(int64_t*)((char*)(arg0) + 0x2c8) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        if (((int32_t)x1) != 20056) {
            if (((int32_t)x1) != 20079) goto loc_19d37f8;
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b9c;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce6b8: // loop header
            *(int64_t*)((char*)(arg0) + 0x290) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2be4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceab4: // loop header
        *(int64_t*)((char*)(arg0) + 0x2b0) = *(int64_t*)(x8);
        x8 = (int64_t)(*(int64_t*)(x8));
        x21 = 0;
        loc_19ceac0:
        *(uint8_t*)((char*)(arg0) + 0xb80) = ((int32_t)((x8 != 0)));
        goto loc_19d37f8;
        loc_19ce4b0:
        if (((int32_t)x1) <= 30144) {
            x8 = (int64_t)((((int32_t)x1) + -30115));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(5)) goto loc_19d37f8;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cada98) + (x8 << 2)) + g_data_0x1cada98)))))) { // jump table @ 0x1cada98
                case 0: goto loc_19ce4e0;
                case 1: goto loc_19ce720;
                case 2: goto loc_19ce75c;
                case 3: case 4: goto loc_19d37f8;
                case 5: goto loc_19ce794;
                default: goto loc_19d37f8;
            }
            loc_19ce4e0:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2a90;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce504: // loop header
            x8 = (int64_t)(*(int64_t*)(x8));
            if (x8 < -1) goto loc_19d194c;
            *(int64_t*)((char*)(arg0) + 0x368) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        if (((int32_t)x1) != 30145) {
            if (((int32_t)x1) == 30146) goto loc_19cea58;
            if (((int32_t)x1) != 30270) goto loc_19d37f8;
            loc_19ce5fc:
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ac0;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce620: // loop header
            *(int64_t*)((char*)(arg0) + 0x5c8) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bcc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cea44: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x380) = x8;
            x21 = 0;
        } else {
            loc_19d194c:
            x0 = 43;
            goto loc_19d37fc;
        }
        goto loc_19d37f8;
        loc_19ce580:
        if (((int32_t)x1) != 20208) {
            if (((int32_t)x1) == 20219) goto loc_19ce9ec;
            if (((int32_t)x1) != 20272) goto loc_19d37f8;
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b90;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce5c8: // loop header
            *(int64_t*)((char*)(arg0) + 0xb00) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bb4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce9dc: // loop header
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce630:
        if (((int32_t)x1) != 20163) {
            if (((int32_t)x1) != 20167) goto loc_19d37f8;
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bf0;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce66c: // loop header
            *(int64_t*)((char*)(arg0) + 0x270) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bfc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceaf4: // loop header
        *(int64_t*)((char*)(arg0) + 0x2e0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce6c8:
        if (((int32_t)x1) != 20011) {
            if (((int32_t)x1) != 20012) goto loc_19d37f8;
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ec0;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce704: // loop header
            *(int64_t*)((char*)(arg0) + 0x2a0) = *(int64_t*)(x8);
            x21 = 0;
            if (*(int64_t*)(x8) == 0) goto loc_19d2918;
            *(int32_t*)((char*)(arg0) + 0x2a8) = 1;
            goto loc_19d37f8;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ecc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0128: // loop header
        *(int64_t*)((char*)(arg0) + 0x288) = *(int64_t*)(x8);
        x21 = 0;
        if (*(int64_t*)(x8) != 0) {
            *(int32_t*)((char*)(arg0) + 0x2ac) = 1;
        } else {
            *(int32_t*)((char*)(arg0) + 0x2ac) = 0;
            *(int64_t*)((char*)(arg0) + 0x288) = fwrite;
        }
        goto loc_19d37f8;
        loc_19ce720:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2a9c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce744: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 >= -1) {
            *(int64_t*)((char*)(arg0) + 0x390) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19ce75c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2aa8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce780: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x7b0) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19ce794:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ab4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce7b8: // loop header
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 >= -1) {
            if (*(int64_t*)((char*)(arg0) + 0x278) < x20) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
                if (x0 == *(int64_t*)((char*)(arg0) + 0xa30)) {
                    ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x0);
                    *(int64_t*)((char*)(arg0) + 0xa30) = 0;
                    *(int64_t*)((char*)(arg0) + 0x268) = 0;
                }
            }
            *(int64_t*)((char*)(arg0) + 0x278) = x20;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19ce804:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b30;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce828: // loop header
        *(int64_t*)((char*)(arg0) + 0x310) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce838:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b3c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce85c: // loop header
        *(int64_t*)((char*)(arg0) + 0x318) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce86c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b48;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce890: // loop header
        *(int64_t*)((char*)(arg0) + 0x2d0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce8a0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b60;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce8c4: // loop header
        *(int64_t*)((char*)(arg0) + 0xa70) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce8d4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b6c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce8f8: // loop header
        *(int64_t*)((char*)(arg0) + 0xa78) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce908:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2b78;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce92c: // loop header
        *(int64_t*)((char*)(arg0) + 0xa80) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce93c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ba8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ce960: // loop header
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ce970:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3020;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19ce9a8: // loop header
            *(int64_t*)((char*)(arg0) + 0x658) = *(int64_t*)(x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        loc_19d28d8:
        x21 = 4;
        goto loc_19d37f8;
        loc_19ce9ec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bc0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cea10: // loop header
        *(int64_t*)((char*)(arg0) + 0x2b8) = *(int64_t*)(x8);
        x8 = (int64_t)(*(int64_t*)(x8));
        x21 = 0;
        goto loc_19ceac0;
        loc_19cea58:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2bd8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cea7c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x388) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19ceb04:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c14;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceb28: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7e1) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        if (*(int64_t*)(x8) != 0) {
            x8 = 5;
            loc_19d045c:
            *(int32_t*)((char*)(arg0) + 0x5d0) = ((int32_t)x8);
            *(uint8_t*)((char*)(arg0) + 0x7e0) = 0;
            goto loc_19d37f8;
        }
        loc_19d2ad0:
        *(int32_t*)((char*)(arg0) + 0x5d0) = 1;
        goto loc_19d37f8;
        loc_19ceb48:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c20;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceb6c: // loop header
        *(int64_t*)((char*)(arg0) + 0x5138) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ceba0: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8d0));
        *(int64_t*)((char*)(arg0) + 0x8d0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_180_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_180_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8d0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cebe4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c38;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cec08: // loop header
        *(int64_t*)((char*)(arg0) + 0x328) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cec18:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c44;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cec3c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x880));
        *(int64_t*)((char*)(arg0) + 0x880) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_190_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_190_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x880) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cec80:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c50;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceca4: // loop header
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto call_196_1 = sub_19e6e24(x20, "ALL");
            if (((int32_t)(call_196_1)) != 0) {
                sub_19e8cc0(arg0, 2, 2);
                sub_19da9bc(*(int64_t*)((char*)(arg0) + 0xb48));
            } else {
                auto call_1251_1 = sub_19e6e24(x20, "SESS");
                if (((int32_t)(call_1251_1)) == 0) goto loc_19d2ffc;
                sub_19e8cc0(arg0, 2, 2);
                sub_19daa14(*(int64_t*)((char*)(arg0) + 0xb48));
            }
            sub_19e8d10(arg0, 2);
        }
        goto loc_19d2a10;
        loc_19cecdc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c5c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ced00: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x888));
        *(int64_t*)((char*)(arg0) + 0x888) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_202_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_202_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x888) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19ced44:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c68;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ced68: // loop header
        *(int64_t*)((char*)(arg0) + 0x2d8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19ced78:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c74;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ced9c: // loop header
        *(int64_t*)((char*)(arg0) + 0x2e8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cedac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c80;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cedd0: // loop header
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
            if (x8 != -1) {
                x23 = (int64_t)((arg0 + 2608));
                if ((x8 & (1ULL << 63)) != 0) goto loc_19d28e0;
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa30));
                *(int64_t*)((char*)(arg0) + 0xa30) = 0;
                auto vcall_218_2 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(((*(int64_t*)((char*)(arg0) + 0x278) != 0) ? *(int64_t*)((char*)(arg0) + 0x278) : (0 + 1)));
                x22 = (int64_t)(vcall_218_2);
                if (x22 == 0) goto loc_19d28e0;
                if (*(int64_t*)((char*)(arg0) + 0x278) != 0) {
                    memcpy@plt(x22, x20);
                }
                *(int64_t*)(x23) = x22;
                x21 = 0;
                goto loc_19d2a7c;
            }
        }
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa30));
        *(int64_t*)((char*)(arg0) + 0xa30) = 0;
        x23 = (int64_t)((arg0 + 2608));
        if (x20 != 0) {
            auto vcall_523_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_523_1);
            if (x0 != 0) {
                *(int64_t*)(x23) = x0;
                x21 = 0;
                goto loc_19d2a7c;
            }
            loc_19d28e0:
            x21 = 27;
            goto loc_19d2a7c;
        }
        x21 = 0;
        loc_19d2a7c:
        *(int32_t*)((char*)(arg0) + 0x5d0) = 2;
        *(int64_t*)((char*)(arg0) + 0x268) = *(int64_t*)(x23);
        goto loc_19d37f8;
        loc_19cee48:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c8c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cee6c: // loop header
        *(int64_t*)((char*)(arg0) + 0x300) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cee7c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2c98;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19ceea0: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x968));
        *(int64_t*)((char*)(arg0) + 0x968) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_230_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_230_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x968) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19ceee4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ca4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cef08: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x978));
        *(int64_t*)((char*)(arg0) + 0x978) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_236_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_236_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x978) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cef4c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cb0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cef70: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x988));
        *(int64_t*)((char*)(arg0) + 0x988) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_242_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_242_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x988) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cefb4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cbc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cefd8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x990));
        *(int64_t*)((char*)(arg0) + 0x990) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            return sub_19d39ec(x20);
        }
        goto loc_19d2a10;
        loc_19cf01c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cc8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf040: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9a0));
        *(int64_t*)((char*)(arg0) + 0x9a0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_255_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_255_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9a0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf084:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cd4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf0a8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9a8));
        *(int64_t*)((char*)(arg0) + 0x9a8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_261_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_261_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9a8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf0ec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ce0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf110: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9b0));
        *(int64_t*)((char*)(arg0) + 0x9b0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_267_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_267_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9b0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf154:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cec;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf178: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9e0));
        *(int64_t*)((char*)(arg0) + 0x9e0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_273_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_273_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9e0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf1bc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2cf8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf1e0: // loop header
        *(int64_t*)((char*)(arg0) + 0xa50) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf1f0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d04;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf214: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9b8));
        *(int64_t*)((char*)(arg0) + 0x9b8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_283_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_283_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9b8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf258:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d10;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf27c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9c0));
        *(int64_t*)((char*)(arg0) + 0x9c0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_289_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_289_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9c0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf2c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d1c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf2e4: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9c8));
        *(int64_t*)((char*)(arg0) + 0x9c8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_295_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_295_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9c8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf328:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d28;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf34c: // loop header
        *(int64_t*)((char*)(arg0) + 0x228) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf35c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d34;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf380: // loop header
        *(int64_t*)((char*)(arg0) + 0x51d0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf390:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d40;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf3b4: // loop header
        *(int64_t*)((char*)(arg0) + 0xa88) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf3c4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d4c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf3e8: // loop header
        *(int64_t*)((char*)(arg0) + 0x5b0) = *(int64_t*)(x8);
        *(int64_t*)((char*)(arg0) + 0xb40) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf3fc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d58;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf420: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9f0));
        *(int64_t*)((char*)(arg0) + 0x9f0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_317_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_317_1);
            if (x0 == 0) goto loc_19d2a18;
            *(int64_t*)((char*)(arg0) + 0x9f0) = x0;
            x21 = 0;
            goto loc_19d2a34;
        }
        goto loc_19d2a10;
        loc_19cf464:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d64;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf488: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa00));
        *(int64_t*)((char*)(arg0) + 0xa00) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_323_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_323_1);
            if (x0 == 0) goto loc_19d2a28;
            *(int64_t*)((char*)(arg0) + 0xa00) = x0;
            x21 = 0;
            goto loc_19d2a2c;
        }
        x21 = 0;
        loc_19d2a2c:
        if (*(int64_t*)((char*)(arg0) + 0x9f0) != 0) {
            loc_19d2a34:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x6a8))) == 0) {
                *(int32_t*)((char*)(arg0) + 0x6a8) = 1;
            }
        }
        goto loc_19d37f8;
        loc_19cf4cc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d70;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf4f0: // loop header
        x0 = (int64_t)(*(int64_t*)(x8));
        if (x0 != 0) {
            auto call_329_1 = sub_19e6ec8(x0, "SRP", 3);
            x8 = (int64_t)((((int32_t)(call_329_1)) != 0));
        } else {
            x8 = 1;
        }
        *(int32_t*)((char*)(arg0) + 0x6a8) = ((int32_t)x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf514:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d7c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf538: // loop header
        *(int64_t*)((char*)(arg0) + 0x2f8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf548:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d88;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf56c: // loop header
        auto call_337_1 = sub_19cb048(arg0, *(int64_t*)(x8));
        x21 = (int64_t)(((int32_t)(call_337_1)));
        goto loc_19d37f8;
        loc_19cf580:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2d94;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf5a4: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9e8));
        *(int64_t*)((char*)(arg0) + 0x9e8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_342_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_342_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9e8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf5e8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2da0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf60c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa10));
        *(int64_t*)((char*)(arg0) + 0xa10) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_348_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_348_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0xa10) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf650:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2dac;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf674: // loop header
        auto call_353_1 = sub_19cb050(arg0, *(int64_t*)(x8));
        x21 = (int64_t)(((int32_t)(call_353_1)));
        goto loc_19d37f8;
        loc_19cf688:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2db8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf6ac: // loop header
        auto call_357_1 = sub_19cb058(arg0, *(int64_t*)(x8));
        x21 = (int64_t)(((int32_t)(call_357_1)));
        goto loc_19d37f8;
        loc_19cf6c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2dc4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf6e4: // loop header
        auto call_361_1 = sub_19cb060(arg0, *(int64_t*)(x8));
        x21 = (int64_t)(((int32_t)(call_361_1)));
        goto loc_19d37f8;
        loc_19cf6f8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2dd0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf71c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x998));
        *(int64_t*)((char*)(arg0) + 0x998) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_366_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_366_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x998) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf760:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ddc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf784: // loop header
        *(int64_t*)((char*)(arg0) + 0x3a0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf794:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & (1ULL << 2)) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36b0;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19cf7cc: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x920));
            *(int64_t*)((char*)(arg0) + 0x920) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_377_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_377_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x920) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19cf810:
        *(uint8_t*)((char*)(arg0) + 0xaf8) = 0;
        loc_19cfedc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2954;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cff00: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa18));
        *(int64_t*)((char*)(arg0) + 0xa18) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_486_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_486_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0xa18) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf818:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2de8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf83c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9d8));
        *(int64_t*)((char*)(arg0) + 0x9d8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_384_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_384_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x9d8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf880:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2df4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf8a4: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x868));
        *(int64_t*)((char*)(arg0) + 0x868) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_390_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_390_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x868) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf8e8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e00;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf90c: // loop header
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cf91c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e0c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cf940: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x918));
        *(int64_t*)((char*)(arg0) + 0x918) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_400_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_400_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x918) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cf984:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36bc;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19cf9bc: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x908));
            *(int64_t*)((char*)(arg0) + 0x908) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_407_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_407_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x908) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19cfa00:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e18;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfa24: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x9f8));
        *(int64_t*)((char*)(arg0) + 0x9f8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_413_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_413_1);
            if (x0 == 0) goto loc_19d2a48;
            *(int64_t*)((char*)(arg0) + 0x9f8) = x0;
            x21 = 0;
            goto loc_19d2a64;
        }
        goto loc_19d2a10;
        loc_19cfa68:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e24;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfa8c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa08));
        *(int64_t*)((char*)(arg0) + 0xa08) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_419_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_419_1);
            if (x0 == 0) goto loc_19d2a58;
            *(int64_t*)((char*)(arg0) + 0xa08) = x0;
            x21 = 0;
            goto loc_19d2a5c;
        }
        x21 = 0;
        loc_19d2a5c:
        if (*(int64_t*)((char*)(arg0) + 0x9f8) != 0) {
            loc_19d2a64:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x770))) == 0) {
                *(int32_t*)((char*)(arg0) + 0x770) = 1;
            }
        }
        goto loc_19d37f8;
        loc_19cfad0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e30;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfaf4: // loop header
        x0 = (int64_t)(*(int64_t*)(x8));
        if (x0 != 0) {
            auto call_425_1 = sub_19e6ec8(x0, "SRP", 3);
            x8 = (int64_t)((((int32_t)(call_425_1)) != 0));
        } else {
            x8 = 1;
        }
        *(int32_t*)((char*)(arg0) + 0x770) = ((int32_t)x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19cfb18:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e3c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfb3c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x838));
        *(int64_t*)((char*)(arg0) + 0x838) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_430_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_430_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x838) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfb80:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e48;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfba4: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x848));
        *(int64_t*)((char*)(arg0) + 0x848) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_436_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_436_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x848) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfbe8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e54;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfc0c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8a0));
        *(int64_t*)((char*)(arg0) + 0x8a0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_442_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_442_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8a0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfc50:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e60;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfc74: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8c0));
        *(int64_t*)((char*)(arg0) + 0x8c0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_448_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_448_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8c0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfcb8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e6c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfcdc: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8b0));
        *(int64_t*)((char*)(arg0) + 0x8b0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_454_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_454_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8b0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfd20:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e78;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfd44: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x938));
        *(int64_t*)((char*)(arg0) + 0x938) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_460_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_460_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x938) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfd88:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e84;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfdac: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x970));
        *(int64_t*)((char*)(arg0) + 0x970) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_466_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_466_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x970) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfdf0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e90;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cfe14: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8e0));
        *(int64_t*)((char*)(arg0) + 0x8e0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_472_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_472_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8e0) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cfe58:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & (1ULL << 2)) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36c8;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19cfe90: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x928));
            *(int64_t*)((char*)(arg0) + 0x928) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_479_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_479_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x928) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19cfed4:
        *(uint8_t*)((char*)(arg0) + 0xaf8) = 1;
        goto loc_19cfedc;
        loc_19cff44:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2e9c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cff68: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa20));
        *(int64_t*)((char*)(arg0) + 0xa20) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_492_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_492_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0xa20) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19cffac:
        x0 = (int64_t)((arg0 + 944));
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2ea8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19cffd4: // loop header
        auto call_497_1 = sub_19ccd10(x0, *(int64_t*)(x8), 0);
        x21 = (int64_t)(((int32_t)(call_497_1)));
        if (((int32_t)(x21)) == 0) {
            x8 = 4;
            goto loc_19d045c;
        }
        goto loc_19d37f8;
        loc_19cfff0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d2eb4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0014: // loop header
        *(int64_t*)((char*)(arg0) + 0xb08) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0024:
        auto call_503_1 = sub_19d71e8();
        if (((call_503_1) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36d4;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d0050: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x940));
            *(int64_t*)((char*)(arg0) + 0x940) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_508_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_508_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x940) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        loc_19d0c28:
        x0 = 4;
        goto loc_19d37fc;
        loc_19d0094:
        auto call_510_1 = sub_19d71e8();
        if (((call_510_1) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36e0;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d00c0: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x948));
            *(int64_t*)((char*)(arg0) + 0x948) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_515_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_515_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x948) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d0c28;
        loc_19d01ac: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (((uint64_t)(x8) >> 16) == 0) {
            *(int64_t*)((char*)(arg0) + 0x230) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d01c4:
        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x9)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x9) + 8)));
            if (((int32_t)((((int32_t)x9) + 8))) <= 0) goto loc_19d3038;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x9 = (int64_t)(*(int64_t*)(arg2));
        loc_19d01e8: // loop header
        x9 = (int64_t)(*(int64_t*)(x9));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            x8 = (int64_t)((x9 * 1000));
            loc_19d0f7c:
            *(int64_t*)((char*)(arg0) + 0x330) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0200:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3044;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0224: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x370) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0238:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3050;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d025c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x378) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0270:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d305c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0294: // loop header
        *(uint8_t*)((char*)(arg0) + 0x572) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d02ac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3068;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d02d0: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(3)) {
            *(int32_t*)((char*)(arg0) + 0x5c0) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d02e8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3074;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d030c: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7e8) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0324:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3080;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0348: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7dd) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0360:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d308c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0384: // loop header
        auto v565_1 = ((*(int64_t*)(x8) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb88))) | 16))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb88))) & 0xffffffef))));
        *(uint8_t*)((char*)(arg0) + 0x7d7) = ((int32_t)((*(int64_t*)(x8) != 0)));
        *(int32_t*)((char*)(arg0) + 0xb88) = ((int32_t)(v565_1));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d03b0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3098;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d03d4: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7e0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d03ec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30a4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0410: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d8) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0428:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30b0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d044c: // loop header
        if (*(int64_t*)(x8) != 0) {
            x8 = 2;
            x21 = 0;
            goto loc_19d045c;
        }
        x21 = 0;
        goto loc_19d2ad0;
        loc_19d0468:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30bc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d048c: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d5) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d04a4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30c8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d04c8: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d4) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d04e0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30d4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0504: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(2)) {
            *(int32_t*)((char*)(arg0) + 0x7e4) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d051c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30e0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0540: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7da) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0558:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30ec;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d057c: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d3) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0594:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d30f8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d05b8: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7df) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d05d0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3104;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d05f4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (((uint64_t)(x8) >> 16) == 0) {
            *(int64_t*)((char*)(arg0) + 0x208) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d060c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3110;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0630: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d2) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0648:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d311c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d066c: // loop header
        *(uint8_t*)((char*)(arg0) + 0x5f8) = ((int32_t)((*(int64_t*)(x8) != 0)));
        int64_t prev_x8_617 = x8;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)((*(int64_t*)(prev_x8_617) != 0));
        x21 = 0;
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x308) = ((int32_t)x9);
        }
        goto loc_19d37f8;
        loc_19d0690:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3128;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d06b4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 >= -1) {
            *(int64_t*)((char*)(arg0) + 0x258) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d06cc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3134;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d06f0: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d1) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0708:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3140;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d072c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0xab8) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0740:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d314c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0764: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7eb) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d077c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3158;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d07a0: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7ea) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d07b8:
        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x9)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x9) + 8)));
            if (((int32_t)((((int32_t)x9) + 8))) <= 0) goto loc_19d3164;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x9 = (int64_t)(*(int64_t*)(arg2));
        loc_19d07dc: // loop header
        x9 = (int64_t)(*(int64_t*)(x9));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            x8 = (int64_t)((x9 * 1000));
            loc_19d0fb4:
            *(int64_t*)((char*)(arg0) + 0x338) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d07f4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3170;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0818: // loop header
        if (*(int64_t*)(x8) != 0) {
            *(int32_t*)((char*)(arg0) + 0x5d0) = 1;
            *(uint16_t*)((char*)(arg0) + 0x7e0) = 0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d0834:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d317c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0858: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 != 1) {
            *(uint8_t*)((char*)(arg0) + 0x5f9) = ((int32_t)((x8 != 0)));
            x8 = (int64_t)((x8 != 0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x21 = 0;
            if (x9 == 0) goto loc_19d37f8;
            *(uint8_t*)((char*)(x9) + 0x309) = ((int32_t)x8);
            goto loc_19d37f8;
        }
        loc_19d1808:
        sub_19df0b0(arg0, "CURLOPT_SSL_VERIFYHOST no longer supports 1 as value!");
        goto loc_19d194c;
        loc_19d0884:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3188;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d08a8: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            if (x8 <= 2) goto loc_19d2b18;
            x0 = 1;
            goto loc_19d37fc;
        }
        goto loc_19d194c;
        loc_19d08c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3194;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d08e4: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7ec) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d08fc:
        auto call_667_1 = sub_19d6aa8(arg0);
        x21 = (int64_t)(((int32_t)(call_667_1)));
        goto loc_19d37f8;
        loc_19d090c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31a0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0930: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7fd) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0948:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31ac;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d096c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 >= -1) {
            *(int64_t*)((char*)(arg0) + 0x788) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0984:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31b8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d09a8: // loop header
        *(uint8_t*)((char*)(arg0) + 0x571) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d09c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31c4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d09e4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 > 524288) {
            x20 = 0x80000;
        } else {
            if (x8 >= 1) {
                x20 = (int64_t)(((x8 > 1024) ? x8 : 0x400));
            } else {
                x20 = 0x4000;
            }
        }
        if (x20 == *(int64_t*)((char*)(arg0) + 0x790)) {
            x21 = 0;
        } else {
            auto vcall_1378_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb0)))(*(int64_t*)((char*)(arg0) + 0xd20), (x20 + 1));
            x0 = (int64_t)(vcall_1378_1);
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd20) = x0;
                x21 = 0;
            } else {
                x21 = 27;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x790) = x20;
        goto loc_19d37f8;
        loc_19d09f8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31d0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0a1c: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7fc) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0a34:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31dc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0a58: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(7)) {
            *(int32_t*)((char*)(arg0) + 0x780) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0a70:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31e8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0a94: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7dc) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0aac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d31f4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0ad0: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7ed) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0ae8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3200;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0b0c: // loop header
        x9 = (int64_t)(*(int64_t*)(x8));
        if (x9 != 0) {
            *(uint8_t*)((char*)(arg0) + 20074) = ((int32_t)((((uint32_t)(((int32_t)x9)) >> 4) & 0x1)));
            x8 = 0;
            x9 = (int64_t)(((((x9 & 16) == 0) ? x9 : ((x9 & 0xffffffffffffffe9) | 2)) & 0xfffffffffffffffb));
            x10 = 1;
            do {
                if (x8 > 30) goto loc_19d0c28;
                bool cond_709 = (((x10 << (x8 & 63)) & x9) == 0);
                x8 = (int64_t)((x8 + 1));
            } while (cond_709);
        }
        *(int64_t*)((char*)(arg0) + 0x238) = x9;
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0b64:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d320c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0b88: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 != 2) {
            if (x8 != 1) {
                if (x8 == 0) {
                    *(int32_t*)((char*)(arg0) + 0x7bc) = 0;
                    x21 = 0;
                    goto loc_19d37f8;
                }
                loc_19d2940:
                x21 = 48;
                goto loc_19d37f8;
            }
        }
        *(int32_t*)((char*)(arg0) + 0x7bc) = ((int32_t)x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0bac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3218;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0bd0: // loop header
        x9 = (int64_t)(*(int64_t*)(x8));
        if (x9 != 0) {
            *(uint8_t*)((char*)(arg0) + 20106) = ((int32_t)((((uint32_t)(((int32_t)x9)) >> 4) & 0x1)));
            x8 = 0;
            x9 = (int64_t)(((((x9 & 16) == 0) ? x9 : ((x9 & 0xffffffffffffffe9) | 2)) & 0xfffffffffffffffb));
            x10 = 1;
            do {
                if (x8 > 30) goto loc_19d0c28;
                bool cond_724 = (((x10 << (x8 & 63)) & x9) == 0);
                x8 = (int64_t)((x8 + 1));
            } while (cond_724);
        }
        *(int64_t*)((char*)(arg0) + 0x240) = x9;
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0c30:
        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x9)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x9) + 8)));
            if (((int32_t)((((int32_t)x9) + 8))) <= 0) goto loc_19d3224;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x9 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0c54: // loop header
        x9 = (int64_t)(*(int64_t*)(x9));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(arg0) + 0x350) = (x9 * 1000);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0c74:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3230;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0c98: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(2)) {
            *(int64_t*)((char*)(arg0) + 0x7a8) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0cb0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d323c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0cd4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(3)) {
            *(int32_t*)((char*)(arg0) + 0x7f0) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0cec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3248;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0d10: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7fe) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0d28:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3254;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0d4c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(2)) {
            *(int32_t*)((char*)(arg0) + 0x7f4) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0d64:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3260;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0d88: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7ff) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0da0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d326c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0dc4: // loop header
        *(uint8_t*)((char*)(arg0) + 0x800) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0ddc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3278;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0e00: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(3)) {
            *(int32_t*)((char*)(arg0) + 0x7b8) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0e18:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3284;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0e3c: // loop header
        if (((uint64_t)(*(int64_t*)(x8)) >> 16) == 0) {
            auto call_768_1 = sub_19c9d74();
            *(uint16_t*)((char*)(arg0) + 0x280) = ((int32_t)(call_768_1));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0e58:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3290;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0e7c: // loop header
        if (((uint64_t)(*(int64_t*)(x8)) >> 16) == 0) {
            auto call_773_1 = sub_19c9d68();
            *(int32_t*)((char*)(arg0) + 0x284) = ((int32_t)(call_773_1));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0e98:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d329c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0ebc: // loop header
        *(uint8_t*)((char*)(arg0) + 0x801) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0ed4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32a8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0ef8: // loop header
        *(uint8_t*)((char*)(arg0) + 0x5fb) = ((int32_t)((*(int64_t*)(x8) != 0)));
        *(uint8_t*)((char*)(arg0) + 0x6c3) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0f14:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32b4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0f38: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(2)) {
            *(int32_t*)((char*)(arg0) + 0x7f8) = ((int32_t)x8);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d0f50:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32c0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0f74: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) != 0) goto loc_19d194c;
        goto loc_19d0f7c;
        loc_19d0f88:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32cc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0fac: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) != 0) goto loc_19d194c;
        goto loc_19d0fb4;
        loc_19d0fc0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32d8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d0fe4: // loop header
        *(uint8_t*)((char*)(arg0) + 0x810) = ((int32_t)((*(int64_t*)(x8) == 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d0ffc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32e4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1020: // loop header
        *(uint8_t*)((char*)(arg0) + 0x811) = ((int32_t)((*(int64_t*)(x8) == 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1038:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32f0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d105c: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(511)) {
            *(int64_t*)((char*)(arg0) + 0x818) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d1074:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d32fc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1098: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((uint64_t)(x8) <= (uint64_t)(511)) {
            *(int64_t*)((char*)(arg0) + 0x820) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d10b0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3308;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d10d4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x260) = ((int32_t)((((int32_t)x8) & 7)));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d10ec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3314;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1110: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 != 1) {
            if (x8 == 0) {
                *(uint8_t*)((char*)(arg0) + 0x828) = 0;
                x21 = 0;
                goto loc_19d37f8;
            }
            goto loc_19d2940;
        }
        *(uint8_t*)((char*)(arg0) + 0x828) = ((int32_t)x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d112c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3320;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1150: // loop header
        if ((uint64_t)(*(int64_t*)(x8)) <= (uint64_t)(15)) {
            auto call_830_1 = sub_19c9d70();
            *(int32_t*)((char*)(arg0) + 0xa38) = ((int32_t)(call_830_1));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d116c:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & (1ULL << 1)) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36ec;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d11a4: // loop header
            *(uint8_t*)((char*)(arg0) + 0x668) = ((int32_t)((*(int64_t*)(x8) != 0)));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19d11bc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d332c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d11e0: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x358) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d11f4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3338;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1218: // loop header
        *(int64_t*)((char*)(arg0) + 0xa40) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1228:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3344;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d124c: // loop header
        *(int64_t*)((char*)(arg0) + 0xa48) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d125c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3350;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1280: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7ee) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1298:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d335c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d12bc: // loop header
        *(int32_t*)((char*)(arg0) + 0xa5c) = ((int32_t)((((uint64_t)((*(int64_t*)(x8) - 1)) >= (uint64_t)(11)) ? 0 : (((int32_t)((*(int64_t*)(x8) - 1))) + 1))));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d12d8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3368;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d12fc: // loop header
        *(uint8_t*)((char*)(arg0) + 0xa68) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1314:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3374;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1338: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7db) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1350:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3380;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1374: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0xa90) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d1388:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d338c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d13ac: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x340) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d13c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3398;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d13e4: // loop header
        *(uint8_t*)((char*)(arg0) + 0xa98) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d13fc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33a4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1420: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0xaa0) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d1434:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33b0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1458: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0xaa8) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d146c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33bc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1490: // loop header
        *(uint8_t*)((char*)(arg0) + 0x638) = ((int32_t)((((int32_t)(*(int32_t*)(x8))) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x639) = ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(x8)))) >> 1) & 0x1)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d14ac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33c8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d14d0: // loop header
        *(uint8_t*)((char*)(arg0) + 0xa58) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d14e8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33d4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d150c: // loop header
        *(uint8_t*)((char*)(arg0) + 0xac0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1524:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33e0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1548: // loop header
        *(uint8_t*)((char*)(arg0) + 0xac1) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1560:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33ec;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1584: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0xac8) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d1598:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d33f8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d15bc: // loop header
        *(uint8_t*)((char*)(arg0) + 0x570) = ((int32_t)((((int32_t)(*(int32_t*)(x8))) & 1)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d15d0:
        auto call_914_1 = sub_19d71c8();
        if (((call_914_1) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36f8;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d15fc: // loop header
            *(uint8_t*)((char*)(arg0) + 0x5fa) = ((int32_t)((*(int64_t*)(x8) != 0)));
            int64_t prev_x8_918 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x9 = (int64_t)((*(int64_t*)(prev_x8_918) != 0));
            x21 = 0;
            if (x8 == 0) goto loc_19d37f8;
            *(uint8_t*)((char*)(x8) + 0x30a) = ((int32_t)x9);
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19d1620:
        auto call_920_1 = sub_19d71d8();
        if (((call_920_1) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3704;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d164c: // loop header
            *(uint8_t*)((char*)(arg0) + 0x669) = ((int32_t)((*(int64_t*)(x8) != 0)));
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19d1664:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3404;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1688: // loop header
        *(uint8_t*)((char*)(arg0) + 0xac2) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d16a0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3410;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d16c4: // loop header
        *(uint8_t*)((char*)(arg0) + 0xac3) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d16dc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d341c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1700: // loop header
        *(uint8_t*)((char*)(arg0) + 0x360) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1718:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3428;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d173c: // loop header
        *(uint8_t*)((char*)(arg0) + 0xab0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1754:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3434;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1778: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d9) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1790:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3440;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d17b4: // loop header
        *(uint8_t*)((char*)(arg0) + 0x6c0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        int64_t prev_x8_948 = x8;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)((*(int64_t*)(prev_x8_948) != 0));
        x21 = 0;
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x358) = ((int32_t)x9);
        }
        goto loc_19d37f8;
        loc_19d17d8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d344c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d17fc: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 != 1) goto loc_19d2984;
        goto loc_19d1808;
        loc_19d181c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3458;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1840: // loop header
        *(uint8_t*)((char*)(arg0) + 0x700) = ((int32_t)((((int32_t)(*(int32_t*)(x8))) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x701) = ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)(x8)))) >> 1) & 0x1)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d185c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3464;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1880: // loop header
        *(uint8_t*)((char*)(arg0) + 0xad0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1898:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3470;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d18bc: // loop header
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)(x8);
        x21 = (int64_t)((((*(int64_t*)(x8) & 0xfffffffffffffffa) == 0) ? 0 : 4));
        goto loc_19d37f8;
        loc_19d18d8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d347c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d18fc: // loop header
        *(uint8_t*)((char*)(arg0) + 0x7d0) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1914:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3488;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1938: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if ((x8 & (1ULL << 63)) == 0) {
            *(int64_t*)((char*)(arg0) + 0x348) = x8;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d194c;
        loc_19d1954:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3494;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1978: // loop header
        *(uint8_t*)((char*)(arg0) + 0xae8) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1990:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34a0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d19b4: // loop header
        *(uint8_t*)((char*)(arg0) + 0xad1) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d19cc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34ac;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d19f0: // loop header
        *(uint8_t*)((char*)(arg0) + 0xb10) = ((int32_t)((*(int64_t*)(x8) != 0)));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1a08:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb20))) != 0) {
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xb18));
            *(int64_t*)((char*)(arg0) + 0xb18) = 0;
            *(uint8_t*)((char*)(arg0) + 0xb20) = 0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34c4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1a50: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8f8));
        *(int64_t*)((char*)(arg0) + 0x8f8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_995_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_995_1);
            if (x0 == 0) goto loc_19d2ed8;
            *(int64_t*)((char*)(arg0) + 0x8f8) = x0;
            x21 = 0;
            goto loc_19d2ee0;
        }
        x0 = 0;
        x21 = 0;
        loc_19d2ee0:
        *(int64_t*)((char*)(arg0) + 0xb18) = x0;
        goto loc_19d37f8;
        loc_19d1a94:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34d0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1ab8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8d8));
        *(int64_t*)((char*)(arg0) + 0x8d8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1001_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1001_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8d8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1afc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34dc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1b20: // loop header
        loc_19d1b60:
        auto call_1011_1 = sub_19d3850();
        x21 = (int64_t)(((int32_t)(call_1011_1)));
        goto loc_19d37f8;
        loc_19d1b30:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34e8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1b54: // loop header
        goto loc_19d1b60;
        loc_19d1b6c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d34f4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1b90: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8e8));
        *(int64_t*)((char*)(arg0) + 0x8e8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1016_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1016_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8e8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1bd4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3500;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1bf8: // loop header
        *(int64_t*)((char*)(arg0) + 0x218) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1c08:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d350c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1c2c: // loop header
        *(int64_t*)((char*)(arg0) + 0x200) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1c3c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3518;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1c60: // loop header
        *(int64_t*)((char*)(arg0) + 0x268) = *(int64_t*)(x8);
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xa30));
        *(int64_t*)((char*)(arg0) + 0xa30) = 0;
        *(int32_t*)((char*)(arg0) + 0x5d0) = 2;
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1c90:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb30))) != 0) {
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0xb28));
            *(int64_t*)((char*)(arg0) + 0xb28) = 0;
            *(uint8_t*)((char*)(arg0) + 0xb30) = 0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3524;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1cd8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8f0));
        *(int64_t*)((char*)(arg0) + 0x8f0) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1036_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1036_1);
            if (x0 == 0) goto loc_19d2ee8;
            *(int64_t*)((char*)(arg0) + 0x8f0) = x0;
            x21 = 0;
            goto loc_19d2ef0;
        }
        x0 = 0;
        x21 = 0;
        loc_19d2ef0:
        *(int64_t*)((char*)(arg0) + 0xb28) = x0;
        goto loc_19d37f8;
        loc_19d1d1c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3530;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1d40: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x890));
        *(int64_t*)((char*)(arg0) + 0x890) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1042_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1042_1);
            if (x0 == 0) goto loc_19d2ef8;
            *(int64_t*)((char*)(arg0) + 0x890) = x0;
            x21 = 0;
            goto loc_19d2f00;
        }
        x0 = 0;
        x21 = 0;
        loc_19d2f00:
        *(uint8_t*)((char*)(arg0) + 0x7d6) = ((int32_t)((x0 != 0)));
        goto loc_19d37f8;
        loc_19d1d84:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d353c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1da8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x960));
        *(int64_t*)((char*)(arg0) + 0x960) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1048_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1048_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x960) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1dec:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3548;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1e10: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x850));
        *(int64_t*)((char*)(arg0) + 0x850) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1054_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1054_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x850) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1e54:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3554;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1e78: // loop header
        *(int64_t*)((char*)(arg0) + 0x398) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1e88:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3560;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1eac: // loop header
        *(int32_t*)((char*)(arg0) + 0x5d0) = 3;
        *(int64_t*)((char*)(arg0) + 0x3a8) = *(int64_t*)(x8);
        *(uint8_t*)((char*)(arg0) + 0x7e0) = 0;
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1ec8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d356c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1eec: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x830));
        *(int64_t*)((char*)(arg0) + 0x830) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1068_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1068_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x830) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1f30:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3578;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1f54: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8a8));
        *(int64_t*)((char*)(arg0) + 0x8a8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1074_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1074_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8a8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d1f98:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3584;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1fbc: // loop header
        *(int64_t*)((char*)(arg0) + 0x578) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d1fcc:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3590;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d1ff0: // loop header
        *(int64_t*)((char*)(arg0) + 0x220) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2000:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d359c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2024: // loop header
        if (*(int64_t*)(x8) != 0) {
            auto call_1088_1 = sub_19c9b90(*(int64_t*)((char*)(arg0) + 0xb38));
            x0 = (int64_t)(call_1088_1);
            if (x0 == 0) goto loc_19d2f10;
            *(int64_t*)((char*)(arg0) + 0xb38) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2044:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35a8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2068: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x860));
        *(int64_t*)((char*)(arg0) + 0x860) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1094_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1094_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x860) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d20ac:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35b4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d20d0: // loop header
        *(int64_t*)((char*)(arg0) + 0x1f0) = ((*(int64_t*)(x8) == 0) ? (sF + 304) : *(int64_t*)(x8));
        x21 = 0;
        goto loc_19d37f8;
        loc_19d20f4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35c0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2118: // loop header
        *(int64_t*)((char*)(arg0) + 0x580) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2128:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35cc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d214c: // loop header
        *(int64_t*)((char*)(arg0) + 0x320) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d215c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35d8;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2180: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x870));
        *(int64_t*)((char*)(arg0) + 0x870) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1112_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1112_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x870) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d21c4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35e4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d21e8: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8c8));
        *(int64_t*)((char*)(arg0) + 0x8c8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1118_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1118_1);
            if (x0 == 0) goto loc_19d2f24;
            *(int64_t*)((char*)(arg0) + 0x8c8) = x0;
            x21 = 0;
            goto loc_19d2f2c;
        }
        x0 = 0;
        x21 = 0;
        loc_19d2f2c:
        *(uint8_t*)((char*)(arg0) + 0x7e9) = ((int32_t)((x0 != 0)));
        goto loc_19d37f8;
        loc_19d222c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35f0;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2250: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x910));
        *(int64_t*)((char*)(arg0) + 0x910) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1124_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1124_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x910) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2294:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d35fc;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d22b8: // loop header
        *(int64_t*)((char*)(arg0) + 0x5a8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d22c8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3608;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d22ec: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x958));
        *(int64_t*)((char*)(arg0) + 0x958) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1134_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1134_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x958) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2330:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3614;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2354: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x950));
        *(int64_t*)((char*)(arg0) + 0x950) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1140_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1140_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x950) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2398:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3620;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d23bc: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x858));
        *(int64_t*)((char*)(arg0) + 0x858) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1146_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1146_1);
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x858) = x0;
                x20 = 0;
            } else {
                x20 = 27;
            }
        }
        auto call_1371_1 = sub_19d9354(arg0, 0, *(int64_t*)((char*)(arg0) + 0xb48), *(uint8_t*)((char*)(arg0) + 0x571));
        *(int64_t*)((char*)(arg0) + 0xb48) = call_1371_1;
        x21 = (int64_t)(((call_1371_1 == 0) ? 27 : ((int32_t)x20)));
        goto loc_19d37f8;
        loc_19d2400:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d362c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2424: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x930));
        *(int64_t*)((char*)(arg0) + 0x930) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1152_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1152_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x930) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2468:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3638;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d248c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x840));
        *(int64_t*)((char*)(arg0) + 0x840) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1158_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1158_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x840) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d24d0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3644;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d24f4: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x898));
        *(int64_t*)((char*)(arg0) + 0x898) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1164_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1164_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x898) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d2538:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3650;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d255c: // loop header
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8b8));
        *(int64_t*)((char*)(arg0) + 0x8b8) = 0;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            auto vcall_1170_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1170_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x8b8) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d25a0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d365c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d25c4: // loop header
        x1 = (int64_t)(*(int64_t*)(x8));
        if (x1 != 0) {
            if (((int32_t)(*(uint8_t*)(x1))) != 0) {
                auto call_1177_1 = sub_19d6a98(arg0);
                x21 = (int64_t)(((int32_t)(call_1177_1)));
                goto loc_19d37f8;
            }
        }
        goto loc_19d2a10;
        loc_19d25e4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3668;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2608: // loop header
        *(int64_t*)((char*)(arg0) + 0x588) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2618:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3674;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d263c: // loop header
        *(int64_t*)((char*)(arg0) + 0x1f8) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d264c:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
                if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3710;
            }
            *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
            x8 = (int64_t)(*(int64_t*)(arg2));
            loc_19d2684: // loop header
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x900));
            *(int64_t*)((char*)(arg0) + 0x900) = 0;
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 == 0) goto loc_19d2a10;
            auto vcall_1191_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1191_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x900) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d28d8;
        loc_19d26c8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3680;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d26ec: // loop header
        x20 = (int64_t)(*(int64_t*)(x8));
        if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
            sub_19e8cc0(arg0, 1, 2);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) == 3) {
                *(int64_t*)((char*)(arg0) + 0x98) = 0;
                *(int32_t*)((char*)(arg0) + 0xa0) = 0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (*(int64_t*)((char*)(x8) + 0xa8) == *(int64_t*)((char*)(arg0) + 0xb48)) {
                *(int64_t*)((char*)(arg0) + 0xb48) = 0;
            }
            if (*(int64_t*)((char*)(x8) + 0xb0) == *(int64_t*)((char*)(arg0) + 0x4d50)) {
                *(int64_t*)((char*)(arg0) + 0x4d50) = 0;
            }
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) - 1)));
            sub_19e8d10(arg0, 1);
            *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0xb8) = x20;
        if (x20 != 0) {
            sub_19e8cc0(arg0, 1, 2);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x4))) + 1)));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if ((((int32_t)(*(uint8_t*)(x8))) & (1ULL << 3)) != 0) {
                *(int64_t*)((char*)(arg0) + 0x98) = (x8 + 120);
                *(int32_t*)((char*)(arg0) + 0xa0) = 3;
            }
            if (*(int64_t*)((char*)(x8) + 0xa8) != 0) {
                sub_19da458(*(int64_t*)((char*)(arg0) + 0xb48));
                *(int64_t*)((char*)(arg0) + 0xb48) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0xa8);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0xb0));
            if (x9 != 0) {
                *(int64_t*)((char*)(arg0) + 0x4d50) = x9;
                *(int64_t*)((char*)(arg0) + 0x778) = *(int64_t*)((char*)(x8) + 0xb8);
            }
            sub_19e8d10(arg0, 1);
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d27e8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d368c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d280c: // loop header
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)(x20))) == 0) goto loc_19d2f68;
        }
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x878));
        *(int64_t*)((char*)(arg0) + 0x878) = 0;
        if (x20 != 0) {
            auto vcall_1218_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1218_1);
            if (x0 == 0) goto loc_19d37f4;
            *(int64_t*)((char*)(arg0) + 0x878) = x0;
            x21 = 0;
            goto loc_19d37f8;
        }
        goto loc_19d2a10;
        loc_19d285c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d3698;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d2880: // loop header
        *(int64_t*)((char*)(arg0) + 0x798) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2890:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d36a4;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d28b4: // loop header
        *(int64_t*)((char*)(arg0) + 0x7a0) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d28c4:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & (1ULL << 3)) != 0) goto loc_19d29a4;
        goto loc_19d28d8;
        loc_19d2918:
        *(int32_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = fread;
        goto loc_19d37f8;
        loc_19d2948:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce2ac;
        loc_19d2954:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cff00;
        loc_19d2984:
        *(uint8_t*)((char*)(arg0) + 0x6c1) = ((int32_t)((x8 != 0)));
        x8 = (int64_t)((x8 != 0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = 0;
        if (x9 != 0) {
            *(uint8_t*)((char*)(x9) + 0x359) = ((int32_t)x8);
        }
        goto loc_19d37f8;
        loc_19d29a4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            *(int32_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)x8) + 8)));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19d371c;
        }
        *(int64_t*)(arg2) = (*(int64_t*)(arg2) + 8);
        x8 = (int64_t)(*(int64_t*)(arg2));
        loc_19d29c8: // loop header
        *(int64_t*)((char*)(arg0) + 0x660) = *(int64_t*)(x8);
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2a18:
        x21 = 27;
        if (*(int64_t*)((char*)(arg0) + 0x9f0) == 0) {
            goto loc_19d37f8;
        }
        goto loc_19d2a34;
        loc_19d2a28:
        x21 = 27;
        goto loc_19d2a2c;
        loc_19d2a48:
        x21 = 27;
        if (*(int64_t*)((char*)(arg0) + 0x9f8) == 0) {
            goto loc_19d37f8;
        }
        goto loc_19d2a64;
        loc_19d2a58:
        x21 = 27;
        goto loc_19d2a5c;
        loc_19d2a90:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce504;
        loc_19d2a9c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce744;
        loc_19d2aa8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce780;
        loc_19d2ab4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce7b8;
        loc_19d2ac0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce620;
        loc_19d2b18:
        *(int64_t*)((char*)(arg0) + 0x5d8) = x8;
        x21 = 0;
        goto loc_19d37f8;
        loc_19d2b24:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce4a0;
        loc_19d2b30:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce828;
        loc_19d2b3c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce85c;
        loc_19d2b48:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce890;
        loc_19d2b54:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce3e4;
        loc_19d2b60:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce8c4;
        loc_19d2b6c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce8f8;
        loc_19d2b78:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce92c;
        loc_19d2b84:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce570;
        loc_19d2b90:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce5c8;
        loc_19d2b9c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce6b8;
        loc_19d2ba8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce960;
        loc_19d2bb4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce9dc;
        loc_19d2bc0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cea10;
        loc_19d2bcc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cea44;
        loc_19d2bd8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cea7c;
        loc_19d2be4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceab4;
        loc_19d2bf0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce66c;
        loc_19d2bfc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceaf4;
        loc_19d2c08:
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x9));
        goto loc_19ce34c;
        loc_19d2c14:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceb28;
        loc_19d2c20:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceb6c;
        loc_19d2c2c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceba0;
        loc_19d2c38:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cec08;
        loc_19d2c44:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cec3c;
        loc_19d2c50:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceca4;
        loc_19d2c5c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ced00;
        loc_19d2c68:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ced68;
        loc_19d2c74:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ced9c;
        loc_19d2c80:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cedd0;
        loc_19d2c8c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cee6c;
        loc_19d2c98:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ceea0;
        loc_19d2ca4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cef08;
        loc_19d2cb0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cef70;
        loc_19d2cbc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cefd8;
        loc_19d2cc8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf040;
        loc_19d2cd4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf0a8;
        loc_19d2ce0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf110;
        loc_19d2cec:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf178;
        loc_19d2cf8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf1e0;
        loc_19d2d04:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf214;
        loc_19d2d10:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf27c;
        loc_19d2d1c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf2e4;
        loc_19d2d28:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf34c;
        loc_19d2d34:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf380;
        loc_19d2d40:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf3b4;
        loc_19d2d4c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf3e8;
        loc_19d2d58:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf420;
        loc_19d2d64:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf488;
        loc_19d2d70:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf4f0;
        loc_19d2d7c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf538;
        loc_19d2d88:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf56c;
        loc_19d2d94:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf5a4;
        loc_19d2da0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf60c;
        loc_19d2dac:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf674;
        loc_19d2db8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf6ac;
        loc_19d2dc4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf6e4;
        loc_19d2dd0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf71c;
        loc_19d2ddc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf784;
        loc_19d2de8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf83c;
        loc_19d2df4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf8a4;
        loc_19d2e00:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf90c;
        loc_19d2e0c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf940;
        loc_19d2e18:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfa24;
        loc_19d2e24:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfa8c;
        loc_19d2e30:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfaf4;
        loc_19d2e3c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfb3c;
        loc_19d2e48:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfba4;
        loc_19d2e54:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfc0c;
        loc_19d2e60:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfc74;
        loc_19d2e6c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfcdc;
        loc_19d2e78:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfd44;
        loc_19d2e84:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfdac;
        loc_19d2e90:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfe14;
        loc_19d2e9c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cff68;
        loc_19d2ea8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cffd4;
        loc_19d2eb4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0014;
        loc_19d2ec0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce704;
        loc_19d2ecc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0128;
        loc_19d2ed8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8f8));
        x21 = 27;
        goto loc_19d2ee0;
        loc_19d2ee8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8f0));
        x21 = 27;
        goto loc_19d2ef0;
        loc_19d2ef8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x890));
        x21 = 27;
        goto loc_19d2f00;
        loc_19d2f10:
        sub_19c9ca8(*(int64_t*)((char*)(arg0) + 0xb38));
        *(int64_t*)((char*)(arg0) + 0xb38) = 0;
        x0 = 27;
        goto loc_19d37fc;
        loc_19d2f24:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8c8));
        x21 = 27;
        goto loc_19d2f2c;
        loc_19d2f68:
        auto call_1372_1 = sub_19e7bc8();
        x20 = (int64_t)(call_1372_1);
        if (x20 != 0) {
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x878));
            *(int64_t*)((char*)(arg0) + 0x878) = 0;
            auto vcall_1373_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
            x0 = (int64_t)(vcall_1373_2);
            x22 = 0x2564ea8;
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x878) = x0;
                x21 = 0;
            } else {
                x21 = 27;
            }
            ((auto(*)(...))(*(int64_t*)(x22)))(x20);
            goto loc_19d37f8;
        }
        loc_19d37f4:
        x21 = 27;
        goto loc_19d37f8;
        loc_19d2ffc:
        auto call_1382_1 = sub_19e6e24(x20, "FLUSH");
        if (((int32_t)(call_1382_1)) != 0) {
            sub_19dabac(arg0, 0);
            goto loc_19d2a10;
        }
        auto call_1534_1 = sub_19e6e24(x20, "RELOAD");
        if (((int32_t)(call_1534_1)) != 0) {
            sub_19d92dc(arg0);
            goto loc_19d2a10;
        }
        if (*(int64_t*)((char*)(arg0) + 0xb48) == 0) {
            auto call_1539_1 = sub_19d9354(arg0, 0, 0, 1);
            *(int64_t*)((char*)(arg0) + 0xb48) = call_1539_1;
        }
        auto vcall_1540_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x20);
        x20 = (int64_t)(vcall_1540_1);
        if (x20 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xb48) != 0) {
                sub_19e8cc0(arg0, 2, 2);
                auto call_1542_2 = sub_19e6fa0("Set-Cookie:", x20, 11);
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
                if (((int32_t)(call_1542_2)) == 0) goto loc_19d3810;
                x0 = (int64_t)(arg0);
                x2 = 1;
                x3 = 0;
                x4 = (int64_t)((x20 + 11));
                goto loc_19d3820;
            }
        }
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x20);
        goto loc_19d37f4;
        loc_19d3020:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce9a8;
        loc_19d302c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d01ac;
        loc_19d3038:
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x9));
        goto loc_19d01e8;
        loc_19d3044:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0224;
        loc_19d3050:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d025c;
        loc_19d305c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0294;
        loc_19d3068:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d02d0;
        loc_19d3074:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d030c;
        loc_19d3080:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0348;
        loc_19d308c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0384;
        loc_19d3098:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d03d4;
        loc_19d30a4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0410;
        loc_19d30b0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d044c;
        loc_19d30bc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d048c;
        loc_19d30c8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d04c8;
        loc_19d30d4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0504;
        loc_19d30e0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0540;
        loc_19d30ec:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d057c;
        loc_19d30f8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d05b8;
        loc_19d3104:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d05f4;
        loc_19d3110:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0630;
        loc_19d311c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d066c;
        loc_19d3128:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d06b4;
        loc_19d3134:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d06f0;
        loc_19d3140:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d072c;
        loc_19d314c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0764;
        loc_19d3158:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d07a0;
        loc_19d3164:
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x9));
        goto loc_19d07dc;
        loc_19d3170:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0818;
        loc_19d317c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0858;
        loc_19d3188:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d08a8;
        loc_19d3194:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d08e4;
        loc_19d31a0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0930;
        loc_19d31ac:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d096c;
        loc_19d31b8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d09a8;
        loc_19d31c4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d09e4;
        loc_19d31d0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0a1c;
        loc_19d31dc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0a58;
        loc_19d31e8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0a94;
        loc_19d31f4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0ad0;
        loc_19d3200:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0b0c;
        loc_19d320c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0b88;
        loc_19d3218:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0bd0;
        loc_19d3224:
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x9));
        goto loc_19d0c54;
        loc_19d3230:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0c98;
        loc_19d323c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0cd4;
        loc_19d3248:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0d10;
        loc_19d3254:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0d4c;
        loc_19d3260:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0d88;
        loc_19d326c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0dc4;
        loc_19d3278:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0e00;
        loc_19d3284:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0e3c;
        loc_19d3290:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0e7c;
        loc_19d329c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0ebc;
        loc_19d32a8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0ef8;
        loc_19d32b4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0f38;
        loc_19d32c0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0f74;
        loc_19d32cc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0fac;
        loc_19d32d8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0fe4;
        loc_19d32e4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1020;
        loc_19d32f0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d105c;
        loc_19d32fc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1098;
        loc_19d3308:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d10d4;
        loc_19d3314:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1110;
        loc_19d3320:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1150;
        loc_19d332c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d11e0;
        loc_19d3338:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1218;
        loc_19d3344:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d124c;
        loc_19d3350:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1280;
        loc_19d335c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d12bc;
        loc_19d3368:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d12fc;
        loc_19d3374:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1338;
        loc_19d3380:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1374;
        loc_19d338c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d13ac;
        loc_19d3398:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d13e4;
        loc_19d33a4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1420;
        loc_19d33b0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1458;
        loc_19d33bc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1490;
        loc_19d33c8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d14d0;
        loc_19d33d4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d150c;
        loc_19d33e0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1548;
        loc_19d33ec:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1584;
        loc_19d33f8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d15bc;
        loc_19d3404:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1688;
        loc_19d3410:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d16c4;
        loc_19d341c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1700;
        loc_19d3428:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d173c;
        loc_19d3434:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1778;
        loc_19d3440:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d17b4;
        loc_19d344c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d17fc;
        loc_19d3458:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1840;
        loc_19d3464:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1880;
        loc_19d3470:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d18bc;
        loc_19d347c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d18fc;
        loc_19d3488:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1938;
        loc_19d3494:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1978;
        loc_19d34a0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d19b4;
        loc_19d34ac:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d19f0;
        loc_19d34b8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19ce43c;
        loc_19d34c4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1a50;
        loc_19d34d0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1ab8;
        loc_19d34dc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1b20;
        loc_19d34e8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1b54;
        loc_19d34f4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1b90;
        loc_19d3500:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1bf8;
        loc_19d350c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1c2c;
        loc_19d3518:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1c60;
        loc_19d3524:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1cd8;
        loc_19d3530:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1d40;
        loc_19d353c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1da8;
        loc_19d3548:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1e10;
        loc_19d3554:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1e78;
        loc_19d3560:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1eac;
        loc_19d356c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1eec;
        loc_19d3578:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1f54;
        loc_19d3584:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1fbc;
        loc_19d3590:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d1ff0;
        loc_19d359c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2024;
        loc_19d35a8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2068;
        loc_19d35b4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d20d0;
        loc_19d35c0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2118;
        loc_19d35cc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d214c;
        loc_19d35d8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2180;
        loc_19d35e4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d21e8;
        loc_19d35f0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2250;
        loc_19d35fc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d22b8;
        loc_19d3608:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d22ec;
        loc_19d3614:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2354;
        loc_19d3620:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d23bc;
        loc_19d362c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2424;
        loc_19d3638:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d248c;
        loc_19d3644:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d24f4;
        loc_19d3650:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d255c;
        loc_19d365c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d25c4;
        loc_19d3668:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2608;
        loc_19d3674:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d263c;
        loc_19d3680:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d26ec;
        loc_19d368c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d280c;
        loc_19d3698:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2880;
        loc_19d36a4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d28b4;
        loc_19d36b0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf7cc;
        loc_19d36bc:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cf9bc;
        loc_19d36c8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19cfe90;
        loc_19d36d4:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d0050;
        loc_19d36e0:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d00c0;
        loc_19d36ec:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d11a4;
        loc_19d36f8:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d15fc;
        loc_19d3704:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d164c;
        loc_19d3710:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d2684;
        loc_19d371c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) + x8));
        goto loc_19d29c8;
        loc_19d3810:
        x0 = (int64_t)(arg0);
        x2 = 0;
        x3 = 0;
        x4 = (int64_t)(x20);
        loc_19d3820:
        sub_19d95a4(x0, x1, x2, x3, x4, 0, 0);
        sub_19e8d10(arg0, 2);
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x20);
        goto loc_19d2a10;
        // 0x19ce228..0x19d3850: 5514 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1550 basic blocks (1 unwind)
    }

    // helper @ 0x19d3850 (272 bytes, 68 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d3850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = strlen@plt(arg0);
            auto call_1_2 = sub_19e07e0(arg0, call_1_1, ((arg1 != 0) ? &local_8 : 0), ((arg2 != 0) ? sp : 0), 0, /* sret_x8= */ sp);
            x21 = (int64_t)(((int32_t)(call_1_2)));
            if (((int32_t)(x21)) != 0) {
                loc_19d3948:
                return ((int32_t)x21);
            }
        }
        if (arg1 != 0) {
            x21 = 0;
            if (arg0 == 0) goto loc_19d390c;
            if (local_8 != 0) goto loc_19d390c;
            if (((int32_t)(*(uint8_t*)(arg0))) != 58) goto loc_19d3908;
            auto vcall_6_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(g_data_0x1c7dc30);
            local_8 = (int64_t)(vcall_6_1);
            x21 = (int64_t)(((vcall_6_1 == 0) ? 27 : 0));
            goto loc_19d390c;
        }
        x21 = 0;
        if (arg2 == 0) {
        } else {
            loc_19d392c:
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)(arg2));
            *(int64_t*)(arg2) = local_0;
        }
        goto loc_19d3948;
        loc_19d3908:
        x21 = 0;
        loc_19d390c:
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)(arg1));
        *(int64_t*)(arg1) = local_8;
        if (arg2 == 0) goto loc_19d3948;
        goto loc_19d392c;
        // 0x19d3850..0x19d3960: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x19d3960 (148 bytes, 37 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d3960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_0 = 0, local_10 = 0, local_110 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_b0 = 0, local_c0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_80 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            *(__int128*)(&local_b0) = &local_110;
            *(__int128*)(&local_c0) = (sp + 128);
            auto call_1_1 = sub_19ce228(x0, x1, &local_b0, /* sret_x8= */ ((char*)(&local_80) + 48));
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 43;
        }
        return x0;
        // 0x19d3960..0x19d39f4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x19d49e8 (36 bytes, 9 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d49e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(127)) {
            return 0;
        }
        return (((int32_t)(*(uint8_t*)((char*)(g_data_0x1cadaff) + ((int64_t)(int32_t)(((int32_t)x0)))))) & 8);
        // 0x19d49e8..0x19d4a0c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19d4a0c (36 bytes, 9 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d4a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(127)) {
            return 0;
        }
        return (((int32_t)(*(uint8_t*)((char*)(g_data_0x1cadaff) + ((int64_t)(int32_t)(((int32_t)x0)))))) & 4);
        // 0x19d4a0c..0x19d4a30: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19d4a30 (36 bytes, 9 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d4a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(127)) {
            return 0;
        }
        return (((int32_t)(*(uint8_t*)((char*)(g_data_0x1cadaff) + ((int64_t)(int32_t)(((int32_t)x0)))))) & 7);
        // 0x19d4a30..0x19d4a54: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19d4a54 (40 bytes, 10 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d4a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(127)) {
            return 0;
        }
        return (((int32_t)(*(uint8_t*)((char*)(g_data_0x1cadaff) + ((int64_t)(int32_t)(((int32_t)x0)))))) & 68);
        // 0x19d4a54..0x19d4a7c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19d4ad4 (108 bytes, 27 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d4ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(127)) {
            return 0;
        }
        return (((int32_t)(*(uint8_t*)((char*)(g_data_0x1cadaff) + ((int64_t)(int32_t)(((int32_t)x0)))))) & 3);
        // 0x19d4ad4..0x19d4b40: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x19d5708 (148 bytes, 37 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d5708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)(arg0));
        *(int64_t*)(arg0) = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x10));
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x20));
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x28));
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        auto vcall_0_6 = ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x30));
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3c) = 0;
        return vcall_0_6;
        // 0x19d5708..0x19d579c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d6098 (36 bytes, 9 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_19d60bc(0);
        return *(int32_t*)(0x24fcd70);
        // 0x19d6098..0x19d60bc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d60bc (188 bytes, 47 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d60bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(arg0);
        if (0x24fcd70 != g_data_0x24fc918) {
            loc_19d60e8: // loop header
            x0 = 1;
        } else {
            if (x8 != 0) {
                *(int64_t*)(&0x24fcd70) = x8;
                x0 = 0;
            } else {
                if (0x24fcd70 == 0) goto loc_19d60e8;
                auto call_5_1 = sub_19e45c0("CURL_SSL_BACKEND");
                x19 = (int64_t)(call_5_1);
                if (x19 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xed8));
                    if (x8 != 0) {
                        x22 = (int64_t)((0x24fcd70 + 8));
                        do {
                            auto call_8_1 = sub_19e6e24(x19, *(int64_t*)((char*)(x8) + 0x8));
                            if (((int32_t)(call_8_1)) != 0) goto loc_19d6154;
                            bool cond_9 = (*(int64_t*)(x22) != 0);
                            x8 = (int64_t)(*(int64_t*)(x22));
                            x22 = (int64_t)((x22 + 0x8));
                        } while (cond_9);
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xed8));
                loc_19d6158:
                *(int64_t*)(&0x24fcd70) = x8;
                sub_19c1344(x19);
                x0 = 0;
            }
        }
        return x0;
        loc_19d6154:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
        goto loc_19d6158;
        // 0x19d60bc..0x19d6178: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x19d6178 (44 bytes, 11 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2610a80))) & 1) != 0) {
            return 1;
        }
        *(uint8_t*)((char*)(x8) + 0xa80) = 1;
        return ((RtObject*)(*(int64_t*)((char*)(0x24fcd70) + 0x20)))->vfunc_4();
        // 0x19d6178..0x19d61a4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19d6a98 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_18(arg1, *(int64_t*)((char*)(0x24fcd70) + 0x90));
        // 0x19d6a98..0x19d6aa8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d6aa8 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_19(*(int64_t*)((char*)(0x24fcd70) + 0x98));
        // 0x19d6aa8..0x19d6ab8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d6ab8 (16 bytes, 4 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_20(*(int64_t*)((char*)(0x24fcd70) + 0xa0));
        // 0x19d6ab8..0x19d6ac8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d6b34 (16 bytes, 4 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_6(arg1, *(int64_t*)((char*)(0x24fcd70) + 0x30));
        // 0x19d6b34..0x19d6b44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d6b44 (16 bytes, 4 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_7(*(int64_t*)((char*)(0x24fcd70) + 0x38));
        // 0x19d6b44..0x19d6b54: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d6b64 (128 bytes, 32 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((arg0 + 21168)));
        x20 = (int64_t)((arg0 + 21168));
        if (((int32_t)(*(int32_t*)((x0 + 21168)))) != 0) {
            if (((int32_t)x8) >= 1) {
                x21 = 0;
                do {
                    sub_19c9ca8(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x52b8)) + (x21 << 3)));
                    *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x52b8)) + (x21 << 3)) = 0;
                    x21 = (int64_t)((x21 + 1));
                } while (x21 < *(int32_t*)(x20));
            }
            auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x52b8));
            *(int64_t*)((char*)(arg0) + 0x52b8) = 0;
            *(int32_t*)(x20) = 0;
            x0 = (int64_t)(vcall_4_1);
        }
        return x0;
        // 0x19d6b64..0x19d6be4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19d6d88 (16 bytes, 4 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_10(arg1, arg2, *(int64_t*)((char*)(0x24fcd70) + 0x50));
        // 0x19d6d88..0x19d6d98: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d71c8 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d71c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(0x24fcd70) + 0x58)))->vfunc_11();
        // 0x19d71c8..0x19d71d8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d71d8 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d71d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(0x24fcd70) + 0xa8)))->vfunc_21();
        // 0x19d71d8..0x19d71e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d71e8 (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d71e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(0x24fcd70) + 0x10)))) >> 5) & 0x1);
        // 0x19d71e8..0x19d7204: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x19d765c (100 bytes, 25 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d765c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = clock_gettime@plt(1, sp);
        if (((int32_t)(call_0_1)) != 0) {
            gettimeofday@plt(&local_10, 0);
            x0 = (int64_t)(local_10);
            x8 = (int64_t)(local_18);
        } else {
            auto v2_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(local_8) * (__int128)0x20c49ba5e353f7cf) >> 64))) >> 7);
            auto v2_2 = (v2_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(local_8) * (__int128)0x20c49ba5e353f7cf) >> 64))) >> 63));
            x0 = (int64_t)(local_0);
            x8 = (int64_t)(v2_2);
        }
        return x0;
        // 0x19d765c..0x19d76c0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19d76c0 (112 bytes, 28 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d76c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x3 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)((arg0 - arg2));
        if (x8 > 0x20c49ba5e353f6) {
            return 0x7fffffffffffffff;
        }
        if (x8 < 0xffdf3b645a1cac0a) {
            return 0x8000000000000001;
        }
        auto v4_1 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x1) - ((int32_t)x3))))) * (int64_t)(int32_t)(0x10624dd3))) >> 63);
        auto v4_2 = ((int64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x1) - ((int32_t)x3))))) * (int64_t)(int32_t)(0x10624dd3))) >> 38);
        return ((x8 * 1000) + ((int64_t)(int32_t)(((int32_t)((((int32_t)(v4_2)) + ((int32_t)(v4_1))))))));
        // 0x19d76c0..0x19d7730: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19d92dc (120 bytes, 30 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d92dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb38));
        if (*(int64_t*)((char*)(x0) + 0xb38) != 0) {
            sub_19e8cc0(arg0, 2, 2);
            do {
                auto call_2_1 = sub_19d9354(arg0, *(int64_t*)(x20), *(int64_t*)((char*)(arg0) + 0xb48), *(uint8_t*)((char*)(arg0) + 0x571));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    *(int64_t*)((char*)(arg0) + 0xb48) = x0;
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            } while (x20 != 0);
            sub_19c9ca8(*(int64_t*)((char*)(arg0) + 0xb38));
            *(int64_t*)((char*)(arg0) + 0xb38) = 0;
            return sub_19e8d10(arg0, 2);
        }
        return x0;
        // 0x19d92dc..0x19d9354: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19d9354 (592 bytes, 148 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d9354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg3)));
        if (x19 != 0) {
            loc_19d9380: // loop header
            *(uint8_t*)((char*)(x19) + 0x808) = 0;
            x22 = (int64_t)((((int32_t)x22) & 1));
            if (arg1 != 0) {
                auto call_2_1 = strcmp@plt(arg1, "-");
                if (((int32_t)(call_2_1)) == 0) goto loc_19d9458;
                if (((int32_t)(*(uint8_t*)(arg1))) != 0) {
                    auto call_4_1 = fopen@plt(arg1, "r");
                    *(uint8_t*)((char*)(x19) + 0x818) = ((int32_t)x22);
                    x20 = (int64_t)(call_4_1);
                    if (x20 == 0) goto loc_19d93d0;
                    x24 = 1;
                    goto loc_19d9468;
                }
            }
            *(uint8_t*)((char*)(x19) + 0x818) = ((int32_t)x22);
            loc_19d93d0: // loop header
            *(uint8_t*)((char*)(x19) + 0x808) = 1;
            loc_19d93d8: // loop header
            return x19;
        }
        auto vcall_9_1 = ((auto(*)(...))(*(int64_t*)(0x2564ec0)))(1, 2080);
        x19 = (int64_t)(vcall_9_1);
        if (x19 == 0) goto loc_19d93d8;
        auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(((arg1 != 0) ? arg1 : "none"));
        *(int64_t*)((char*)(x19) + 0x800) = vcall_10_1;
        x0 = (int64_t)(vcall_10_1);
        if (x0 != 0) goto loc_19d9380;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x0);
        x20 = 0;
        x24 = 1;
        loc_19d9580:
        sub_19da458(x19);
        do {
            x19 = 0;
            if (((int32_t)x24) == 0) goto loc_19d93d8;
            if (x20 == 0) goto loc_19d93d8;
            fclose@plt(x20);
            x19 = 0;
            goto loc_19d93d8;
            loc_19d9458:
            *(uint8_t*)((char*)(x19) + 0x818) = ((int32_t)x22);
            x20 = (int64_t)(sF);
            x24 = 0;
            loc_19d9468:
            auto vcall_13_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(5000);
            x0 = (int64_t)(vcall_13_1);
            x22 = (int64_t)(vcall_13_1);
            if (x0 != 0) {
                x21 = (int64_t)("Set-Cookie:");
                x25 = (int64_t)((x22 + 11));
                loc_19d9528:
                auto call_26_1 = fgets@plt(x22, 5000, x20);
                x23 = (int64_t)(call_26_1);
                if (x23 != 0) goto loc_19d9494;
                loc_19d9540:
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x22);
                sub_19da2f8(x19);
                if (((int32_t)x24) == 0) goto loc_19d93d0;
                fclose@plt(x20);
                goto loc_19d93d0;
            }
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x0);
        } while (arg2 != 0);
        goto loc_19d9580;
        loc_19d9494: // loop header
        x26 = 0;
        do {
            auto call_16_1 = strlen@plt(x23);
            x0 = (int64_t)(call_16_1);
            if (x0 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)((x23 + x0)) - 0x1))) == 10) goto loc_19d94d4;
            }
            auto call_18_1 = fgets@plt(x22, 5000, x20);
            x23 = (int64_t)(call_18_1);
            x26 = 1;
        } while (x23 != 0);
        goto loc_19d9540;
        loc_19d94d4:
        if ((((int32_t)x26) & 1) == 0) {
            auto call_21_1 = sub_19e6fa0(x21, x22, 11);
            x0 = (int64_t)(call_21_1);
            x4 = (int64_t)(((((int32_t)(call_21_1)) == 0) ? x22 : x25));
            loc_19d94f8:
            x8 = (int64_t)(*(uint8_t*)(x4));
            if (((int32_t)(x8)) == 32) goto loc_19d94f4;
            if (((int32_t)x8) == 9) goto loc_19d94f4;
            sub_19d95a4(x0, x19, (((int32_t)x0) != 0), 1, x4, 0, 0);
        }
        goto loc_19d9528;
        loc_19d94f4: // loop header
        x4 = (int64_t)((x4 + 1));
        goto loc_19d94f8;
        // 0x19d9354..0x19d95a4: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x19d95a4 (2840 bytes, 710 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d95a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_1000 = 0, local_1c = 0, local_20 = 0, local_21 = 0;
        auto call_0_1 = time@plt(0);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(0x2564ec0)))(1, 96);
        x19 = (int64_t)(vcall_0_2);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg5);
        x24 = (int64_t)(call_0_1);
        x25 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(arg4);
        if (x19 != 0) {
            if ((((int32_t)x25) & 1) != 0) {
                auto call_2_1 = strlen@plt(arg4);
                if ((uint64_t)(call_2_1) >= (uint64_t)(5001)) goto loc_19d9b08;
                auto call_3_1 = strchr@plt(arg4, 59);
                x28 = (int64_t)(call_3_1);
                loc_19d963c:
                x8 = (int64_t)(*(uint8_t*)(x27));
                if (((int32_t)(x8)) == 9) goto loc_19d9638;
                if (((int32_t)x8) == 32) goto loc_19d9638;
                local_1c = (int64_t)(((int32_t)x21));
                x20 = 0;
                x21 = (int64_t)(&local_20);
                x25 = (int64_t)("%4095[^;\r\n=] =%4095[^;\r\n]");
                loc_19d9668: // loop header
                local_20 = 0;
                *(uint8_t*)((char*)(&local_21) + 0xfff) = 0;
                auto call_8_1 = sscanf@plt(x27, x25, ((char*)(&local_1000) + 32), &local_20);
                if (((int32_t)(call_8_1)) >= 1) {
                    auto call_9_1 = strlen@plt(&local_20);
                    auto call_9_2 = strlen@plt(((char*)(&local_1000) + 32));
                    x0 = (int64_t)(call_9_2);
                    x26 = (int64_t)(call_9_1);
                    if ((uint64_t)(x26) > (uint64_t)(4094)) goto loc_19da088;
                    if ((uint64_t)(x0) > (uint64_t)(4094)) goto loc_19da088;
                    if ((uint64_t)((x0 + x26)) > (uint64_t)(4096)) goto loc_19da088;
                    x8 = (int64_t)((x27 + x0));
                    x22 = (int64_t)(*(uint8_t*)((x27 + x0)));
                    if (x0 != 0) {
                        x8 = (int64_t)(*(uint8_t*)((char*)(x8) - 0x1));
                        if (((int32_t)(x8)) != 32) {
                            if (((int32_t)x8) != 9) {
                                goto loc_19d9730;
                            }
                        }
                        loc_19d96f8:
                        x9 = (int64_t)((((int32_t)x8) & 255));
                        if (((int32_t)(x9)) != 32) {
                            if (((int32_t)x9) == 0) goto loc_19d9718;
                            if (((int32_t)((((int32_t)x8) & 255))) != 9) goto loc_19d9718;
                        }
                        if (x0 != 0) goto loc_19d96ec;
                        loc_19d9718:
                        *(uint8_t*)((char*)(((char*)(&local_1000) + 32)) + x0) = 0;
                    }
                    loc_19d9730:
                    if (x26 != 0) {
                        x8 = (int64_t)((x21 + x26));
                        x9 = (int64_t)(*(uint8_t*)((char*)((x21 + x26)) - 0x1));
                        if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x1))) == 32) goto loc_19d9728;
                        if (((int32_t)x9) == 9) goto loc_19d9728;
                        x8 = 1;
                        goto loc_19d9758;
                    }
                    x8 = 0;
                    loc_19d9758:
                    x26 = (int64_t)(&local_20);
                    loc_19d9764:
                    x9 = (int64_t)(*(uint8_t*)(x26));
                    if (((int32_t)(x9)) == 32) goto loc_19d9760;
                    if (((int32_t)x9) == 9) goto loc_19d9760;
                    if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                        if ((((int32_t)x8) & 1) == 0) goto loc_19d983c;
                        loc_19d9784: // loop header
                        auto call_34_1 = sub_19e6e24("path", ((char*)(&local_1000) + 32));
                        if (((int32_t)(call_34_1)) == 0) goto loc_19d9860;
                        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x19) + 0x18));
                        auto vcall_35_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x26);
                        *(int64_t*)((char*)(x19) + 0x18) = vcall_35_2;
                        x22 = 0x2564ea8;
                        if (vcall_35_2 == 0) goto loc_19d9acc;
                        ((auto(*)(...))(*(int64_t*)(x22)))(*(int64_t*)((char*)(x19) + 0x20));
                        auto call_36_2 = sub_19da148(*(int64_t*)((char*)(x19) + 0x18));
                        *(int64_t*)((char*)(x19) + 0x20) = call_36_2;
                        if (call_36_2 != 0) goto loc_19d9a08;
                        goto loc_19d9acc;
                    }
                    if (((int32_t)x22) != 61) goto loc_19d9acc;
                    auto vcall_39_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(((char*)(&local_1000) + 32));
                    *(int64_t*)((char*)(x19) + 0x8) = vcall_39_1;
                    auto vcall_39_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x26);
                    *(int64_t*)((char*)(x19) + 0x10) = vcall_39_2;
                    x22 = 1;
                    if (vcall_39_2 == 0) goto loc_19d9bac;
                    x26 = (int64_t)(((int32_t)x20));
                    if (*(int64_t*)((char*)(x19) + 0x8) != 0) goto loc_19d9a0c;
                    goto loc_19d9bac;
                }
                loc_19d9a08: // loop header
                x26 = (int64_t)(((int32_t)x20));
                loc_19d9a0c: // loop header
                if (x28 == 0) goto loc_19d9ba8;
                loc_19d9a10: // loop header
                if (((int32_t)(*(uint8_t*)(x28))) == 0) goto loc_19d9ba8;
                x27 = (int64_t)((x28 + 1));
                loc_19d9a24:
                x22 = (int64_t)(*(uint8_t*)(x27));
                if (((int32_t)(x22)) == 32) goto loc_19d9a20;
                if (((int32_t)x22) == 9) goto loc_19d9a20;
                auto call_74_1 = strchr@plt(x27, 59);
                x20 = (int64_t)(((int32_t)x26));
                x28 = (int64_t)(call_74_1);
                if (x28 != 0) goto loc_19d9668;
                if (((int32_t)x22) == 0) goto loc_19d9ba8;
                auto call_76_1 = strlen@plt(x27);
                x20 = (int64_t)(((int32_t)x26));
                x22 = (int64_t)(((int32_t)x26));
                x28 = (int64_t)((x27 + call_76_1));
                if (x28 != 0) goto loc_19d9668;
                goto loc_19d9bac;
            }
            auto call_85_1 = strncmp@plt(arg4, "#HttpOnly_", 10);
            if (((int32_t)(call_85_1)) == 0) {
                *(uint8_t*)((char*)(x19) + 0x5a) = 1;
                x27 = (int64_t)((arg4 + 10));
            }
            if (((int32_t)(*(uint8_t*)(x27))) == 35) {
                loc_19d9b08:
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x19);
            } else {
                auto call_89_1 = strchr@plt(x27, 13);
                x0 = (int64_t)(call_89_1);
                if (x0 != 0) {
                    *(uint8_t*)(x0) = 0;
                }
                local_1c = (int64_t)(((int32_t)x21));
                auto call_91_1 = strchr@plt(x27, 10);
                x0 = (int64_t)(call_91_1);
                if (x0 != 0) {
                    *(uint8_t*)(x0) = 0;
                }
                auto call_93_1 = strtok_r@plt(x27, "\t", ((char*)(&local_1000) + 32));
                x0 = (int64_t)(call_93_1);
                if (x0 != 0) {
                    x20 = 0;
                    x21 = 0x2564eb8;
                    x22 = (int64_t)((x19 + 48));
                    x23 = (int64_t)("\t");
                    x26 = 0;
                    x28 = (int64_t)(g_data_0x1cae080);
                    loc_19d9c10: // loop header
                    if ((uint64_t)(((int32_t)x26)) <= (uint64_t)(6)) {
                        return ((auto(*)(...))((*(int32_t*)((char*)(x28) + (((int32_t)x26) << 2)) + x28)))(x0);
                    }
                    loc_19d9d90:
                    auto call_113_1 = strtok_r@plt(0, x23, ((char*)(&local_1000) + 32));
                    x0 = (int64_t)(call_113_1);
                    x26 = (int64_t)((((int32_t)x26) + 1));
                    if (x0 != 0) {
                        if ((((int32_t)x20) & 1) == 0) goto loc_19d9c10;
                    }
                    if (((int32_t)x26) == 6) {
                        auto vcall_116_1 = ((auto(*)(...))(*(int64_t*)(x21)))(g_data_0x1c7dc30);
                        *(int64_t*)((char*)(x19) + 0x10) = vcall_116_1;
                        x20 = (int64_t)((((int32_t)x20) | ((int32_t)((vcall_116_1 == 0)))));
                        x26 = (int64_t)(((vcall_116_1 == 0) ? 6 : (6 + 1)));
                    }
                    if ((((int32_t)x20) & 1) == 0) {
                        if (((int32_t)x26) != 7) {
                        } else {
                            loc_19d9ec4:
                            x8 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x808));
                            if (((int32_t)(x8)) != 0) {
                                loc_19d9ecc: // loop header
                                *(uint8_t*)((char*)(x19) + 0x59) = ((int32_t)x8);
                                if (((local_1c) & 1) == 0) {
                                    sub_19da2f8(x22);
                                }
                                auto call_138_1 = sub_19da394(*(int64_t*)((char*)(x19) + 0x28));
                                x8 = (int64_t)(*(int64_t*)((x22 + (call_138_1 << 3))));
                                x20 = (int64_t)((x22 + (call_138_1 << 3)));
                                if (x8 == 0) goto loc_19d9f78;
                                do {
                                    auto call_139_1 = sub_19e6e24(*(int64_t*)((char*)(x8) + 0x8), *(int64_t*)((char*)(x19) + 0x8));
                                    x21 = (int64_t)(x8);
                                    if (((int32_t)(call_139_1)) != 0) {
                                        x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                                        if (*(int64_t*)((char*)(x21) + 0x28) != 0) {
                                            if (x1 == 0) goto loc_19d9f58;
                                            auto call_142_1 = sub_19e6e24();
                                            if (((int32_t)(call_142_1)) == 0) goto loc_19d9f58;
                                            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) == ((int32_t)(*(uint8_t*)((char*)(x19) + 0x40)))) goto loc_19d9f38;
                                            goto loc_19d9f58;
                                        }
                                        if (x1 == 0) {
                                            loc_19d9f38:
                                            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                                            if (*(int64_t*)((char*)(x21) + 0x20) != 0) {
                                                if (x1 == 0) goto loc_19d9f58;
                                                auto call_148_1 = sub_19e6e24();
                                                if (((int32_t)(call_148_1)) == 0) goto loc_19d9f58;
                                                goto loc_19d9f9c;
                                            }
                                            if (x1 == 0) goto loc_19d9f9c;
                                        }
                                    }
                                    loc_19d9f58:
                                    x8 = (int64_t)(*(int64_t*)(x21));
                                } while (x8 != 0);
                                goto loc_19d9f7c;
                            }
                            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x818))) == 0) goto loc_19d9ecc;
                            if (*(int64_t*)((char*)(x19) + 0x30) != 0) goto loc_19d9ecc;
                        }
                    }
                }
                loc_19da088:
                sub_19da0bc(x19);
            }
        }
        x21 = 0;
        loc_19da094:
        return x21;
        loc_19d9638: // loop header
        x27 = (int64_t)((x27 + 1));
        goto loc_19d963c;
        loc_19d96ec: // loop header
        int64_t prev_x0_16 = x0;
        x0 = (int64_t)((x0 - 1));
        x8 = (int64_t)(*(uint8_t*)((char*)((x27 + prev_x0_16)) - 0x2));
        goto loc_19d96f8;
        loc_19d9728: // loop header
        *(uint8_t*)((char*)(x8) - 0x1) = 0;
        x26 = (int64_t)((x26 - 1));
        goto loc_19d9730;
        loc_19d9760: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_19d9764;
        loc_19d983c:
        auto call_42_1 = sub_19e6e24("secure", ((char*)(&local_1000) + 32));
        if (((int32_t)(call_42_1)) != 0) {
            *(uint8_t*)((char*)(x19) + 0x58) = 1;
        } else {
            auto call_51_1 = sub_19e6e24("httponly", ((char*)(&local_1000) + 32));
            if (((int32_t)(call_51_1)) != 0) {
                *(uint8_t*)((char*)(x19) + 0x5a) = 1;
            } else {
                if (((int32_t)x22) == 61) goto loc_19d9784;
            }
        }
        goto loc_19d9a08;
        loc_19d9860:
        auto call_44_1 = sub_19e6e24("domain", ((char*)(&local_1000) + 32));
        x22 = 0x2564ea8;
        if (((int32_t)(call_44_1)) != 0) {
            auto call_45_1 = strchr@plt(((((int32_t)(*(uint8_t*)(x26))) == 46) ? (x26 + 0x1) : x26), 46);
            x27 = (int64_t)(((((int32_t)(*(uint8_t*)(x26))) == 46) ? (x26 + 0x1) : x26));
            if (call_45_1 == 0) {
                auto call_46_1 = sub_19e6e24(x27, "localhost");
                if (((int32_t)(call_46_1)) == 0) goto loc_19d999c;
            }
            auto call_47_1 = sub_19da220(((x23 != 0) ? x23 : x27));
            x26 = (int64_t)(((int32_t)(call_47_1)));
            if (x23 == 0) goto loc_19d99c4;
            if ((((int32_t)x26) & 1) == 0) goto loc_19d99b0;
            loc_19d98cc: // loop header
            auto call_49_1 = strcmp@plt(x27, x23);
            x26 = 1;
            if (((int32_t)(call_49_1)) != 0) goto loc_19d9a0c;
            goto loc_19d99c4;
        }
        auto call_53_1 = sub_19e6e24("version", ((char*)(&local_1000) + 32));
        if (((int32_t)(call_53_1)) != 0) {
            ((auto(*)(...))(*(int64_t*)(x22)))(*(int64_t*)((char*)(x19) + 0x48));
            auto vcall_54_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x26);
            *(int64_t*)((char*)(x19) + 0x48) = vcall_54_2;
            if (vcall_54_2 != 0) goto loc_19d9a08;
            goto loc_19d9acc;
        }
        auto call_58_1 = sub_19e6e24("max-age", ((char*)(&local_1000) + 32));
        if (((int32_t)(call_58_1)) != 0) {
            ((auto(*)(...))(*(int64_t*)(x22)))(*(int64_t*)((char*)(x19) + 0x50));
            auto vcall_59_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x26);
            *(int64_t*)((char*)(x19) + 0x50) = vcall_59_2;
            if (vcall_59_2 == 0) {
                goto loc_19da04c;
            }
            goto loc_19d9a08;
        }
        auto call_82_1 = sub_19e6e24("expires", ((char*)(&local_1000) + 32));
        if (((int32_t)(call_82_1)) == 0) goto loc_19d9a08;
        ((auto(*)(...))(*(int64_t*)(x22)))(*(int64_t*)((char*)(x19) + 0x38));
        auto vcall_83_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x26);
        *(int64_t*)((char*)(x19) + 0x38) = vcall_83_2;
        if (vcall_83_2 != 0) goto loc_19d9a08;
        loc_19d9acc:
        x22 = 1;
        loc_19d9bac:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
        if (x8 != 0) {
            auto call_97_1 = sub_19e8eac(((((int32_t)(*(uint8_t*)(x8))) != 34) ? x8 : (x8 + 0x1)), 0, 10, (x19 + 48));
            x0 = (int64_t)(call_97_1);
            x25 = (int64_t)((x19 + 48));
            if (((int32_t)(x0)) != 1) {
                if (((int32_t)x0) != 0) goto loc_19da084;
                x8 = (int64_t)((((0x7fffffffffffffff - x24) < *(int64_t*)(x25)) ? 0x7fffffffffffffff : (*(int64_t*)(x25) + x24)));
                goto loc_19d9dfc;
            }
            x8 = 0x7fffffffffffffff;
            loc_19d9dfc:
            *(int64_t*)(x25) = x8;
            if ((((int32_t)x22) & 1) != 0) goto loc_19da088;
            loc_19d9e04: // loop header
            if (x23 != 0) {
                if (*(int64_t*)((char*)(x19) + 0x28) == 0) {
                    auto vcall_124_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x23);
                    *(int64_t*)((char*)(x19) + 0x28) = vcall_124_1;
                    if (vcall_124_1 == 0) goto loc_19da088;
                }
            }
            if (x21 != 0) {
                if (*(int64_t*)((char*)(x19) + 0x18) == 0) {
                    auto call_127_1 = strchr@plt(x21, 63);
                    x0 = (int64_t)(call_127_1);
                    if (x0 != 0) {
                        auto call_128_1 = memrchr@plt(x21, 47, (x0 - x21));
                        x0 = (int64_t)(call_128_1);
                        if (x0 != 0) goto loc_19d9e70;
                        goto loc_19d9eb8;
                    }
                    auto call_130_1 = strrchr@plt(x21, 47);
                    x0 = (int64_t)(call_130_1);
                    if (x0 != 0) {
                        loc_19d9e70:
                        auto vcall_131_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(((x0 - x21) + 2));
                        *(int64_t*)((char*)(x19) + 0x18) = vcall_131_1;
                        int64_t prev_x0_131 = x0;
                        x0 = (int64_t)(vcall_131_1);
                        x20 = (int64_t)((prev_x0_131 - x21));
                        if (x0 == 0) goto loc_19da088;
                        memcpy@plt(x0, x21, (x20 + 1));
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x18)) + (x20 + 1)) = 0;
                        auto call_132_2 = sub_19da148(*(int64_t*)((char*)(x19) + 0x18));
                        *(int64_t*)((char*)(x19) + 0x20) = call_132_2;
                        if (call_132_2 == 0) goto loc_19da088;
                    }
                }
            }
            loc_19d9eb8:
            if (*(int64_t*)((char*)(x19) + 0x8) == 0) goto loc_19da088;
            goto loc_19d9ec4;
        }
        loc_19da050:
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
        if (x0 != 0) {
            auto call_166_1 = sub_19c8590(x0, 0);
            *(int64_t*)((char*)(x19) + 0x30) = call_166_1;
            x0 = (int64_t)(call_166_1);
            if (x0 != 0) {
                if ((x0 & (1ULL << 63)) == 0) goto loc_19da084;
                *(int64_t*)((char*)(x19) + 0x30) = 0;
                if ((((int32_t)x22) & 1) != 0) goto loc_19da088;
                goto loc_19d9e04;
            }
            *(int64_t*)((char*)(x19) + 0x30) = 1;
        }
        loc_19da084:
        if ((((int32_t)x22) & 1) == 0) goto loc_19d9e04;
        goto loc_19da088;
        loc_19d999c:
        auto call_61_1 = sub_19da220(":");
        x23 = (int64_t)(":");
        if (((call_61_1) & 1) != 0) goto loc_19d98cc;
        loc_19d99b0:
        auto call_62_1 = sub_19da278(x27, x23);
        if (((call_62_1) & 1) != 0) {
            x26 = 0;
            loc_19d99c4:
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x19) + 0x28));
            auto vcall_64_2 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x27);
            *(int64_t*)((char*)(x19) + 0x28) = vcall_64_2;
            x0 = (int64_t)(vcall_64_2);
            x8 = (int64_t)((vcall_64_2 == 0));
            if ((((int32_t)x26) & 1) == 0) {
                if (x0 != 0) {
                    *(uint8_t*)((char*)(x19) + 0x40) = 1;
                    goto loc_19d9a08;
                }
            }
            x22 = (int64_t)(((int32_t)((((int32_t)x20) | ((int32_t)x8)))));
            x26 = (int64_t)((((int32_t)x20) | ((int32_t)x8)));
            if (x0 != 0) goto loc_19d9a0c;
            goto loc_19d9bac;
        }
        x26 = 1;
        if (x28 != 0) goto loc_19d9a10;
        loc_19d9ba8:
        x22 = (int64_t)(((int32_t)x26));
        goto loc_19d9bac;
        loc_19d9a20: // loop header
        x27 = (int64_t)((x27 + 1));
        goto loc_19d9a24;
        loc_19d9f78:
        x21 = 0;
        loc_19d9f7c:
        *(int64_t*)(((x21 != 0) ? x21 : x20)) = x19;
        *(int64_t*)((char*)(x22) + 0x810) = (*(int64_t*)((char*)(x22) + 0x810) + 1);
        x21 = (int64_t)(x19);
        goto loc_19da094;
        loc_19d9f9c:
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x59))) != 0) {
            loc_19d9fa4: // loop header
            *(int64_t*)(x19) = *(int64_t*)(x21);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x8));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x10));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x28));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x18));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x20));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x38));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x48));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x21) + 0x50));
            memcpy@plt(x21, x19, 96);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x19);
            x8 = (int64_t)(x21);
            do {
                x8 = (int64_t)(*(int64_t*)(x8));
            } while (x8 != 0);
            goto loc_19da094;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x59))) == 0) {
            goto loc_19d9fa4;
        }
        goto loc_19da088;
        loc_19da04c:
        x22 = 1;
        goto loc_19da050;
        // 0x19d95a4..0x19da0bc: 710 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 175 basic blocks (7 unwind)
    }

    // helper @ 0x19da0bc (140 bytes, 35 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19da0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x38));
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x28));
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x18));
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x20));
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x8));
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x10));
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x50));
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x48));
        return ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(arg0, *(int64_t*)(0x2564ea8));
        // 0x19da0bc..0x19da148: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19da148 (216 bytes, 54 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19da148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(arg0);
        x19 = (int64_t)(vcall_0_1);
        x21 = 0x2564eb8;
        if (x19 != 0) {
            auto call_1_1 = strlen@plt(x19);
            x20 = (int64_t)(call_1_1);
            if (((int32_t)(*(uint8_t*)(x19))) == 34) {
                memmove@plt(x19, (x19 + 1), x20);
                x20 = (int64_t)((x20 - 1));
            }
            if (x20 != 0) {
                x8 = (int64_t)((x20 - 1));
                if (((int32_t)(*(uint8_t*)((char*)(x19) + x8))) == 34) {
                    *(uint8_t*)((char*)(x19) + x8) = 0;
                    x20 = (int64_t)(x8);
                }
            }
            if (((int32_t)(*(uint8_t*)(x19))) != 47) goto loc_19da1f0;
            if (x20 != 0) {
                x8 = (int64_t)((x20 - 1));
                if (((int32_t)(*(uint8_t*)((char*)(x19) + x8))) == 47) {
                    *(uint8_t*)((char*)(x19) + x8) = 0;
                }
            }
        }
        return x19;
        loc_19da1f0:
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x19);
        return ((auto(*)(...))(*(int64_t*)(x21)))("/", *(int64_t*)(x21));
        // 0x19da148..0x19da220: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x19da220 (88 bytes, 22 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19da220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        auto call_0_1 = inet_pton@plt(2, arg0, &local_18);
        if (((int32_t)(call_0_1)) != 0) {
            x0 = 1;
        } else {
            auto call_2_1 = inet_pton@plt(10, arg0, sp);
            x0 = (int64_t)((((int32_t)(call_2_1)) != 0));
        }
        return x0;
        // 0x19da220..0x19da278: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19da278 (128 bytes, 32 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19da278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = strlen@plt(arg0);
        auto call_0_2 = strlen@plt(arg1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_2);
        if ((uint64_t)(x22) < (uint64_t)(x19)) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_19e6e24(arg0, ((arg1 + x22) - x19));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(((arg1 + x22) - x19));
            if (((int32_t)(x0)) != 0) {
                if (x22 == x19) {
                    x0 = 1;
                } else {
                    x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) - 0x1))) == 46));
                }
            }
        }
        return x0;
        // 0x19da278..0x19da2f8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19da2f8 (156 bytes, 39 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19da2f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = time@plt(0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x21 = 0;
        do {
            x22 = (int64_t)((arg0 + (x21 << 3)));
            x23 = (int64_t)(*(int64_t*)((arg0 + (x21 << 3))));
            if (*(int64_t*)(x22) != 0) {
                x0 = 0;
                do {
                    int64_t prev_x0_3 = x0;
                    x0 = (int64_t)(x23);
                    x24 = (int64_t)(((prev_x0_3 != 0) ? prev_x0_3 : x22));
                    loc_19da33c: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                    x23 = (int64_t)(*(int64_t*)(x0));
                    if (x8 != 0) {
                        if (x8 < x20) {
                            *(int64_t*)(x24) = x23;
                            *(int64_t*)((char*)(arg0) + 0x810) = (*(int64_t*)((char*)(arg0) + 0x810) - 1);
                            sub_19da0bc();
                            x0 = (int64_t)(x23);
                            if (x0 != 0) goto loc_19da33c;
                            goto loc_19da374;
                        }
                    }
                } while (x23 != 0);
            }
            loc_19da374:
            x21 = (int64_t)((x21 + 1));
        } while (x21 != 256);
        return x0;
        // 0x19da2f8..0x19da394: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x19da394 (196 bytes, 49 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19da394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            auto call_1_1 = sub_19da220(arg0);
            if (((call_1_1) & 1) != 0) {
                x0 = 0;
            } else {
                auto call_3_1 = strlen@plt(arg0);
                auto call_3_2 = memrchr@plt(arg0, 46, call_3_1);
                x0 = (int64_t)(call_3_2);
                x20 = (int64_t)(call_3_1);
                if (x0 != 0) {
                    auto call_4_1 = memrchr@plt(arg0, 46, (x0 - arg0));
                    x0 = (int64_t)(call_4_1);
                    if (x0 != 0) {
                        x8 = (int64_t)((x0 + 1));
                        x20 = (int64_t)(((x20 + arg0) - (x0 + 1)));
                        goto loc_19da408;
                    }
                }
                x8 = 0;
                loc_19da408:
                x19 = (int64_t)(((x8 != 0) ? x8 : arg0));
                if (x20 >= 1) {
                    x8 = 5381;
                    x20 = (int64_t)((x19 + x20));
                    do {
                        auto call_9_1 = sub_19e6e0c(*(uint8_t*)(x19));
                        x8 = (int64_t)(((x8 + (x8 << 5)) ^ (((int32_t)(call_9_1)) & 255)));
                        x19 = (int64_t)((x19 + 0x1));
                    } while ((uint64_t)(x19) < (uint64_t)(x20));
                    x0 = (int64_t)((x8 & 255));
                    goto loc_19da448;
                }
                x0 = 5;
            }
        }
        loc_19da448:
        return x0;
        // 0x19da394..0x19da458: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x19da458 (124 bytes, 31 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19da458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x800));
            x20 = 0x2564ea8;
            x21 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + (x21 << 3)));
                if (x0 != 0) {
                    do {
                        sub_19da0bc(x0);
                        x0 = (int64_t)(*(int64_t*)(x0));
                    } while (x0 != 0);
                }
                x21 = (int64_t)((x21 + 1));
            } while (x21 != 256);
            return ((auto(*)(...))(*(int64_t*)(x20)))(arg0, *(int64_t*)(x20));
        }
        return x0;
        // 0x19da458..0x19da4d4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19da9bc (88 bytes, 22 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19da9bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + (x20 << 3)));
                if (x0 != 0) {
                    do {
                        sub_19da0bc(x0);
                        x0 = (int64_t)(*(int64_t*)(x0));
                    } while (x0 != 0);
                }
                *(int64_t*)((char*)(arg0) + (x20 << 3)) = 0;
                x20 = (int64_t)((x20 + 1));
            } while (x20 != 256);
            *(int64_t*)((char*)(arg0) + 0x810) = 0;
        }
        return x0;
        // 0x19da9bc..0x19daa14: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19daa14 (160 bytes, 40 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19daa14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x20 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + (x20 << 3)));
                if (x22 != 0) {
                    x0 = (int64_t)(x22);
                    x21 = (int64_t)(x22);
                    loc_19daa84:
                    int64_t prev_x0_8 = x0;
                    x0 = (int64_t)(x22);
                    x8 = (int64_t)(prev_x0_8);
                    if (x8 != 0) goto loc_19daa48;
                    *(int64_t*)((char*)(arg0) + (x20 << 3)) = x21;
                }
                x20 = (int64_t)((x20 + 1));
            } while (x20 != 256);
        }
        return x0;
        loc_19daa48: // loop header
        x22 = (int64_t)(*(int64_t*)(x0));
        if (*(int64_t*)((char*)(x0) + 0x30) == 0) {
            x21 = (int64_t)(((x21 == x0) ? x22 : x21));
            x23 = (int64_t)(x22);
            if (x8 != x0) {
                *(int64_t*)(x8) = x22;
                x23 = (int64_t)(x8);
            }
            sub_19da0bc();
            *(int64_t*)((char*)(arg0) + 0x810) = (*(int64_t*)((char*)(arg0) + 0x810) - 1);
            x0 = (int64_t)(x23);
        }
        goto loc_19daa84;
        // 0x19daa14..0x19daab4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x19daab4 (248 bytes, 62 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19daab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        sub_19e8cc0(arg0, 2, 2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
        if (x8 != 0) {
            if (*(int64_t*)((char*)(x8) + 0x810) != 0) {
                x20 = 0;
                x24 = 0;
                loc_19daafc:
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                if (x22 != 0) {
                    do {
                        if (*(int64_t*)((char*)(x22) + 0x28) != 0) {
                            auto call_6_1 = sub_19dad64(x22);
                            x23 = (int64_t)(call_6_1);
                            if (x23 == 0) goto loc_19dab5c;
                            auto call_7_1 = sub_19c9b28(x20, x23);
                            x21 = (int64_t)(call_7_1);
                            if (x21 != 0) goto loc_19dab38;
                            goto loc_19dab8c;
                        }
                        x21 = (int64_t)(x20);
                        loc_19dab38:
                        x20 = (int64_t)(x21);
                        x22 = (int64_t)(*(int64_t*)(x22));
                    } while (x22 != 0);
                    goto loc_19dab4c;
                }
                x21 = (int64_t)(x20);
                loc_19dab4c:
                x24 = (int64_t)((x24 + 1));
                if ((uint64_t)(x24) <= (uint64_t)(255)) goto loc_19daaf4;
                goto loc_19dab68;
            }
        }
        loc_19dab64:
        x21 = 0;
        loc_19dab68: // loop header
        sub_19e8d10(arg0, 2);
        return x21;
        loc_19daaf4: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
        x20 = (int64_t)(x21);
        goto loc_19daafc;
        loc_19dab5c:
        sub_19c9ca8(x20);
        goto loc_19dab64;
        loc_19dab8c:
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x23);
        sub_19c9ca8(x20);
        goto loc_19dab68;
        // 0x19daab4..0x19dabac: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x19dabac (440 bytes, 110 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dabac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(arg0) + 0x858) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xb38) != 0) {
                sub_19d92dc(arg0);
            }
            sub_19e8cc0(arg0, 2, 2);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
            if (x21 == 0) goto loc_19dac74;
            if (*(int64_t*)((char*)(x21) + 0x810) == 0) goto loc_19dac74;
            sub_19da2f8(x21);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x858));
            if (*(int64_t*)((char*)(x21) + 0x810) == 0) goto loc_19dac74;
            auto call_6_1 = strcmp@plt("-", x22);
            if (((int32_t)(call_6_1)) == 0) goto loc_19dacb8;
            auto call_7_1 = fopen@plt(x22, "w");
            x22 = (int64_t)(call_7_1);
            if (x22 == 0) goto loc_19dac74;
            x26 = 0;
            goto loc_19dacc8;
        }
        if (((int32_t)x20) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xb38) != 0) {
                sub_19c9ca8();
                *(int64_t*)((char*)(arg0) + 0xb38) = 0;
            }
        }
        sub_19e8cc0(arg0, 2, 2);
        loc_19dac74: // loop header
        if (((int32_t)x20) != 0) {
            loc_19dac78: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x8 != 0) {
                if (x0 == *(int64_t*)((char*)(x8) + 0xa8)) goto loc_19dac94;
            }
            sub_19da458();
        }
        loc_19dac94: // loop header
        return sub_19e8d10(arg0, 2);
        loc_19dacb8:
        x22 = (int64_t)((sF + 152));
        x26 = 1;
        loc_19dacc8:
        fputs@plt("# Netscape HTTP Cookie File\n# https://curl.haxx.se/docs/http-cookies.html\n# This file was generated by libcurl! Edit at your own risk.\n\n", x22);
        x23 = (int64_t)("%s\n");
        x27 = 0;
        x28 = 0x2564ea8;
        do {
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + (x27 << 3)));
            if (x24 != 0) {
                do {
                    if (*(int64_t*)((char*)(x24) + 0x28) != 0) {
                        auto call_22_1 = sub_19dad64(x24);
                        x25 = (int64_t)(call_22_1);
                        if (x25 == 0) goto loc_19dad40;
                        sub_19c2a30(x22, x23, x25);
                        ((auto(*)(...))(*(int64_t*)(x28)))(x25);
                    }
                    x24 = (int64_t)(*(int64_t*)(x24));
                } while (x24 != 0);
            }
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(x27) < (uint64_t)(256));
        loc_19dad50:
        if ((((int32_t)x26) & 1) != 0) goto loc_19dac74;
        fclose@plt(x22);
        if (((int32_t)x20) != 0) goto loc_19dac78;
        goto loc_19dac94;
        loc_19dad40:
        sub_19c2a30(x22, "#\n# Fatal libcurl error\n");
        goto loc_19dad50;
        // 0x19dabac..0x19dad64: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x19dad64 (208 bytes, 52 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dad64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5a))) != 0) ? "#HttpOnly_" : g_data_0x1c7dc30));
        x8 = (int64_t)(g_data_0x1c7dc30);
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x40));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x40))) != 0) {
            x2 = (int64_t)(g_data_0x1c7dc30);
            if (x10 == 0) {
                loc_19dadb4:
                auto call_4_1 = sub_19c265c("%s%s%s\t%s\t%s\t%s\t%ld\t%s\t%s", x1, x2, ((x10 == 0) ? "unknown" : x10), ((((int32_t)x9) != 0) ? "TRUE" : "FALSE"), ((*(int64_t*)((char*)(x0) + 0x18) == 0) ? "/" : *(int64_t*)((char*)(x0) + 0x18)), ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x58))) != 0) ? "TRUE" : "FALSE"));
                return call_4_1;
            }
            x2 = (int64_t)(((((int32_t)(*(uint8_t*)(x10))) != 46) ? "." : x2));
            goto loc_19dadb4;
        }
        x2 = (int64_t)(x8);
        goto loc_19dadb4;
        // 0x19dad64..0x19dae34: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19deff0 (192 bytes, 48 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19deff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        x19 = (int64_t)(arg3);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(arg0) + 0x2c0) != 0) {
            sub_19c7f74(arg0, 1);
            auto vcall_1_2 = arg0->vfunc_88(((int32_t)x22), arg2, arg3, *(int64_t*)((char*)(arg0) + 0x1f8));
            sub_19c7f74(arg0, 0);
            x0 = (int64_t)(((int32_t)(((int32_t)(vcall_1_2)))));
        } else {
            if ((uint64_t)(((int32_t)x22)) <= (uint64_t)(2)) {
                fwrite@plt(("* " + ((((int32_t)x22) << 1) + ((uint32_t)(((int32_t)x22))))), 2, 1, *(int64_t*)((char*)(arg0) + 0x1f0));
                fwrite@plt(arg2, arg3, 1, *(int64_t*)((char*)(arg0) + 0x1f0));
            }
            x0 = 0;
        }
        return x0;
        // 0x19deff0..0x19df0b0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19df0b0 (612 bytes, 153 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19df0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_b0 = 0, local_c0 = 0, local_dc = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_80 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7e8))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x200) == 0) {
                loc_19df1a8:
                return x0;
            }
        }
        *(__int128*)(&local_b0) = &local_30;
        *(__int128*)(&local_c0) = (sp + 128);
        sub_19c1354(&local_dc, 0x100, x8, &local_b0);
        auto call_2_2 = strlen@plt(&local_dc);
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x200));
        x20 = (int64_t)(call_2_2);
        if (x8 != 0) {
            x21 = (int64_t)((arg0 + 19896));
            if (((int32_t)(*(uint8_t*)(x21))) == 0) {
                auto call_4_1 = strcpy@plt(x8, &local_dc);
                *(uint8_t*)(x21) = 1;
                x0 = (int64_t)(call_4_1);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7e8))) != 0) {
            *(uint8_t*)((char*)(&local_dc) + x20) = 10;
            *(uint8_t*)((char*)(&local_dc) + (x20 + 1)) = 0;
            auto call_6_1 = sub_19deff0(arg0, 0, &local_dc, (x20 + 1), /* sret_x8= */ &local_dc);
            x0 = (int64_t)(call_6_1);
        }
        goto loc_19df1a8;
        // 0x19df0b0..0x19df314: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x19df550 (816 bytes, 204 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19df550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(arg2);
        if (x22 != 0) {
            if ((((int32_t)x20) & 1) != 0) goto loc_19df5a0;
            goto loc_19df6c4;
        }
        auto call_3_1 = strlen@plt(arg2);
        x22 = (int64_t)(call_3_1);
        if ((((int32_t)x20) & 1) != 0) {
            loc_19df5a0:
            if (((int32_t)((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x80))) & 12))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6fc))) == 65) {
                    if (arg2 != 0) {
                        if (x22 != 0) {
                            x24 = (int64_t)((x23 + 20738));
                            if (((int32_t)(*(uint8_t*)(x24))) != 0) {
                                if (((int32_t)(*(uint8_t*)(arg2))) == 10) {
                                    memmove@plt(arg2, (arg2 + 1), (x22 - 1));
                                    *(int64_t*)((char*)(x23) + 0x5108) = (*(int64_t*)((char*)(x23) + 0x5108) + 1);
                                    x22 = (int64_t)((x22 - 1));
                                }
                                *(uint8_t*)(x24) = 0;
                            }
                            auto call_12_1 = memchr@plt(arg2, 13, x22);
                            x0 = (int64_t)(call_12_1);
                            if (x0 != 0) {
                                x8 = (int64_t)((arg2 + x22));
                                x10 = (int64_t)(((arg2 + x22) - 1));
                                if ((uint64_t)(x0) < (uint64_t)((x8 - 1))) {
                                    x9 = (int64_t)(x0);
                                    x11 = 10;
                                    do {
                                        if (((int32_t)(*(uint16_t*)(x9))) != 2573) {
                                            x12 = (int64_t)(*(uint8_t*)(x9));
                                            if (((int32_t)(x12)) != 13) goto loc_19df668;
                                            *(uint8_t*)(x0) = ((int32_t)x11);
                                            goto loc_19df66c;
                                        }
                                        *(uint8_t*)(x0) = ((int32_t)(*(uint8_t*)((x9 + 0x1))));
                                        *(int64_t*)((char*)(x23) + 0x5108) = (*(int64_t*)((char*)(x23) + 0x5108) + 1);
                                        x9 = (int64_t)((x9 + 0x1));
                                        loc_19df66c:
                                        x0 = (int64_t)((x0 + 1));
                                        x9 = (int64_t)((x9 + 1));
                                    } while ((uint64_t)(x9) < (uint64_t)(x10));
                                    goto loc_19df684;
                                }
                                x9 = (int64_t)(x0);
                                loc_19df684:
                                if ((uint64_t)(x9) < (uint64_t)(x8)) {
                                    x9 = (int64_t)(*(uint8_t*)(x9));
                                    if (((int32_t)(x9)) == 13) {
                                        *(uint8_t*)(x0) = 10;
                                        *(uint8_t*)(x24) = 1;
                                    } else {
                                        *(uint8_t*)(x0) = ((int32_t)x9);
                                    }
                                    x0 = (int64_t)((x0 + 1));
                                }
                                if ((uint64_t)(x0) < (uint64_t)(x8)) {
                                    *(uint8_t*)(x0) = 0;
                                }
                                x22 = (int64_t)((x0 - arg2));
                            }
                        }
                    }
                }
            }
        }
        loc_19df6c4:
        if (x22 != 0) {
            x23 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x1b4))) & (1ULL << 4)) == 0) {
                if ((((int32_t)x20) & 1) != 0) goto loc_19df714;
                x27 = 0;
                if ((((int32_t)x20) & (1ULL << 1)) != 0) goto loc_19df71c;
                goto loc_19df748;
            }
            loc_19df6f0: // loop header
            loc_19df6f4: // loop header
            return sub_19dfa2c();
        }
        loc_19df844:
        x0 = 0;
        loc_19df860:
        return x0;
        loc_19df668:
        *(uint8_t*)(x0) = ((int32_t)x12);
        goto loc_19df66c;
        loc_19df714:
        x27 = (int64_t)(*(int64_t*)((char*)(x23) + 0x288));
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            loc_19df71c:
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x290));
            if (x8 == 0) {
                if (*(int64_t*)((char*)(x23) + 0x220) == 0) goto loc_19df748;
            }
            local_8 = (int64_t)(*(int64_t*)(((x8 != 0) ? (x23 + 656) : (x23 + 648))));
            goto loc_19df74c;
        }
        loc_19df748:
        local_8 = 0;
        loc_19df74c:
        x19 = 0x4000;
        x24 = (int64_t)(x22);
        x28 = 0x10000001;
        do {
            x26 = (int64_t)((((uint64_t)(x24) < (uint64_t)(16384)) ? x24 : x19));
            if (x27 != 0) {
                auto vcall_46_1 = ((auto(*)(...))(x27))(x25, 1, x26, *(int64_t*)((char*)(x23) + 0x210));
                x8 = (int64_t)(vcall_46_1);
                if (x8 == x28) goto loc_19df7f4;
                if (x8 != x26) goto loc_19df814;
            }
            x24 = (int64_t)((x24 - x26));
            x25 = (int64_t)((x25 + x26));
        } while (x24 != 0);
        if (x20 != 0) {
            sub_19c7f74(x23, 1);
            auto vcall_50_2 = ((auto(*)(...))(x20))(x19, 1, x22, *(int64_t*)((char*)(x23) + 0x220));
            sub_19c7f74(x23, 0);
            x20 = (int64_t)(vcall_50_2);
            if (x20 == x28) {
                goto loc_19df6f0;
            }
            if (x20 != x22) goto loc_19df84c;
        }
        goto loc_19df844;
        loc_19df7f4:
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x84))) & (1ULL << 4)) == 0) {
            goto loc_19df6f4;
        }
        loc_19df854:
        sub_19df0b0(x23);
        loc_19df85c:
        x0 = 23;
        goto loc_19df860;
        loc_19df814:
        sub_19df0b0(x23, "Failed writing body (%zu != %zu)", x8, x26);
        goto loc_19df85c;
        loc_19df84c:
        goto loc_19df854;
        // 0x19df550..0x19df880: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // helper @ 0x19dfb30 (148 bytes, 37 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dfb30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        x20 = 0x2564ea8;
        x21 = 0;
        x22 = (int64_t)((arg0 + 2096));
        do {
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(x22) + x21));
            *(int64_t*)((char*)(x22) + x21) = 0;
            x21 = (int64_t)((x21 + 8));
        } while (x21 != 520);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb30))) != 0) {
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xb28));
            *(int64_t*)((char*)(arg0) + 0xb28) = 0;
            *(uint8_t*)((char*)(arg0) + 0xb30) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0xb28) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb20))) != 0) {
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xb18));
            *(int64_t*)((char*)(arg0) + 0xb18) = 0;
            *(uint8_t*)((char*)(arg0) + 0xb20) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0xb18) = 0;
        return sub_19cc064((arg0 + 944));
        // 0x19dfb30..0x19dfbc4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19dfdb0 (68 bytes, 17 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dfdb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x1e8));
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x1c8));
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        return vcall_0_2;
        // 0x19dfdb0..0x19dfdf4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19dfdf4 (352 bytes, 88 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dfdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x288) = fwrite;
        *(int64_t*)((char*)(arg0) + 0x1f0) = (sF + 304);
        *(__int128*)((char*)(arg0) + 0x210) = simd_insert_u64(std::bit_cast<double>((sF + 152)), 1, sF);
        *(int64_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x270) = 0;
        *(uint8_t*)((char*)(arg0) + 0x7ee) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = fread;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int32_t*)((char*)(arg0) + 0x780) = 0;
        *(__int128*)((char*)(arg0) + 0x300) = 0.0;
        *(__int128*)((char*)(arg0) + 0x310) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x368) = 0xffffffffffffffff;
        *(int64_t*)((char*)(arg0) + 0x278) = 0xffffffffffffffff;
        *(int64_t*)((char*)(arg0) + 0x258) = 0xffffffffffffffff;
        *(int32_t*)((char*)(arg0) + 0x5d0) = 1;
        *(int32_t*)((char*)(arg0) + 0xa5c) = 1;
        *(uint16_t*)((char*)(arg0) + 0x7ec) = 257;
        *(int32_t*)((char*)(arg0) + 0x7b8) = 1;
        *(int64_t*)((char*)(arg0) + 0x788) = 60;
        *(int64_t*)((char*)(arg0) + 0x778) = 5;
        *(__int128*)((arg0 + 568)) = simd_splat_gpr(1);
        *(int64_t*)((char*)(arg0) + 0x248) = 5;
        *(uint8_t*)((char*)(arg0) + 0x7d7) = 1;
        sub_19cc110((arg0 + 944), arg0);
        *(uint16_t*)((char*)(arg0) + 0x5f8) = 257;
        *(int32_t*)((char*)(arg0) + 0x6a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x808) = 0xffffffffffffffff;
        *(uint8_t*)((char*)(arg0) + 0x5fb) = 1;
        memcpy@plt((arg0 + 1712), (arg0 + 1512), 200);
        *(__int128*)((arg0 + 2072)) = *(__int128*)(&g_data_0x1cae840) /* rodata 0x1cae840: i32x4={420, 0, 493, 0} */;
        *(__int128*)((char*)(arg0) + 0xa40) = *(__int128*)(&g_data_0x1cae850) /* rodata 0x1cae850: u32x4={0xffffffff, 0xffffffff, 0xf3fffbef, 0xffffffff} */;
        sub_19d6098();
        *(__int128*)((char*)(arg0) + 0xa70) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0xa68) = 0;
        *(uint8_t*)((char*)(arg0) + 0xa98) = 0;
        *(uint8_t*)((char*)(arg0) + 0xab0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x7fe) = 1;
        *(uint8_t*)((char*)(arg0) + 0xac0) = 1;
        *(uint8_t*)((char*)(arg0) + 0xac1) = 1;
        *(uint8_t*)((char*)(arg0) + 0x570) = 1;
        *(__int128*)((char*)(arg0) + 0xaa0) = simd_splat_gpr(60);
        *(int64_t*)((char*)(arg0) + 0xac8) = 1000;
        *(int64_t*)((char*)(arg0) + 0x790) = 0x4000;
        *(int64_t*)((char*)(arg0) + 0x348) = 200;
        return 0;
        // 0x19dfdf4..0x19dff54: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19dff54 (316 bytes, 79 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dff54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564ec0)))(1, 21208);
        x19 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            *(int32_t*)((char*)(x19) + 21200) = ((int32_t)(0xc0dedbad /* -6.964316f */));
            auto call_1_1 = sub_19ca9ec((x19 + 20120));
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x21)) != 0) {
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x19);
                goto loc_19e007c;
            }
            auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(16385);
            *(int64_t*)((char*)(x19) + 0xd20) = vcall_3_1;
            x21 = 0x2564ea0;
            if (vcall_3_1 != 0) {
                auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(x21)))(0x100);
                *(int64_t*)((char*)(x19) + 0xd10) = vcall_4_1;
                if (vcall_4_1 != 0) {
                    sub_19dfdf4(x19);
                    *(int64_t*)((char*)(x19) + 0xd18) = 0x100;
                    sub_19e49dc(x19);
                    *(int64_t*)((char*)(x19) + 0xd08) = 0;
                    *(int64_t*)((char*)(x19) + 0xa80) = 0;
                    *(int64_t*)((char*)(x19) + 0x4d30) = 0xffffffffffffffff;
                    *(int64_t*)((char*)(x19) + 0xab8) = 5;
                    *(int32_t*)((char*)(x19) + 0xb88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xb88))) | 16)));
                    *(int64_t*)(arg0) = x19;
                    x21 = 0;
                    goto loc_19e007c;
                }
            }
            sub_19caa34(*(int64_t*)((char*)(x19) + 0x4e98));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x19) + 0xd20));
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x19) + 0xd10));
            sub_19dfb30(x19);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x19);
        }
        x21 = 27;
        loc_19e007c:
        return ((int32_t)x21);
        // 0x19dff54..0x19e0090: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x19e07e0 (660 bytes, 165 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e07e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x23 = (int64_t)(arg1);
        x27 = (int64_t)(arg2);
        x28 = (int64_t)(arg4);
        if (arg3 != 0) {
            auto call_1_1 = strchr@plt(arg0, 58);
            nzcv = arm64_sub_nzcv64((uint64_t)(call_1_1), (uint64_t)((arg0 + arg1))); // 0x19e0828
            x21 = (int64_t)((((nzcv & 2u) != 0u) ? 0 : call_1_1));
            if (arg4 == 0) goto loc_19e089c;
            loc_19e0834: // loop header
            auto call_2_1 = strchr@plt(arg0, 59);
            nzcv = arm64_sub_nzcv64((uint64_t)(call_2_1), (uint64_t)((arg0 + arg1))); // 0x19e0844
            x19 = (int64_t)((((nzcv & 2u) != 0u) ? 0 : call_2_1));
            if (x21 == 0) goto loc_19e08a4;
            loc_19e0850: // loop header
            nzcv = arm64_sub_nzcv64((uint64_t)(x19), (uint64_t)0U); // 0x19e0850
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x19)); // 0x19e0858
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(((nzcv & 4u) == 0u))) & ((int32_t)(((nzcv & 6u) == 2u)))))); // 0x19e0860
            nzcv = arm64_sub_nzcv64((uint64_t)(x19), (uint64_t)(x21)); // 0x19e0868
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(((nzcv & 4u) == 0u))) & ((int32_t)(((nzcv & 6u) == 2u)))))); // 0x19e0874
            x8 = (int64_t)(((((nzcv & 4u) == 0u) ? x19 : x21) - arg0));
            x9 = (int64_t)((arg0 + arg1));
            x24 = (int64_t)((((((nzcv & 4u) == 0u) ? x19 : (arg0 + arg1)) - x21) - 1));
            if (x19 != 0) goto loc_19e08b4;
            x25 = 0;
            goto loc_19e08c8;
        }
        x21 = 0;
        if (arg4 != 0) goto loc_19e0834;
        loc_19e089c:
        x19 = 0;
        if (x21 != 0) goto loc_19e0850;
        loc_19e08a4:
        if (x19 != 0) {
            x8 = (int64_t)((x19 - arg0));
            x9 = (int64_t)((arg0 + arg1));
            x24 = 0;
            loc_19e08b4:
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x19)); // 0x19e08b4
            nzcv = (((nzcv & 6u) == 2u)) ? arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(0U)) : 0x4u; // 0x19e08b8
            x25 = (int64_t)(((~x19) + (((nzcv & 4u) == 0u) ? x21 : x9)));
            loc_19e08c8:
            x23 = (int64_t)(x8);
            loc_19e08cc: // loop header
            x0 = 0;
            x26 = 0;
            if (arg2 != 0) {
                if (x23 != 0) {
                    auto vcall_13_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))((x23 + 1));
                    nzcv = arm64_sub_nzcv64((uint64_t)(vcall_13_1), (uint64_t)0U); // 0x19e08f8
                    x0 = (int64_t)((((nzcv & 4u) != 0u) ? 27 : 0));
                    x26 = (int64_t)(vcall_13_1);
                }
            }
            x27 = 0;
            if (x24 != 0) {
                if (arg3 != 0) {
                    if (((int32_t)x0) == 0) {
                        auto vcall_17_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))((x24 + 1));
                        x27 = (int64_t)(vcall_17_1);
                        if (x27 == 0) goto loc_19e0a28;
                        x0 = 0;
                    }
                }
            }
            if (x25 != 0) {
                if (arg4 != 0) {
                    if (((int32_t)x0) == 0) {
                        auto vcall_22_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))((x25 + 1));
                        x28 = (int64_t)(vcall_22_1);
                        if (x28 != 0) goto loc_19e0988;
                        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(x27);
                        x8 = (int64_t)(*(int64_t*)(0x2564ea8));
                        goto loc_19e0a34;
                    }
                }
            }
            if (((int32_t)x0) != 0) {
                loc_19e0a54:
                return x0;
            }
            x28 = 0;
            loc_19e0988:
            if (x26 != 0) {
                memcpy@plt(x26, arg0, x23);
                *(uint8_t*)((char*)(x26) + x23) = 0;
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)(arg0));
                *(int64_t*)(arg0) = x26;
            }
            if (x27 != 0) {
                memcpy@plt(x27, (x21 + 1), x24);
                *(uint8_t*)((char*)(x27) + x24) = 0;
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)(arg3));
                *(int64_t*)(arg3) = x27;
            }
            if (x28 == 0) goto loc_19e0a50;
            memcpy@plt(x28, (x19 + 1), x25);
            *(uint8_t*)((char*)(x28) + x25) = 0;
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)(x19));
            *(int64_t*)(x19) = x28;
            x0 = 0;
            goto loc_19e0a54;
        }
        x24 = 0;
        x25 = 0;
        goto loc_19e08cc;
        loc_19e0a28:
        x8 = (int64_t)(*(int64_t*)(0x2564ea8));
        loc_19e0a34:
        ((auto(*)(...))(x8))(x26);
        x0 = 27;
        goto loc_19e0a54;
        loc_19e0a50:
        x0 = 0;
        goto loc_19e0a54;
        // 0x19e07e0..0x19e0a74: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x19e45c0 (56 bytes, 14 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e45c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = getenv@plt();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)(x0))) != 0) {
                return ((auto(*)(...))(*(int64_t*)(0x2564eb8)))(x0, *(int64_t*)(0x2564eb8));
            }
        }
        return 0;
        // 0x19e45c0..0x19e45f8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19e49dc (204 bytes, 51 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e49dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xb90) = 0;
        *(uint8_t*)((char*)(arg0) + 0xc18) = 0;
        *(int32_t*)((char*)(arg0) + 20952) = 0;
        *(int64_t*)((char*)(arg0) + 20956) = 0;
        *(__int128*)((arg0 + 2984)) = 0.0;
        *(__int128*)((arg0 + 3016)) = 0.0;
        *(__int128*)((arg0 + 3000)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x51e8) = 0xffffffffffffffff;
        *(uint8_t*)((char*)(arg0) + 20976) = 0;
        *(__int128*)((char*)(arg0) + 21000) = 0.0;
        *(__int128*)((char*)(arg0) + 20984) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x5218) = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x5220));
        *(int64_t*)((char*)(arg0) + 0x5220) = 0;
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x5228));
        *(int64_t*)((char*)(arg0) + 0x5228) = 0;
        *(uint8_t*)((char*)(arg0) + 21040) = 0;
        *(uint8_t*)((char*)(arg0) + 21096) = 0;
        *(int64_t*)((char*)(arg0) + 0x5260) = 0;
        *(int32_t*)((char*)(arg0) + 21160) = 0;
        *(int64_t*)((char*)(arg0) + 0x52a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x5298) = 0;
        sub_19d6b64(arg0);
        return 0;
        // 0x19e49dc..0x19e4aa8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e4aa8 (1820 bytes, 455 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e4aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_110 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_80 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            local_c8 = -48;
            local_b0 = (int64_t)(&local_110);
            local_b8 = (int64_t)(((char*)(&local_80) + 48));
            x8 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)((((int32_t)x20) & 0xf00000))) - 0x100000)))) >> 20));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1caed1c) + (x8 << 2)) + g_data_0x1caed1c)))))) { // jump table @ 0x1caed1c
                    case 0: goto loc_19e4b3c;
                    case 1: goto loc_19e4bac;
                    case 2: goto loc_19e4c10;
                    case 3: goto loc_19e4c70;
                    case 4: goto loc_19e4d34;
                    case 5: goto loc_19e4d90;
                    default: goto loc_19e4df0;
                }
                loc_19e4b3c:
                x8 = (int64_t)(local_c8);
                if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
                    local_c8 = (int64_t)(((int32_t)((((int32_t)x8) + 8))));
                    if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19e4ea0;
                }
                local_b0 = (int64_t)((local_b0 + 8));
                x8 = (int64_t)(local_b0);
                loc_19e4b60: // loop header
                x8 = (int64_t)(*(int64_t*)(x8));
                if (x8 != 0) {
                    x0 = 48;
                    if (((int32_t)x20) <= 0x10001d) goto loc_19e4e68;
                    x9 = (int64_t)((((int32_t)x20) + 0xffefffe2));
                    if ((uint64_t)(((int32_t)(x9))) > (uint64_t)(11)) goto loc_19e4f0c;
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1caeeb0) + (x9 << 2)) + g_data_0x1caeeb0)))))) { // jump table @ 0x1caeeb0
                        case 0: goto loc_19e4ba4;
                        case 1: goto loc_19e4f24;
                        case 2: goto loc_19e4f2c;
                        case 3: case 4: case 5: case 7: case 8: case 9: case 10: goto loc_19e4df4;
                        case 6: goto loc_19e4f38;
                        case 11: goto loc_19e4f40;
                        default: goto loc_19e4f0c;
                    }
                    loc_19e4ba4:
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50f0));
                    goto loc_19e51a0;
                }
            }
        }
        loc_19e4df0:
        x0 = 48;
        loc_19e4df4: // loop header
        return x0;
        loc_19e4bac:
        x8 = (int64_t)(local_c8);
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            local_c8 = (int64_t)(((int32_t)((((int32_t)x8) + 8))));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19e4eac;
        }
        local_b0 = (int64_t)((local_b0 + 8));
        x8 = (int64_t)(local_b0);
        loc_19e4bd0: // loop header
        x21 = (int64_t)(*(int64_t*)(x8));
        if (x21 != 0) {
            x0 = 48;
            x8 = (int64_t)((((int32_t)x20) + 0xffdffffe));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(46)) goto loc_19e4df4;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1caedf4) + (x8 << 2)) + g_data_0x1caedf4)))))) { // jump table @ 0x1caedf4
                case 0: goto loc_19e4c04;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 13: case 14: case 15: case 16: case 17: case 19: case 25: case 26: case 28: case 29: case 30: case 31: case 32: case 34: case 39: case 41: case 42: case 43: goto loc_19e4df4;
                case 9: goto loc_19e50dc;
                case 10: goto loc_19e50e4;
                case 11: goto loc_19e50ec;
                case 12: goto loc_19e50f4;
                case 18: goto loc_19e50fc;
                case 20: goto loc_19e5104;
                case 21: goto loc_19e5110;
                case 22: goto loc_19e5118;
                case 23: goto loc_19e5120;
                case 24: goto loc_19e512c;
                case 27: goto loc_19e5134;
                case 33: goto loc_19e5148;
                case 35: goto loc_19e5154;
                case 36: goto loc_19e515c;
                case 37: goto loc_19e5164;
                case 38: goto loc_19e516c;
                case 40: goto loc_19e5174;
                case 44: goto loc_19e50b4;
                case 45: goto loc_19e517c;
                case 46: goto loc_19e5184;
                default: goto loc_19e4df4;
            }
            loc_19e4c04:
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 20952));
            goto loc_19e4f00;
        }
        goto loc_19e4df0;
        loc_19e4c10:
        x8 = (int64_t)(local_c8);
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            local_c8 = (int64_t)(((int32_t)((((int32_t)x8) + 8))));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19e4eb8;
        }
        local_b0 = (int64_t)((local_b0 + 8));
        x8 = (int64_t)(local_b0);
        loc_19e4c34: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 != 0) {
            x0 = 48;
            x9 = (int64_t)((((int32_t)x20) + 0xffcffffd));
            if ((uint64_t)(((int32_t)(x9))) > (uint64_t)(30)) goto loc_19e4df4;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1caed78) + (x9 << 2)) + g_data_0x1caed78)))))) { // jump table @ 0x1caed78
                case 0: goto loc_19e4c68;
                case 1: goto loc_19e4fa8;
                case 2: goto loc_19e4fb0;
                case 3: goto loc_19e4fb8;
                case 4: goto loc_19e4fc0;
                case 5: goto loc_19e4fcc;
                case 6: goto loc_19e4fd8;
                case 7: goto loc_19e4fe4;
                case 8: case 9: case 10: case 11: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: goto loc_19e4df4;
                case 12: goto loc_19e4ff0;
                case 13: goto loc_19e5004;
                case 14: goto loc_19e5014;
                case 16: goto loc_19e501c;
                case 30: goto loc_19e5024;
                default: goto loc_19e4df4;
            }
            loc_19e4c68:
            d0 = (double)(*(double*)((char*)(arg0) + 0xb90));
            goto loc_19e5028;
        }
        goto loc_19e4df0;
        loc_19e4c70:
        x8 = (int64_t)(local_c8);
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            local_c8 = (int64_t)(((int32_t)((((int32_t)x8) + 8))));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19e4ec4;
        }
        local_b0 = (int64_t)((local_b0 + 8));
        x8 = (int64_t)(local_b0);
        loc_19e4c94: // loop header
        x21 = (int64_t)(*(int64_t*)(x8));
        if (x21 != 0) {
            x0 = 48;
            if (((int32_t)x20) <= 0x400021) goto loc_19e4e3c;
            if (((int32_t)x20) == 0x400022) goto loc_19e4ee8;
            if (((int32_t)x20) != 0x40002b) {
                if (((int32_t)x20) != 0x40002d) goto loc_19e4df4;
            }
            *(int64_t*)(x21) = (arg0 + 21184);
            auto call_33_1 = sub_19d6098();
            *(int32_t*)((char*)(arg0) + 21184) = ((int32_t)(((int32_t)(call_33_1))));
            *(int64_t*)((char*)(arg0) + 0x52c8) = 0;
            x0 = 0;
            x8 = (int64_t)(((int32_t)(call_33_1)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x22 == 0) goto loc_19e4df4;
            if (((int32_t)x8) == 0) goto loc_19e4df4;
            x8 = (int64_t)((x22 + 656));
            x9 = 0;
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != 0) goto loc_19e4f7c;
                x0 = 0;
                x8 = (int64_t)((x8 + 24));
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x9) <= (uint64_t)(1));
            goto loc_19e4df4;
        }
        goto loc_19e4df0;
        loc_19e4d34:
        x8 = (int64_t)(local_c8);
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            local_c8 = (int64_t)(((int32_t)((((int32_t)x8) + 8))));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19e4ed0;
        }
        local_b0 = (int64_t)((local_b0 + 8));
        x8 = (int64_t)(local_b0);
        loc_19e4d58: // loop header
        x0 = 48;
        if (((int32_t)x20) == 0x50002c) {
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 != 0) {
                auto call_44_1 = sub_19c47f8(arg0, 0);
                *(int32_t*)(x20) = ((int32_t)(((int32_t)(call_44_1))));
                x0 = 0;
            }
        }
        goto loc_19e4df4;
        loc_19e4d90:
        x8 = (int64_t)(local_c8);
        if ((((int32_t)(x8)) & (1ULL << 31)) != 0) {
            local_c8 = (int64_t)(((int32_t)((((int32_t)x8) + 8))));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_19e4edc;
        }
        local_b0 = (int64_t)((local_b0 + 8));
        x8 = (int64_t)(local_b0);
        loc_19e4db4: // loop header
        x8 = (int64_t)(*(int64_t*)(x8));
        if (x8 != 0) {
            x0 = 48;
            x9 = (int64_t)((((int32_t)x20) + 0xff9ffff9));
            if ((uint64_t)(((int32_t)(x9))) > (uint64_t)(9)) goto loc_19e4e0c;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1caed34) + (x9 << 2)) + g_data_0x1caed34)))))) { // jump table @ 0x1caed34
                case 0: goto loc_19e4de8;
                case 1: goto loc_19e5044;
                case 2: goto loc_19e504c;
                case 3: goto loc_19e5054;
                case 4: case 5: case 6: goto loc_19e4df4;
                case 7: goto loc_19e505c;
                case 8: goto loc_19e5064;
                case 9: goto loc_19e5074;
                default: goto loc_19e4e0c;
            }
            loc_19e4de8:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb70));
            goto loc_19e51a0;
        }
        goto loc_19e4df0;
        loc_19e4e0c:
        x9 = (int64_t)((((int32_t)x20) + 0xff9fffce));
        if ((uint64_t)(((int32_t)(x9))) > (uint64_t)(6)) goto loc_19e4df4;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1caed5c) + (x9 << 2)) + g_data_0x1caed5c)))))) { // jump table @ 0x1caed5c
            case 0: {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb90));
                break;
            }
            case 1: {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xba8));
                break;
            }
            case 2: {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xbb0));
                break;
            }
            case 3: {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xbc0));
                break;
            }
            case 4: {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xbc8));
                break;
            }
            case 5: {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xbd0));
                break;
            }
            case 6: {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xbb8));
                break;
            }
            default: goto loc_19e4df4;
        }
        loc_19e51a0:
        *(int64_t*)(x8) = x9;
        x0 = 0;
        goto loc_19e4df4;
        loc_19e4e3c:
        if (((int32_t)x20) != 0x40001b) {
            if (((int32_t)x20) != 0x40001c) goto loc_19e4df4;
            auto call_59_1 = sub_19daab4(arg0);
            x0 = (int64_t)(call_59_1);
            goto loc_19e4efc;
        }
        auto call_71_1 = sub_19d6ab8(arg0);
        x0 = (int64_t)(call_71_1);
        loc_19e4efc:
        x8 = (int64_t)(x0);
        loc_19e4f00: // loop header
        *(int64_t*)(x21) = x8;
        x0 = 0;
        goto loc_19e4df4;
        loc_19e4e68:
        if (((int32_t)x20) != 0x100001) {
            if (((int32_t)x20) == 0x100012) goto loc_19e4f74;
            if (((int32_t)x20) != 0x100015) goto loc_19e4df4;
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x798));
            goto loc_19e51a0;
        }
        *(int64_t*)(x8) = ((*(int64_t*)((char*)(arg0) + 0xb18) == 0) ? g_data_0x1c7dc30 : *(int64_t*)((char*)(arg0) + 0xb18));
        x0 = 0;
        goto loc_19e4df4;
        loc_19e4ea0:
        x8 = (int64_t)((local_b8 + x8));
        goto loc_19e4b60;
        loc_19e4eac:
        x8 = (int64_t)((local_b8 + x8));
        goto loc_19e4bd0;
        loc_19e4eb8:
        x8 = (int64_t)((local_b8 + x8));
        goto loc_19e4c34;
        loc_19e4ec4:
        x8 = (int64_t)((local_b8 + x8));
        goto loc_19e4c94;
        loc_19e4ed0:
        x8 = (int64_t)((local_b8 + x8));
        goto loc_19e4d58;
        loc_19e4edc:
        x8 = (int64_t)((local_b8 + x8));
        goto loc_19e4db4;
        loc_19e4ee8:
        x8 = (int64_t)((arg0 + 21168));
        goto loc_19e4f00;
        loc_19e4f0c:
        if (((int32_t)x20) != 0x100031) goto loc_19e4df4;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x52a0));
        goto loc_19e51a0;
        loc_19e4f24:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5228));
        goto loc_19e51a0;
        loc_19e4f2c:
        x0 = 0;
        x9 = 21040;
        loc_19e4f48:
        *(int64_t*)(x8) = (arg0 + x9);
        goto loc_19e4df4;
        loc_19e4f38:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x9b8));
        goto loc_19e51a0;
        loc_19e4f40:
        x0 = 0;
        x9 = 21096;
        goto loc_19e4f48;
        loc_19e4f74:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5220));
        goto loc_19e51a0;
        loc_19e4f7c:
        auto vcall_83_1 = x8->vfunc_14(((int32_t)x20));
        *(int64_t*)((char*)(arg0) + 0x52c8) = vcall_83_1;
        x0 = 0;
        goto loc_19e4df4;
        loc_19e4fa8:
        d0 = (double)(*(double*)((char*)(arg0) + 0xba8));
        loc_19e5028:
        d0 = (double)(simd_scvtf(d0)); // 0x19e5030
        d0 = (double)((d0 / 1000000.0); /* rodata 0x1bbb168: f32x2={0.0f, 10.907349f} */)
        loc_19e5038: // loop header
        *(double*)(x8) = d0;
        x0 = 0;
        goto loc_19e4df4;
        loc_19e4fb0:
        d0 = (double)(*(double*)((char*)(arg0) + 0xbb0));
        goto loc_19e5028;
        loc_19e4fb8:
        d0 = (double)(*(double*)((char*)(arg0) + 0xbc0));
        goto loc_19e5028;
        loc_19e4fc0:
        d0 = (double)(simd_scvtf(*(double*)((char*)(arg0) + 0xb70))); // 0x19e4fc4
        goto loc_19e5038;
        loc_19e4fcc:
        d0 = (double)(simd_scvtf(*(double*)((char*)(arg0) + 0xb68))); // 0x19e4fd0
        goto loc_19e5038;
        loc_19e4fd8:
        d0 = (double)(simd_scvtf(*(double*)((char*)(arg0) + 0xb98))); // 0x19e4fdc
        goto loc_19e5038;
        loc_19e4fe4:
        d0 = (double)(simd_scvtf(*(double*)((char*)(arg0) + 0xba0))); // 0x19e4fe8
        goto loc_19e5038;
        loc_19e4ff0:
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb88))) & (1ULL << 6)) != 0) {
            d0 = (double)(simd_scvtf(*(double*)((char*)(arg0) + 0xb58))); // 0x19e4ffc
        } else {
            loc_19e500c:
            d0 = (double)(-1.0);
        }
        goto loc_19e5038;
        loc_19e5004:
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb88))) & (1ULL << 5)) != 0) goto loc_19e5190;
        goto loc_19e500c;
        loc_19e5014:
        d0 = (double)(*(double*)((char*)(arg0) + 0xbc8));
        goto loc_19e5028;
        loc_19e501c:
        d0 = (double)(*(double*)((char*)(arg0) + 0xbd0));
        goto loc_19e5028;
        loc_19e5024:
        d0 = (double)(*(double*)((char*)(arg0) + 0xbb8));
        goto loc_19e5028;
        loc_19e5044:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb68));
        goto loc_19e51a0;
        loc_19e504c:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb98));
        goto loc_19e51a0;
        loc_19e5054:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xba0));
        goto loc_19e51a0;
        loc_19e505c:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x51e8));
        goto loc_19e51a0;
        loc_19e5064:
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb88))) & (1ULL << 6)) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb58));
        } else {
            loc_19e507c:
            x9 = 0xffffffffffffffff;
        }
        goto loc_19e51a0;
        loc_19e5074:
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb88))) & (1ULL << 5)) != 0) goto loc_19e519c;
        goto loc_19e507c;
        loc_19e50b4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 20960));
        if (((int32_t)(x8)) != 10) {
            if (((int32_t)x8) == 20) goto loc_19e51b4;
            if (((int32_t)x8) != 11) goto loc_19e51bc;
            x8 = 2;
            goto loc_19e4f00;
        }
        x8 = 1;
        goto loc_19e4f00;
        loc_19e50dc:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x51f8));
        goto loc_19e4f00;
        loc_19e50e4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5200));
        goto loc_19e4f00;
        loc_19e50ec:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x640));
        goto loc_19e4f00;
        loc_19e50f4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x51e8));
        goto loc_19e4f00;
        loc_19e50fc:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        goto loc_19e4f00;
        loc_19e5104:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 20956));
        goto loc_19e4f00;
        loc_19e5110:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5210));
        goto loc_19e4f00;
        loc_19e5118:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5208));
        goto loc_19e4f00;
        loc_19e5120:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 19900));
        goto loc_19e4f00;
        loc_19e512c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5218));
        goto loc_19e4f00;
        loc_19e5134:
        auto call_128_1 = sub_19c47f8(arg0, 0);
        x8 = (int64_t)(((int32_t)(call_128_1)));
        goto loc_19e4f00;
        loc_19e5148:
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 20976));
        goto loc_19e4f00;
        loc_19e5154:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5138));
        goto loc_19e4f00;
        loc_19e515c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5140));
        goto loc_19e4f00;
        loc_19e5164:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5148));
        goto loc_19e4f00;
        loc_19e516c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5260));
        goto loc_19e4f00;
        loc_19e5174:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5298));
        goto loc_19e4f00;
        loc_19e517c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x708));
        goto loc_19e4f00;
        loc_19e5184:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 21160));
        goto loc_19e4f00;
        loc_19e5190:
        d0 = (double)(simd_scvtf(*(double*)((char*)(arg0) + 0xb60))); // 0x19e5194
        goto loc_19e5038;
        loc_19e519c:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb60));
        goto loc_19e51a0;
        loc_19e51b4:
        x8 = 3;
        goto loc_19e4f00;
        loc_19e51bc:
        x8 = 0;
        goto loc_19e4f00;
        // 0x19e4aa8..0x19e51c4: 455 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 143 basic blocks (0 unwind)
    }

    // helper @ 0x19e6e0c (24 bytes, 6 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e6e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)(arg0)) - 97))) & 255)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)(arg0)) + 224))) : ((int32_t)(arg0)));
        return v0_1;
        // 0x19e6e0c..0x19e6e24: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e6e24 (136 bytes, 34 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e6e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((int32_t)(*(uint8_t*)(x0))) != 0) {
            x9 = (int64_t)((x0 + 1));
            loc_19e6e30: // loop header
            x10 = (int64_t)(*(uint8_t*)(x1));
            if (((int32_t)(x10)) != 0) {
                auto v3_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)x8) - 97))) & 255)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x8) + 224))) : ((int32_t)x8));
                auto v3_2 = (((uint64_t)(((int32_t)((((int32_t)x10) - 97)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x10) + 224))) : ((int32_t)x10));
                if (((int32_t)((((int32_t)(v3_1)) & 255))) == ((uint8_t)(((int32_t)(v3_2))))) {
                    bool cond_4 = (((int32_t)(*(uint8_t*)(x9))) != 0);
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)(*(uint8_t*)(x9));
                    x9 = (int64_t)((x9 + 0x1));
                    if (cond_4) goto loc_19e6e30;
                }
            }
        }
        auto v5_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)x8) - 97))) & 255)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x8) + 224))) : ((int32_t)x8));
        auto v5_2 = (((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)(x1))) - 97)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)(*(uint8_t*)(x1))) + 224))) : ((int32_t)(*(uint8_t*)(x1))));
        return (((int32_t)((((int32_t)(v5_1)) & 255))) == ((uint8_t)(((int32_t)(v5_2)))));
        // 0x19e6e24..0x19e6eac: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19e6ec8 (156 bytes, 39 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e6ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((int32_t)(*(uint8_t*)(x0))) != 0) {
            x9 = (int64_t)((x0 + 1));
            loc_19e6ed4: // loop header
            if (x2 != 0) {
                x10 = (int64_t)(*(uint8_t*)(x1));
                if (((int32_t)(x10)) != 0) {
                    auto v4_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)x8) - 97))) & 255)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x8) + 224))) : ((int32_t)x8));
                    auto v4_2 = (((uint64_t)(((int32_t)((((int32_t)x10) - 97)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x10) + 224))) : ((int32_t)x10));
                    if (((int32_t)((((int32_t)(v4_1)) & 255))) != ((uint8_t)(((int32_t)(v4_2))))) {
                        loc_19e6f28:
                        auto v8_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)x8) - 97))) & 255)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x8) + 224))) : ((int32_t)x8));
                        auto v8_2 = (((uint64_t)(((int32_t)((((int32_t)x10) - 97)))) < (uint64_t)(26)) ? ((int32_t)((((int32_t)x10) + 224))) : ((int32_t)x10));
                        return (((int32_t)((((int32_t)(v8_1)) & 255))) == ((uint8_t)(((int32_t)(v8_2)))));
                    }
                    bool cond_5 = (((int32_t)(*(uint8_t*)(x9))) != 0);
                    x1 = (int64_t)((x1 + 1));
                    x2 = (int64_t)((x2 - 1));
                    x8 = (int64_t)(*(uint8_t*)(x9));
                    x9 = (int64_t)((x9 + 0x1));
                    if (cond_5) goto loc_19e6ed4;
                }
            }
        }
        if (x2 != 0) {
            x10 = (int64_t)(*(uint8_t*)(x1));
            goto loc_19e6f28;
        }
        return 1;
        // 0x19e6ec8..0x19e6f64: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x19e6fa0 (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e6fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_19e6ec8(arg0);
        // 0x19e6fa0..0x19e6fa4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e7464 (108 bytes, 27 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0;
        *(int64_t*)(arg3) = arg2;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            *(int64_t*)((char*)(x3) + 0x8) = x1;
            *(int64_t*)((char*)(x3) + 0x10) = *(int64_t*)(((x1 != 0) ? (x1 + 16) : x0));
            x9 = (int64_t)((x1 + 16));
            if (x1 == 0) goto loc_19e74b4;
            *(int64_t*)(((*(int64_t*)(x9) == 0) ? (x0 + 8) : (*(int64_t*)(x9) + 8))) = x3;
            goto loc_19e74c0;
        }
        *(int64_t*)(x0) = x3;
        *(int64_t*)((char*)(x3) + 0x8) = 0;
        *(int64_t*)((char*)(x3) + 0x10) = 0;
        x9 = (int64_t)((x0 + 0x8));
        loc_19e74c0:
        *(int64_t*)(x9) = x3;
        *(int64_t*)((char*)(x0) + 0x18) = (x8 + 1);
        return x0;
        loc_19e74b4:
        *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) = x3;
        x9 = (int64_t)(x0);
        goto loc_19e74c0;
        // 0x19e7464..0x19e74d0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19e74d0 (144 bytes, 36 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e74d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x1 != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x9 != 0) {
                if (*(int64_t*)(x0) != x1) {
                    *(int64_t*)(((*(int64_t*)((char*)(x1) + 0x8) == 0) ? x0 : (*(int64_t*)((char*)(x1) + 0x8) + 16))) = *(int64_t*)((char*)(x1) + 0x10);
                    *(int64_t*)(((*(int64_t*)((char*)(x1) + 0x10) == 0) ? (x0 + 8) : (*(int64_t*)((char*)(x1) + 0x10) + 8))) = *(int64_t*)((char*)(x1) + 0x8);
                } else {
                    *(int64_t*)(x0) = *(int64_t*)((char*)(x1) + 0x10);
                    *(int64_t*)(((*(int64_t*)((char*)(x1) + 0x10) == 0) ? (x0 + 0x8) : (*(int64_t*)((char*)(x1) + 0x10) + 8))) = 0;
                }
                *(int64_t*)(x1) = 0;
                *(int64_t*)((char*)(x1) + 0x8) = 0;
                *(int64_t*)((char*)(x1) + 0x10) = 0;
                *(int64_t*)((char*)(x0) + 0x18) = (x9 - 1);
                x3 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                x8 = (int64_t)(*(int64_t*)(x1));
                if (x3 != 0) {
                    return ((auto(*)(...))(x3))(x2, x8);
                }
            }
        }
        return x0;
        // 0x19e74d0..0x19e7560: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x19e75a0 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e75a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x18);
        // 0x19e75a0..0x19e75a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e7760 (268 bytes, 67 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto vcall_0_1 = arg1->vfunc_1(arg2, *(int32_t*)((char*)(arg0) + 0x20));
        x19 = (int64_t)(arg3);
        x22 = (int64_t)((*(int64_t*)(arg0) + (vcall_0_1 << 5)));
        x24 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(*(int64_t*)((*(int64_t*)(arg0) + (vcall_0_1 << 5))));
        x26 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x22) != 0) {
            loc_19e77ac: // loop header
            auto vcall_1_1 = ((RtObject*)((*(int64_t*)(x25) + 40)))->vfunc_2(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x20), arg1, arg2);
            if (vcall_1_1 == 0) {
                x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x25 != 0) goto loc_19e77ac;
                goto loc_19e77f4;
            }
            sub_19e74d0(x22, x25, arg0);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) - 1);
        }
        loc_19e77f4:
        auto vcall_5_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))((arg2 + 48));
        x25 = (int64_t)(vcall_5_1);
        if (x25 != 0) {
            memcpy@plt((x25 + 40), arg1, arg2);
            *(int64_t*)((char*)(x25) + 0x18) = arg3;
            *(int64_t*)((char*)(x25) + 0x20) = arg2;
            sub_19e7464(x22, *(int64_t*)((char*)((x26 + (x24 << 5))) + 0x8), x25, x25);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
        } else {
            x19 = 0;
        }
        return x19;
        // 0x19e7760..0x19e786c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x19e786c (164 bytes, 41 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e786c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = arg1->vfunc_1(arg2, *(int32_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)((*(int64_t*)(arg0) + (vcall_0_1 << 5)));
        x23 = (int64_t)(*(int64_t*)((*(int64_t*)(arg0) + (vcall_0_1 << 5))));
        if (*(int64_t*)(x22) != 0) {
            do {
                auto vcall_1_1 = ((RtObject*)((*(int64_t*)(x23) + 40)))->vfunc_2(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20), arg1, arg2);
                if (vcall_1_1 != 0) goto loc_19e78dc;
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            } while (x23 != 0);
        }
        x0 = 1;
        loc_19e78fc:
        return x0;
        loc_19e78dc:
        sub_19e74d0(x22, x23, arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) - 1);
        x0 = 0;
        goto loc_19e78fc;
        // 0x19e786c..0x19e7910: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19e7910 (140 bytes, 35 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            auto vcall_1_1 = arg1->vfunc_1(arg2, *(int32_t*)((char*)(arg0) + 0x20));
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (vcall_1_1 << 5)));
            if (x22 != 0) {
                do {
                    auto vcall_2_1 = ((RtObject*)((*(int64_t*)(x22) + 40)))->vfunc_2(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20), arg1, arg2);
                    x23 = (int64_t)(*(int64_t*)(x22));
                    if (vcall_2_1 != 0) goto loc_19e7984;
                    x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                } while (x22 != 0);
            }
            x0 = 0;
        }
        loc_19e7988:
        return x0;
        loc_19e7984:
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        goto loc_19e7988;
        // 0x19e7910..0x19e799c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19e7b44 (16 bytes, 4 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg1) = arg0;
        *(int32_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        return;
        // 0x19e7b44..0x19e7b54: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e7b54 (116 bytes, 29 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if (x8 != 0) goto loc_19e7ba4;
        }
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
        x10 = (int64_t)(*(int32_t*)((char*)(x11) + 0x20));
        if (((int32_t)(x9)) < ((int32_t)(x10))) {
            int64_t prev_x11_3 = x11;
            x11 = (int64_t)((((int32_t)x9) + 1));
            x12 = (int64_t)((*(int64_t*)(prev_x11_3) + (x9 << 5)));
            do {
                x13 = (int64_t)(*(int64_t*)(x12));
                if (x13 != 0) goto loc_19e7bb0;
                x9 = (int64_t)((x9 + 1));
                x11 = (int64_t)((((int32_t)x11) + 1));
                x12 = (int64_t)((x12 + 32));
            } while (x9 < x10);
        }
        loc_19e7ba4:
        if (x8 == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = 0;
        } else {
            loc_19e7bbc:
            x8 = (int64_t)(*(int64_t*)(x8));
        }
        return x8;
        loc_19e7bb0:
        *(int64_t*)((char*)(x0) + 0x10) = x13;
        *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x11);
        x8 = (int64_t)(x13);
        goto loc_19e7bbc;
        // 0x19e7b54..0x19e7bc8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x19e7bc8 (272 bytes, 68 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x19 = 0;
        x20 = (int64_t)("identity");
        x21 = 0x24fcc90;
        x22 = (int64_t)((0x24fcc90 + 8));
        x23 = 0x1caf200;
        do {
            auto call_1_1 = sub_19e6e24(*(int64_t*)(x23), x20);
            if (((int32_t)(call_1_1)) == 0) {
                auto call_2_1 = strlen@plt(*(int64_t*)(x23));
                x19 = (int64_t)(((x19 + call_2_1) + 2));
            }
            bool cond_3 = (*(int64_t*)(x22) != 0);
            int64_t prev_x22_3 = x22;
            x22 = (int64_t)((x22 + 0x8));
            x23 = (int64_t)(*(int64_t*)(prev_x22_3));
        } while (cond_3);
        if (x19 != 0) {
            auto vcall_5_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))(x19);
            x19 = (int64_t)(vcall_5_1);
            if (x19 != 0) {
                x20 = (int64_t)("identity");
                int64_t prev_x21_6 = x21;
                x21 = (int64_t)(x19);
                x22 = (int64_t)((prev_x21_6 + 8));
                x23 = 8236;
                x24 = 0x1caf200;
                do {
                    auto call_7_1 = sub_19e6e24(*(int64_t*)(x24), x20);
                    if (((int32_t)(call_7_1)) == 0) {
                        strcpy@plt(x21, *(int64_t*)(x24));
                        auto call_8_2 = strlen@plt(x21);
                        *(uint16_t*)((x21 + call_8_2)) = ((int32_t)x23);
                        x21 = (int64_t)(((x21 + call_8_2) + 0x2));
                    }
                    bool cond_9 = (*(int64_t*)(x22) != 0);
                    int64_t prev_x22_9 = x22;
                    x22 = (int64_t)((x22 + 0x8));
                    x24 = (int64_t)(*(int64_t*)(prev_x22_9));
                } while (cond_9);
                *(uint8_t*)((char*)(x21) - 0x2) = 0;
            }
            return x19;
        }
        return ((auto(*)(...))(*(int64_t*)(0x2564eb8)))("identity", *(int64_t*)(0x2564eb8));
        // 0x19e7bc8..0x19e7cd8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x19e7f80 (20 bytes, 5 instructions, role=table_helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7f80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) != 0) ? 0 : 23);
        // 0x19e7f80..0x19e7f94: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e7f94 (28 bytes, 7 instructions, role=table_helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x3 != 0) {
            return x0->vfunc_3(*(int64_t*)((char*)(x1) + 0x8));
        }
        return 0;
        // 0x19e7f94..0x19e7fb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19e7fb0 (4 bytes, 1 instructions, role=table_helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19e7fb0..0x19e7fb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e8cc0 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e8cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            if (((int32_t)((((int32_t)(*(int32_t*)(x8))) & ((int32_t)((1 << (((int32_t)x1) & 31))))))) == 0) {
                loc_19e8d08:
                return 0;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x9 == 0) goto loc_19e8d08;
            ((auto(*)(...))(x9))(x0, x1, x2, *(int64_t*)((char*)(x8) + 0x18));
            return 0;
        }
        return 3;
        // 0x19e8cc0..0x19e8d10: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19e8d10 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e8d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            if (((int32_t)((((int32_t)(*(int32_t*)(x8))) & ((int32_t)((1 << (((int32_t)x1) & 31))))))) == 0) {
                loc_19e8d58:
                return 0;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if (x9 == 0) goto loc_19e8d58;
            ((auto(*)(...))(x9))(x0, x1, *(int64_t*)((char*)(x8) + 0x18));
            return 0;
        }
        return 3;
        // 0x19e8d10..0x19e8d60: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19e8eac (208 bytes, 52 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e8eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = __errno@plt(arg0);
        *(int32_t*)(call_0_1) = 0;
        *(int64_t*)(arg3) = 0;
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x8)) != 0) {
            loc_19e8ee8: // loop header
            auto call_1_1 = sub_19d49e8((((int32_t)x8) & 255));
            if (((int32_t)(call_1_1)) != 0) {
                x8 = (int64_t)(*(uint8_t*)((x20 + 0x1)));
                x20 = (int64_t)((x20 + 0x1));
                if (((int32_t)(x8)) != 0) goto loc_19e8ee8;
                goto loc_19e8f18;
            }
            if (((int32_t)(*(uint8_t*)(x20))) == 45) {
                if (arg1 == 0) goto loc_19e8f64;
                *(int64_t*)(arg1) = x20;
                goto loc_19e8f64;
            }
        }
        loc_19e8f18:
        auto call_7_1 = strtol@plt(x20, &local_8, ((int32_t)x23));
        x8 = (int64_t)(call_7_1);
        if (arg1 != 0) {
            *(int64_t*)(arg1) = local_8;
        }
        if (((int32_t)(*(int32_t*)(x22))) == 34) {
            x0 = 1;
        } else {
            if (x20 != local_8) {
                *(int64_t*)(arg3) = x8;
                x0 = 0;
            } else {
                loc_19e8f64:
                x0 = 2;
            }
        }
        return x0;
        // 0x19e8eac..0x19e8f7c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x19ea888 (300 bytes, 75 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ea888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_c = 0;
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (x19 != 0) {
            x22 = 4;
            x23 = 0xfffffffffffffffb;
            x26 = 0x41c64e6d; /* 24.788294f */
            x27 = 12345;
            do {
                auto call_2_1 = sub_19d6d88(arg0, &local_c, 4);
                x0 = (int64_t)(call_2_1);
                x28 = (int64_t)((((uint64_t)(x19) < (uint64_t)(4)) ? x19 : x22));
                if (((int32_t)(x0)) != 0) {
                    if (((int32_t)x0) != 4) {
                        loc_19ea994:
                        return x0;
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x24) + 0xb9c))) == 1) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0xb98));
                    } else {
                        auto call_6_1 = sub_19d765c();
                        auto v6_2 = (0xa70427df + (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0xb98))) + ((int32_t)(call_6_1))))) + ((int32_t)x1)))) * 0x807dbcb5));
                        *(int32_t*)((char*)(x25) + 0xb98) = ((int32_t)(v6_2));
                        *(uint8_t*)((char*)(x24) + 0xb9c) = 1;
                        x8 = (int64_t)(v6_2);
                    }
                    *(int32_t*)((char*)(x25) + 0xb98) = ((int32_t)((((int32_t)x27) + (((int32_t)x8) * ((int32_t)x26)))));
                    local_c = (int64_t)(((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)x27) + (((int32_t)x8) * ((int32_t)x26)))))), 16))));
                }
                x8 = (int64_t)(((((uint64_t)((~x19)) <= (uint64_t)(-5)) ? x23 : (~x19)) + 1));
                x9 = (int64_t)(local_c);
                x10 = (int64_t)(x20);
                do {
                    *(uint8_t*)(x10) = ((int32_t)x9);
                    local_c = (int64_t)(((int32_t)(((uint32_t)(((int32_t)(local_c))) >> 8))));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)(((uint32_t)(((int32_t)(local_c))) >> 8));
                    x10 = (int64_t)((x10 + 0x1));
                    x19 = (int64_t)((x19 - 1));
                } while (x8 != 0);
                x20 = (int64_t)((x20 + x28));
            } while (x19 != 0);
            x0 = 0;
            goto loc_19ea994;
        }
        x0 = 43;
        goto loc_19ea994;
        // 0x19ea888..0x19ea9b4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x19ea9b4 (168 bytes, 42 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ea9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if ((arg2 & 0xffffffffffffff01) == 1) {
            auto call_1_1 = sub_19ea888(x0, sp, ((uint64_t)((arg2 - 1)) >> 1));
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)((arg2 - 1));
            if (((int32_t)(x0)) != 0) {
                loc_19eaa48:
                return x0;
            }
            if (x21 != 0) {
                x8 = (int64_t)(sp);
                x9 = (int64_t)((1 - arg2));
                x10 = (int64_t)("0123456789abcdef");
                do {
                    *(uint8_t*)(x19) = ((int32_t)(*(uint8_t*)((char*)(x10) + ((uint64_t)(*(uint8_t*)(x8)) >> 4))));
                    *(uint8_t*)((char*)(x19) + 0x1) = ((int32_t)(*(uint8_t*)((char*)(x10) + (*(uint8_t*)(x8) & 15))));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 + 2));
                    x11 = (int64_t)((x19 + 2));
                    x19 = (int64_t)((x19 + 2));
                } while (x9 != 0);
                x19 = (int64_t)(x11);
            }
            *(uint8_t*)(x19) = 0;
            x0 = 0;
            goto loc_19eaa48;
        }
        x0 = 43;
        goto loc_19eaa48;
        // 0x19ea9b4..0x19eaa5c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24f9188) ---
    //   [0] 0x194eff0  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientImpl; deleting destructor (calls operator delete)
    //   [1] 0x194f18c  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientImpl; deleting destructor (calls operator delete)
    //   [2] 0x194f1d8  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientImpl
    //   [3] 0x194f208  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientImpl; deleting destructor (calls operator delete)
    //   [4] 0x1952410  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientImpl
    //   [5] 0x1952530  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientImpl
    //   [6] 0x1951848  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppHttpClientImpl
    //   [7] 0x1951994  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppHttpClientImpl
    //   [8] 0x1951ae0  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppHttpClientImpl
    //   [9] 0x1951bb4  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppHttpClientImpl
    //   [10] 0x1951cc4  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppHttpClientImpl
    //   [11] 0x1952034  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppHttpClientImpl
    //   [12] 0x1951e28  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppHttpClientImpl
};
