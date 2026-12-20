package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzun {
    private final java.lang.String zza;
    private final int zzb;
    private final int zzc;
    private int zzd;
    private java.lang.String zze;

    public <init>(int, int, int):void {
        // registers=8, insnsUnits=41, instructions=20, tries=0
        // const-string: ""
        // const-string: "/"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzun->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzun->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzun->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzun->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzun->zze:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private final zzd():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "generateNewId() must be called before retrieving ids."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzun->zzd:int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zza():void {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzun->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzun->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzun->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzun->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzun->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzun->zze:java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zzb():int {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzun->zzd:int
        // invoke: com.google.android.gms.internal.ads.zzun.zzd():void
    }
    public final zzc():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzun->zze:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzun.zzd():void
    }
}
