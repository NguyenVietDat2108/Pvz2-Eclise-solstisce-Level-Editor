// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayerInfo | VTable: 0x24b3730 (7 virtual slots) | type_info 0x24b38b0
// C++ name: PlayerInfo
// Inheritance (RTTI primary bases): PlayerInfo -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayerInfo : public Sexy_RtObject {
public:
    // Member Fields (64 RtClass / accessed offsets):
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_f0; // +0xf0
    int64_t ptr_100; // +0x100
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f0; // +0x1f0
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_258; // +0x258
    int64_t ptr_260; // +0x260
    int64_t ptr_270; // +0x270
    int64_t ptr_278; // +0x278
    int64_t ptr_288; // +0x288
    int64_t ptr_290; // +0x290
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    uint8_t u8_2b8; // +0x2b8
    int64_t ptr_2c8; // +0x2c8
    uint8_t u8_2f0; // +0x2f0
    int64_t ptr_300; // +0x300
    int64_t ptr_330; // +0x330
    int64_t ptr_340; // +0x340
    int64_t ptr_348; // +0x348
    int64_t ptr_360; // +0x360
    int64_t ptr_368; // +0x368
    int64_t ptr_378; // +0x378
    int64_t ptr_380; // +0x380
    int64_t ptr_390; // +0x390
    int64_t ptr_398; // +0x398
    int64_t ptr_3a8; // +0x3a8
    int64_t ptr_3b0; // +0x3b0
    int64_t ptr_418; // +0x418
    int64_t ptr_420; // +0x420
    int64_t ptr_430; // +0x430
    int64_t ptr_438; // +0x438
    int64_t ptr_448; // +0x448
    int64_t ptr_450; // +0x450
    int64_t ptr_460; // +0x460
    int64_t ptr_468; // +0x468
    int64_t ptr_478; // +0x478
    int64_t ptr_480; // +0x480
    int64_t ptr_490; // +0x490
    int64_t ptr_498; // +0x498
    int64_t ptr_4b0; // +0x4b0
    int64_t ptr_4c0; // +0x4c0
    int64_t ptr_4c8; // +0x4c8

    // vtable[0] @ 0x1238040 (104 bytes, 26 instructions)
    // strings: ["PlayerInfo"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e200));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e200) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("PlayerInfo", call_1_2, g_data_0x12380a8);
            sub_12380e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e200));
        }
        return x0;
        // 0x1238040..0x12380a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1238adc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1238adc..0x1238ae4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9ef050 (1084 bytes, 271 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlayerInfo;
        x0 = (int64_t)(this->ptr_4c0);
        if (x0 != 0) {
            this->ptr_4c8 = x0;
            operator_delete@plt(x0);
        }
        sub_5c95e4((this + 1192), this->ptr_4b0);
        x0 = (int64_t)(this->ptr_490);
        if (x0 != 0) {
            this->ptr_498 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_478);
        if (x0 != 0) {
            this->ptr_480 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_460);
        if (x0 != 0) {
            this->ptr_468 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_448);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_450);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_448);
                goto loc_9ef0f8;
            }
            x0 = (int64_t)(x21);
            loc_9ef0f8:
            this->ptr_450 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_430);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_438);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_430);
                goto loc_9ef138;
            }
            x0 = (int64_t)(x21);
            loc_9ef138:
            this->ptr_438 = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_418);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_420);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_418);
                goto loc_9ef190;
            }
            x0 = (int64_t)(x20);
            loc_9ef190:
            this->ptr_420 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_3a8);
        if (x0 != 0) {
            this->ptr_3b0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_390);
        if (x0 != 0) {
            this->ptr_398 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_378);
        if (x0 != 0) {
            this->ptr_380 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_360);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_368);
            if (x8 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                    x21 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_360);
                goto loc_9ef208;
            }
            x0 = (int64_t)(x20);
            loc_9ef208:
            this->ptr_368 = x20;
            operator_delete@plt(x0);
        }
        this->ptr_330 = &vtable_DifficultyLevelInfo;
        x0 = (int64_t)(this->ptr_340);
        if (x0 != 0) {
            this->ptr_348 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_2f0) & 1) == 0) {
            if (((this->u8_2b8) & 1) != 0) goto loc_9ef3e8;
            loc_9ef240: // loop header
            x20 = (int64_t)(this->ptr_2a0);
            if (x20 != 0) goto loc_9ef3f8;
            loc_9ef248: // loop header
            x20 = (int64_t)(this->ptr_288);
            if (x20 != 0) goto loc_9ef440;
            loc_9ef250: // loop header
            x0 = (int64_t)(this->ptr_270);
            if (x0 != 0) {
                loc_9ef258: // loop header
                this->ptr_278 = x0;
                operator_delete@plt(x0);
            }
            loc_9ef260: // loop header
            x0 = (int64_t)(this->ptr_258);
            if (x0 != 0) {
                this->ptr_260 = x0;
                operator_delete@plt(x0);
            }
            sub_9f16e0((this + 568));
            x0 = (int64_t)(this->ptr_220);
            if (x0 != 0) {
                this->ptr_228 = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ptr_208);
            if (x0 != 0) {
                this->ptr_210 = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ptr_1e8);
            if (x0 != 0) {
                this->ptr_1f0 = x0;
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(this->ptr_1d0);
            if (x20 != 0) {
                x0 = (int64_t)(x20);
                x8 = (int64_t)(this->ptr_1d8);
                if (x8 != x0) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                        x21 = (int64_t)((x8 - 40));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x8) - 0x18) = x0;
                            operator_delete@plt(x0);
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(this->ptr_1d0);
                }
                this->ptr_1d8 = x20;
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(this->ptr_1b8);
            if (x20 != 0) {
                x0 = (int64_t)(x20);
                x8 = (int64_t)(this->ptr_1c0);
                if (x8 != x0) {
                    do {
                        x21 = (int64_t)((x8 - 48));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(this->ptr_1b8);
                }
                this->ptr_1c0 = x20;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ptr_1a0);
            if (x0 != 0) {
                this->ptr_1a8 = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ptr_188);
            if (x0 != 0) {
                this->ptr_190 = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ptr_168);
            if (x0 != 0) {
                this->ptr_170 = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->ptr_150);
            if (x0 != 0) {
                this->ptr_158 = x0;
                operator_delete@plt(x0);
            }
            if (((this->u8_f0) & 1) != 0) {
                operator_delete@plt(this->ptr_100);
            }
            if (((this->u8_d0) & 1) != 0) {
                operator_delete@plt(this->ptr_e0);
            }
            this->ptr_a0 = &vtable_NameMapperBase;
            sub_5ac5a0((this + 168), this->ptr_b0);
            if (((this->u8_88) & 1) != 0) {
                operator_delete@plt(this->ptr_98);
            }
            sub_8c7880((this + 16));
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_300);
        if (((this->u8_2b8) & 1) == 0) goto loc_9ef240;
        loc_9ef3e8:
        operator_delete@plt(this->ptr_2c8);
        x20 = (int64_t)(this->ptr_2a0);
        if (x20 == 0) goto loc_9ef248;
        loc_9ef3f8:
        x8 = (int64_t)(this->ptr_2a8);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_2a0);
            goto loc_9ef430;
        }
        x0 = (int64_t)(x20);
        loc_9ef430:
        this->ptr_2a8 = x20;
        operator_delete@plt(x0);
        x20 = (int64_t)(this->ptr_288);
        if (x20 == 0) goto loc_9ef250;
        loc_9ef440:
        x8 = (int64_t)(this->ptr_290);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_288);
            goto loc_9ef478;
        }
        x0 = (int64_t)(x20);
        loc_9ef478:
        this->ptr_290 = x20;
        operator_delete@plt(x0);
        x0 = (int64_t)(this->ptr_270);
        if (x0 != 0) goto loc_9ef258;
        goto loc_9ef260;
        // 0x9ef050..0x9ef48c: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 108 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x124d284 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlayerInfo_vfunc_2_0x9ef050(this);
        return operator_delete@plt(this);
        // 0x124d284..0x124d2a8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x123e498 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = Sexy_RtObject_vfunc_6_0x163a0f4(this);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((x19) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10))) != 0) {
                sub_147c648((this + 160), (this + 416));
            }
        }
        return (((int32_t)x19) & 1);
        // 0x123e498..0x123e4e8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8c7880 (352 bytes, 88 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_8c78e4;
            }
            x0 = (int64_t)(x20);
            loc_8c78e4:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_8c792c;
            }
            x0 = (int64_t)(x20);
            loc_8c792c:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_8c7974;
            }
            x0 = (int64_t)(x20);
            loc_8c7974:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 == x20) goto loc_8c79c8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_8c79cc;
        }
        return x0;
        loc_8c79c8:
        x0 = (int64_t)(x20);
        loc_8c79cc:
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        return operator_delete@plt(x0);
        // 0x8c7880..0x8c79e0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x9f16e0 (212 bytes, 53 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f16e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_9f1798;
            do {
                x22 = (int64_t)((x21 - 104));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 16));
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_9f1748;
                    }
                    x0 = (int64_t)(x23);
                    loc_9f1748:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x38) = x0;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f179c;
        }
        return x0;
        loc_9f1798:
        x0 = (int64_t)(x20);
        loc_9f179c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x9f16e0..0x9f17b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x12380e8 (2548 bytes, 637 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12380e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SavedWorldMapEventData";
                x0->vfunc_5(sp, g_data_0x1238ae4, 48, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("WorldEventCompletionData") + 0x10);
                *(__int128*)(call_6_1) = *(__int128*)("WorldEventCompletionData");
                *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
                x19->vfunc_5(sp, g_data_0x1238d70, 2, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "WorldCompletionData";
                x0->vfunc_5(sp, g_data_0x1238e30, 40, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "PowerupRecord";
                x0->vfunc_5(sp, g_data_0x1239010, 32, 0);
            }
        }
        auto call_16_1 = sub_1624024();
        if (call_16_1 != 0) {
            auto call_17_1 = sub_162413c();
            x0 = (int64_t)(call_17_1);
            if (x0 != 0) {
                sso_0 = "WorldSpecificKeys";
                x0->vfunc_5(sp, g_data_0x123914c, 32, 0);
            }
        }
        auto call_20_1 = sub_1624024();
        if (call_20_1 != 0) {
            auto call_21_1 = sub_162413c();
            x0 = (int64_t)(call_21_1);
            if (x0 != 0) {
                sso_0 = "PresentRecord";
                x0->vfunc_5(sp, g_data_0x1239298, 40, 0);
            }
        }
        auto call_24_1 = sub_1624024();
        if (call_24_1 != 0) {
            auto call_25_1 = sub_162413c();
            x0 = (int64_t)(call_25_1);
            if (x0 != 0) {
                sso_0 = "DangerRoomInfo";
                x0->vfunc_5(sp, g_data_0x12394d8, 104, 0);
            }
        }
        auto call_28_1 = sub_1624024();
        if (call_28_1 != 0) {
            auto call_29_1 = sub_162413c();
            x0 = (int64_t)(call_29_1);
            if (x0 != 0) {
                sso_0 = "TreasureYetiInfo";
                x0->vfunc_5(sp, g_data_0x1239988, 40, 0);
            }
        }
        auto call_32_1 = sub_1624024();
        if (call_32_1 != 0) {
            auto call_33_1 = sub_162413c();
            x0 = (int64_t)(call_33_1);
            if (x0 != 0) {
                sso_0 = "QuestProfileInfo";
                x0->vfunc_5(sp, g_data_0x1239b38, 16, 0);
            }
        }
        auto call_36_1 = sub_1624024();
        if (call_36_1 != 0) {
            auto call_37_1 = sub_162413c();
            x19 = (int64_t)(call_37_1);
            if (x19 != 0) {
                auto call_38_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_38_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_38_1) + 0xa) = *(__int128*)((char*)("QuestLimitingGroupPickInfo") + 0xa);
                *(__int128*)(call_38_1) = *(__int128*)("QuestLimitingGroupPickInfo");
                *(uint8_t*)((char*)(call_38_1) + 0x1a) = 0;
                x19->vfunc_5(sp, g_data_0x1239cb0, 16, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_40_1 = sub_1624024();
        if (call_40_1 != 0) {
            auto call_41_1 = sub_162413c();
            x0 = (int64_t)(call_41_1);
            if (x0 != 0) {
                sso_0 = "DifficultyLevelInfo";
                x0->vfunc_5(sp, g_data_0x1239dcc, 40, 0);
            }
        }
        auto call_44_1 = sub_1624024();
        if (call_44_1 != 0) {
            auto call_45_1 = sub_162413c();
            x0 = (int64_t)(call_45_1);
            if (x0 != 0) {
                sso_0 = "GrowingPlantInfo";
                x0->vfunc_5(sp, g_data_0x1239f94, 40, 0);
            }
        }
        auto call_48_1 = sub_1624024();
        if (call_48_1 != 0) {
            auto call_49_1 = sub_162413c();
            x0 = (int64_t)(call_49_1);
            if (x0 != 0) {
                sso_0 = "FullGrownPlantInfo";
                x0->vfunc_5(sp, g_data_0x123a28c, 8, 0);
            }
        }
        auto call_52_1 = sub_1624024();
        if (call_52_1 != 0) {
            auto call_53_1 = sub_162413c();
            x0 = (int64_t)(call_53_1);
            if (x0 != 0) {
                sso_0 = "PlantBoostInfo";
                x0->vfunc_5(sp, g_data_0x123a3a8, 48, 0);
            }
        }
        auto call_56_1 = sub_1624024();
        if (call_56_1 != 0) {
            auto call_57_1 = sub_162413c();
            x0 = (int64_t)(call_57_1);
            if (x0 != 0) {
                sso_0 = "ArcadeLevelProgress";
                x0->vfunc_5(sp, g_data_0x123a628, 24, 0);
            }
        }
        auto call_60_1 = sub_1624024();
        if (call_60_1 != 0) {
            auto call_61_1 = sub_162413c();
            x0 = (int64_t)(call_61_1);
            if (x0 != 0) {
                sso_0 = "ArcadePackProgress";
                x0->vfunc_5(sp, g_data_0x123a7a0, 40, 0);
            }
        }
        auto call_64_1 = sub_1624024();
        if (call_64_1 != 0) {
            auto call_65_1 = sub_162413c();
            x0 = (int64_t)(call_65_1);
            if (x0 != 0) {
                sso_0 = "PowerUpProgress";
                x0->vfunc_5(sp, g_data_0x123a92c, 16, 0);
            }
        }
        auto call_68_1 = sub_1624024();
        if (call_68_1 != 0) {
            auto call_69_1 = sub_162413c();
            x19 = (int64_t)(call_69_1);
            if (x19 != 0) {
                auto call_70_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_70_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_70_1) + 0x9) = *(__int128*)((char*)("PowerUpCollectionProgress") + 0x9);
                *(__int128*)(call_70_1) = *(__int128*)("PowerUpCollectionProgress");
                *(uint8_t*)((char*)(call_70_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0x123aa48, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_72_1 = sub_1624024();
        if (call_72_1 != 0) {
            auto call_73_1 = sub_162413c();
            x0 = (int64_t)(call_73_1);
            if (x0 != 0) {
                sso_0 = "PlantLevelInfo";
                x0->vfunc_5(sp, g_data_0x123abdc, 16, 0);
            }
        }
        auto call_76_1 = sub_1624024();
        if (call_76_1 != 0) {
            auto call_77_1 = sub_162413c();
            x0 = (int64_t)(call_77_1);
            if (x0 != 0) {
                sso_0 = "CalendarLoginInfo";
                x0->vfunc_5(sp, g_data_0x123adb0, 16, 0);
            }
        }
        auto call_80_1 = sub_1624024();
        if (call_80_1 != 0) {
            auto call_81_1 = sub_162413c();
            x0 = (int64_t)(call_81_1);
            if (x0 != 0) {
                sso_0 = "ThymedEventInfo";
                x0->vfunc_5(sp, g_data_0x123afe8, 24, 0);
            }
        }
        auto call_84_1 = sub_1624024();
        x0 = (int64_t)(call_84_1);
        if (x0 != 0) {
            auto call_85_1 = sub_162413c();
            x0 = (int64_t)(call_85_1);
            if (x0 != 0) {
                sso_0 = "PlayerInfo";
                auto vcall_86_1 = x0->vfunc_5(sp, g_data_0x123b1cc, 1264, 0);
                x0 = (int64_t)(vcall_86_1);
            }
        }
        return x0;
        // 0x12380e8..0x1238adc: 637 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 114 basic blocks (20 unwind)
    }

    // helper @ 0x147c648 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147c648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        return;
        // 0x147c648..0x147c650: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24b3730) ---
    //   [0] 0x1238040  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1238adc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9ef050  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x124d284  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x123e498  own implementation (rendered above); introduced by Sexy::RtObject
};
