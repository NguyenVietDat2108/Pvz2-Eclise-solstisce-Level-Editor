package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class as extends com.google.obf.av {
    private static final int[] b;
    private boolean c;
    private boolean d;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=6, tries=0
        // type-ref: int[]
        // field-ref: com.google.obf.as->b:int[]
    }
    public <init>(com.google.obf.ar):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.av.<init>(com.google.obf.ar):void
    }
    protected a(com.google.obf.dw, long):void {
        // registers=16, insnsUnits=88, instructions=48, tries=0
        // const-string: "audio/mp4a-latm"
        // type-ref: byte[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: com.google.obf.as->d:boolean
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.google.obf.as->a:com.google.obf.ar
        // field-ref: com.google.obf.as->d:boolean
        // field-ref: com.google.obf.as->a:com.google.obf.ar
        // field-ref: com.google.obf.as->a:com.google.obf.ar
        // invoke: com.google.obf.dw.f():int
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.dw.a(byte[], int, int):void
        // invoke: com.google.obf.dm.a(byte[]):android.util.Pair
        // invoke: com.google.obf.as.a():long
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: com.google.obf.q.a(java.lang.String, java.lang.String, int, int, long, int, int, java.util.List, java.lang.String):com.google.obf.q
        // invoke: com.google.obf.ar.a(com.google.obf.q):void
        // invoke: com.google.obf.dw.b():int
        // invoke: com.google.obf.ar.a(com.google.obf.dw, int):void
        // invoke: com.google.obf.ar.a(long, int, int, int, byte[]):void
    }
    protected a(com.google.obf.dw):boolean {
        // registers=5, insnsUnits=85, instructions=41, tries=0
        // const-string: "Audio format not supported: "
        // const-string: "Invalid sample rate index: "
        // type-ref: com.google.obf.av$a
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.av$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.as->c:boolean
        // field-ref: com.google.obf.as->b:int[]
        // field-ref: com.google.obf.as->c:boolean
        // invoke: com.google.obf.dw.f():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.av$a.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.av$a.<init>(java.lang.String):void
        // invoke: com.google.obf.dw.d(int):void
    }
}
