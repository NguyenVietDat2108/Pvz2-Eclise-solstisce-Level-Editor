package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzanz {
    public static final com.google.android.gms.internal.ads.zzanz zza;
    private final int[] zzb;
    private final int zzc;

    static <clinit>():void {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzanz
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzanz->zza:com.google.android.gms.internal.ads.zzanz
        // invoke: com.google.android.gms.internal.ads.zzanz.<init>(int[], int):void
    }
    <init>(int[], int):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzanz->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzanz->zzc:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.util.Arrays.sort(int[]):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=26, instructions=16, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzanz
        // type-ref: com.google.android.gms.internal.ads.zzanz
        // field-ref: com.google.android.gms.internal.ads.zzanz->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzanz->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzanz->zzc:int
        // invoke: java.util.Arrays.equals(int[], int[]):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzanz->zzb:int[]
        // invoke: java.util.Arrays.hashCode(int[]):int
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "AudioCapabilities[maxChannelCount=2, supportedEncodings="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzanz->zzb:int[]
        // invoke: java.util.Arrays.toString(int[]):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
