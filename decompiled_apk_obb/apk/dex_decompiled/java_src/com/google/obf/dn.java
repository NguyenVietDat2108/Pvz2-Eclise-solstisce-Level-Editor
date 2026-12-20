package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class dn {
    private static final int[] a;
    private static final int[] b;
    private static final int[] c;
    private static final com.google.obf.dv d;

    static <clinit>():void {
        // registers=2, insnsUnits=168, instructions=16, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: com.google.obf.dv
        // field-ref: com.google.obf.dn->a:int[]
        // field-ref: com.google.obf.dn->b:int[]
        // field-ref: com.google.obf.dn->c:int[]
        // field-ref: com.google.obf.dn->d:com.google.obf.dv
        // invoke: com.google.obf.dv.<init>():void
    }
    public static a(java.nio.ByteBuffer):int {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.get(int):byte
    }
    public static a(byte[]):int {
        // registers=3, insnsUnits=20, instructions=12, tries=0
    }
    public static a(byte[], java.lang.String, long, java.lang.String):com.google.obf.q {
        // registers=19, insnsUnits=79, instructions=47, tries=0
        // const-string: "audio/vnd.dts"
        // field-ref: com.google.obf.dn->d:com.google.obf.dv
        // field-ref: com.google.obf.dn->a:int[]
        // field-ref: com.google.obf.dn->b:int[]
        // field-ref: com.google.obf.dn->c:int[]
        // invoke: com.google.obf.dv.a(byte[]):void
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.q.a(java.lang.String, java.lang.String, int, int, long, int, int, java.util.List, java.lang.String):com.google.obf.q
    }
    public static b(byte[]):int {
        // registers=3, insnsUnits=26, instructions=16, tries=0
    }
}
