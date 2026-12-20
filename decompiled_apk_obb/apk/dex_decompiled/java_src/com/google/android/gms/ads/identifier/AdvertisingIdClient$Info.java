package com.google.android.gms.ads.identifier;
// SourceFile: com.google.android.gms:play-services-ads-identifier@@17.1.0 from classes.dex
public final class AdvertisingIdClient$Info {
    private final java.lang.String zza;
    private final boolean zzb;

    public <init>(java.lang.String, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info->zzb:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info->zza:java.lang.String
    }
    public isLimitAdTrackingEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info->zzb:boolean
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=40, instructions=18, tries=0
        // const-string: "{"
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info->zzb:boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
