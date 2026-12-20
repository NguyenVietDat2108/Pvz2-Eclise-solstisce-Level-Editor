// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE | VTable: 0x0d1900 (14 virtual slots) | type_info 0x0d1970
// C++ name: std::__ndk1::basic_filebuf<char, std::__ndk1::char_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE -> NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class std_ndk1_basic_filebuf_char_std_ndk1_char_traits_char : public std_basic_streambuf_char {
public:
    // Member Fields (13 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    __int128 u8_20; // +0x20
    __int128 u8_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    uint8_t u8_a0; // +0xa0
    uint8_t u8_a1; // +0xa1
    uint8_t u8_a2; // +0xa2

    // vtable[0] @ 0x071ca0 (192 bytes, 48 instructions) - destructor (called by the deleting destructor in slot 1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = (vtable_for_std_basic_filebuf_char + 16);
        x20 = (int64_t)(this->ptr_78);
        if (x20 != 0) {
            std_basic_filebuf_char_std_char_traits_char_vfunc_6_0x72088(this);
            fclose@plt(x20);
            this->ptr_78 = 0;
            this->vfunc_3(0, 0) /* std::basic_filebuf<char>::vfunc_3 */;
        }
        loc_71cf0: // loop header
        if (((int32_t)(this->u8_a0)) != 0) {
            x0 = (int64_t)(this->ptr_40);
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
        }
        if (((int32_t)(this->u8_a1)) != 0) {
            x0 = (int64_t)(this->ptr_68);
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
        }
        return std_streambuf_basic_streambuf_dtor@plt(this);
        // 0x71ca0..0x71d60: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // vtable[1] @ 0x071d60 (24 bytes, 6 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_basic_filebuf_char_std_char_traits_char_vfunc_0_0x71ca0(this);
        return operator_delete@plt(this);
        // 0x71d60..0x71d78: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x071d78 (252 bytes, 63 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vfunc_6() /* std::basic_filebuf<char>::vfunc_6 */;
        auto call_0_2 = std_locale_use_facet@plt(arg1, std_codecvt_char_char_mbstate_t_id);
        this->ptr_80 = call_0_2;
        auto vcall_0_3 = call_0_2->vfunc_7();
        this->u8_a2 = ((int32_t)((((int32_t)(vcall_0_3)) & 1)));
        x0 = (int64_t)(vcall_0_3);
        if (((int32_t)(this->u8_a2)) != ((int32_t)((((int32_t)(x0)) & 1)))) {
            this->u8_20 = 0.0;
            this->u8_30 = 0.0;
            this->u8_10 = 0.0;
            x8 = (int64_t)(this->u8_a0);
            if ((((int32_t)x0) & 1) == 0) goto loc_71e14;
            if (((int32_t)x8) != 0) {
                x0 = (int64_t)(this->ptr_40);
                if (x0 != 0) {
                    auto call_4_1 = operator_delete_array@plt(x0);
                    x0 = (int64_t)(call_4_1);
                }
            }
            this->u8_a1 = 0;
            this->ptr_68 = 0;
            this->ptr_70 = 0;
            this->u8_a0 = ((int32_t)(this->u8_a1));
            this->ptr_40 = this->ptr_68;
            this->ptr_60 = this->ptr_70;
        }
        return x0;
        loc_71e14:
        if (((int32_t)x8) != 0) {
            loc_71e18: // loop header
            this->ptr_70 = this->ptr_60;
            auto call_8_1 = operator_new_array@plt(this->ptr_60);
            this->ptr_68 = call_8_1;
            this->u8_a1 = 1;
            return call_8_1;
        }
        x8 = (int64_t)(this->ptr_40);
        if (x8 == (this + 88)) goto loc_71e18;
        this->u8_a1 = 0;
        this->ptr_68 = x8;
        this->ptr_70 = this->ptr_60;
        auto call_10_1 = operator_new_array@plt(this->ptr_60);
        this->ptr_40 = call_10_1;
        this->u8_a0 = 1;
        return call_10_1;
        // 0x71d78..0x71e74: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x071e74 (244 bytes, 61 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        this->u8_20 = 0.0;
        this->u8_30 = 0.0;
        this->u8_10 = 0.0;
        if (((int32_t)(this->u8_a0)) != 0) {
            x0 = (int64_t)(this->ptr_40);
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
        }
        if (((int32_t)(this->u8_a1)) != 0) {
            x0 = (int64_t)(this->ptr_68);
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
        }
        this->ptr_60 = arg2;
        if ((uint64_t)(arg2) >= (uint64_t)(9)) {
            x22 = (int64_t)(this->u8_a2);
            if (arg1 == 0) goto loc_71f0c;
            if (((int32_t)x22) == 0) goto loc_71f0c;
            this->ptr_40 = arg1;
            this->u8_a0 = 0;
            goto loc_71f00;
        }
        this->ptr_40 = (this + 88);
        this->ptr_60 = 8;
        this->u8_a0 = 0;
        if (((int32_t)(this->u8_a2)) != 0) {
            loc_71f00: // loop header
            this->u8_a1 = 0;
            this->ptr_68 = 0;
            this->ptr_70 = 0;
        } else {
            loc_71f24:
            this->ptr_70 = ((arg2 > 8) ? arg2 : 8);
            x0 = (int64_t)(((arg2 > 8) ? arg2 : 8));
            if (arg1 != 0) {
                this->ptr_68 = arg1;
                this->u8_a1 = 0;
            } else {
                auto call_15_1 = operator_new_array@plt(x0);
                this->ptr_68 = call_15_1;
                this->u8_a1 = 1;
            }
        }
        return this;
        loc_71f0c:
        auto call_12_1 = operator_new_array@plt(arg2);
        this->ptr_40 = call_12_1;
        this->u8_a0 = 1;
        if (((int32_t)x22) != 0) goto loc_71f00;
        goto loc_71f24;
        // 0x71e74..0x71f68: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x071f68 (188 bytes, 47 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this->ptr_80);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_6();
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)(this->ptr_78);
            x20 = (int64_t)(((int32_t)x2));
            x21 = (int64_t)(x1);
            if (x8 != 0) {
                x22 = (int64_t)(((int32_t)x0));
                if (x21 != 0) {
                    if (((int32_t)x22) < 1) goto loc_71ff0;
                }
                auto vcall_4_1 = this->vfunc_6() /* std::basic_filebuf<char>::vfunc_6 */;
                x8 = 0;
                if (((int32_t)(vcall_4_1)) != 0) {
                    loc_71ff8:
                    return x8;
                }
                if ((uint64_t)(((int32_t)x20)) > (uint64_t)(2)) goto loc_71ff8;
                auto call_6_1 = fseeko@plt(this->ptr_78, ((((int32_t)x22) > 0) ? (((int32_t)(x22)) * x21) : 0), ((int32_t)x20));
                if (((int32_t)(call_6_1)) == 0) goto loc_7200c;
                loc_71ff0:
                x8 = 0;
            }
            goto loc_71ff8;
        }
        sub_72744();
        loc_7200c:
        ftello@plt(this->ptr_78);
        x8 = (int64_t)(this->ptr_88);
        goto loc_71ff8;
        // 0x71f68..0x72024: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x072024 (100 bytes, 25 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x0->ptr_78 != 0) {
            auto vcall_1_1 = x0->vfunc_6();
            x19 = (int64_t)(x2);
            x20 = (int64_t)(x1);
            x21 = (int64_t)(x0);
            if (((int32_t)(vcall_1_1)) == 0) {
                auto call_2_1 = fseeko@plt(*(int64_t*)((char*)(x21) + 0x78), x19, 0);
                if (((int32_t)(call_2_1)) == 0) goto loc_72080;
            }
        }
        x19 = 0xffffffffffffffff;
        x20 = 0;
        loc_7206c: // loop header
        return x20;
        loc_72080:
        *(int64_t*)((char*)(x21) + 0x88) = x20;
        goto loc_7206c;
        // 0x72024..0x72088: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x072088 (444 bytes, 111 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_78 != 0) {
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x80));
            x19 = (int64_t)(prev_x0_1);
            if (x19 == 0) goto loc_72240;
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x9c));
            if ((((int32_t)(x8)) & (1ULL << 4)) == 0) {
                if ((((int32_t)x8) & (1ULL << 3)) == 0) goto loc_72228;
                local_8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x90));
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa2))) == 0) goto loc_72170;
                x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x20) - *(int64_t*)((char*)(x19) + 0x18)));
                x21 = 0;
                goto loc_721ec;
            }
            if (*(int64_t*)((char*)(x19) + 0x30) != *(int64_t*)((char*)(x19) + 0x28)) {
                auto vcall_7_1 = x19->vfunc_13(-1);
                x20 = -1;
                if (((int32_t)(vcall_7_1)) == x20) {
                    loc_7222c:
                    return ((int32_t)x20);
                }
            }
            x20 = (int64_t)((x19 + 136));
            loc_72104: // loop header
            auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x80)))->vfunc_5(x20, *(int64_t*)((char*)(x19) + 0x40), (*(int64_t*)((char*)(x19) + 0x40) + *(int64_t*)((char*)(x19) + 0x60)), &local_8);
            auto call_9_2 = fwrite@plt(*(int64_t*)((char*)(x19) + 0x40), 1, (local_8 - *(int64_t*)((char*)(x19) + 0x40)), *(int64_t*)((char*)(x19) + 0x78));
            x21 = (int64_t)(((int32_t)(vcall_9_1)));
            if (call_9_2 == (local_8 - *(int64_t*)((char*)(x19) + 0x40))) {
                if (((int32_t)x21) == 1) goto loc_72104;
                if (((int32_t)x21) != 2) {
                    auto call_12_1 = fflush@plt(*(int64_t*)((char*)(x19) + 0x78));
                    if (((int32_t)(call_12_1)) == 0) {
                        goto loc_72228;
                    }
                }
            }
            loc_72200:
            x20 = -1;
            goto loc_7222c;
        }
        loc_72228:
        x20 = 0;
        goto loc_7222c;
        loc_72170:
        auto vcall_14_1 = x0->vfunc_6();
        x0 = (int64_t)(vcall_14_1);
        x3 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
        x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x50) - *(int64_t*)((char*)(x19) + 0x48)));
        if (((int32_t)(x0)) >= 1) {
            x20 = (int64_t)((x20 + ((*(int64_t*)((char*)(x19) + 0x20) - *(int64_t*)((char*)(x19) + 0x18)) * ((int32_t)x0))));
            x21 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            if (x8 != *(int64_t*)((char*)(x19) + 0x20)) {
                auto vcall_17_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x80)))->vfunc_8(&local_8, *(int64_t*)((char*)(x19) + 0x40), x3, (x8 - *(int64_t*)((char*)(x19) + 0x10)));
                auto v17_2 = ((x20 + *(int64_t*)((char*)(x19) + 0x48)) - (*(int64_t*)((char*)(x19) + 0x40) + ((int64_t)(int32_t)(((int32_t)(vcall_17_1))))));
                x20 = (int64_t)(v17_2);
                x21 = 1;
            } else {
                x21 = 0;
            }
        }
        loc_721ec:
        auto call_19_1 = fseeko@plt(*(int64_t*)((char*)(x19) + 0x78), (-x20), 1);
        if (((int32_t)(call_19_1)) == 0) goto loc_72208;
        goto loc_72200;
        loc_72208:
        if (((int32_t)x21) != 0) {
            *(int64_t*)((char*)(x19) + 0x88) = local_8;
        }
        *(int32_t*)((char*)(x19) + 0x9c) = 0;
        *(int64_t*)((char*)(x19) + 0x18) = 0;
        *(int64_t*)((char*)(x19) + 0x20) = 0;
        *(int64_t*)((char*)(x19) + 0x10) = 0;
        *(int64_t*)((char*)(x19) + 0x48) = *(int64_t*)((char*)(x19) + 0x40);
        *(int64_t*)((char*)(x19) + 0x50) = *(int64_t*)((char*)(x19) + 0x40);
        goto loc_72228;
        loc_72240:
        sub_72744();
        // 0x72088..0x72244: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[7] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE9showmanycEv (imported function, no body in this module)

    // vtable[8] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE6xsgetnEPcl (imported function, no body in this module)

    // vtable[9] @ 0x072244 (628 bytes, 157 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_1c = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_78 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x9c));
            x19 = (int64_t)(x0);
            if ((((int32_t)(x8)) & (1ULL << 3)) != 0) goto loc_722e4;
            *(int64_t*)((char*)(x19) + 0x28) = 0;
            *(int64_t*)((char*)(x19) + 0x30) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int32_t*)((char*)(x19) + 0x9c) = 8;
            auto v2_1 = (*(int64_t*)((char*)(x19) + ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa2))) == 0) ? 104 : 64)) + *(int64_t*)((char*)(x19) + ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa2))) == 0) ? 112 : 96)));
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x19) + ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa2))) == 0) ? 104 : 64));
            *(int64_t*)((char*)(x19) + 0x18) = v2_1;
            *(int64_t*)((char*)(x19) + 0x20) = v2_1;
            x9 = (int64_t)(v2_1);
            if (x9 == 0) goto loc_722ec;
            loc_722b0: // loop header
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if ((((int32_t)x8) & (1ULL << 3)) != 0) goto loc_72304;
            loc_722b8: // loop header
            x20 = 0;
            if (x9 == x10) goto loc_7232c;
            loc_722c4: // loop header
            x0 = (int64_t)(*(uint8_t*)(x9));
            x19 = (int64_t)((x19 + 0x10));
            if (*(int64_t*)(x19) != &local_1c) {
                loc_72488:
                return x0;
            }
            goto loc_72480;
        }
        x0 = -1;
        goto loc_72488;
        loc_722e4:
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        if (x9 != 0) goto loc_722b0;
        loc_722ec:
        *(int64_t*)((char*)(x19) + 0x10) = &local_1c;
        *(int64_t*)((char*)(x19) + 0x18) = (&local_1c | 1);
        *(int64_t*)((char*)(x19) + 0x20) = (&local_1c | 1);
        x9 = (int64_t)((&local_1c | 1));
        x10 = (int64_t)((&local_1c | 1));
        if ((((int32_t)x8) & (1ULL << 3)) == 0) goto loc_722b8;
        loc_72304:
        auto v10_1 = (((x10 - *(int64_t*)((char*)(x19) + 0x10)) >= 0) ? (x10 - *(int64_t*)((char*)(x19) + 0x10)) : ((x10 - *(int64_t*)((char*)(x19) + 0x10)) + 1));
        x20 = (int64_t)((((uint64_t)(((int64_t)(v10_1) >> 1)) < (uint64_t)(4)) ? ((int64_t)(v10_1) >> 1) : 4));
        if (x9 != x10) goto loc_722c4;
        loc_7232c:
        memmove@plt(*(int64_t*)((char*)(x19) + 0x10), (x9 - x20), x20);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa2))) != 0) {
            auto call_12_1 = fread@plt((*(int64_t*)((char*)(x19) + 0x10) + x20), 1, ((*(int64_t*)((char*)(x19) + 0x20) - x20) - *(int64_t*)((char*)(x19) + 0x10)), *(int64_t*)((char*)(x19) + 0x78));
            x0 = (int64_t)(call_12_1);
            if (x0 == 0) goto loc_7249c;
            x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x10) + x20));
            x9 = (int64_t)(((*(int64_t*)((char*)(x19) + 0x10) + x20) + x0));
            goto loc_72468;
        }
        x9 = (int64_t)(*(int64_t*)((char*)((x19 + 0x48)) + 0x8));
        x21 = (int64_t)((x19 + 0x48));
        if ((x9 - *(int64_t*)(x21)) != 0) {
            memmove@plt(*(int64_t*)((char*)(x19) + 0x40));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
        } else {
            x10 = (int64_t)(x9);
        }
        *(int64_t*)((char*)(x19) + 0x48) = (*(int64_t*)((char*)(x19) + 0x40) + (x10 - x9));
        x0 = (int64_t)((*(int64_t*)((char*)(x19) + 0x40) + (x10 - x9)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
        if (x8 != (x19 + 88)) {
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
        } else {
            x9 = 8;
        }
        *(int64_t*)((char*)((x19 + 0x88)) - 0x38) = (x8 + x9);
        *(int64_t*)((char*)((x19 + 0x88)) + 0x8) = *(int64_t*)((x19 + 0x88));
        auto v20_1 = (((uint64_t)(((x8 + x9) - x0)) < (uint64_t)((*(int64_t*)((char*)((x19 + 0x88)) - 0x18) - x20))) ? ((x8 + x9) - x0) : (*(int64_t*)((char*)((x19 + 0x88)) - 0x18) - x20));
        auto call_20_2 = fread@plt(x0, 1, v20_1, *(int64_t*)((char*)((x19 + 0x88)) - 0x10));
        x0 = (int64_t)(call_20_2);
        x22 = (int64_t)((x19 + 0x88));
        if (x0 != 0) {
            int64_t prev_x0_21 = x0;
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x80));
            x8 = (int64_t)(prev_x0_21);
            if (x8 == 0) goto loc_724b4;
            *(int64_t*)((char*)(x19) + 0x50) = (*(int64_t*)((char*)(x19) + 0x48) + x8);
            auto vcall_22_1 = x0->vfunc_4(x22, *(int64_t*)((char*)(x19) + 0x40), (*(int64_t*)((char*)(x19) + 0x48) + x8), x21, (*(int64_t*)((char*)(x19) + 0x10) + x20));
            if (((int32_t)(vcall_22_1)) == 3) {
                *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x19) + 0x40);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
                x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
            } else {
                x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x10) + x20));
                x9 = (int64_t)(local_8);
                if (x9 == x8) goto loc_7249c;
            }
            loc_72468:
            *(int64_t*)((char*)(x19) + 0x18) = x8;
            *(int64_t*)((char*)(x19) + 0x20) = x9;
            x0 = (int64_t)(*(uint8_t*)(x8));
            x19 = (int64_t)((x19 + 0x10));
            if (*(int64_t*)(x19) == &local_1c) {
                loc_72480: // loop header
                *(int64_t*)(x19) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
            }
            goto loc_72488;
        }
        loc_7249c:
        x0 = -1;
        x19 = (int64_t)((x19 + 0x10));
        if (*(int64_t*)(x19) != &local_1c) goto loc_72488;
        goto loc_72480;
        loc_724b4:
        sub_72744();
        // 0x72244..0x724b8: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // vtable[10] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE5uflowEv (imported function, no body in this module)

    // vtable[11] @ 0x0724b8 (96 bytes, 24 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_78 != 0) {
            x8 = (int64_t)(x0);
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x10)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x18))) {
                x0 = (int64_t)(((int32_t)x1));
                if (x0 == -1) {
                    *(int64_t*)((char*)(x8) + 0x18) = (x9 - 1);
                    return 0;
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x98))) & (1ULL << 4)) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x9) - 0x1))) != ((uint8_t)(((int32_t)x0)))) {
                        loc_72500:
                        return -1;
                    }
                }
                *(int64_t*)((char*)(x8) + 0x18) = (x9 - 1);
                *(uint8_t*)((char*)(x9) - 0x1) = ((int32_t)x0);
                return x0;
            }
        }
        goto loc_72500;
        // 0x724b8..0x72518: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[12] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE6xsputnEPKcl (imported function, no body in this module)

    // vtable[13] @ 0x072518 (556 bytes, 139 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_78 != 0) {
            x19 = (int64_t)(((int32_t)x1));
            x20 = (int64_t)(x0);
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x9c))) & (1ULL << 4)) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)((char*)(x20) + 0x18) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
                if ((uint64_t)(x8) < (uint64_t)(9)) goto loc_725a8;
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa2))) == 0) goto loc_725bc;
                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                goto loc_725c0;
            }
            x3 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
            if (((int32_t)x19) != -1) {
                loc_72578: // loop header
                if (x3 == 0) {
                    *(int64_t*)((char*)(x20) + 0x28) = &local_1c;
                    *(int64_t*)((char*)(x20) + 0x30) = &local_1c;
                    *(int64_t*)((char*)(x20) + 0x38) = (&local_1c | 1);
                    x3 = (int64_t)(&local_1c);
                }
                *(uint8_t*)(x3) = ((int32_t)x19);
                *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
                x2 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                x3 = (int64_t)((*(int64_t*)((char*)(x20) + 0x30) + 1));
                x21 = (int64_t)(((*(int64_t*)((char*)(x20) + 0x30) + 1) - *(int64_t*)((char*)(x20) + 0x28)));
                if ((x3 - x2) != 0) goto loc_725f0;
                goto loc_7261c;
            }
            loc_725e4:
            x2 = (int64_t)(x24);
            x21 = (int64_t)((x3 - x24));
            if ((x3 - x2) != 0) {
                loc_725f0:
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa2))) == 0) goto loc_72628;
                auto call_16_1 = fwrite@plt(x2, 1, x21, *(int64_t*)((char*)(x20) + 0x78));
                if (call_16_1 != x21) goto loc_72724;
                loc_72614: // loop header
                *(int64_t*)((char*)(x20) + 0x28) = x24;
                *(int64_t*)((char*)(x20) + 0x30) = x24;
                *(int64_t*)((char*)(x20) + 0x38) = x25;
            }
            loc_7261c:
            x0 = (int64_t)(((((int32_t)x19) == -1) ? 0 : ((int32_t)x19)));
            goto loc_72728;
        }
        loc_72724:
        x0 = -1;
        loc_72728:
        return x0;
        loc_725a8:
        *(int64_t*)((char*)(x20) + 0x28) = 0;
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        *(int64_t*)((char*)(x20) + 0x38) = 0;
        x24 = 0;
        x25 = 0;
        loc_725d0:
        *(int32_t*)((char*)(x20) + 0x9c) = 16;
        x3 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        if (((int32_t)x19) != -1) goto loc_72578;
        goto loc_725e4;
        loc_725bc:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x70));
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
        loc_725c0:
        *(int64_t*)((char*)(x20) + 0x28) = x24;
        *(int64_t*)((char*)(x20) + 0x30) = x24;
        *(int64_t*)((char*)(x20) + 0x38) = ((x8 + x24) - 1);
        x25 = (int64_t)(((x8 + x24) - 1));
        goto loc_725d0;
        loc_72628:
        local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
        x5 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
        if (x0 != 0) {
            auto vcall_20_1 = x0->vfunc_3((x20 + 136), x2, x3, &local_8, x5);
            x0 = (int64_t)(vcall_20_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            x21 = (int64_t)((x20 + 136));
            if (local_8 != x8) {
                x22 = (int64_t)(((int32_t)x0));
                loc_72670: // loop header
                if (((int32_t)x22) != 3) {
                    if ((uint64_t)(((int32_t)x22)) > (uint64_t)(1)) goto loc_72724;
                    auto call_24_1 = fwrite@plt(*(int64_t*)((char*)(x20) + 0x40), 1, (local_10 - *(int64_t*)((char*)(x20) + 0x40)), *(int64_t*)((char*)(x20) + 0x78));
                    if (call_24_1 != (local_10 - *(int64_t*)((char*)(x20) + 0x40))) goto loc_72724;
                    if (((int32_t)x22) != 1) goto loc_72614;
                    *(int64_t*)((char*)(x20) + 0x28) = local_8;
                    *(int64_t*)((char*)(x20) + 0x38) = *(int64_t*)((char*)(x20) + 0x30);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                    x2 = (int64_t)(local_8);
                    x3 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                    if (x0 == 0) goto loc_72740;
                    auto vcall_27_1 = x0->vfunc_3(x21, x2, x3, &local_8, *(int64_t*)((char*)(x20) + 0x40));
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                    x22 = (int64_t)(((int32_t)(vcall_27_1)));
                    if (local_8 != x8) goto loc_72670;
                    goto loc_72724;
                }
                auto call_29_1 = fwrite@plt(x8, 1, (*(int64_t*)((char*)(x20) + 0x30) - x8), *(int64_t*)((char*)(x20) + 0x78));
                if (call_29_1 == (*(int64_t*)((char*)(x20) + 0x30) - x8)) goto loc_72614;
            }
            goto loc_72724;
        }
        loc_72740:
        sub_72744();
        // 0x72518..0x72744: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x072744 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_72744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = __cxa_allocate_exception@plt(8);
        std_bad_cast_bad_cast_ctor@plt();
        __cxa_throw@plt(call_0_1, typeinfo_for_St8bad_cast, std_bad_cast_bad_cast_dtor);
        // 0x72744..0x72770: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 1 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x0d1900) ---
    //   [0] 0x071ca0  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE; destructor (called by the deleting destructor in slot 1)
    //   [1] 0x071d60  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
    //   [2] 0x071d78  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [3] 0x071e74  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [4] 0x071f68  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [5] 0x072024  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [6] 0x072088  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [7] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE9showmanycEv (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [8] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE6xsgetnEPcl (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [9] 0x072244  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [10] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE5uflowEv (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [11] 0x0724b8  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [12] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE6xsputnEPKcl (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
    //   [13] 0x072518  own or inherited (primary base outside this module); introduced by NSt6__ndk113basic_filebufIcNS_11char_traitsIcEEEE
};
