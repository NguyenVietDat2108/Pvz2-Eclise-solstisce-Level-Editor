package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class AdValue {
    private final int zza;
    private final java.lang.String zzb;
    private final long zzc;

    private <init>(int, java.lang.String, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.AdValue->zza:int
        // field-ref: com.google.android.gms.ads.AdValue->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.AdValue->zzc:long
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(int, java.lang.String, long):com.google.android.gms.ads.AdValue {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.ads.AdValue
        // invoke: com.google.android.gms.ads.AdValue.<init>(int, java.lang.String, long):void
    }
    public getCurrencyCode():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdValue->zzb:java.lang.String
    }
    public getPrecisionType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdValue->zza:int
    }
    public getValueMicros():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdValue->zzc:long
    }
}
