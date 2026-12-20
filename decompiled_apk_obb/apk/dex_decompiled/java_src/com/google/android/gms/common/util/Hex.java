package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class Hex {
    private static final char[] zza;
    private static final char[] zzb;

    static <clinit>():void {
        // registers=2, insnsUnits=58, instructions=9, tries=0
        // type-ref: char[]
        // type-ref: char[]
        // field-ref: com.google.android.gms.common.util.Hex->zza:char[]
        // field-ref: com.google.android.gms.common.util.Hex->zzb:char[]
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static bytesToStringLowercase(byte[]):java.lang.String {
        // registers=8, insnsUnits=40, instructions=23, tries=0
        // type-ref: char[]
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.util.Hex->zzb:char[]
        // invoke: java.lang.String.<init>(char[]):void
    }
    public static bytesToStringUppercase(byte[]):java.lang.String {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.util.Hex.bytesToStringUppercase(byte[], boolean):java.lang.String
    }
    public static bytesToStringUppercase(byte[], boolean):java.lang.String {
        // registers=7, insnsUnits=53, instructions=27, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.util.Hex->zza:char[]
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static stringToBytes(java.lang.String):byte[] {
        // registers=7, insnsUnits=45, instructions=26, tries=0
        // const-string: "Hex string has odd number of characters"
        // type-ref: byte[]
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
