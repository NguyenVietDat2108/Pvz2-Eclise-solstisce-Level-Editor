// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustAPIResponseDashboard | VTable: 0x24c4868 (3 virtual slots) | type_info 0x24c4880
// C++ name: JoustAPIResponseDashboard
// Inheritance (RTTI primary bases): JoustAPIResponseDashboard -> JoustAPIResponse
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustAPIResponseDashboard : public JoustAPIResponse {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c
    int32_t i32_20; // +0x20
    int32_t i32_24; // +0x24
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int32_t i32_30; // +0x30
    int32_t i32_34; // +0x34
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0xdd69f4 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_JoustAPIResponseDashboard;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_78);
        if (x0->ptr_78 != 0) {
            x20 = (int64_t)(this->ptr_80);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_78);
                goto loc_dd6a50;
            }
            x0 = (int64_t)(x21);
            loc_dd6a50:
            this->ptr_80 = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        x21 = (int64_t)(this->ptr_50);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_58);
            if (x20 == x21) goto loc_dd6a9c;
            do {
                ((RtObject*)((x20 - 0x18)))->vfunc_0();
                x20 = (int64_t)((x20 - 0x18));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_50);
            goto loc_dd6aa0;
        }
        return x0;
        loc_dd6a9c:
        x0 = (int64_t)(x21);
        loc_dd6aa0:
        this->ptr_58 = x21;
        return operator_delete@plt(x0);
        // 0xdd69f4..0xdd6ab4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132d3b4 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_JoustAPIResponseDashboard;
        x21 = (int64_t)(this->ptr_78);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_80);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_78);
                goto loc_132d410;
            }
            x0 = (int64_t)(x21);
            loc_132d410:
            this->ptr_80 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_50);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_58);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x18)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x18));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_50);
                goto loc_132d450;
            }
            x0 = (int64_t)(x21);
            loc_132d450:
            this->ptr_58 = x21;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x132d3b4..0x132d46c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x132c51c (292 bytes, 73 instructions) - deleting destructor (calls operator delete)
    // strings: ["\n","%s [crowns %d] [league %d] [rewardstreak %d] [crownstreak %d] [difficultyband %d] [totwins %d] [nameid %d] [iconid %d]\n[tournamentid %ld] [enddate %s]"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_2c = 0, local_30 = 0, local_34 = 0, local_40 = 0, local_50 = 0;
        sub_75627c(this->i32_8, /* sret_x8= */ &local_40);
        local_34 = (int64_t)(((int32_t)(this->i32_18)));
        local_30 = (int64_t)(((int32_t)(this->i32_1c)));
        local_2c = (int64_t)(((int32_t)(this->i32_20)));
        auto call_0_2 = ctime@plt((this + 72));
        strtok@plt(call_0_2, "\n");
        auto call_0_4 = sub_14d5764("%s [crowns %d] [league %d] [rewardstreak %d] [crownstreak %d] [difficultyband %d] [totwins %d] [nameid %d] [iconid %d]\n[tournamentid %ld] [enddate %s]", ((((local_40) & 1) == 0) ? (&local_40 | 1) : x22), local_34, ((int32_t)(this->i32_30)), local_30, local_2c, ((int32_t)(this->i32_24)));
        x0 = (int64_t)(call_0_4);
        if (((local_40) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x132c51c..0x132c640: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (3 slots of 0x24c4868) ---
    //   [0] 0xdd69f4  own implementation (rendered above); introduced by JoustAPIResponse; deleting destructor (calls operator delete)
    //   [1] 0x132d3b4  own implementation (rendered above); introduced by JoustAPIResponse; deleting destructor (calls operator delete)
    //   [2] 0x132c51c  own implementation (rendered above); introduced by JoustAPIResponse; deleting destructor (calls operator delete)
};
