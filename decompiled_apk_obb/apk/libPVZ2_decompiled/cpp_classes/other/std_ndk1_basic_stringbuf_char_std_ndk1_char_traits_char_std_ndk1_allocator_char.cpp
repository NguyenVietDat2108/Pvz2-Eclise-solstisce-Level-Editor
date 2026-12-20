// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE | VTable: 0x237f808 (14 virtual slots) | type_info 0x237f890
// C++ name: std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
// Inheritance (RTTI primary bases): NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE -> NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_stringbuf_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public std_basic_streambuf_char {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x635ccc (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // strings: ["`cc"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        this->vtable = (vtable_for_std_basic_stringbuf_char + 16);
        x19 = (int64_t)(this);
        if (((x19->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        this->vtable = (vtable_for_std_basic_streambuf_char + 16);
        return std_locale_locale_dtor@plt((this + 0x8));
        // 0x635ccc..0x635d1c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x635d1c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // strings: ["`cc"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_stringbuf_char + 16);
        if (((this->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        this->vtable = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((this + 0x8));
        return operator_delete@plt(this);
        // 0x635d1c..0x635d74: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x635d7c (356 bytes, 89 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(this->ptr_58);
        x9 = (int64_t)(this->ptr_30);
        if ((uint64_t)(x0->ptr_58) < (uint64_t)(x0->ptr_30)) {
            *(int64_t*)((char*)(x0) + 0x58) = x9;
            x8 = (int64_t)(x9);
        }
        x10 = (int64_t)((((int32_t)x3) & 24));
        if (x10 != 0) {
            if (((int32_t)x2) != 1) goto loc_635dc4;
            if (((int32_t)x10) != 24) goto loc_635dc4;
            return 0;
        }
        return 0;
        loc_635dc4:
        if (((int32_t)x2) != 0) {
            if (((int32_t)x2) == 2) goto loc_635e10;
            if (((int32_t)x2) != 1) {
                return 0;
            }
            if ((((int32_t)x3) & (1ULL << 3)) != 0) goto loc_635e80;
            x1 = (int64_t)(((x9 - *(int64_t*)((char*)(x0) + 0x28)) + x1));
            if (x1 >= 0) goto loc_635dfc;
            goto loc_635ea4;
        }
        x1 = (int64_t)((0 + x1));
        if (x1 >= 0) {
            loc_635dfc: // loop header
            x10 = (int64_t)((x0 + 0x40));
            if ((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) {
                x10 = (int64_t)((x10 + 1));
            } else {
                x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            }
            if ((x8 - x10) < x1) {
                return 0;
            }
            if (x1 != 0) {
                if ((((int32_t)x3) & (1ULL << 3)) != 0) {
                    if (*(int64_t*)((char*)(x0) + 0x18) == 0) {
                        return 0;
                    }
                }
                if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                    if (x9 == 0) {
                        return 0;
                    }
                }
            }
            if ((((int32_t)x3) & (1ULL << 3)) != 0) goto loc_635eb0;
            if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                loc_635ec0:
                *(int64_t*)((char*)(x0) + 0x30) = (*(int64_t*)((char*)(x0) + 0x28) + ((int64_t)(int32_t)(((int32_t)x1))));
                return 0;
            }
            loc_635e78: // loop header
            return 0;
        }
        loc_635ea4:
        return 0;
        loc_635e10:
        x10 = (int64_t)((x0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) {
            x10 = (int64_t)((x10 + 1));
        } else {
            x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
        }
        x1 = (int64_t)(((x8 - x10) + x1));
        if (x1 >= 0) goto loc_635dfc;
        goto loc_635ea4;
        loc_635e80:
        x1 = (int64_t)(((*(int64_t*)((char*)(x0) + 0x18) - *(int64_t*)((char*)(x0) + 0x10)) + x1));
        if (x1 >= 0) goto loc_635dfc;
        goto loc_635ea4;
        loc_635eb0:
        *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x10) + x1);
        *(int64_t*)((char*)(x0) + 0x20) = x8;
        if ((((int32_t)x3) & (1ULL << 4)) == 0) goto loc_635e78;
        goto loc_635ec0;
        // 0x635d7c..0x635ee0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x635ee0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4(arg2, 0) /* std::basic_stringbuf<char>::vfunc_4 */;
        // 0x635ee0..0x635ef4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x635fb4 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_58);
        x9 = (int64_t)(this->ptr_30);
        if ((uint64_t)(x0->ptr_58) < (uint64_t)(x0->ptr_30)) {
            *(int64_t*)((char*)(x0) + 0x58) = x9;
            x8 = (int64_t)(x9);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x60))) & (1ULL << 3)) == 0) {
            return -1;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(x0) + 0x20) = x8;
            x9 = (int64_t)(x8);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            return *(uint8_t*)(x8);
        }
        return -1;
        // 0x635fb4..0x63600c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x63604c (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_58);
        x9 = (int64_t)(this->ptr_30);
        if ((uint64_t)(x0->ptr_58) < (uint64_t)(x0->ptr_30)) {
            *(int64_t*)((char*)(x0) + 0x58) = x9;
            x8 = (int64_t)(x9);
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x10)) < (uint64_t)(x9)) {
            if (((int32_t)x1) == -1) {
                *(int64_t*)((char*)(x0) + 0x18) = (x9 - 1);
                *(int64_t*)((char*)(x0) + 0x20) = x8;
                return 0;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x60))) & (1ULL << 4)) != 0) goto loc_6360ac;
            x9 = (int64_t)((x9 - 0x1));
            if (((int32_t)(*(uint8_t*)(x9))) == ((uint8_t)(((int32_t)x1)))) {
                loc_6360b0:
                *(int64_t*)((char*)(x0) + 0x18) = x9;
                *(int64_t*)((char*)(x0) + 0x20) = x8;
                *(uint8_t*)(x9) = ((int32_t)x1);
                return ((int32_t)x1);
            }
        }
        return -1;
        loc_6360ac:
        x9 = (int64_t)((x9 - 1));
        goto loc_6360b0;
        // 0x63604c..0x6360c0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x636170 (496 bytes, 124 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) != -1) {
            x8 = (int64_t)(this->ptr_38);
            x23 = (int64_t)(this->ptr_10);
            x24 = (int64_t)(this->ptr_18);
            x25 = (int64_t)(this->ptr_30);
            if (x25 == x8) goto loc_6361d4;
            x10 = (int64_t)(*(int64_t*)((this + 0x58)));
            x26 = (int64_t)(((this + 0x58) + 8));
            x27 = (int64_t)((this + 0x58));
            goto loc_6362a4;
        }
        x0 = 0;
        loc_63631c:
        return x0;
        loc_6361d4:
        x26 = (int64_t)((this + 0x60));
        if ((((int32_t)(*(uint8_t*)(x26))) & (1ULL << 4)) == 0) {
            x0 = -1;
        } else {
            local_8 = (int64_t)(*(int64_t*)((this + 0x58)));
            sub_6363d8(((this + 0x58) - 24), 0);
            x8 = (int64_t)(*(uint8_t*)(((this + 0x58) - 24)));
            x21 = (int64_t)(((this + 0x58) - 24));
            x27 = (int64_t)((this + 0x58));
            x28 = (int64_t)(*(int64_t*)((char*)((this + 0x58)) - 0x30));
            if (((x8) & 1) == 0) {
                x1 = (int64_t)((22 - ((uint64_t)(x8) >> 1)));
                x9 = 22;
                if ((uint64_t)(x1) > (uint64_t)(0)) goto loc_63624c;
                loc_636220: // loop header
                if ((((int32_t)x8) & 1) != 0) goto loc_63625c;
                *(uint8_t*)((char*)((x21 + x9)) + 0x1) = 0;
                *(uint8_t*)(x21) = ((int32_t)((x9 << 1)));
                goto loc_636268;
            }
            x1 = (int64_t)((((this->ptr_40 & 0xfffffffffffffffe) - 1) - this->ptr_48));
            x9 = (int64_t)(((this->ptr_40 & 0xfffffffffffffffe) - 1));
            if ((uint64_t)(x1) <= (uint64_t)(0)) goto loc_636220;
            loc_63624c:
            sub_636504(x21, x1, 0);
            loc_636268:
            x8 = (int64_t)(*(uint8_t*)(x21));
            x9 = (int64_t)((local_8 - x28));
            x10 = (int64_t)((x25 - x28));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                x11 = (int64_t)((x21 + 1));
            } else {
                x8 = (int64_t)(this->ptr_48);
                x11 = (int64_t)(this->ptr_50);
            }
            this->ptr_30 = (x11 + ((int64_t)(int32_t)(((int32_t)x10))));
            this->ptr_38 = (x11 + x8);
            this->ptr_28 = x11;
            this->ptr_58 = (x11 + x9);
            x8 = (int64_t)((x11 + x8));
            int64_t prev_x10_16 = x10;
            x10 = (int64_t)((x11 + x9));
            x25 = (int64_t)((x11 + ((int64_t)(int32_t)(((int32_t)prev_x10_16)))));
            loc_6362a4:
            local_10 = (int64_t)((x25 + 1));
            *(int64_t*)(x27) = *(int64_t*)((((uint64_t)((x25 + 1)) < (uint64_t)(x10)) ? x27 : &local_10));
            x9 = (int64_t)((x25 + 1));
            x10 = (int64_t)(*(int64_t*)((((uint64_t)((x25 + 1)) < (uint64_t)(x10)) ? x27 : &local_10)));
            if ((((int32_t)(*(uint8_t*)(x26))) & (1ULL << 3)) != 0) {
                x11 = (int64_t)((x24 - x23));
                x12 = (int64_t)((this + 0x40));
                if ((((int32_t)(*(uint8_t*)(x12))) & 1) == 0) {
                    x12 = (int64_t)((x12 + 1));
                } else {
                    x12 = (int64_t)(this->ptr_50);
                }
                this->ptr_10 = x12;
                this->ptr_18 = (x12 + x11);
                this->ptr_20 = x10;
            }
            if (x25 != x8) {
                this->ptr_30 = x9;
                *(uint8_t*)(x25) = ((int32_t)x19);
                x0 = (int64_t)((((int32_t)x19) & 255));
            } else {
                auto vcall_24_1 = this->vfunc_13((((int32_t)x19) & 255)) /* std::basic_stringbuf<char>::vfunc_13 */;
                x0 = (int64_t)(vcall_24_1);
            }
        }
        goto loc_63631c;
        loc_63625c:
        *(uint8_t*)((char*)(this->ptr_50) + x9) = 0;
        this->ptr_48 = x9;
        goto loc_636268;
        // 0x636170..0x636360: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x237f808) ---
    //   [0] 0x635ccc  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
    //   [1] 0x635d1c  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
    //   [2] 0x635d74  inherited, implemented by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE; introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [3] 0x635d78  inherited, implemented by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE; introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [4] 0x635d7c  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [5] 0x635ee0  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [6] 0x635ef4  inherited, implemented by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE; introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [7] 0x635efc  inherited, implemented by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE; introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [8] 0x635f04  inherited, implemented by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE; introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [9] 0x635fb4  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [10] 0x63600c  inherited, implemented by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE; introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [11] 0x63604c  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [12] 0x6360c0  inherited, implemented by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE; introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [13] 0x636170  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
};
