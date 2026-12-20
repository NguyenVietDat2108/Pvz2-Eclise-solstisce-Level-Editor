package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzalo {
    private int zza;
    private long[] zzb;

    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzalo.<init>(int):void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: long[]
        // field-ref: com.google.android.gms.internal.ads.zzalo->zzb:long[]
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(long):void {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzalo->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzalo->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzalo->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzalo->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzalo->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzalo->zza:int
        // invoke: java.util.Arrays.copyOf(long[], int):long[]
    }
    public final zzb(int):long {
        // registers=6, insnsUnits=46, instructions=21, tries=0
        // const-string: "Invalid index "
        // const-string: ", size is "
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzalo->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzalo->zzb:long[]
        // field-ref: com.google.android.gms.internal.ads.zzalo->zza:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final zzc():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzalo->zza:int
    }
}
