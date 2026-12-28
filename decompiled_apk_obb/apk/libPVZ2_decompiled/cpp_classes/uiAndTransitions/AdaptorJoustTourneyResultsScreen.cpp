// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustTourneyResultsScreen | VTable: 0x24cd9d0 (102 virtual slots) | type_info 0x24cdd90 | sizeof: 0x198 (408 bytes)
// C++ name: AdaptorJoustTourneyResultsScreen
// Inheritance (RTTI primary bases): AdaptorJoustTourneyResultsScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24cdd10 (offset_to_top -184, 9 slots): 0x13b3e7c, 0x13b3e84, 0x5afa00, 0x5afa04, 0x13ae640, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24cdd68 (offset_to_top -192, 4 slots): 0x13b3eac, 0x13b3eb4, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustTourneyResultsScreen : public HotUIAdaptor {
public:
    // Member Fields (12 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int32_t i32_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int32_t i32_190; // +0x190

    // vtable[0] @ 0x13adf3c (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustTourneyResultsScreen"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593688));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593688) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustTourneyResultsScreen", call_1_2, &AdaptorJoustTourneyResultsScreen_construct_0x13adfa4);
            AdaptorJoustTourneyResultsScreen_registerClass_0x13adfe4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593688));
        }
        return x0;
        // 0x13adf3c..0x13adfa4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13ae0bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13ae0bc..0x13ae0c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13b3d30 (296 bytes, 74 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustTourneyResultsScreen + 848)), 1, (&vtable_AdaptorJoustTourneyResultsScreen + 936));
        this->vtable = &vtable_AdaptorJoustTourneyResultsScreen;
        this->u8_b8 = fv0_1;
        sub_13b3edc((this + 376), this->ptr_180);
        x20 = (int64_t)(this->ptr_160);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_168);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_160);
                goto loc_13b3db4;
            }
            x0 = (int64_t)(x20);
            loc_13b3db4:
            this->ptr_168 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_148);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_150);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_148);
                goto loc_13b3dfc;
            }
            x0 = (int64_t)(x20);
            loc_13b3dfc:
            this->ptr_150 = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_120);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_128);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_120);
                goto loc_13b3e3c;
            }
            x0 = (int64_t)(x21);
            loc_13b3e3c:
            this->ptr_128 = x21;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x13b3d30..0x13b3e58: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13b3e58 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustTourneyResultsScreen_vfunc_2_0x13b3d30(this);
        return operator_delete@plt(this);
        // 0x13b3e58..0x13b3e7c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x13af2ec (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        return this->vfunc_101(this->i32_190, 2) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        // 0x13af2ec..0x13af320: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x13ae580 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_13af320(this);
        sub_13af430(this, 0);
        return 1;
        // 0x13ae580..0x13ae5b0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x13ae5d8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            return this->vfunc_44() /* HotUIAdaptor::vfunc_44 */;
        }
        sub_13af320();
        return sub_13af430(this, 0);
        // 0x13ae5d8..0x13ae630: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x13ae758 (244 bytes, 61 instructions)
    // strings: ["JoustTourneyResultsScreen"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("JoustTourneyResultsScreen") + 0x9);
        *(__int128*)(call_2_1) = *(__int128*)("JoustTourneyResultsScreen");
        *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
        auto call_2_2 = sub_d1c3c8(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13ae758..0x13ae84c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x13ae84c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_13ae850(this);
        // 0x13ae84c..0x13ae850: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x13b2478 (3664 bytes, 916 instructions)
    // floats: [0,0,0,0,0,0,0.5]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c3c6b0
                case 0: goto loc_13b24b0;
                case 1: goto loc_13b2594;
                case 2: goto loc_13b2670;
                case 3: goto loc_13b274c;
                case 4: goto loc_13b2828;
                case 5: goto loc_13b290c;
                default: goto loc_13b32b4;
            }
            loc_13b24b0:
            if (((int32_t)x2) != 3) {
                if (((int32_t)x2) == 2) goto loc_13b2a6c;
                if (((int32_t)x2) != 1) {
                    loc_13b32b4:
                    return x0;
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
                x20 = (int64_t)((this + 384));
                x21 = (int64_t)(this->ptr_178);
                if (x21 == x20) goto loc_13b32b4;
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if (x8 != 0) goto loc_13b2544;
                        goto loc_13b2554;
                    }
                    auto call_11_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                    x0 = (int64_t)(call_11_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        loc_13b2544: // loop header
                        int64_t prev_x8_12 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_12);
                        if (x21 != 0) goto loc_13b2544;
                        goto loc_13b2588;
                    }
                    loc_13b2554:
                    x8 = (int64_t)((x21 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                        do {
                            bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_15 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_15) + 0x10)));
                        } while (cond_15);
                        goto loc_13b2588;
                    }
                    x21 = (int64_t)(x9);
                    loc_13b2588:
                } while (x21 != x20);
                goto loc_13b32b4;
            }
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            loc_13b29f8: // loop header
            if (x21 != x20) {
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) goto loc_13b2a2c;
                    goto loc_13b2a3c;
                }
                auto call_111_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_111_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    loc_13b2a2c: // loop header
                    int64_t prev_x8_112 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_112);
                    if (x21 != 0) goto loc_13b2a2c;
                    goto loc_13b29f8;
                }
                loc_13b2a3c:
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b29f4;
                do {
                    bool cond_115 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_115 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_115) + 0x10)));
                } while (cond_115);
                goto loc_13b29f8;
            }
        }
        goto loc_13b32b4;
        loc_13b2594:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_13b2b6c;
            if (((int32_t)x2) != 1) goto loc_13b32b4;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            if (x21 == x20) goto loc_13b32b4;
            do {
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 1) {
                    auto call_27_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                    x0 = (int64_t)(call_27_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_29 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_29);
                    } while (x21 != 0);
                    goto loc_13b2664;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    do {
                        bool cond_32 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_32 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_32) + 0x10)));
                    } while (cond_32);
                    goto loc_13b2664;
                }
                x21 = (int64_t)(x9);
                loc_13b2664:
            } while (x21 != x20);
            goto loc_13b32b4;
        }
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)(this->ptr_178);
        loc_13b2b00: // loop header
        if (x21 != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 1) {
                auto call_127_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_127_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_129 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_129);
                } while (x21 != 0);
                goto loc_13b2b00;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b2afc;
            do {
                bool cond_132 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_132 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_132) + 0x10)));
            } while (cond_132);
            goto loc_13b2b00;
        }
        goto loc_13b32b4;
        loc_13b2670:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_13b2cf4;
            if (((int32_t)x2) != 1) goto loc_13b32b4;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            if (x21 == x20) goto loc_13b32b4;
            loc_13b26d8: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 2) {
                auto call_44_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                x0 = (int64_t)(call_44_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b26fc: // loop header
                int64_t prev_x8_46 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_46);
                if (x21 != 0) goto loc_13b26fc;
                goto loc_13b2740;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                loc_13b2720: // loop header
                bool cond_49 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_49 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_49) + 0x10)));
                if (cond_49) goto loc_13b2720;
                goto loc_13b2740;
            }
            x21 = (int64_t)(x9);
            loc_13b2740:
            if (x21 != x20) goto loc_13b26d8;
            goto loc_13b32b4;
        }
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)(this->ptr_178);
        loc_13b2c88: // loop header
        if (x21 != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 2) {
                auto call_156_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_156_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b2cb4: // loop header
                int64_t prev_x8_158 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_158);
                if (x21 != 0) goto loc_13b2cb4;
                goto loc_13b2c88;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b2c84;
            loc_13b2cd8: // loop header
            bool cond_161 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
            int64_t prev_x8_161 = x8;
            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
            x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_161) + 0x10)));
            if (cond_161) goto loc_13b2cd8;
            goto loc_13b2c88;
        }
        goto loc_13b32b4;
        loc_13b274c:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_13b2e7c;
            if (((int32_t)x2) != 1) goto loc_13b32b4;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            if (x21 == x20) goto loc_13b32b4;
            loc_13b27b4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 3) {
                auto call_61_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                x0 = (int64_t)(call_61_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b27d8: // loop header
                int64_t prev_x8_63 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_63);
                if (x21 != 0) goto loc_13b27d8;
                goto loc_13b281c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                loc_13b27fc: // loop header
                bool cond_66 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_66 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_66) + 0x10)));
                if (cond_66) goto loc_13b27fc;
                goto loc_13b281c;
            }
            x21 = (int64_t)(x9);
            loc_13b281c:
            if (x21 != x20) goto loc_13b27b4;
            goto loc_13b32b4;
        }
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)(this->ptr_178);
        loc_13b2e10: // loop header
        if (x21 != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 3) {
                auto call_185_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_185_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b2e3c: // loop header
                int64_t prev_x8_187 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_187);
                if (x21 != 0) goto loc_13b2e3c;
                goto loc_13b2e10;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b2e0c;
            loc_13b2e60: // loop header
            bool cond_190 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
            int64_t prev_x8_190 = x8;
            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
            x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_190) + 0x10)));
            if (cond_190) goto loc_13b2e60;
            goto loc_13b2e10;
        }
        goto loc_13b32b4;
        loc_13b2828:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_13b3004;
            if (((int32_t)x2) != 1) goto loc_13b32b4;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            if (x21 == x20) goto loc_13b32b4;
            loc_13b2890: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 4) {
                auto call_78_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                x0 = (int64_t)(call_78_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b28b4: // loop header
                int64_t prev_x8_80 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_80);
                if (x21 != 0) goto loc_13b28b4;
                goto loc_13b28f0;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                loc_13b28d8: // loop header
                bool cond_83 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_83 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_83) + 0x10)));
                if (cond_83) goto loc_13b28d8;
                loc_13b28f0:
                if (x21 != x20) goto loc_13b2890;
                goto loc_13b32b4;
            }
            x21 = (int64_t)(x9);
            if (x21 != x20) goto loc_13b2890;
            goto loc_13b32b4;
        }
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)(this->ptr_178);
        loc_13b2f98: // loop header
        if (x21 != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 4) {
                auto call_214_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_214_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b2fc4: // loop header
                int64_t prev_x8_216 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_216);
                if (x21 != 0) goto loc_13b2fc4;
                goto loc_13b2f98;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b2f94;
            loc_13b2fe8: // loop header
            bool cond_219 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
            int64_t prev_x8_219 = x8;
            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
            x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_219) + 0x10)));
            if (cond_219) goto loc_13b2fe8;
            goto loc_13b2f98;
        }
        goto loc_13b32b4;
        loc_13b290c:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_13b318c;
            if (((int32_t)x2) != 1) goto loc_13b32b4;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            if (x21 == x20) goto loc_13b32b4;
            loc_13b2974: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 5) {
                auto call_95_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                x0 = (int64_t)(call_95_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b2998: // loop header
                int64_t prev_x8_97 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_97);
                if (x21 != 0) goto loc_13b2998;
                goto loc_13b29dc;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                loc_13b29bc: // loop header
                bool cond_100 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_100 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_100) + 0x10)));
                if (cond_100) goto loc_13b29bc;
                goto loc_13b29dc;
            }
            x21 = (int64_t)(x9);
            loc_13b29dc:
            if (x21 != x20) goto loc_13b2974;
            goto loc_13b32b4;
        }
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)(this->ptr_178);
        loc_13b3120: // loop header
        if (x21 != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 5) {
                auto call_243_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_243_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b314c: // loop header
                int64_t prev_x8_245 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_245);
                if (x21 != 0) goto loc_13b314c;
                goto loc_13b3120;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b311c;
            loc_13b3170: // loop header
            bool cond_248 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
            int64_t prev_x8_248 = x8;
            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
            x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_248) + 0x10)));
            if (cond_248) goto loc_13b3170;
            goto loc_13b3120;
        }
        goto loc_13b32b4;
        loc_13b29f4: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b29f8;
        loc_13b2a6c:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_140), 0.5f); // 0x13b2ab4
        if ((*(float*)((char*)(x20) + 0x18) - this->f32_140) > 0.5f) {
            x1 = (int64_t)(this->i32_190);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
            }
            this->i32_190 = 1;
            x1 = 1;
            x8 = (int64_t)(this->vtable);
            loc_13b3294:
            return this->vfunc_101(x1, 1, *(int64_t*)((char*)(x8) + 0x328));
        }
        goto loc_13b32b4;
        loc_13b2afc: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b2b00;
        loc_13b2b6c:
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)((this + 384));
        x22 = (int64_t)(this->ptr_178);
        if (x22 != x21) {
            int64_t prev_x20_137 = x20;
            x20 = 1;
            s8 = (float)((*(float*)((char*)(prev_x20_137) + 0x18) - this->f32_140));
            loc_13b2bc4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 1) {
                auto call_139_1 = sub_13b365c(this, (x22 + 56), d8);
                x0 = (int64_t)(call_139_1);
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)(call_139_1))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_13b2bec: // loop header
                int64_t prev_x8_141 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_141);
                if (x22 != 0) goto loc_13b2bec;
                goto loc_13b2c28;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                loc_13b2c10: // loop header
                bool cond_144 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_144 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_144) + 0x10)));
                if (cond_144) goto loc_13b2c10;
                loc_13b2c28:
                if (x22 != x21) goto loc_13b2bc4;
                goto loc_13b2c40;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_13b2bc4;
            loc_13b2c40:
            if ((((int32_t)x20) & 1) == 0) goto loc_13b32b4;
        }
        x1 = (int64_t)(this->i32_190);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        }
        this->i32_190 = 2;
        x1 = 2;
        x8 = (int64_t)(this->vtable);
        goto loc_13b3294;
        loc_13b2c84: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b2c88;
        loc_13b2cf4:
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)((this + 384));
        x22 = (int64_t)(this->ptr_178);
        if (x22 != x21) {
            int64_t prev_x20_166 = x20;
            x20 = 1;
            s8 = (float)((*(float*)((char*)(prev_x20_166) + 0x18) - this->f32_140));
            loc_13b2d4c: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 2) {
                auto call_168_1 = sub_13b365c(this, (x22 + 56), d8);
                x0 = (int64_t)(call_168_1);
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)(call_168_1))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_13b2d74: // loop header
                int64_t prev_x8_170 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_170);
                if (x22 != 0) goto loc_13b2d74;
                goto loc_13b2db0;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                loc_13b2d98: // loop header
                bool cond_173 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_173 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_173) + 0x10)));
                if (cond_173) goto loc_13b2d98;
                loc_13b2db0:
                if (x22 != x21) goto loc_13b2d4c;
                goto loc_13b2dc8;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_13b2d4c;
            loc_13b2dc8:
            if ((((int32_t)x20) & 1) == 0) goto loc_13b32b4;
        }
        x1 = (int64_t)(this->i32_190);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        }
        this->i32_190 = 3;
        x1 = 3;
        x8 = (int64_t)(this->vtable);
        goto loc_13b3294;
        loc_13b2e0c: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b2e10;
        loc_13b2e7c:
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)((this + 384));
        x22 = (int64_t)(this->ptr_178);
        if (x22 != x21) {
            int64_t prev_x20_195 = x20;
            x20 = 1;
            s8 = (float)((*(float*)((char*)(prev_x20_195) + 0x18) - this->f32_140));
            loc_13b2ed4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 3) {
                auto call_197_1 = sub_13b365c(this, (x22 + 56), d8);
                x0 = (int64_t)(call_197_1);
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)(call_197_1))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_13b2efc: // loop header
                int64_t prev_x8_199 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_199);
                if (x22 != 0) goto loc_13b2efc;
                goto loc_13b2f38;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                loc_13b2f20: // loop header
                bool cond_202 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_202 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_202) + 0x10)));
                if (cond_202) goto loc_13b2f20;
                loc_13b2f38:
                if (x22 != x21) goto loc_13b2ed4;
                goto loc_13b2f50;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_13b2ed4;
            loc_13b2f50:
            if ((((int32_t)x20) & 1) == 0) goto loc_13b32b4;
        }
        x1 = (int64_t)(this->i32_190);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        }
        this->i32_190 = 4;
        x1 = 4;
        x8 = (int64_t)(this->vtable);
        goto loc_13b3294;
        loc_13b2f94: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b2f98;
        loc_13b3004:
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)((this + 384));
        x22 = (int64_t)(this->ptr_178);
        if (x22 != x21) {
            int64_t prev_x20_224 = x20;
            x20 = 1;
            s8 = (float)((*(float*)((char*)(prev_x20_224) + 0x18) - this->f32_140));
            loc_13b305c: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 4) {
                auto call_226_1 = sub_13b365c(this, (x22 + 56), d8);
                x0 = (int64_t)(call_226_1);
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)(call_226_1))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_13b3084: // loop header
                int64_t prev_x8_228 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_228);
                if (x22 != 0) goto loc_13b3084;
                goto loc_13b30c0;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                loc_13b30a8: // loop header
                bool cond_231 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_231 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_231) + 0x10)));
                if (cond_231) goto loc_13b30a8;
                loc_13b30c0:
                if (x22 != x21) goto loc_13b305c;
                goto loc_13b30d8;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_13b305c;
            loc_13b30d8:
            if ((((int32_t)x20) & 1) == 0) goto loc_13b32b4;
        }
        x1 = (int64_t)(this->i32_190);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        }
        this->i32_190 = 5;
        x1 = 5;
        x8 = (int64_t)(this->vtable);
        goto loc_13b3294;
        loc_13b311c: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b3120;
        loc_13b318c:
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)((this + 384));
        x22 = (int64_t)(this->ptr_178);
        if (x22 != x21) {
            int64_t prev_x20_253 = x20;
            x20 = 1;
            s8 = (float)((*(float*)((char*)(prev_x20_253) + 0x18) - this->f32_140));
            loc_13b31e4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 5) {
                auto call_255_1 = sub_13b365c(this, (x22 + 56), d8);
                x0 = (int64_t)(call_255_1);
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)(call_255_1))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_13b320c: // loop header
                int64_t prev_x8_257 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_257);
                if (x22 != 0) goto loc_13b320c;
                goto loc_13b3248;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                loc_13b3230: // loop header
                bool cond_260 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_260 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_260) + 0x10)));
                if (cond_260) goto loc_13b3230;
                loc_13b3248:
                if (x22 != x21) goto loc_13b31e4;
                goto loc_13b3260;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_13b31e4;
            loc_13b3260:
            if ((((int32_t)x20) & 1) == 0) goto loc_13b32b4;
        }
        x1 = (int64_t)(this->i32_190);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        }
        this->i32_190 = 6;
        x1 = 6;
        x8 = (int64_t)(this->vtable);
        goto loc_13b3294;
        // 0x13b2478..0x13b32c8: 916 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 270 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ba0d8 (296 bytes, 74 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_5ba1c0;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_5ba1b0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_5ba1c0;
                    }
                    if (x22 == 0) goto loc_5ba1c0;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_5ba1c0;
                }
                loc_5ba1b0:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_5ba1c8:
        auto call_14_1 = sub_5baebc(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_5ba1c0:
        } while (((int32_t)x20) != -1);
        goto loc_5ba1c8;
        // 0x5ba0d8..0x5ba200: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x5ba374 (252 bytes, 63 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x10), s0); // 0x5ba390
            if (*(float*)((char*)(x8) + 0x10) <= s0) goto loc_5ba3ac;
        }
        d0 = (double)(*(double*)(x8));
        loc_5ba39c: // loop header
        return x0;
        loc_5ba3ac:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x8 + (((((int64_t)((x9 - x8)) >> 2) * 0x6db6db6db6db6db7) - 1) * 28))) + 0x14), s0); // 0x5ba3d8
        x9 = (int64_t)(((((int64_t)((x9 - x8)) >> 2) * 0x6db6db6db6db6db7) - 1));
        if (*(float*)((char*)((x8 + (x9 * 28))) + 0x14) > s0) {
            x19 = (int64_t)((x8 - 28));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x30), s0); // 0x5ba3ec
                bool cond_6 = (*(float*)((char*)(x19) + 0x30) <= s0);
                int64_t prev_x19_6 = x19;
                x19 = (int64_t)((x19 + 28));
                s1 = (float)(*(float*)((char*)(prev_x19_6) + 0x30));
            } while (cond_6);
            nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)(x19) + 0x10)) / (s1 - *(float*)((char*)(x19) + 0x10))), 0.0f); // 0x5ba404
            s0 = (float)(((s0 - *(float*)((char*)(x19) + 0x10)) / (s1 - *(float*)((char*)(x19) + 0x10))));
            if (s0 <= 0.0f) goto loc_5ba460;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x5ba414
            x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x18));
            if (s0 >= 1.0f) goto loc_5ba444;
            auto call_9_1 = sub_7ca638();
            double fv9_2 = simd_pack_f32x2((*(float*)((char*)(x19) + 0x8) - *(float*)(x19)), (*(float*)((char*)(x19) + 0xc) - *(float*)((char*)(x19) + 0x4)));
            float vl9_3_y = ((*(float*)((char*)(x19) + 0xc) - *(float*)((char*)(x19) + 0x4)) * call_9_1);
            float vl9_4_x = (*(float*)(x19) + ((*(float*)((char*)(x19) + 0x8) - *(float*)(x19)) * call_9_1));
            x0 = (int64_t)(call_9_1);
            d0 = (double)(simd_pack_f32x2(vl9_4_x, (*(float*)((char*)(x19) + 0x4) + vl9_3_y)));
            goto loc_5ba39c;
        }
        d0 = (double)(*(double*)((char*)((x8 + (x9 * 28))) + 0x8));
        goto loc_5ba39c;
        loc_5ba444:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_5ba460:
                d0 = (double)(*(double*)(x19));
                goto loc_5ba39c;
            }
        }
        d0 = (double)(*(double*)((char*)(x19) + 0x8));
        goto loc_5ba39c;
        // 0x5ba374..0x5ba470: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x5baebc (404 bytes, 101 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5baebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_5baf20;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_5baf7c;
        }
        sub_5ac6ac(arg0);
        loc_5baf88:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_5bb050((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_5baf20:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_5baf68;
                goto loc_5baf78;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_5baf68:
            memcpy@plt(x20, x22, x21);
            loc_5baf78:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_5baf7c:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_5baf88;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x5baebc..0x5bb050: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x5bb050 (372 bytes, 93 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bb050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_5bb1b4;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_5bb0d4: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5bb15c;
            }
            x20 = (int64_t)(x11);
            loc_5bb15c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5bb1b4:
        x0 = 0;
        goto loc_5bb0d4;
        // 0x5bb050..0x5bb1c4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x65d620 (92 bytes, 23 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustNetworkIssue + 840)), 1, (&vtable_AdaptorJoustNetworkIssue + 928));
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)(arg0) = &vtable_AdaptorJoustNetworkIssue;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x114) = ((int32_t)(((int32_t)(arg2))));
        return call_0_1;
        // 0x65d620..0x65d67c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d2, classCallers=19)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af474 (128 bytes, 32 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbedc(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af474..0x6af4f4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af4f4 (100 bytes, 25 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_6b0520(arg0);
        *(float*)((char*)(arg0) + 0x288) = farg0;
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x288))) == 2) {
            sub_9dbcd0(*(int64_t*)((char*)(arg0) + 0x238), farg0);
            return arg0->vfunc_98();
        }
        return x0;
        // 0x6af4f4..0x6af558: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7365dc (84 bytes, 21 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7365dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            loc_7365ec: // loop header
            if (*(int64_t*)(x10) != x1) {
                x10 = (int64_t)((x10 + 64));
                if (x9 != x10) goto loc_7365ec;
                goto loc_736618;
            }
            x10 = (int64_t)((x10 - x8));
            if ((x10 & (1ULL << 37)) == 0) {
                x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 26)) >> 32));
                goto loc_736628;
            }
        }
        loc_736618:
        x0 = 0;
        x10 = 0;
        if (x8 != x9) {
            loc_736628:
            x0 = (int64_t)((x8 + (x10 << 6)));
        }
        return x0;
        // 0x7365dc..0x736630: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x736674 (52 bytes, 13 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x30) - x8)) >> 6)) <= (uint64_t)(x9)) {
                return 0;
            }
            return (x8 + (x9 << 6));
        }
        return 0;
        // 0x736674..0x7366a8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7366a8 (84 bytes, 21 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7366a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != 0) {
            x11 = (int64_t)(x9);
            x12 = (int64_t)(x9);
            do {
                x11 = (int64_t)((x11 - 0x40));
                if ((uint64_t)(*(int64_t*)(x11)) < (uint64_t)(x1)) {
                    return (((int32_t)((((int32_t)(((uint64_t)(x8) >> 6))) - ((int32_t)(((uint64_t)((x9 - x12)) >> 6)))))) - 1);
                }
                x12 = (int64_t)(x11);
            } while (x10 != x12);
            return -1;
        }
        return -1;
        // 0x7366a8..0x7366fc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x7366fc (460 bytes, 115 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7366fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_7368c8(x19, 109, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x7366fc..0x7368c8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x7368c8 (280 bytes, 70 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7368c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x7368c8..0x7369e0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x736a68 (572 bytes, 143 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34((arg0 + 16), /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_736ca4(x19, 110, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x736a68..0x736ca4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x736ca4 (280 bytes, 70 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x736ca4..0x736dbc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x73717c (268 bytes, 67 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73717c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_737264;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            x24 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            x25 = (int64_t)(&vtable_ObjectTypeDescriptor);
            do {
                *(int64_t*)((char*)((x21 + x22)) - 0x80) = x24;
                x26 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x26) - 0x10));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x30));
                }
                x27 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x27) - 0x48));
                }
                *(int64_t*)((char*)(x26) - 0x80) = x25;
                if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x78))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x68));
                }
                Sexy_RtObject_vfunc_2_0x163b344(((x21 + x22) - 128));
                x22 = (int64_t)((x22 - 136));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_737268;
        }
        return x0;
        loc_737264:
        x0 = (int64_t)(x20);
        loc_737268:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x73717c..0x737288: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x749760 (4 bytes, 1 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x749760..0x749764: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x749770 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x749770..0x749774: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74a9ec (108 bytes, 27 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74a9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_7366fc();
        auto call_2_2 = sub_7365dc(call_2_1, *(int64_t*)((char*)(x8) + 0x230));
        x0 = (int64_t)(call_2_2);
        if (x0 != 0) {
            return sub_736a68();
        }
        return x0;
        // 0x74a9ec..0x74aa58: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x74d6ec (168 bytes, 42 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74d6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_106b140();
        auto call_2_2 = sub_106aecc(call_2_1, *(int64_t*)((char*)(x8) + 0x220));
        auto call_2_3 = ctime@plt(sp);
        auto call_2_4 = strtok@plt(call_2_3, "\n");
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x74d6ec..0x74d794: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x750ab8 (1144 bytes, 286 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_750ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            auto call_3_1 = sub_7366fc();
            x19 = (int64_t)(call_3_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(104);
                memset@plt(call_4_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_4_1;
                *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_111b408(x20);
            auto call_5_2 = sub_7366a8(x19, call_5_1);
            x0 = (int64_t)(call_5_2);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            if ((((int32_t)(((int32_t)(x0)))) & (1ULL << 31)) == 0) {
                auto call_6_1 = sub_7366fc();
                auto call_6_2 = sub_736674(call_6_1, ((int32_t)x19));
                x19 = (int64_t)(call_6_2);
                if (x19 != 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                    if (x8 == 0) {
                        auto call_8_1 = operator_new@plt(584);
                        sub_8db6ac();
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x930));
                        x21 = (int64_t)(call_8_1);
                    }
                    *(double*)((char*)((x8 + 560)) + 0) = *(__int128*)(x19);
                    *(__int128*)((x8 + 568)) = *(__int128*)(x19);
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                    x21 = (int64_t)(call_11_1);
                }
                auto vcall_12_1 = x0->vfunc_3();
                auto call_12_2 = sub_12404a8();
                x0 = (int64_t)(call_12_2);
                x1 = (int64_t)(*(int64_t*)(x19));
                x20 = (int64_t)(vcall_12_1);
                if (x0 != x1) {
                    sub_12403c8(x20, x1, 0);
                    auto call_13_2 = sub_74a9ec();
                    sub_750f9c(&local_38, (call_13_2 + 40));
                    if (x21 != x27) {
                        x19 = (int64_t)(((char*)(&local_50) + 8));
                        x23 = (int64_t)(&vtable_ObjectTypeDescriptor);
                        x25 = (int64_t)(((char*)(&local_50) + 48));
                        x28 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
                        do {
                            local_50 = (int64_t)(((int32_t)(*(int32_t*)(x21))));
                            sub_667fd4(x19, (x21 + 0x8));
                            x21 = (int64_t)((x21 + 0x8));
                            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x78))) != 0) {
                                if (((int32_t)(local_78)) == 24) {
                                    local_20 = 0;
                                    local_28 = 0;
                                    local_30 = 0;
                                    if (((local_80) & 1) == 0) {
                                        local_30 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                                        *(__int128*)(&local_20) = *(__int128*)(x25);
                                    } else {
                                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_750e48;
                                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                                            local_20 = (int64_t)(((int32_t)((x22 << 1))));
                                            if (x22 != 0) goto loc_750d4c;
                                            goto loc_750d5c;
                                        }
                                        auto call_26_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                        local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                        x19 = (int64_t)(x20);
                                        x24 = (int64_t)(call_26_1);
                                        loc_750d4c:
                                        memcpy@plt(x24, x23, x22);
                                        loc_750d5c:
                                        *(uint8_t*)((char*)(x24) + x22) = 0;
                                    }
                                    if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
                                        auto call_30_1 = sub_12429e8(x20, &local_20);
                                        x22 = (int64_t)(((int32_t)(call_30_1)));
                                    } else {
                                        x22 = 1;
                                    }
                                    auto call_32_1 = sub_147d698();
                                    auto call_32_2 = sub_147ffdc(call_32_1, &local_20);
                                    sub_12404b0(x20, (((int32_t)((((int32_t)x22) | ((int32_t)(call_32_2))))) & 1));
                                    if (((local_20) & 1) != 0) {
                                        operator_delete@plt(local_30);
                                    }
                                }
                            }
                            if (((local_b8) & 1) != 0) goto loc_750c68;
                            if (((local_98) & 1) != 0) goto loc_750c78;
                            loc_750dd4:
                            if (((local_80) & 1) != 0) {
                                loc_750ddc:
                                operator_delete@plt(local_90);
                            }
                            loc_750de4:
                            if (((local_60) & 1) != 0) {
                                operator_delete@plt(local_70);
                            }
                            Sexy_RtObject_vfunc_2_0x163b344(x19);
                            x21 = (int64_t)((x21 + 128));
                        } while (x21 != x27);
                    }
                    auto call_41_1 = sub_73717c(&local_38);
                    x0 = (int64_t)(call_41_1);
                }
            }
        }
        return x0;
        loc_750c68: // loop header
        operator_delete@plt(local_c8);
        if (((local_98) & 1) != 0) {
            loc_750c78: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) != 0) goto loc_750ddc;
            goto loc_750de4;
        }
        goto loc_750dd4;
        loc_750e48:
        throw_length_error_0x5ac64c(&local_20);
        // 0x750ab8..0x750f30: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 64 basic blocks (3 unwind)
    }

    // helper @ 0x750f9c (216 bytes, 54 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_750f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((uint64_t)(x21) >= (uint64_t)(0x1e1e1e1e1e1e1e2)) goto loc_751054;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 136));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)(*(int64_t*)(arg1));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x21 != x22) {
                do {
                    *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(x21)));
                    auto call_3_1 = sub_667fd4((x20 + 0x8), (x21 + 0x8));
                    *(uint8_t*)((char*)(x20) + 0x80) = ((int32_t)(*(uint8_t*)((char*)((x21 + 0x8)) + 0x78)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 136);
                    x0 = (int64_t)(call_3_1);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 136));
                    x21 = (int64_t)(((x21 + 0x8) + 128));
                } while (x21 != x22);
            }
        }
        return x0;
        loc_751054:
        throw_length_error_0x5ac8b8(arg0);
        // 0x750f9c..0x751074: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x7512bc (104 bytes, 26 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7512bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            operator_new@plt(0x180);
            sub_105d5e8();
        }
        auto call_2_1 = sub_105d80c();
        return call_2_1->vfunc_5(/* sret_x8= */ sret_x8);
        // 0x7512bc..0x751324: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7533e8 (680 bytes, 170 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7533e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x9) + 0x138));
            if (((x8) & 1) != 0) goto loc_753478;
            loc_753424: // loop header
            if (((uint64_t)(x8) >> 1) == 0) goto loc_753480;
            loc_75342c: // loop header
            if (x9 == 0) {
                operator_new@plt(584);
                auto call_4_2 = sub_8db6ac();
                x0 = (int64_t)(call_4_2);
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
            }
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x9) + 0x138))) & 1) != 0) goto loc_7535a0;
            x8 = (int64_t)((x9 + 312));
            goto loc_75358c;
        }
        operator_new@plt(584);
        auto call_7_2 = sub_8db6ac();
        x0 = (int64_t)(call_7_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x930)) + 0x138));
        x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        if (((x8) & 1) == 0) goto loc_753424;
        loc_753478:
        if (*(int64_t*)((char*)(x9) + 0x140) != 0) goto loc_75342c;
        loc_753480:
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_10_1;
            *(int32_t*)((char*)(call_10_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_10_1) + 0x88) = 0;
            *(int64_t*)(call_10_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_10_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_10_1 + 0x80)) = 0;
            memset@plt((call_10_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_10_1) + 0x78) = (call_10_1 + 0x80);
            *(int64_t*)((call_10_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_10_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_10_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x90) = (call_10_1 + 0x98);
            *(int32_t*)((char*)(call_10_1) + 0xa8) = 141;
            x20 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_11beda0(x20, 93);
        auto call_11_2 = sub_14d8788();
        auto call_11_3 = sub_14d8934(call_11_2, "J");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_11_3)))));
        auto call_11_4 = sub_14d8788();
        sub_14d89c4(call_11_4, ((int32_t)(((int32_t)(call_11_3)))));
        auto call_11_6 = sub_14d8788();
        auto call_11_7 = sub_14d896c(call_11_6, ((int32_t)(((int32_t)(call_11_3)))));
        sub_14ee610(call_11_1, sp, /* sret_x8= */ &local_10);
        auto call_11_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_11_1, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_11_11 = sub_14d8788();
        auto call_11_12 = sub_14d89ec(call_11_11, local_0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_11_12);
        x8 = (int64_t)((call_11_9 + 0x20));
        x21 = (int64_t)(call_11_9);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            loc_75358c:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_753640;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_7535b8;
            loc_7535e0:
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_19_1);
            loc_753600:
            auto call_20_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_20_1);
            loc_753610:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_7535a0:
        x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x140));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x148));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                loc_7535b8: // loop header
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_753600;
                goto loc_753610;
            }
            goto loc_7535e0;
        }
        loc_753640:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7533e8..0x753690: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x75533c (516 bytes, 129 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75533c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x19 = (int64_t)(((x8 == 0) ? 0 : (x8 - 8)));
        if (x0 != 0) {
            if (arg0 == x0) goto loc_7553ec;
            auto vcall_4_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_4_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_7553e4;
            loc_7553bc: // loop header
            if (arg1 == x0) goto loc_755410;
            auto vcall_6_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_6_1);
            goto loc_755428;
        }
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_7553bc;
        loc_7553e4: // loop header
        local_20 = 0;
        loc_755428:
        sub_8feb78(x19, &local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_755464;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_755460;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_755460:
        ((auto(*)(...))(x8))(x0);
        loc_755464:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_755490;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_75548c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_75548c:
        auto vcall_21_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_21_1);
        loc_755490:
        return x0;
        loc_7553ec:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_7553bc;
        goto loc_7553e4;
        loc_755410:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_755428;
        // 0x75533c..0x755540: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x756018 (88 bytes, 22 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_65d620(call_0_1, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        return sub_81c4fc(call_0_1);
        // 0x756018..0x756070: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7efc88 (780 bytes, 195 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7efc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto vcall_0_1 = arg0->vfunc_8();
        auto call_0_2 = sub_7de3f8(&local_30, vcall_0_1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x25 = (int64_t)(&vtable_GeneralAwardSet);
        if (x20 != x24) {
            do {
                if (((int32_t)(*(int32_t*)(x20))) == 23) {
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x38))) < 1) goto loc_7efdac;
                    x21 = (int64_t)((x20 + 8));
                    x26 = 0;
                    do {
                        sub_dce460(&local_8, x21, /* sret_x8= */ &local_10);
                        auto call_5_2 = GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_10);
                        x0 = (int64_t)(call_5_2);
                        if (x27 != 0) {
                            if (x28 != x27) {
                                do {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x10));
                                    }
                                    x22 = (int64_t)((x28 - 64));
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x38))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x28));
                                    }
                                    x28 = (int64_t)(x22);
                                } while (x27 != x28);
                                x0 = (int64_t)(local_18);
                                goto loc_7efd84;
                            }
                            x0 = (int64_t)(x27);
                            loc_7efd84:
                            auto call_14_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_14_1);
                        }
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    } while (((int32_t)(x26)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x38))));
                    goto loc_7efdac;
                }
                auto call_17_1 = GeneralAwardSet_vfunc_3_0x7f00e4(sret_x8, x20);
                x0 = (int64_t)(call_17_1);
                loc_7efdac:
                x20 = (int64_t)((x20 + 64));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                    }
                    x21 = (int64_t)((x19 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x28));
                    }
                    x19 = (int64_t)(x21);
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_7efe08;
            }
            x0 = (int64_t)(x20);
            loc_7efe08:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x7efc88..0x7eff94: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 67 basic blocks (2 unwind)
    }

    // helper @ 0x8fd240 (68 bytes, 17 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256f938) = (arg0 + 8);
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_JoustNetworkMgr), 1, (&vtable_JoustNetworkMgr + 120));
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0xffffffff00000000);
        return;
        // 0x8fd240..0x8fd284: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fd704 (672 bytes, 168 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0;
        x20 = (int64_t)(arg2);
        if (((arg3) & 1) != 0) {
        } else {
        }
        sub_1633500(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            sub_1633598(arg1, "timeout", *(int32_t*)((char*)(arg0) + 0x14));
        }
        sub_7533e8(/* sret_x8= */ &local_20);
        auto v5_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto call_5_3 = sub_60fb50(&local_20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v5_2);
        local_10 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(call_5_3);
        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_3) + 0x10) = 0;
        *(int64_t*)(call_5_3) = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_1633500(arg1, "url", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_113c374(0, /* sret_x8= */ &local_20);
        sub_14d5764("%d.%d.%d", local_48, local_4c, local_50, /* sret_x8= */ sp);
        sub_1633500(arg1, "clientVersion", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = (int64_t)(&vtable_PropertySheetBase);
        if (arg1 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_30);
                goto loc_8fd8a8;
            }
            x0 = (int64_t)(arg1);
            loc_8fd8a8:
            operator_delete@plt(x0);
        }
        auto call_20_1 = GameObject_vfunc_2_0x8ae3f4(&local_20);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0x8fd704..0x8fd9a4: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0x8feb78 (748 bytes, 187 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8feb78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 48));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_8febd8;
            auto vcall_2_1 = x8->vfunc_2();
            local_40 = (int64_t)(vcall_2_1);
            goto loc_8febf4;
        }
        local_40 = 0;
        loc_8febf4:
        sub_901cec(&local_20, x21);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fec2c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fec28;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fec28:
        ((auto(*)(...))(x8))(x0);
        loc_8fec2c:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x21 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_8fec5c;
            auto vcall_12_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_12_1);
            goto loc_8fec74;
        }
        local_40 = 0;
        loc_8fec74:
        sub_6dc0c8(&local_20, x21);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fecac;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8feca8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8feca8:
        ((auto(*)(...))(x8))(x0);
        loc_8fecac:
        sub_1631fd8(&local_20);
        sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
        std::string sso_8 = "registerForTournament";
        sub_8fd704(arg0, &local_20, &sso_8, 1);
        sub_16335e8(&local_20, "postData");
        sub_7512bc(/* sret_x8= */ &local_8);
        sub_1633500(&local_20, "playerId", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16322c8(&local_20);
        sub_16322c8(&local_20);
        *(int32_t*)((char*)(arg0) + 0x18) = 6;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_24_3 = sub_1535d3c();
        auto call_24_4 = sub_15371cc(call_24_3, &local_20, arg0, 6);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_24_4));
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_28_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_8febd8:
        local_40 = (int64_t)(&local_20);
        x8->vfunc_3(&local_20);
        goto loc_8febf4;
        loc_8fec5c:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_8fec74;
        // 0x8feb78..0x8fee64: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x901cec (360 bytes, 90 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_901cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_901d78;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_901e24;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_901e24:
        return x0;
        loc_901d78:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_901e24;
        // 0x901cec..0x901e54: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa25cf8 (4 bytes, 1 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cf8..0xa25cfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcac7c4 (32 bytes, 8 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 21, 0, 0);
        // 0xcac7c4..0xcac7e4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcaca6c (312 bytes, 78 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 16) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cacab0: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)(call_3_1) = &vtable_CheatManager;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int64_t*)((call_3_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x23) + 0xd0) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
                    *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 5063))) != 0) goto loc_cacb3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cacb68;
                loc_cacb1c: // loop header
                goto loc_cacb84;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_3();
                if (((vcall_8_1) & 1) != 0) goto loc_cacab0;
            }
        }
        loc_cacb3c:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cacb54: // loop header
        return sub_665140();
        loc_cacb68:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_3();
            if (((vcall_12_1) & 1) != 0) goto loc_cacb1c;
        }
        loc_cacb84:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 23;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cacb54;
        // 0xcaca6c..0xcacba4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x12403c8 (224 bytes, 56 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12403c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x3d0) = arg1;
        *(int32_t*)((char*)(arg0) + 0x3d8) = ((int32_t)(((int32_t)(arg2))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cf8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(arg1, ((int32_t)x20));
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12403c8..0x12404a8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12404b0 (84 bytes, 21 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12404b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x3dc) = ((int32_t)((((int32_t)(arg1)) & 1)));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12404b0..0x1240504: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x132be48 (4 bytes, 1 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132be48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x132be48..0x132be4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13aded4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto AdaptorJoustTourneyResultsScreen_getRtClass_0x13aded4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593688));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593688) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustTourneyResultsScreen", call_1_2, &AdaptorJoustTourneyResultsScreen_construct_0x13adfa4);
            AdaptorJoustTourneyResultsScreen_registerClass_0x13adfe4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593688));
        }
        return x0;
        // 0x13aded4..0x13adf3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13adfa4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto AdaptorJoustTourneyResultsScreen_construct_0x13adfa4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(408);
        sub_13ae254();
        return call_0_1;
        // 0x13adfa4..0x13adfe4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13adfe4 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto AdaptorJoustTourneyResultsScreen_registerClass_0x13adfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustTourneyResultsScreen");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorJoustTourneyResultsScreen") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustTourneyResultsScreen_buildSymbols_0x13ae0c4, 408, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13adfe4..0x13ae0bc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13ae0c4 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto AdaptorJoustTourneyResultsScreen_buildSymbols_0x13ae0c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593688));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593688) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustTourneyResultsScreen", call_1_2, &AdaptorJoustTourneyResultsScreen_construct_0x13adfa4);
            AdaptorJoustTourneyResultsScreen_registerClass_0x13adfe4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593688));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593688));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593688) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustTourneyResultsScreen", call_3_2, &AdaptorJoustTourneyResultsScreen_construct_0x13adfa4);
            AdaptorJoustTourneyResultsScreen_registerClass_0x13adfe4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593688));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x13ae0c4..0x13ae254: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x13ae254 (564 bytes, 141 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ae254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustTourneyResultsScreen + 848)), 1, (&vtable_AdaptorJoustTourneyResultsScreen + 936));
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(double*)((char*)(arg0) + 0x110) = 2.121995791e-314;
        *(int64_t*)((char*)(arg0) + 0x178) = (arg0 + 384);
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorJoustTourneyResultsScreen;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13ae488);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x749760, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13ae54c);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x132be48, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x13ae254..0x13ae488: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x13ae488 (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ae488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if (((int32_t)(arg1)) == 6) {
            if ((uint64_t)(((int32_t)((((int32_t)x2) - 4)))) < (uint64_t)(5)) {
                x0 = 1;
                loc_13ae4b0: // loop header
                return sub_756018(x0, 6);
            }
            if (((int32_t)x2) == 2) goto loc_13ae4e4;
            if (((int32_t)x2) == 3) {
                x0 = 2;
                goto loc_13ae4b0;
            }
        }
        return x0;
        loc_13ae4e4:
        sub_13afb04(arg0);
        sub_750ab8();
        if (*(int64_t*)((char*)(arg0) + 0x128) == *(int64_t*)((char*)(arg0) + 0x120)) {
            sub_cac7c4(*(int64_t*)(0x2574520));
            arg0->vfunc_44(0);
        } else {
            sub_13af5b8(arg0);
        }
        return sub_96c79c(*(int64_t*)(0x2513070), 0x749770);
        // 0x13ae488..0x13ae54c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x13ae54c (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ae54c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if (((int32_t)(arg1)) == 6) {
            if (((int32_t)x2) == 1) goto loc_13ae568;
            if (((int32_t)x2) == 0) {
                return sub_13af320();
            }
        }
        return x0;
        loc_13ae568:
        return sub_caca6c(*(int64_t*)(0x2574520), 0, 0);
        // 0x13ae54c..0x13ae580: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13ae640 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto AdaptorJoustTourneyResultsScreen_0xb8_vfunc_4_0x13ae640(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((this - 184));
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            return x19->vfunc_44();
        }
        sub_13af320();
        return sub_13af430(x19, 0);
        // 0x13ae640..0x13ae698: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13ae850 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13ae850(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "DialogDismiss";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        sub_a3b324(x21, 0, (this + 184));
        x21->vfunc_18(1);
        sub_a3b5a0(x21, 1);
        sso_0 = "ContinueButton";
        auto call_2_4 = sub_125bf1c(x19, sp);
        x19 = (int64_t)(call_2_4);
        x20 = (int64_t)((this + 184));
        auto call_4_1 = sub_a3b324(x19, 1, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13ae850..0x13ae998: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13af320 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13af320(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        local_50 = 0;
        local_20 = 0;
        sub_75533c(&local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_13af37c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13af378;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13af378:
        ((auto(*)(...))(x8))(x0);
        loc_13af37c:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_13af3a8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13af3a4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13af3a4:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_13af3a8:
        return x0;
        // 0x13af320..0x13af430: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x13af430 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13af430(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "ContinueButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x21->vfunc_18((((int32_t)((((int32_t)x20) ^ 1))) & 1));
        sso_0 = "DialogDismiss";
        auto call_2_2 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(call_2_2);
        x20 = (int64_t)((((int32_t)x20) ^ 1));
        auto vcall_4_1 = x19->vfunc_18((((int32_t)x20) & 1));
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0x13af430..0x13af560: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13af5b8 (1260 bytes, 315 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13af5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = operator_new@plt(424);
        sub_13e4400();
        *(int64_t*)((char*)(arg0) + 0x138) = call_0_1;
        sub_13e4ac8(call_0_1);
        sub_13e46b4(*(int64_t*)((char*)(arg0) + 0x138), 1);
        sub_13eab74(*(int64_t*)((char*)(arg0) + 0x138), 1);
        local_88 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_90) = simd_insert_u64(0.0, 0, g_data_0x13afaa4);
        sub_13eab38(*(int64_t*)((char*)(arg0) + 0x138), &local_88);
        sub_13e507c(*(int64_t*)((char*)(arg0) + 0x138), 1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x20 != x26) {
            local_28 = (int64_t)(((char*)(&local_68) + 8));
            local_20 = (int64_t)(&vtable_GeneralAwardSet);
            x21 = (int64_t)("Joust");
            do {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x20))) == 23) {
                    local_68 = (int64_t)(local_20);
                    *(int64_t*)((char*)(local_28) + 0x8) = 0;
                    *(int64_t*)((char*)(local_28) + 0x10) = 0;
                    *(int64_t*)(local_28) = 0;
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    GeneralAwardSet_vfunc_2_0x7f02c8(&local_68, 23, (x20 + 40), *(int32_t*)((char*)(x20) + 0x58), &local_30);
                    x22 = (int64_t)((x20 + 40));
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    x23 = (int64_t)(*(int64_t*)(0x2513070));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                        x24 = (int64_t)((x22 + 1));
                    } else {
                        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    }
                    auto call_8_1 = sub_74d6ec();
                    auto vcall_8_2 = x23->vfunc_3(0xa25d2c);
                    *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1));
                    x25 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
                    x26 = (int64_t)(call_8_1);
                    x27 = (int64_t)(*(int64_t*)(vcall_8_2));
                    x28 = (int64_t)(*(int64_t*)((char*)(vcall_8_2) + 0x8));
                    if (x27 != x28) {
                        do {
                            x27->vfunc_5(x21, x24, ((int32_t)x25), x26);
                            x27 = (int64_t)((x27 + 48));
                        } while (x28 != x27);
                        x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                    }
                    *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x23);
                    }
                    sub_7efc88(&local_68, /* sret_x8= */ &local_30);
                    sub_12c8518(&local_50, &local_30);
                    sub_13ea298(*(int64_t*)((char*)(arg0) + 0x138), x22, &local_50, *(int32_t*)((char*)(x20) + 0x58));
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
                    if (x22 != 0) {
                        if (x23 != x22) {
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x28))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x18));
                                }
                                x24 = (int64_t)((x23 - 72));
                                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x40))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x30));
                                }
                                x23 = (int64_t)(x24);
                            } while (x22 != x23);
                            x0 = (int64_t)(local_50);
                            goto loc_13af81c;
                        }
                        x0 = (int64_t)(x22);
                        loc_13af81c:
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(&vtable_GeneralAwardSet);
                    if (x23 != 0) {
                        if (x24 != x23) {
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                                }
                                x25 = (int64_t)((x24 - 64));
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                                }
                                x24 = (int64_t)(x25);
                            } while (x23 != x24);
                            x0 = (int64_t)(local_38);
                            goto loc_13af884;
                        }
                        x0 = (int64_t)(x23);
                        loc_13af884:
                        operator_delete@plt(x0);
                    }
                    if (x22 != 0) {
                        if (x23 != x22) {
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
                                }
                                x24 = (int64_t)((x23 - 64));
                                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                                }
                                x23 = (int64_t)(x24);
                            } while (x22 != x23);
                            x0 = (int64_t)(local_70);
                            goto loc_13af8e0;
                        }
                        x0 = (int64_t)(x22);
                        loc_13af8e0:
                        operator_delete@plt(x0);
                    }
                }
                x20 = (int64_t)((x20 + 120));
            } while (x20 != x26);
        }
        auto call_44_1 = sub_13eb96c(*(int64_t*)((char*)(arg0) + 0x138));
        x0 = (int64_t)(call_44_1);
        return x0;
        // 0x13af5b8..0x13afaa4: 315 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 39 stack-frame save/restore/adjust; 86 basic blocks (5 unwind)
    }

    // helper @ 0x13afaa4 (96 bytes, 24 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13afaa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_13e4b24(*(int64_t*)((char*)(arg0) + 0x138));
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x138));
        sub_cac7c4(*(int64_t*)(0x2574520));
        return arg0->vfunc_44(0);
        // 0x13afaa4..0x13afb04: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13afb04 (808 bytes, 202 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13afb04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x120) != *(int64_t*)((char*)(x0) + 0x128)) {
            x25 = (int64_t)((&local_38 | 1));
            x28 = (int64_t)((&local_20 | 1));
            do {
                x19 = (int64_t)(*(int32_t*)((char*)(x26) + 0x20));
                if (((int32_t)(x19)) != 0) {
                    local_70 = 0;
                    local_80 = 0;
                    x8 = (int64_t)(*(uint8_t*)((x26 + 0x28)));
                    x24 = (int64_t)((x26 + 0x28));
                    if (((x8) & 1) == 0) {
                        local_80 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        *(__int128*)(&local_70) = *(__int128*)(x24);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x30));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13afd98;
                        x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_70 = (int64_t)(((int32_t)((x20 << 1))));
                            if (x20 != 0) goto loc_13afc1c;
                            goto loc_13afc2c;
                        }
                        auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_13_1);
                        x23 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
                        loc_13afc1c:
                        memcpy@plt(x22, x21, x20);
                        loc_13afc2c:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                        x8 = (int64_t)(*(uint8_t*)(x24));
                    }
                    local_50 = 0;
                    local_60 = 0;
                    x20 = (int64_t)(*(int32_t*)((char*)(x26) + 0x58));
                    if ((((int32_t)x8) & 1) == 0) {
                        local_60 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        *(__int128*)(&local_50) = *(__int128*)(x24);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x30));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13afda0;
                        x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_50 = (int64_t)(((int32_t)((x21 << 1))));
                            if (x21 != 0) goto loc_13afca4;
                            goto loc_13afcb4;
                        }
                        auto call_22_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_22_1);
                        loc_13afca4:
                        memcpy@plt(x23, x22, x21);
                        loc_13afcb4:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    local_38 = 0;
                    local_38 = 10;
                    local_48 = 0;
                    *(uint8_t*)((char*)(x25) + 0x4) = 116;
                    *(int32_t*)(x25) = 0x73756f6a;
                    local_20 = 0;
                    local_20 = 34;
                    local_30 = 0;
                    *(uint8_t*)((char*)(x28) + 0x10) = 115;
                    *(__int128*)(x28) = *(__int128*)("TournamentResults");
                    auto call_25_1 = sub_5ea29c(((int32_t)x19), &local_70, ((int32_t)x20), &local_50, 21, 0, &local_38);
                    x0 = (int64_t)(call_25_1);
                    if (((local_20) & 1) != 0) goto loc_13afb6c;
                    if (((local_38) & 1) != 0) goto loc_13afb7c;
                    loc_13afd40:
                    if (((local_50) & 1) != 0) goto loc_13afb8c;
                    loc_13afd48:
                    if (((local_70) & 1) != 0) {
                        loc_13afd50:
                        auto call_29_1 = operator_delete@plt(local_80);
                        x0 = (int64_t)(call_29_1);
                    }
                }
                loc_13afd58:
                x26 = (int64_t)((x26 + 120));
            } while (x27 != x26);
        }
        return x0;
        loc_13afb6c: // loop header
        auto call_2_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_2_1);
        if (((local_38) & 1) != 0) {
            loc_13afb7c: // loop header
            auto call_3_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_3_1);
            if (((local_50) & 1) == 0) goto loc_13afd48;
            loc_13afb8c: // loop header
            auto call_4_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_4_1);
            if (((local_70) & 1) != 0) goto loc_13afd50;
            goto loc_13afd58;
        }
        goto loc_13afd40;
        loc_13afd98:
        throw_length_error_0x5ac64c(&local_70);
        loc_13afda0:
        throw_length_error_0x5ac64c(&local_50);
        // 0x13afb04..0x13afe2c: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0x13b3508 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13b3508(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg1) + 0x3b) = 0;
        sub_81cc84(this, (arg1 + 8), 1);
        x21 = (int64_t)((arg1 + 8));
        if (((int32_t)(*(int32_t*)(arg1))) == 4) {
            auto call_1_1 = sub_125bf1c(this->ptr_e8, x21);
            x0 = (int64_t)(call_1_1);
            x1 = (int64_t)((arg1 + 32));
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) == 0) goto loc_13b35d8;
            local_28 = 1;
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13b38a0);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            local_30 = (int64_t)(g_data_0x13b41d4);
            auto call_2_1 = sub_6af474(x0, x1, 0, &local_8);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != -1) goto loc_13b3628;
            goto loc_13b3630;
        }
        auto call_4_1 = sub_13b365c(this, arg1, farg0);
        x0 = (int64_t)(call_4_1);
        loc_13b3630:
        return x0;
        loc_13b35d8:
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13b3974);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        local_30 = (int64_t)(g_data_0x13b41f0);
        auto call_5_1 = sub_6af3f4(x0, x1, 0, &local_8);
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(x0)) != -1) {
            loc_13b3628:
            *(uint8_t*)((char*)(arg1) + 0x3b) = 1;
        }
        goto loc_13b3630;
        // 0x13b3508..0x13b365c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13b365c (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b365c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0;
        float s1 = 0.0f;
        x8 = (int64_t)(*(int32_t*)(arg1));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3c6c8) + (x8 << 2)) + g_data_0x1c3c6c8)))))) { // jump table @ 0x1c3c6c8
                case 0: goto loc_13b369c;
                case 1: goto loc_13b36e0;
                case 2: goto loc_13b373c;
                case 3: goto loc_13b3750;
                default: goto loc_13b3774;
            }
            loc_13b369c:
            auto call_2_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), (arg1 + 8));
            sub_5ba0d8((arg0 + 328), (arg1 + 32));
            auto call_2_3 = sub_5ba374(farg0);
            *(int32_t*)((char*)(call_2_1) + 0x44) = ((int32_t)(((int32_t)(call_2_3))));
            *(int32_t*)((char*)(call_2_1) + 0x48) = ((int32_t)(((int32_t)(s1))));
            loc_13b3718:
            auto call_4_1 = sub_5ba0d8();
            x8 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(call_4_1));
            if (x9 != x8) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x10), farg0); // 0x13b372c
                if (*(float*)((char*)(x9) + 0x10) <= farg0) goto loc_13b3764;
            }
            x8 = 1;
            loc_13b3770:
            *(uint8_t*)((char*)(arg1) + 0x3b) = ((int32_t)x8);
        }
        loc_13b3774:
        return *(uint8_t*)((char*)(arg1) + 0x3b);
        loc_13b36e0:
        auto call_3_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), (arg1 + 8));
        sub_5ba0d8((arg0 + 328), (arg1 + 32));
        auto call_3_3 = sub_5ba374(farg0);
        *(float*)((char*)(call_3_1) + 0x28c) = call_3_3;
        goto loc_13b3718;
        loc_13b373c:
        sub_13b3b90(arg0, arg1, farg0);
        goto loc_13b3774;
        loc_13b3750:
        sub_13b3c8c(arg0, arg1, farg0);
        goto loc_13b3774;
        loc_13b3764:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), farg0); // 0x13b3768
        x8 = (int64_t)((*(float*)((char*)(x8) - 0x8) <= farg0));
        goto loc_13b3770;
        // 0x13b365c..0x13b378c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x13b38a0 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b38a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_10 = (int64_t)(arg1);
        auto call_0_1 = sub_13b3fa4((arg0 + 376), &local_18, arg1);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)(call_0_1));
        x20 = (int64_t)((arg0 + 376));
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)(x0) == 0) {
            sub_13b40bc(x20, g_data_0x1c3cd83, &local_10, &local_8, /* sret_x8= */ &local_20);
            *(int64_t*)(local_20) = 0;
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
            *(int64_t*)(x21) = local_20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            auto call_3_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(local_20);
        }
        *(uint8_t*)((char*)(x8) + 0x73) = 1;
        return x0;
        // 0x13b38a0..0x13b3974: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13b3974 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_10 = (int64_t)(arg1);
        auto call_0_1 = sub_13b3fa4((arg0 + 376), &local_18, arg1);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)(call_0_1));
        x20 = (int64_t)((arg0 + 376));
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)(x0) == 0) {
            sub_13b40bc(x20, g_data_0x1c3cd83, &local_10, &local_8, /* sret_x8= */ &local_20);
            *(int64_t*)(local_20) = 0;
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
            *(int64_t*)(x21) = local_20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            auto call_3_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(local_20);
        }
        *(uint8_t*)((char*)(x8) + 0x73) = 1;
        return x0;
        // 0x13b3974..0x13b3a48: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13b3b90 (252 bytes, 63 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), (arg1 + 8));
        sub_5ba0d8((arg0 + 328), (arg1 + 32));
        auto call_0_3 = sub_5ba374(farg0);
        sub_153bb9c(&local_18, (call_0_1 + 632));
        sub_153bb9c(&local_8, &local_18);
        *(__int128*)((call_0_1 + 632)) = *(__int128*)(&local_8);
        auto call_0_6 = sub_5ba0d8((arg0 + 328), (arg1 + 32));
        x0 = (int64_t)(call_0_6);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_6) + 0x8));
        x9 = (int64_t)(*(int64_t*)(call_0_6));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x10), farg0); // 0x13b3c3c
            if (*(float*)((char*)(x9) + 0x10) <= farg0) goto loc_13b3c4c;
        }
        x8 = 1;
        loc_13b3c58:
        *(uint8_t*)((char*)(arg1) + 0x3b) = ((int32_t)x8);
        return x0;
        loc_13b3c4c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), farg0); // 0x13b3c50
        x8 = (int64_t)((*(float*)((char*)(x8) - 0x8) <= farg0));
        goto loc_13b3c58;
        // 0x13b3b90..0x13b3c8c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13b3c8c (164 bytes, 41 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), (arg1 + 8));
        sub_5ba0d8((arg0 + 328), (arg1 + 32));
        sub_5ba374(farg0);
        sub_6af4f4(call_0_1);
        auto call_0_5 = sub_5ba0d8((arg0 + 328), (arg1 + 32));
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_5) + 0x8));
        x9 = (int64_t)(*(int64_t*)(call_0_5));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x10), farg0); // 0x13b3cfc
            if (*(float*)((char*)(x9) + 0x10) <= farg0) goto loc_13b3d0c;
        }
        x8 = 1;
        loc_13b3d18:
        *(uint8_t*)((char*)(arg1) + 0x3b) = ((int32_t)x8);
        return x0;
        loc_13b3d0c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), farg0); // 0x13b3d10
        x8 = (int64_t)((*(float*)((char*)(x8) - 0x8) <= farg0));
        goto loc_13b3d18;
        // 0x13b3c8c..0x13b3d30: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13b3e7c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto AdaptorJoustTourneyResultsScreen_0xb8_vfunc_0_0x13b3e7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustTourneyResultsScreen_vfunc_2_0x13b3d30((this - 184));
        // 0x13b3e7c..0x13b3e84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13b3e84 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto AdaptorJoustTourneyResultsScreen_0xb8_vfunc_1_0x13b3e84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustTourneyResultsScreen_vfunc_2_0x13b3d30((this - 184));
        return operator_delete@plt((this - 184));
        // 0x13b3e84..0x13b3eac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13b3eac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto AdaptorJoustTourneyResultsScreen_0xc0_vfunc_0_0x13b3eac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustTourneyResultsScreen_vfunc_2_0x13b3d30((this - 192));
        // 0x13b3eac..0x13b3eb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13b3eb4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto AdaptorJoustTourneyResultsScreen_0xc0_vfunc_1_0x13b3eb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustTourneyResultsScreen_vfunc_2_0x13b3d30((this - 192));
        return operator_delete@plt((this - 192));
        // 0x13b3eb4..0x13b3edc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13b3edc (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_13b3edc(arg0, *(int64_t*)(arg1));
            sub_13b3edc(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) != 0) goto loc_13b3f48;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) != 0) goto loc_13b3f58;
            loc_13b3f1c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_13b3f24: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_13b3f2c: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_13b3f48:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x68));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) goto loc_13b3f1c;
        loc_13b3f58:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x50));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_13b3f24;
        goto loc_13b3f2c;
        // 0x13b3edc..0x13b3f6c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13b3f6c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x13b3f6c..0x13b3f88: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b3f88 (28 bytes, 7 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3f88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x13b3f88..0x13b3fa4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b3fa4 (280 bytes, 70 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_13b3ff0:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13b4064;
                    loc_13b4030: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_13b4074;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_13b4074;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13b407c;
                    goto loc_13b4088;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_13b4030;
            loc_13b4064:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_13b4098;
            x20 = (int64_t)(x22);
            goto loc_13b3fec;
        }
        *(int64_t*)(arg1) = arg0;
        loc_13b40a0:
        return x20;
        loc_13b3fec: // loop header
        x22 = (int64_t)(x8);
        goto loc_13b3ff0;
        loc_13b4074:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_13b407c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_13b3fec;
        }
        loc_13b4088:
        *(int64_t*)(arg1) = x22;
        goto loc_13b40a0;
        loc_13b4098:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_13b40a0;
        // 0x13b3fa4..0x13b40bc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x13b40bc (280 bytes, 70 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b40bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(120);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13b41b8;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_13b4164;
                goto loc_13b4174;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_13b4164:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_13b4174:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((char*)(x20) + 0x68) = 0;
        *(__int128*)((char*)(x20) + 0x38) = 0.0;
        *(__int128*)((char*)(x20) + 0x48) = 0.0;
        *(uint8_t*)((char*)(x20) + 0x41) = 0;
        *(__int128*)((char*)(x20) + 0x58) = 0.0;
        *(uint8_t*)((char*)(x20) + 0x59) = 0;
        *(int32_t*)((char*)(x20) + 0x70) = 0x10000;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return 0.0;
        loc_13b41b8:
        throw_length_error_0x5ac64c();
        // 0x13b40bc..0x13b41d4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x13b41d4 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b41d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x13b41d4..0x13b41f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b41f0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b41f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x13b41f0..0x13b420c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13ea298 (264 bytes, 66 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x24 = 0;
        sub_13e51b0(sp);
        x0 = (int64_t)((sp + 8));
        x20 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(sp);
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x0 = (int64_t)((x24 + 432));
        if (x0 != arg2) {
            sub_5ba4b8(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_7_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x13ea298..0x13ea3a0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13eab74 (8 bytes, 2 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x13eab74..0x13eab7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (102 slots of 0x24cd9d0) ---
    //   [0] 0x13adf3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13ae0bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13b3d30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13b3e58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x13af2ec  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x13ae580  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x13ae5d8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x13ae758  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x13ae84c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x13b2478  own implementation (rendered above); introduced by AdaptorJoustTourneyResultsScreen
};
