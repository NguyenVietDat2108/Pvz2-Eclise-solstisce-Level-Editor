// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelModuleManager | VTable: 0x23c9f40 (7 virtual slots) | type_info 0x23c9f80 | sizeof: 0x2b8 (696 bytes)
// C++ name: LevelModuleManager
// Inheritance (RTTI primary bases): LevelModuleManager -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelModuleManager : public Sexy_RtObject {
public:
    // Member Fields (60 RtClass / accessed offsets):
    int64_t m_modules; // +0x8 (LevelModuleManager :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_modules_end; // +0x10 (LevelModuleManager::m_modules.__end_ :: int64_t)
    int64_t m_loadedResourceGroups; // +0x20 (LevelModuleManager :: std::vector<std::string>, default=[])
    int64_t m_loadedResourceGroups_end; // +0x28 (LevelModuleManager::m_loadedResourceGroups.__end_ :: int64_t)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ef0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("LevelModuleManager", call_1_2, &LevelModuleManager_construct_0xa843bc);
            LevelModuleManager_registerClass_0xa843fc();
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
        x20 = (int64_t)(this->m_loadedResourceGroups);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_loadedResourceGroups_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_a87dc8: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_a87dc8;
                x0 = (int64_t)(this->m_loadedResourceGroups);
                goto loc_a87df0;
            }
            x0 = (int64_t)(x20);
            loc_a87df0:
            this->m_loadedResourceGroups_end = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_modules);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_modules_end);
            if (x20 != x21) {
                loc_a87e0c: // loop header
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
                if (x21 != x20) goto loc_a87e0c;
                x0 = (int64_t)(this->m_modules);
                goto loc_a87e2c;
            }
            x0 = (int64_t)(x21);
            loc_a87e2c:
            this->m_modules_end = x21;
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
    // helper @ 0xa842ec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto LevelModuleManager_getRtClass_0xa842ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ef0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ef0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("LevelModuleManager", call_1_2, &LevelModuleManager_construct_0xa843bc);
            LevelModuleManager_registerClass_0xa843fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ef0));
        }
        return x0;
        // 0xa842ec..0xa84354: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa843bc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto LevelModuleManager_construct_0xa843bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(696);
        sub_a844c4();
        return call_0_1;
        // 0xa843bc..0xa843fc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa843fc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto LevelModuleManager_registerClass_0xa843fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelModuleManager";
                auto vcall_2_1 = x0->vfunc_5(sp, &LevelModuleManager_buildSymbols_0xa846bc, 696, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa843fc..0xa844c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa844c4 (496 bytes, 124 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a844c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_LevelModuleManager;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)(((arg0 + 0x60) - 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x218) = &vtable_Sexy_Event1_RenderQueue;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x238) = &vtable_Sexy_Event1_RenderQueue;
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x8) = (arg0 + 0x60);
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x30) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x18) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x48) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x50) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x38) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x40) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x68) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x70) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x58) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x60) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x88) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x90) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x78) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x80) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xa8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xb0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x98) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xa0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xc8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xd0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xb8) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xc0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xe8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xf0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xd8) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xe0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0xf8) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x100) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x108) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x110) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x118) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x120) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x128) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x130) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x138) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x140) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x148) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x150) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x158) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x160) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x168) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x170) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x178) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x180) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x188) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x190) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x198) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1a0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1a8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1b0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1b8) = &vtable_Sexy_Event1_bool;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1c0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1c8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1d0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1d8) = &vtable_Sexy_Event0wRet_2_bool;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1e0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1e8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1f0) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x1f8) = &vtable_Sexy_Event0wRet_8_bool;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x200) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x210) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x208) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x220) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x230) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x228) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x240) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x250) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x248) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x20) = ((arg0 + 0x60) - 0x18);
        *(uint8_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        return call_0_2;
        // 0xa844c4..0xa846b4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xa846bc (676 bytes, 169 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto LevelModuleManager_buildSymbols_0xa846bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ef0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ef0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("LevelModuleManager", call_1_2, &LevelModuleManager_construct_0xa843bc);
            LevelModuleManager_registerClass_0xa843fc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ef0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ef0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ef0) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("LevelModuleManager", call_3_2, &LevelModuleManager_construct_0xa843bc);
            LevelModuleManager_registerClass_0xa843fc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ef0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "m_modules";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        auto call_4_2 = sub_63fcbc(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 8, call_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_loadedResourceGroups";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto call_8_2 = sub_5c2ba8(arg0, sp);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &sso_20, 32, call_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa846bc..0xa84960: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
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
