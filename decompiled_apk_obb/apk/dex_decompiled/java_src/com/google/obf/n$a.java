package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class n$a extends java.lang.Exception {
    public final java.lang.String a;
    public final boolean b;
    public final java.lang.String c;
    public final java.lang.String d;

    public <init>(com.google.obf.q, java.lang.Throwable, boolean, int):void {
        // registers=8, insnsUnits=58, instructions=27, tries=0
        // const-string: "Decoder init failed: ["
        // const-string: "], "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.n$a->a:java.lang.String
        // field-ref: com.google.obf.n$a->b:boolean
        // field-ref: com.google.obf.n$a->c:java.lang.String
        // field-ref: com.google.obf.n$a->d:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.obf.n$a.a(int):java.lang.String
    }
    public <init>(com.google.obf.q, java.lang.Throwable, boolean, java.lang.String):void {
        // registers=8, insnsUnits=74, instructions=36, tries=0
        // const-string: "Decoder init failed: "
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.q->b:java.lang.String
        // field-ref: com.google.obf.n$a->a:java.lang.String
        // field-ref: com.google.obf.n$a->b:boolean
        // field-ref: com.google.obf.n$a->c:java.lang.String
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.n$a->d:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.obf.n$a.a(java.lang.Throwable):java.lang.String
    }
    private static a(int):java.lang.String {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "neg_"
        // const-string: ""
        // const-string: "com.google.ads.interactivemedia.v3.exoplayer.MediaCodecTrackRenderer_"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static a(java.lang.Throwable):java.lang.String {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.media.MediaCodec$CodecException
        // type-ref: android.media.MediaCodec$CodecException
        // invoke: android.media.MediaCodec$CodecException.getDiagnosticInfo():java.lang.String
    }
}
