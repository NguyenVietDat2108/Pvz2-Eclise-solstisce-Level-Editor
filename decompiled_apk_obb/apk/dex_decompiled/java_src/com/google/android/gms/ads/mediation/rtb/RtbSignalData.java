package com.google.android.gms.ads.mediation.rtb;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class RtbSignalData {
    private final android.content.Context zza;
    private final java.util.List zzb;
    private final android.os.Bundle zzc;
    private final com.google.android.gms.ads.AdSize zzd;

    public <init>(android.content.Context, java.util.List, android.os.Bundle, com.google.android.gms.ads.AdSize):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.ads.mediation.rtb.RtbSignalData->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.mediation.rtb.RtbSignalData->zzb:java.util.List
        // field-ref: com.google.android.gms.ads.mediation.rtb.RtbSignalData->zzc:android.os.Bundle
        // field-ref: com.google.android.gms.ads.mediation.rtb.RtbSignalData->zzd:com.google.android.gms.ads.AdSize
        // invoke: java.lang.Object.<init>():void
    }
    public getAdSize():com.google.android.gms.ads.AdSize {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.rtb.RtbSignalData->zzd:com.google.android.gms.ads.AdSize
    }
    public getConfiguration():com.google.android.gms.ads.mediation.MediationConfiguration {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.google.android.gms.ads.mediation.MediationConfiguration
        // field-ref: com.google.android.gms.ads.mediation.rtb.RtbSignalData->zzb:java.util.List
        // field-ref: com.google.android.gms.ads.mediation.rtb.RtbSignalData->zzb:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getConfigurations():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.rtb.RtbSignalData->zzb:java.util.List
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.rtb.RtbSignalData->zza:android.content.Context
    }
    public getNetworkExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.rtb.RtbSignalData->zzc:android.os.Bundle
    }
}
