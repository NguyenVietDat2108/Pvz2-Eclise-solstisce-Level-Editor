package com.google.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class MediationAdRequest {
    private final java.util.Date zza;
    private final com.google.ads.AdRequest$Gender zzb;
    private final java.util.Set zzc;
    private final boolean zzd;
    private final android.location.Location zze;

    public <init>(java.util.Date, com.google.ads.AdRequest$Gender, java.util.Set, boolean, android.location.Location):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.ads.mediation.MediationAdRequest->zza:java.util.Date
        // field-ref: com.google.ads.mediation.MediationAdRequest->zzb:com.google.ads.AdRequest$Gender
        // field-ref: com.google.ads.mediation.MediationAdRequest->zzc:java.util.Set
        // field-ref: com.google.ads.mediation.MediationAdRequest->zzd:boolean
        // field-ref: com.google.ads.mediation.MediationAdRequest->zze:android.location.Location
        // invoke: java.lang.Object.<init>():void
    }
    public getAgeInYears():java.lang.Integer {
        // registers=7, insnsUnits=78, instructions=43, tries=0
        // field-ref: com.google.ads.mediation.MediationAdRequest->zza:java.util.Date
        // field-ref: com.google.ads.mediation.MediationAdRequest->zza:java.util.Date
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.util.Calendar.setTime(java.util.Date):void
        // invoke: java.util.Calendar.get(int):int
        // invoke: java.util.Calendar.get(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Calendar.get(int):int
        // invoke: java.util.Calendar.get(int):int
        // invoke: java.util.Calendar.get(int):int
        // invoke: java.util.Calendar.get(int):int
        // invoke: java.util.Calendar.get(int):int
        // invoke: java.util.Calendar.get(int):int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public getBirthday():java.util.Date {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.mediation.MediationAdRequest->zza:java.util.Date
    }
    public getGender():com.google.ads.AdRequest$Gender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.mediation.MediationAdRequest->zzb:com.google.ads.AdRequest$Gender
    }
    public getKeywords():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.mediation.MediationAdRequest->zzc:java.util.Set
    }
    public getLocation():android.location.Location {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.mediation.MediationAdRequest->zze:android.location.Location
    }
    public isTesting():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.mediation.MediationAdRequest->zzd:boolean
    }
}
