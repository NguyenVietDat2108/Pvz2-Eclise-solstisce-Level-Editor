// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidDecodeTask | VTable: 0x24e4888 (16 virtual slots) | type_info 0x24e4920
// C++ name: Sexy::AndroidDecodeTask
// Inheritance (RTTI primary bases): Sexy::AndroidDecodeTask -> Sexy::IResStreamsDriver::Task
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidDecodeTask : public Sexy_IResStreamsDriver_Task {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_20; // +0x20
    uint8_t u8_24; // +0x24
    int32_t i32_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x168d538 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168d538..0x168d53c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x168d53c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_150a0e4(g_data_0x25a50b0, this);
        return call_0_1;
        // 0x168d53c..0x168d564: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x168d564 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_24;
        // 0x168d564..0x168d56c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x168d56c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168d56c..0x168d570: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x168d570 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_20;
        // 0x168d570..0x168d578: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x168d578 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x168d578..0x168d580: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x168d580 (1600 bytes, 400 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_8 = 0;
        this->i32_28 = 1;
        x9 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x858)) + 0x12))) != 0) {
            sub_176eb64(*(int64_t*)((char*)(x9) + 0x18));
        } else {
            local_28 = (int64_t)(x9);
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x9) + 0x18)))->vfunc_19(*(int64_t*)((char*)(x9) + 0x40));
            auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(local_28) + 0x18)))->vfunc_18(*(int64_t*)((char*)(local_28) + 0x40));
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_28) + 0x40)) + 0xc));
            x10 = (int64_t)(local_28);
            x11 = 6408;
            x20 = 32819;
            x22 = (int64_t)(((int32_t)(vcall_2_1)));
            x23 = (int64_t)(*(int32_t*)((char*)(local_28) + 0x48));
            x24 = (int64_t)(((int32_t)(vcall_2_2)));
            x25 = 2;
            x26 = 0;
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(149)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5bf90) + (x8 << 2)) + g_data_0x1c5bf90)))))) { // jump table @ 0x1c5bf90
                    case 0: goto loc_168d6c8;
                    case 1: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 24: case 25: case 26: case 27: case 28: case 29: case 33: case 34: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: goto loc_168d738;
                    case 2: goto loc_168d6d8;
                    case 3: goto loc_168d6ec;
                    case 21: goto loc_168d700;
                    case 22: goto loc_168d710;
                    case 23: goto loc_168d724;
                    case 30: case 31: case 32: case 35: case 36: case 37: case 38: case 39: case 147: case 148: case 149: goto loc_168d64c;
                    default: goto loc_168d738;
                }
                loc_168d6c8:
                x20 = 5121;
                x25 = 4;
                x26 = 0;
                loc_168d6f8:
                x11 = 6408;
            }
            loc_168d738:
            local_18 = (int64_t)(((int32_t)x11));
            auto vcall_22_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x10) + 0x18)) + 0x1f0)))->vfunc_22();
            vcall_22_1->vfunc_26(16);
            auto vcall_22_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x10) + 0x18)) + 0x1f0)))->vfunc_22();
            vcall_22_3->vfunc_68(0, 0);
            local_14 = (int64_t)(((int32_t)x20));
            x0 = 3317;
            x19 = (int64_t)(x10);
            if (((int32_t)x26) != 0) {
                glPixelStorei@plt(x0, 4);
                glBindTexture@plt(3553, ((int32_t)x23));
                x12 = (int64_t)(x19);
                if (((int32_t)(*(int32_t*)((char*)(x12) + 0x54))) == 0) {
                    loc_168daa0:
                    return 1;
                }
                auto v24_1 = ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x50)))) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x58)))));
                local_1c = (int64_t)(((int32_t)(v24_1)));
                auto v24_2 = (((int32_t)(*(int32_t*)((char*)(x12) + 0x50))) - (((int32_t)(v24_1)) * ((int32_t)(*(int32_t*)((char*)(x12) + 0x58)))));
                local_8 = (int64_t)(((int32_t)(x22)));
                auto v24_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x12) + 0x40)) + 0x4))) - ((int32_t)((((int32_t)(v24_1)) << 5))));
                auto v24_4 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)(v24_1)) << 5))) + 32)))) > (uint64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x12) + 0x40)) + 0x4))))) ? ((int32_t)(v24_3)) : 32);
                local_24 = (int64_t)(((int32_t)(v24_4)));
                x13 = (int64_t)(*(int64_t*)((char*)(x12) + 0x60));
                x14 = (int64_t)(v24_2);
                x19 = (int64_t)(local_18);
                x20 = (int64_t)(local_14);
                x26 = 0;
                x28 = (int64_t)((((int32_t)x25) << 5));
                do {
                    local_20 = (int64_t)(((int32_t)x14));
                    x23 = (int64_t)((((int32_t)x14) << 5));
                    if ((uint64_t)(((int32_t)((((int32_t)(x23)) + 32)))) > (uint64_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x68))))) {
                        x21 = (int64_t)(x13);
                        if (((int32_t)(local_24)) == 0) goto loc_168d8b4;
                        x22 = (int64_t)(local_24);
                        x24 = (int64_t)((((int32_t)(*(int32_t*)(*(int64_t*)((char*)(local_28) + 0x40)))) - ((int32_t)x23)));
                        x25 = (int64_t)((((int32_t)(local_1c)) << 5));
                        x27 = (int64_t)(x21);
                        do {
                            glTexSubImage2D@plt(3553, 0, ((int32_t)x23), ((int32_t)x25), ((int32_t)x24), 1, ((int32_t)x19));
                            x22 = (int64_t)((((int32_t)x22) - 1));
                            x25 = (int64_t)((((int32_t)x25) + 1));
                            x27 = (int64_t)((x27 + x28));
                        } while (x22 != 0);
                        goto loc_168d8b4;
                    }
                    local_0 = (int64_t)(x13);
                    glTexSubImage2D@plt(3553, 0, ((int32_t)x23), (((int32_t)(local_1c)) << 5), 32, local_24, local_18);
                    x21 = (int64_t)(x13);
                    loc_168d8b4:
                    x12 = (int64_t)(local_28);
                    x13 = (int64_t)((x21 + local_8));
                    x14 = (int64_t)((((int32_t)(local_20)) + 1));
                    if ((uint64_t)(((int32_t)(x14))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x58))))) {
                        local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                        auto v32_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x12) + 0x40)) + 0x4))) - ((int32_t)((((int32_t)((((int32_t)(local_1c)) + 1))) << 5))));
                        auto v32_2 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)(local_1c)) + 1))) << 5))) + 32)))) > (uint64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x12) + 0x40)) + 0x4))))) ? ((int32_t)(v32_1)) : ((int32_t)(local_24)));
                        local_24 = (int64_t)(((int32_t)(v32_2)));
                        x14 = 0;
                    }
                    x26 = (int64_t)((((int32_t)x26) + 1));
                } while ((uint64_t)(((int32_t)(x26))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x12) + 0x54)))));
                goto loc_168daa0;
            }
            glPixelStorei@plt(x0, 1);
            glBindTexture@plt(3553, ((int32_t)x23));
            auto v35_3 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x40)) + 0x8)))) / (int32_t)(((int32_t)x22)));
            auto v35_4 = (((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) - (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x50)))) / (uint32_t)(((int32_t)(v35_3)))))) * ((int32_t)(v35_3))));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
            x11 = (int64_t)(x19);
            x23 = (int64_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x50)))) / (uint32_t)(((int32_t)(v35_3)))));
            x24 = (int64_t)(v35_4);
            x26 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
            x27 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x54))) * ((int32_t)x22)));
            x28 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x40)) + 0x8));
            if (((int32_t)(x24)) != 0) {
                if ((uint64_t)(((int32_t)x23)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x4))))) {
                    auto v37_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x68))) - ((int32_t)x24)))) * ((int32_t)x25))))) < (uint64_t)(((int32_t)x27))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x68))) - ((int32_t)x24)))) * ((int32_t)x25)))) : ((int32_t)x27));
                    glTexSubImage2D@plt(3553, 0, ((int32_t)x24), ((int32_t)x23), ((int32_t)(((uint32_t)(((int32_t)(v37_1))) / (uint32_t)(((int32_t)x25))))), 1, local_18);
                    x8 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x40));
                    x11 = (int64_t)(local_28);
                    x24 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)(v37_1))) / (uint32_t)(((int32_t)x25))))) + ((int32_t)x24)));
                    x26 = (int64_t)((x26 + v37_1));
                    x27 = (int64_t)((((int32_t)x27) - ((int32_t)(v37_1))));
                    if ((uint64_t)(((int32_t)(x24))) >= (uint64_t)(((int32_t)(*(int32_t*)(x8))))) {
                        auto v38_1 = (x26 + ((int64_t)(int32_t)(((int32_t)((((int32_t)x28) - (((int32_t)(*(int32_t*)((char*)(x11) + 0x68))) * ((int32_t)x25))))))));
                        auto v38_2 = (((int32_t)x27) - ((int32_t)((((int32_t)x28) - (((int32_t)(*(int32_t*)((char*)(x11) + 0x68))) * ((int32_t)x25))))));
                        x23 = (int64_t)((((int32_t)x23) + 1));
                        x24 = 0;
                        x26 = (int64_t)(v38_1);
                        x27 = (int64_t)(v38_2);
                    }
                }
            }
            if (((int32_t)x27) != 0) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) - ((int32_t)x23)));
                if ((uint64_t)((((int32_t)(x9)) - ((int32_t)x23))) <= (uint64_t)(0)) goto loc_168db70;
                auto v41_1 = (((uint64_t)(((int32_t)x10)) < (uint64_t)(((int32_t)(((uint32_t)(((int32_t)x27)) / (uint32_t)(((int32_t)x28))))))) ? ((int32_t)x10) : ((int32_t)(((uint32_t)(((int32_t)x27)) / (uint32_t)(((int32_t)x28))))));
                x4 = (int64_t)(*(int32_t*)((char*)(x11) + 0x68));
                x22 = (int64_t)(v41_1);
                if (((int32_t)x28) != ((int32_t)((((int32_t)(x4)) * ((int32_t)x25))))) goto loc_168dac4;
                glTexSubImage2D@plt(3553, 0, ((int32_t)x24), ((int32_t)x23), ((int32_t)(((int32_t)x28)) / (int32_t)(((int32_t)x25))), ((int32_t)x22), local_18);
                x11 = (int64_t)(local_28);
                x23 = (int64_t)((((int32_t)x22) + ((int32_t)x23)));
                x27 = (int64_t)((((int32_t)x27) - ((int32_t)((((int32_t)x22) * ((int32_t)x28))))));
                if (((int32_t)(x27)) != 0) goto loc_168db68;
            }
        }
        goto loc_168daa0;
        loc_168d64c:
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(x10) + 0x18)))->vfunc_17();
        x0 = (int64_t)(vcall_4_1);
        x1 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x40));
        x2 = 32819;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_28) + 0x40)) + 0xc));
        int64_t prev_x10_4 = x10;
        x10 = (int64_t)(local_28);
        x20 = (int64_t)(*(int32_t*)((char*)(prev_x10_4) + 0x4c));
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) <= 146) {
            x8 = (int64_t)((((int32_t)x8) - 30));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(9)) goto loc_168da78;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5c1e8) + (x8 << 2)) + g_data_0x1c5c1e8)))))) { // jump table @ 0x1c5c1e8
                case 0: {
                    loc_168d6b8:
                    x2 = 35842;
                    break;
                }
                case 1: {
                    x2 = 35843;
                    break;
                }
                case 2: {
                    loc_168d6c0:
                    x2 = 36196;
                    break;
                }
                case 3: case 4: break;
                case 5: {
                    x2 = 33776;
                    break;
                }
                case 6: {
                    x2 = 33778;
                    break;
                }
                case 7: {
                    x2 = 33779;
                    break;
                }
                case 8: {
                    x2 = 35986;
                    break;
                }
                case 9: {
                    x2 = 35987;
                    break;
                }
                default: break;
            }
            loc_168da78:
            local_0 = (int64_t)(((int32_t)x0));
            sub_176eb70(*(int64_t*)((char*)(x10) + 0x18), x1, x2, ((int32_t)x23), ((int32_t)x20), *(int64_t*)((char*)(x10) + 0x60), (((int32_t)(*(int32_t*)((char*)(x10) + 0x54))) * ((int32_t)x22)));
            goto loc_168daa0;
        }
        if (((int32_t)x8) != 147) {
            if (((int32_t)x8) == 149) goto loc_168da74;
            if (((int32_t)x8) != 148) goto loc_168da78;
            goto loc_168d6b8;
        }
        goto loc_168d6c0;
        loc_168d6d8:
        x11 = 6407;
        x20 = 33635;
        x25 = 2;
        x26 = 0;
        goto loc_168d738;
        loc_168d6ec:
        x20 = 32820;
        x25 = 2;
        x26 = 0;
        goto loc_168d6f8;
        loc_168d700:
        x20 = 32819;
        x22 = 0x800;
        x25 = 2;
        loc_168d730:
        x11 = 6408;
        loc_168d734:
        x26 = 1;
        goto loc_168d738;
        loc_168d710:
        x11 = 6407;
        x20 = 33635;
        x22 = 0x800;
        x25 = 2;
        goto loc_168d734;
        loc_168d724:
        x20 = 32820;
        x22 = 0x800;
        x25 = 2;
        goto loc_168d730;
        loc_168da74:
        x2 = 6408;
        goto loc_168da78;
        loc_168dac4:
        if (((int32_t)x22) >= 1) {
            glTexSubImage2D@plt(3553, 0, ((int32_t)x24), ((int32_t)x23), x4, 1, local_18);
            x26 = (int64_t)((x26 + x28));
            x27 = (int64_t)((((int32_t)x27) - ((int32_t)x28)));
            if (((int32_t)x22) == 1) {
                x11 = (int64_t)(local_28);
                x23 = (int64_t)((((int32_t)x23) + 1));
                if (((int32_t)x27) != 0) goto loc_168db68;
                goto loc_168daa0;
            }
            local_24 = (int64_t)(((int32_t)x25));
            x19 = 1;
            x21 = (int64_t)(local_18);
            x25 = (int64_t)(local_14);
            do {
                glTexSubImage2D@plt(3553, 0, ((int32_t)x24), (((int32_t)x23) + ((int32_t)x19)), *(int32_t*)((char*)(x20) + 0x68), 1, ((int32_t)x21));
                x19 = (int64_t)((((int32_t)x19) + 1));
                x26 = (int64_t)((x26 + x28));
                x27 = (int64_t)((((int32_t)x27) - ((int32_t)x28)));
            } while (((int32_t)(x19)) < ((int32_t)x22));
            x11 = (int64_t)(x20);
            x23 = (int64_t)((((int32_t)x23) + ((int32_t)x19)));
            x25 = (int64_t)(local_24);
            if (((int32_t)x27) == 0) goto loc_168daa0;
        }
        loc_168db68:
        x8 = (int64_t)(*(int64_t*)((char*)(x11) + 0x40));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x11) + 0x40)) + 0x4));
        loc_168db70:
        if ((uint64_t)(((int32_t)x23)) >= (uint64_t)(((int32_t)x9))) goto loc_168daa0;
        if ((uint64_t)(((int32_t)x24)) >= (uint64_t)(((int32_t)(*(int32_t*)(x8))))) goto loc_168daa0;
        auto v62_1 = (((uint64_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x68))) - ((int32_t)x24)))) * ((int32_t)x25))))) < (uint64_t)(((int32_t)x27))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x68))) - ((int32_t)x24)))) * ((int32_t)x25)))) : ((int32_t)x27));
        glTexSubImage2D@plt(3553, 0, ((int32_t)x24), ((int32_t)x23), ((uint32_t)(((int32_t)(v62_1))) / (uint32_t)(((int32_t)x25))), 1, local_18);
        goto loc_168daa0;
        // 0x168d580..0x168dbc0: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 63 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x168dbc0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_28)) != 0);
        // 0x168dbc0..0x168dbd0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x168dbd0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint32_t)(((int32_t)(this->i32_28))) >> 31);
        // 0x168dbd0..0x168dbdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x168dbdc (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            x0->vfunc_5();
        }
        return 1;
        // 0x168dbdc..0x168dc04: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x168dc04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168dc04..0x168dc0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x168dc0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168dc0c..0x168dc14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x168dc14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168dc14..0x168dc1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x168dc1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168dc1c..0x168dc24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x168dc24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168dc24..0x168dc2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x168dc2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168dc2c..0x168dc34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x174d03c (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174d03c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(arg3)))))) > (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)))))) : ((int32_t)(arg3)));
        auto call_0_2 = memcpy@plt((*(int64_t*)((char*)(arg0) + 0x8) + *(int32_t*)((char*)(arg0) + 0x18)), arg2, ((int32_t)(v0_1)));
        *(uint8_t*)((char*)(arg0) + 0x1) = 1;
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(v0_1)))));
        return call_0_2;
        // 0x174d03c..0x174d0a8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x174d0a8 (60 bytes, 15 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174d0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1) = 0;
        x0 = (int64_t)(arg0);
        if (((arg1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 != 0) {
                auto call_2_1 = operator_delete_array@plt(x0);
                x0 = (int64_t)(call_2_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int32_t*)((char*)(arg0) + 0x10) = 0;
        }
        return x0;
        // 0x174d0a8..0x174d0e4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x174d128 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174d128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)(x0))) != 0) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)))) >= (uint64_t)(((int32_t)x20))) {
                loc_174d174:
                *(uint16_t*)(arg0) = 1;
                *(int32_t*)((char*)(arg0) + 0x18) = 0;
                return x0;
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        auto call_4_1 = operator_new_array@plt(((int32_t)x20));
        *(int64_t*)((char*)(arg0) + 0x8) = call_4_1;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)x20);
        x0 = (int64_t)(call_4_1);
        goto loc_174d174;
        // 0x174d128..0x174d18c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x176d694 (56 bytes, 14 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176d694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)));
        *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)(arg0)));
        *(int32_t*)(arg3) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) - 147)))) <= (uint64_t)(2)) {
            *(int32_t*)(x3) = ((int32_t)((((int32_t)(*(int32_t*)(x2))) * ((int32_t)(*(int32_t*)(x1))))));
        }
        return x0;
        // 0x176d694..0x176d6cc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x176e9e8 (380 bytes, 95 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176e9e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        glPixelStorei@plt(3317, 4);
        glBindTexture@plt(3553, ((int32_t)(((int32_t)(arg3)))));
        x0 = 3553;
        x8 = (int64_t)(*(int32_t*)(arg1));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(arg7);
        x22 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg6)));
        x24 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x24)) == 6408) {
            auto call_1_1 = glTexSubImage2D@plt(x0, 0, 0, 0, ((int32_t)x8), ((int32_t)x9), 6408);
            x0 = (int64_t)(call_1_1);
            if ((uint64_t)(((int32_t)x22)) < (uint64_t)(((int32_t)x23))) goto loc_176eab0;
            goto loc_176eb34;
        }
        auto call_3_1 = glCompressedTexImage2D@plt(x0, 0, ((int32_t)x24), ((int32_t)x8), ((int32_t)x9), 0, ((int32_t)x22));
        x0 = (int64_t)(call_3_1);
        if ((uint64_t)(((int32_t)x22)) < (uint64_t)(((int32_t)x23))) {
            loc_176eab0:
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - 147)))) <= (uint64_t)(2)) {
                sub_176d694(arg1, &local_14, &local_10, &local_c);
                glActiveTexture@plt(33985);
                glPixelStorei@plt(3317, 4);
                glBindTexture@plt(3553, ((int32_t)x19));
                glTexSubImage2D@plt(3553, 0, 0, 0, local_10, local_14, 6406);
                auto call_5_6 = glActiveTexture@plt(33984);
                x0 = (int64_t)(call_5_6);
            } else {
                auto call_6_1 = sub_14d5a1c("Invalid packed multi texture format");
                x0 = (int64_t)(call_6_1);
            }
        }
        loc_176eb34:
        return x0;
        // 0x176e9e8..0x176eb64: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x176eb64 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176eb64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_174d0a8((arg0 + 464), 1);
        // 0x176eb64..0x176eb70: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x176eb70 (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176eb70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_60 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg7)));
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)((arg0 + 464));
        x23 = (int64_t)(local_60);
        x24 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(((int32_t)(arg6)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d1))) == 0) {
            if ((uint64_t)(((int32_t)x28)) >= (uint64_t)(((int32_t)x23))) goto loc_176ec5c;
            *(int32_t*)((char*)(arg0) + 0x1c8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c8))) + 1)));
            sub_174d128(x22, ((int32_t)x23));
        }
        auto call_3_1 = sub_174d03c(x22, *(int32_t*)((char*)(arg0) + 0x1c8), arg5, ((int32_t)x28));
        x0 = (int64_t)(call_3_1);
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e8)))) < (uint64_t)(((int32_t)x23))) {
            return x0;
        }
        sub_176e9e8(x0, arg1, ((int32_t)x24), ((int32_t)x21), ((int32_t)x20), ((int32_t)x19), ((int32_t)x23));
        return sub_174d0a8(x22, 1);
        loc_176ec5c:
        return sub_176e9e8(x0, arg1, ((int32_t)x24), ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        // 0x176eb70..0x176ec94: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24e4888) ---
    //   [0] 0x168d538  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [1] 0x168d53c  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [2] 0x168d564  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [3] 0x168d56c  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [4] 0x168d570  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [5] 0x168d578  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [6] 0x168d580  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [7] 0x168dbc0  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [8] 0x168dbd0  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [9] 0x168dbdc  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [10] 0x168dc04  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [11] 0x168dc0c  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [12] 0x168dc14  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [13] 0x168dc1c  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [14] 0x168dc24  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
    //   [15] 0x168dc2c  own implementation (rendered above); introduced by Sexy::AndroidDecodeTask
};
