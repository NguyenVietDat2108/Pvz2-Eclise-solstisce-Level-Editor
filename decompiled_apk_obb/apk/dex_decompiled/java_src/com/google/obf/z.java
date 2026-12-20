package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class z {
    public static final com.google.obf.z a;
    private final int[] b;
    private final int c;

    static <clinit>():void {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // type-ref: com.google.obf.z
        // type-ref: int[]
        // field-ref: com.google.obf.z->a:com.google.obf.z
        // invoke: com.google.obf.z.<init>(int[], int):void
    }
    <init>(int[], int):void {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: int[]
        // field-ref: com.google.obf.z->b:int[]
        // field-ref: com.google.obf.z->b:int[]
        // field-ref: com.google.obf.z->c:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.util.Arrays.sort(int[]):void
    }
    public static a(android.content.Context):com.google.obf.z {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "android.media.action.HDMI_AUDIO_PLUG"
        // type-ref: android.content.IntentFilter
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.google.obf.z.a(android.content.Intent):com.google.obf.z
    }
    static a(android.content.Intent):com.google.obf.z {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // const-string: "android.media.extra.AUDIO_PLUG_STATE"
        // const-string: "android.media.extra.ENCODINGS"
        // const-string: "android.media.extra.MAX_CHANNEL_COUNT"
        // type-ref: com.google.obf.z
        // field-ref: com.google.obf.z->a:com.google.obf.z
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntArrayExtra(java.lang.String):int[]
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.google.obf.z.<init>(int[], int):void
    }
    public a(int):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.obf.z->b:int[]
        // invoke: java.util.Arrays.binarySearch(int[], int):int
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=31, instructions=19, tries=0
        // type-ref: com.google.obf.z
        // type-ref: com.google.obf.z
        // field-ref: com.google.obf.z->b:int[]
        // field-ref: com.google.obf.z->b:int[]
        // field-ref: com.google.obf.z->c:int
        // field-ref: com.google.obf.z->c:int
        // invoke: java.util.Arrays.equals(int[], int[]):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.obf.z->c:int
        // field-ref: com.google.obf.z->b:int[]
        // invoke: java.util.Arrays.hashCode(int[]):int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // const-string: "AudioCapabilities[maxChannelCount="
        // const-string: ", supportedEncodings="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.z->c:int
        // field-ref: com.google.obf.z->b:int[]
        // invoke: java.util.Arrays.toString(int[]):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
