// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelModuleManager | VTable: 0x23c9f40 (7 virtual slots) | type_info 0x23c9f80
// C++ name: LevelModuleManager
// Inheritance (RTTI primary bases): LevelModuleManager -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelModuleManager : public Sexy_RtObject {
public:
    // Member Fields (60 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_48; // +0x48
    int64_t ptr_60; // +0x60
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_238; // +0x238
    int64_t ptr_240; // +0x240
    int64_t ptr_248; // +0x248
    int64_t ptr_258; // +0x258
    int64_t ptr_260; // +0x260
    int64_t ptr_268; // +0x268
    int64_t ptr_278; // +0x278
    int64_t ptr_280; // +0x280
    int64_t ptr_288; // +0x288
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8

    // vtable[0] @ 0xa84354 (104 bytes, 26 instructions)
    // strings: ["LevelModuleManager"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ef0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577ef0) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("LevelModuleManager", call_1_2, g_data_0xa843bc);
            sub_a843fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ef0));
        }
        return x0;
        // 0xa84354..0xa843bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa846b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa846b4..0xa846bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa8784c (1536 bytes, 384 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_LevelModuleManager;
        this->ptr_298 = &vtable_Sexy_Event1_RenderQueue;
        x21 = (int64_t)(&vtable_Sexy_Event1_RenderQueue);
        x22 = (int64_t)(this->ptr_2a0);
        if (x22 != 0) {
            x20 = (int64_t)(this->ptr_2a8);
            if (x20 != x22) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_2a0);
                goto loc_a878bc;
            }
            x0 = (int64_t)(x22);
            loc_a878bc:
            this->ptr_2a8 = x22;
            operator_delete@plt(x0);
        }
        this->ptr_278 = x21;
        x22 = (int64_t)(this->ptr_280);
        if (x22 != 0) {
            x20 = (int64_t)(this->ptr_288);
            if (x20 != x22) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_280);
                goto loc_a87900;
            }
            x0 = (int64_t)(x22);
            loc_a87900:
            this->ptr_288 = x22;
            operator_delete@plt(x0);
        }
        this->ptr_258 = &vtable_Sexy_Event0wRet_8_bool;
        x21 = (int64_t)(this->ptr_260);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_268);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_260);
                goto loc_a87950;
            }
            x0 = (int64_t)(x21);
            loc_a87950:
            this->ptr_268 = x21;
            operator_delete@plt(x0);
        }
        this->ptr_238 = &vtable_Sexy_Event0wRet_2_bool;
        x21 = (int64_t)(this->ptr_240);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_248);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_240);
                goto loc_a879a0;
            }
            x0 = (int64_t)(x21);
            loc_a879a0:
            this->ptr_248 = x21;
            operator_delete@plt(x0);
        }
        this->ptr_218 = &vtable_Sexy_Event1_bool;
        x21 = (int64_t)(this->ptr_220);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_228);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_220);
                goto loc_a879f0;
            }
            x0 = (int64_t)(x21);
            loc_a879f0:
            this->ptr_228 = x21;
            operator_delete@plt(x0);
        }
        this->ptr_1f8 = &vtable_Sexy_Event0;
        x21 = (int64_t)(&vtable_Sexy_Event0);
        x22 = (int64_t)(&vtable_Sexy_Event0);
        x23 = (int64_t)(this->ptr_200);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_208);
            if (x20 != x23) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x23 != x20);
                x0 = (int64_t)(this->ptr_200);
                goto loc_a87a40;
            }
            x0 = (int64_t)(x23);
            loc_a87a40:
            this->ptr_208 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_1d8 = x22;
        x23 = (int64_t)(this->ptr_1e0);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_1e8);
            if (x20 != x23) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x23 != x20);
                x0 = (int64_t)(this->ptr_1e0);
                goto loc_a87a84;
            }
            x0 = (int64_t)(x23);
            loc_a87a84:
            this->ptr_1e8 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_1b8 = (x21 + 16);
        x22 = (int64_t)((x21 + 16));
        x23 = (int64_t)(this->ptr_1c0);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_1c8);
            if (x20 != x23) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x23 != x20);
                x0 = (int64_t)(this->ptr_1c0);
                goto loc_a87acc;
            }
            x0 = (int64_t)(x23);
            loc_a87acc:
            this->ptr_1c8 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_198 = x22;
        x23 = (int64_t)(this->ptr_1a0);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_1a8);
            if (x20 != x23) {
                loc_a87aec: // loop header
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
                if (x23 != x20) goto loc_a87aec;
                x0 = (int64_t)(this->ptr_1a0);
                goto loc_a87b10;
            }
            x0 = (int64_t)(x23);
            loc_a87b10:
            this->ptr_1a8 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_178 = (x21 + 16);
        x22 = (int64_t)((x21 + 16));
        x23 = (int64_t)(this->ptr_180);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x23) {
                loc_a87b34: // loop header
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
                if (x23 != x20) goto loc_a87b34;
                x0 = (int64_t)(this->ptr_180);
                goto loc_a87b58;
            }
            x0 = (int64_t)(x23);
            loc_a87b58:
            this->ptr_188 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_158 = x22;
        x23 = (int64_t)(this->ptr_160);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_168);
            if (x20 != x23) {
                loc_a87b78: // loop header
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
                if (x23 != x20) goto loc_a87b78;
                x0 = (int64_t)(this->ptr_160);
                goto loc_a87b9c;
            }
            x0 = (int64_t)(x23);
            loc_a87b9c:
            this->ptr_168 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_138 = (x21 + 16);
        x22 = (int64_t)((x21 + 16));
        x23 = (int64_t)(this->ptr_140);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_148);
            if (x20 != x23) {
                loc_a87bc0: // loop header
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
                if (x23 != x20) goto loc_a87bc0;
                x0 = (int64_t)(this->ptr_140);
                goto loc_a87be4;
            }
            x0 = (int64_t)(x23);
            loc_a87be4:
            this->ptr_148 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_118 = x22;
        x23 = (int64_t)(this->ptr_120);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_128);
            if (x20 != x23) {
                loc_a87c04: // loop header
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
                if (x23 != x20) goto loc_a87c04;
                x0 = (int64_t)(this->ptr_120);
                goto loc_a87c28;
            }
            x0 = (int64_t)(x23);
            loc_a87c28:
            this->ptr_128 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_f8 = (x21 + 16);
        x22 = (int64_t)((x21 + 16));
        x23 = (int64_t)(this->ptr_100);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_108);
            if (x20 != x23) {
                loc_a87c4c: // loop header
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
                if (x23 != x20) goto loc_a87c4c;
                x0 = (int64_t)(this->ptr_100);
                goto loc_a87c70;
            }
            x0 = (int64_t)(x23);
            loc_a87c70:
            this->ptr_108 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_d8 = x22;
        x23 = (int64_t)(this->ptr_e0);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_e8);
            if (x20 != x23) {
                loc_a87c90: // loop header
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
                if (x23 != x20) goto loc_a87c90;
                x0 = (int64_t)(this->ptr_e0);
                goto loc_a87cb4;
            }
            x0 = (int64_t)(x23);
            loc_a87cb4:
            this->ptr_e8 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_b8 = (x21 + 16);
        x22 = (int64_t)((x21 + 16));
        x23 = (int64_t)(this->ptr_c0);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_c8);
            if (x20 != x23) {
                loc_a87cd8: // loop header
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
                if (x23 != x20) goto loc_a87cd8;
                x0 = (int64_t)(this->ptr_c0);
                goto loc_a87cfc;
            }
            x0 = (int64_t)(x23);
            loc_a87cfc:
            this->ptr_c8 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_98 = x22;
        x23 = (int64_t)(this->ptr_a0);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_a8);
            if (x20 != x23) {
                loc_a87d1c: // loop header
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
                if (x23 != x20) goto loc_a87d1c;
                x0 = (int64_t)(this->ptr_a0);
                goto loc_a87d40;
            }
            x0 = (int64_t)(x23);
            loc_a87d40:
            this->ptr_a8 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_78 = (x21 + 16);
        x22 = (int64_t)(this->ptr_80);
        if (x22 != 0) {
            x20 = (int64_t)(this->ptr_88);
            if (x20 != x22) {
                loc_a87d64: // loop header
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
                if (x22 != x20) goto loc_a87d64;
                x0 = (int64_t)(this->ptr_80);
                goto loc_a87d88;
            }
            x0 = (int64_t)(x22);
            loc_a87d88:
            this->ptr_88 = x22;
            operator_delete@plt(x0);
        }
        sub_5c95e4((this + 88), this->ptr_60);
        sub_5c95e4((this + 64), this->ptr_48);
        RtWeakPtr_Reset_0x14d9154((this + 56));
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_28);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_a87dc8: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_a87dc8;
                x0 = (int64_t)(this->ptr_20);
                goto loc_a87df0;
            }
            x0 = (int64_t)(x20);
            loc_a87df0:
            this->ptr_28 = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_10);
            if (x20 != x21) {
                loc_a87e0c: // loop header
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
                if (x21 != x20) goto loc_a87e0c;
                x0 = (int64_t)(this->ptr_8);
                goto loc_a87e2c;
            }
            x0 = (int64_t)(x21);
            loc_a87e2c:
            this->ptr_10 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xa8784c..0xa87e4c: 384 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 124 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa87e4c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelModuleManager_vfunc_2_0xa8784c(this);
        return operator_delete@plt(this);
        // 0xa87e4c..0xa87e70: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa843fc (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a843fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelModuleManager";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa846bc, 696, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa843fc..0xa844c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23c9f40) ---
    //   [0] 0xa84354  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa846b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa8784c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa87e4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
