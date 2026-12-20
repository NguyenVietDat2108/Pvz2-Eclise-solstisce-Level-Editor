package com.google.android.vending.licensing.util;
// SourceFile: Base64.java from classes2.dex
public class Base64 {
    static final boolean $assertionsDisabled;
    private static final byte[] ALPHABET;
    private static final byte[] DECODABET;
    public static final boolean DECODE;
    public static final boolean ENCODE;
    private static final byte EQUALS_SIGN;
    private static final byte EQUALS_SIGN_ENC;
    private static final byte NEW_LINE;
    private static final byte[] WEBSAFE_ALPHABET;
    private static final byte[] WEBSAFE_DECODABET;
    private static final byte WHITE_SPACE_ENC;

    static <clinit>():void {
        // registers=2, insnsUnits=242, instructions=16, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.android.vending.licensing.util.Base64->ALPHABET:byte[]
        // field-ref: com.google.android.vending.licensing.util.Base64->WEBSAFE_ALPHABET:byte[]
        // field-ref: com.google.android.vending.licensing.util.Base64->DECODABET:byte[]
        // field-ref: com.google.android.vending.licensing.util.Base64->WEBSAFE_DECODABET:byte[]
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static decode(java.lang.String):byte[] {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.google.android.vending.licensing.util.Base64.decode(byte[], int, int):byte[]
    }
    public static decode(byte[]):byte[] {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.android.vending.licensing.util.Base64.decode(byte[], int, int):byte[]
    }
    public static decode(byte[], int, int):byte[] {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.vending.licensing.util.Base64->DECODABET:byte[]
        // invoke: com.google.android.vending.licensing.util.Base64.decode(byte[], int, int, byte[]):byte[]
    }
    public static decode(byte[], int, int, byte[]):byte[] {
        // registers=20, insnsUnits=223, instructions=116, tries=0
        // const-string: "padding byte '=' falsely signals end of encoded value at offset "
        // const-string: "encoded value has invalid trailing byte"
        // const-string: "invalid padding byte '=' at byte offset "
        // const-string: "Bad Base64 input character at "
        // const-string: ": "
        // const-string: "(decimal)"
        // const-string: "single trailing character at offset "
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: com.google.android.vending.licensing.util.Base64DecoderException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.licensing.util.Base64DecoderException
        // type-ref: com.google.android.vending.licensing.util.Base64DecoderException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.licensing.util.Base64DecoderException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.licensing.util.Base64DecoderException
        // type-ref: java.lang.StringBuilder
        // type-ref: byte[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.licensing.util.Base64DecoderException.<init>(java.lang.String):void
        // invoke: com.google.android.vending.licensing.util.Base64DecoderException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.licensing.util.Base64DecoderException.<init>(java.lang.String):void
        // invoke: com.google.android.vending.licensing.util.Base64.decode4to3(byte[], int, byte[], int, byte[]):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.licensing.util.Base64DecoderException.<init>(java.lang.String):void
        // invoke: com.google.android.vending.licensing.util.Base64.decode4to3(byte[], int, byte[], int, byte[]):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.licensing.util.Base64DecoderException.<init>(java.lang.String):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private static decode4to3(byte[], int, byte[], int, byte[]):int {
        // registers=11, insnsUnits=133, instructions=78, tries=0
    }
    public static decodeWebSafe(java.lang.String):byte[] {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.google.android.vending.licensing.util.Base64.decodeWebSafe(byte[], int, int):byte[]
    }
    public static decodeWebSafe(byte[]):byte[] {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.android.vending.licensing.util.Base64.decodeWebSafe(byte[], int, int):byte[]
    }
    public static decodeWebSafe(byte[], int, int):byte[] {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.vending.licensing.util.Base64->WEBSAFE_DECODABET:byte[]
        // invoke: com.google.android.vending.licensing.util.Base64.decode(byte[], int, int, byte[]):byte[]
    }
    public static encode(byte[]):java.lang.String {
        // registers=5, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.vending.licensing.util.Base64->ALPHABET:byte[]
        // invoke: com.google.android.vending.licensing.util.Base64.encode(byte[], int, int, byte[], boolean):java.lang.String
    }
    public static encode(byte[], int, int, byte[], boolean):java.lang.String {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.android.vending.licensing.util.Base64.encode(byte[], int, int, byte[], int):byte[]
        // invoke: java.lang.String.<init>(byte[], int, int):void
    }
    public static encode(byte[], int, int, byte[], int):byte[] {
        // registers=16, insnsUnits=120, instructions=68, tries=0
        // type-ref: byte[]
        // invoke: com.google.android.vending.licensing.util.Base64.encode3to4(byte[], int, int, byte[], int, byte[]):byte[]
    }
    private static encode3to4(byte[], int, int, byte[], int, byte[]):byte[] {
        // registers=10, insnsUnits=135, instructions=76, tries=0
    }
    public static encodeWebSafe(byte[], boolean):java.lang.String {
        // registers=5, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.vending.licensing.util.Base64->WEBSAFE_ALPHABET:byte[]
        // invoke: com.google.android.vending.licensing.util.Base64.encode(byte[], int, int, byte[], boolean):java.lang.String
    }
}
