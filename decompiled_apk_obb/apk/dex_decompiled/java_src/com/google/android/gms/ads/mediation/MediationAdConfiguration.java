package com.google.android.gms.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class MediationAdConfiguration {
    public static final int TAG_FOR_CHILD_DIRECTED_TREATMENT_FALSE;
    public static final int TAG_FOR_CHILD_DIRECTED_TREATMENT_TRUE;
    public static final int TAG_FOR_CHILD_DIRECTED_TREATMENT_UNSPECIFIED;
    private final java.lang.String zza;
    private final android.os.Bundle zzb;
    private final android.os.Bundle zzc;
    private final android.content.Context zzd;
    private final boolean zze;
    private final android.location.Location zzf;
    private final int zzg;
    private final int zzh;
    private final java.lang.String zzi;
    private final java.lang.String zzj;

    public <init>(android.content.Context, java.lang.String, android.os.Bundle, android.os.Bundle, boolean, android.location.Location, int, int, java.lang.String, java.lang.String):void {
        // registers=11, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzb:android.os.Bundle
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzc:android.os.Bundle
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzd:android.content.Context
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zze:boolean
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzf:android.location.Location
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzg:int
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzh:int
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzi:java.lang.String
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzj:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public getBidResponse():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zza:java.lang.String
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzd:android.content.Context
    }
    public getLocation():android.location.Location {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzf:android.location.Location
    }
    public getMaxAdContentRating():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzi:java.lang.String
    }
    public getMediationExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzc:android.os.Bundle
    }
    public getServerParameters():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzb:android.os.Bundle
    }
    public getWatermark():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzj:java.lang.String
    }
    public isTestRequest():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zze:boolean
    }
    public taggedForChildDirectedTreatment():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzg:int
    }
    public taggedForUnderAgeTreatment():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationAdConfiguration->zzh:int
    }
}
