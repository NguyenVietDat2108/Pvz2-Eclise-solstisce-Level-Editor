// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustAPIResponseFinalizeMatch | VTable: 0x24c48a8 (3 virtual slots) | type_info 0x24c48c0
// C++ name: JoustAPIResponseFinalizeMatch
// Inheritance (RTTI primary bases): JoustAPIResponseFinalizeMatch -> JoustAPIResponse
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustAPIResponseFinalizeMatch : public JoustAPIResponse {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    int32_t i32_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x132d46c (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_JoustAPIResponseFinalizeMatch;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_20);
        if (x0->ptr_20 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 == x21) goto loc_132d4d4;
            do {
                ((RtObject*)((x20 - 0x78)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x78));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_20);
            goto loc_132d4d8;
        }
        return x0;
        loc_132d4d4:
        x0 = (int64_t)(x21);
        loc_132d4d8:
        this->ptr_28 = x21;
        return operator_delete@plt(x0);
        // 0x132d46c..0x132d4ec: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132d4ec (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_JoustAPIResponseFinalizeMatch;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_132d548;
            }
            x0 = (int64_t)(x21);
            loc_132d548:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x132d4ec..0x132d564: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x132c6f4 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [rewardstreak %d] [crownstreak %d] [difficultyband %d][reward multiplier %d]"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_75627c(this->i32_8, /* sret_x8= */ sp);
        auto call_0_2 = sub_14d5764("%s [rewardstreak %d] [crownstreak %d] [difficultyband %d][reward multiplier %d]", ((((local_0) & 1) == 0) ? (sp | 1) : local_10), this->i32_c, this->i32_10, this->i32_14, this->i32_18, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x132c6f4..0x132c7ac: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x75627c (412 bytes, 103 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75627c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1ba3e10
                case 0: goto loc_7562ac;
                case 1: goto loc_7562dc;
                case 2: goto loc_756314;
                case 3: goto loc_756344;
                case 4: goto loc_756374;
                case 5: goto loc_756394;
                case 6: goto loc_7563cc;
                default: goto loc_756314;
            }
            loc_7562ac:
            *(int64_t*)(sret_x8) = 0;
            *(uint8_t*)(sret_x8) = 36;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint16_t*)((char*)(sret_x8) + 0x11) = 21592;
            *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("MYSTERY NO CONTEXT");
            x8 = (int64_t)((sret_x8 + 19));
            goto loc_756408;
        }
        loc_756314:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("GET Dashboard") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("GET Dashboard");
        x8 = (int64_t)((sret_x8 + 14));
        loc_756408:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_7562dc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 114;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 24948;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("POST Avatar");
        x8 = (int64_t)((sret_x8 + 12));
        goto loc_756408;
        loc_756344:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 26723;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("POST Match");
        x8 = (int64_t)((sret_x8 + 11));
        goto loc_756408;
        loc_756374:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 38;
        x9 = 101;
        x10 = 29797;
        x11 = (int64_t)("POST Match Complete");
        loc_7563b0:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x13) = ((int32_t)x9);
        *(uint16_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x10);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)(x11);
        x8 = (int64_t)((sret_x8 + 20));
        goto loc_756408;
        loc_756394:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 38;
        x9 = 101;
        x10 = 31337;
        x11 = (int64_t)("POST Match Finalize");
        goto loc_7563b0;
        loc_7563cc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_9_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_9_1) + 0xc) = *(__int128*)((char*)("POST Register For Tournament") + 0xc);
        *(__int128*)(call_9_1) = *(__int128*)("POST Register For Tournament");
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((call_9_1 + 28));
        goto loc_756408;
        // 0x75627c..0x756418: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c48a8) ---
    //   [0] 0x132d46c  own implementation (rendered above); introduced by JoustAPIResponse; deleting destructor (calls operator delete)
    //   [1] 0x132d4ec  own implementation (rendered above); introduced by JoustAPIResponse; deleting destructor (calls operator delete)
    //   [2] 0x132c6f4  own implementation (rendered above); introduced by JoustAPIResponse; deleting destructor (calls operator delete)
};
