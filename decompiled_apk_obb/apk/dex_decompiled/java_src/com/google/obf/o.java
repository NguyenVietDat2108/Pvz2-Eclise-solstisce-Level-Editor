package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class o {
    private static final com.google.obf.f a;
    private static final java.util.Map b;
    private static int c;

    static <clinit>():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "OMX.google.raw.decoder"
        // type-ref: com.google.obf.f
        // type-ref: java.util.HashMap
        // field-ref: com.google.obf.o->a:com.google.obf.f
        // field-ref: com.google.obf.o->b:java.util.Map
        // field-ref: com.google.obf.o->c:int
        // invoke: com.google.obf.f.<init>(java.lang.String, android.media.MediaCodecInfo$CodecCapabilities):void
        // invoke: java.util.HashMap.<init>():void
    }
    public static a():com.google.obf.f {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.o->a:com.google.obf.f
    }
    public static a(java.lang.String, boolean):com.google.obf.f {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // type-ref: com.google.obf.f
        // invoke: com.google.obf.o.b(java.lang.String, boolean):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
    }
    private static a(com.google.obf.o$a, com.google.obf.o$c):java.util.List {
        // registers=18, insnsUnits=232, instructions=114, tries=4
        // const-string: ".secure"
        // const-string: "MediaCodecUtil"
        // const-string: "Skipping codec "
        // const-string: " (failed to query capabilities)"
        // const-string: "Failed to query codec "
        // const-string: " ("
        // const-string: ")"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.obf.f
        // type-ref: com.google.obf.f
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.o$b
        // field-ref: com.google.obf.o$a->a:java.lang.String
        // field-ref: com.google.obf.o$a->b:boolean
        // field-ref: com.google.obf.o$a->b:boolean
        // field-ref: com.google.obf.ea->a:int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.obf.o$c.a():int
        // invoke: com.google.obf.o$c.b():boolean
        // invoke: com.google.obf.o$c.a(int):android.media.MediaCodecInfo
        // invoke: android.media.MediaCodecInfo.getName():java.lang.String
        // invoke: com.google.obf.o.a(android.media.MediaCodecInfo, java.lang.String, boolean):boolean
        // invoke: android.media.MediaCodecInfo.getSupportedTypes():java.lang.String[]
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.media.MediaCodecInfo.getCapabilitiesForType(java.lang.String):android.media.MediaCodecInfo$CodecCapabilities
        // invoke: com.google.obf.o$c.a(java.lang.String, android.media.MediaCodecInfo$CodecCapabilities):boolean
        // invoke: com.google.obf.f.<init>(java.lang.String, android.media.MediaCodecInfo$CodecCapabilities):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.obf.f.<init>(java.lang.String, android.media.MediaCodecInfo$CodecCapabilities):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.o$b.<init>(java.lang.Throwable, com.google.obf.o$1):void
    }
    private static a(android.media.MediaCodecInfo, java.lang.String, boolean):boolean {
        // registers=6, insnsUnits=401, instructions=206, tries=0
        // const-string: ".secure"
        // const-string: "CIPAACDecoder"
        // const-string: "CIPMP3Decoder"
        // const-string: "CIPVorbisDecoder"
        // const-string: "CIPAMRNBDecoder"
        // const-string: "AACDecoder"
        // const-string: "MP3Decoder"
        // const-string: "OMX.SEC.MP3.Decoder"
        // const-string: "OMX.MTK.AUDIO.DECODER.AAC"
        // const-string: "a70"
        // const-string: "OMX.qcom.audio.decoder.mp3"
        // const-string: "dlxu"
        // const-string: "protou"
        // const-string: "ville"
        // const-string: "villeplus"
        // const-string: "villec2"
        // const-string: "gee"
        // const-string: "C6602"
        // const-string: "C6603"
        // const-string: "C6606"
        // const-string: "C6616"
        // const-string: "L36h"
        // const-string: "SO-02E"
        // const-string: "OMX.qcom.audio.decoder.aac"
        // const-string: "C1504"
        // const-string: "C1505"
        // const-string: "C1604"
        // const-string: "C1605"
        // const-string: "jflte"
        // const-string: "d2"
        // const-string: "serrano"
        // const-string: "santos"
        // const-string: "samsung"
        // const-string: "OMX.SEC.vp8.dec"
        // const-string: "OMX.qcom.video.decoder.vp8"
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->c:java.lang.String
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->b:java.lang.String
        // field-ref: com.google.obf.ea->b:java.lang.String
        // invoke: android.media.MediaCodecInfo.isEncoder():boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static b(java.lang.String, boolean):java.util.List {
        // registers=9, insnsUnits=145, instructions=73, tries=2
        // const-string: "MediaCodecUtil"
        // const-string: "MediaCodecList API didn't list secure decoder for: "
        // const-string: ". Assuming: "
        // type-ref: com.google.obf.o
        // type-ref: com.google.obf.o$a
        // type-ref: java.util.List
        // type-ref: com.google.obf.o$e
        // type-ref: com.google.obf.o$d
        // type-ref: com.google.obf.o$d
        // type-ref: com.google.obf.f
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.o->b:java.util.Map
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.f->a:java.lang.String
        // invoke: com.google.obf.o$a.<init>(java.lang.String, boolean):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.o$e.<init>(boolean):void
        // invoke: com.google.obf.o$d.<init>(com.google.obf.o$1):void
        // invoke: com.google.obf.o.a(com.google.obf.o$a, com.google.obf.o$c):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.obf.o$d.<init>(com.google.obf.o$1):void
        // invoke: com.google.obf.o.a(com.google.obf.o$a, com.google.obf.o$c):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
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
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
