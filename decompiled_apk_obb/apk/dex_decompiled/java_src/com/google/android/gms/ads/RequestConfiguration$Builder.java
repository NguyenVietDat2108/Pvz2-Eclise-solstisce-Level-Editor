package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class RequestConfiguration$Builder {
    private int zza;
    private int zzb;
    private java.lang.String zzc;
    private final java.util.List zzd;

    public <init>():void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zza:int
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzb:int
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzd:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public build():com.google.android.gms.ads.RequestConfiguration {
        // registers=8, insnsUnits=16, instructions=9, tries=0
        // type-ref: com.google.android.gms.ads.RequestConfiguration
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zza:int
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzb:int
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzd:java.util.List
        // invoke: com.google.android.gms.ads.RequestConfiguration.<init>(int, int, java.lang.String, java.util.List, com.google.android.gms.ads.zzc):void
    }
    public setMaxAdContentRating(java.lang.String):com.google.android.gms.ads.RequestConfiguration$Builder {
        // registers=4, insnsUnits=73, instructions=39, tries=0
        // const-string: ""
        // const-string: "G"
        // const-string: "PG"
        // const-string: "T"
        // const-string: "MA"
        // const-string: "Invalid value passed to setMaxAdContentRating: "
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzc:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public setTagForChildDirectedTreatment(int):com.google.android.gms.ads.RequestConfiguration$Builder {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // const-string: "Invalid value passed to setTagForChildDirectedTreatment: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zza:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public setTagForUnderAgeOfConsent(int):com.google.android.gms.ads.RequestConfiguration$Builder {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // const-string: "Invalid value passed to setTagForUnderAgeOfConsent: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzb:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public setTestDeviceIds(java.util.List):com.google.android.gms.ads.RequestConfiguration$Builder {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzd:java.util.List
        // field-ref: com.google.android.gms.ads.RequestConfiguration$Builder->zzd:java.util.List
        // invoke: java.util.List.clear():void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
}
