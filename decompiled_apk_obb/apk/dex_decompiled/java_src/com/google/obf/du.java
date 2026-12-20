package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class du {
    public static final byte[] a;
    public static final float[] b;
    private static final java.lang.Object c;
    private static int[] d;

    static <clinit>():void {
        // registers=1, insnsUnits=76, instructions=16, tries=0
        // type-ref: byte[]
        // type-ref: float[]
        // type-ref: java.lang.Object
        // type-ref: int[]
        // field-ref: com.google.obf.du->a:byte[]
        // field-ref: com.google.obf.du->b:float[]
        // field-ref: com.google.obf.du->c:java.lang.Object
        // field-ref: com.google.obf.du->d:int[]
        // invoke: java.lang.Object.<init>():void
    }
    public static a(byte[], int):int {
        // registers=10, insnsUnits=80, instructions=51, tries=1
        // field-ref: com.google.obf.du->c:java.lang.Object
        // field-ref: com.google.obf.du->d:int[]
        // field-ref: com.google.obf.du->d:int[]
        // field-ref: com.google.obf.du->d:int[]
        // field-ref: com.google.obf.du->d:int[]
        // invoke: com.google.obf.du.a(byte[], int, int):int
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private static a(byte[], int, int):int {
        // registers=5, insnsUnits=26, instructions=15, tries=0
    }
    public static a(byte[], int, int, boolean[]):int {
        // registers=11, insnsUnits=188, instructions=105, tries=0
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: com.google.obf.du.a(boolean[]):void
        // invoke: com.google.obf.du.a(boolean[]):void
        // invoke: com.google.obf.du.a(boolean[]):void
        // invoke: com.google.obf.du.a(boolean[]):void
    }
    public static a(com.google.obf.dv):com.google.obf.du$b {
        // registers=20, insnsUnits=355, instructions=195, tries=0
        // const-string: "Unexpected aspect_ratio_idc value: "
        // const-string: "NalUnitUtil"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.du$b
        // field-ref: com.google.obf.du->b:float[]
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.du.a(com.google.obf.dv, int):void
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.e():int
        // invoke: com.google.obf.dv.e():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.dv.c(int):int
        // invoke: com.google.obf.dv.c(int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.du$b.<init>(int, int, int, float, boolean, boolean, int, int, int, boolean):void
    }
    private static a(com.google.obf.dv, int):void {
        // registers=5, insnsUnits=27, instructions=17, tries=0
        // invoke: com.google.obf.dv.e():int
    }
    public static a(java.nio.ByteBuffer):void {
        // registers=10, insnsUnits=63, instructions=35, tries=0
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.duplicate():java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.put(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
    }
    public static a(boolean[]):void {
        // registers=3, insnsUnits=10, instructions=7, tries=0
    }
    public static a(com.google.obf.dw):byte[] {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.obf.dw->a:byte[]
        // invoke: com.google.obf.dw.g():int
        // invoke: com.google.obf.dw.d():int
        // invoke: com.google.obf.dw.d(int):void
        // invoke: com.google.obf.dm.a(byte[], int, int):byte[]
    }
    public static b(byte[], int):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
    }
    public static b(com.google.obf.dv):com.google.obf.du$a {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.obf.du$a
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.d():int
        // invoke: com.google.obf.dv.b(int):void
        // invoke: com.google.obf.dv.b():boolean
        // invoke: com.google.obf.du$a.<init>(int, int, boolean):void
    }
    public static c(byte[], int):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
    }
}
