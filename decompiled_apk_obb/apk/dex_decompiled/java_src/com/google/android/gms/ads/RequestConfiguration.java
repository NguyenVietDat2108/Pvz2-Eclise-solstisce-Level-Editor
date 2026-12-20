package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class RequestConfiguration {
    public static final java.lang.String MAX_AD_CONTENT_RATING_G;
    public static final java.lang.String MAX_AD_CONTENT_RATING_MA;
    public static final java.lang.String MAX_AD_CONTENT_RATING_PG;
    public static final java.lang.String MAX_AD_CONTENT_RATING_T;
    public static final java.lang.String MAX_AD_CONTENT_RATING_UNSPECIFIED;
    public static final int TAG_FOR_CHILD_DIRECTED_TREATMENT_FALSE;
    public static final int TAG_FOR_CHILD_DIRECTED_TREATMENT_TRUE;
    public static final int TAG_FOR_CHILD_DIRECTED_TREATMENT_UNSPECIFIED;
    public static final int TAG_FOR_UNDER_AGE_OF_CONSENT_FALSE;
    public static final int TAG_FOR_UNDER_AGE_OF_CONSENT_TRUE;
    public static final int TAG_FOR_UNDER_AGE_OF_CONSENT_UNSPECIFIED;
    public static final java.util.List zza;
    private final int zzb;
    private final int zzc;
    private final java.lang.String zzd;
    private final java.util.List zze;

    static <clinit>():void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // const-string: "MA"
        // const-string: "T"
        // const-string: "PG"
        // const-string: "G"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zza:java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    <init>(int, int, java.lang.String, java.util.List, com.google.android.gms.ads.zzc):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zzb:int
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zzc:int
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zzd:java.lang.String
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zze:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public getMaxAdContentRating():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: ""
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zzd:java.lang.String
    }
    public getTagForChildDirectedTreatment():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zzb:int
    }
    public getTagForUnderAgeOfConsent():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zzc:int
    }
    public getTestDeviceIds():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zze:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public toBuilder():com.google.android.gms.ads.RequestConfiguration$Builder {
        // registers=3, insnsUnits=26, instructions=11, tries=0
        // type-ref: com.google.android.gms.ads.RequestConfiguration$Builder
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zzb:int
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zzc:int
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zzd:java.lang.String
        // field-ref: com.google.android.gms.ads.RequestConfiguration->zze:java.util.List
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.<init>():void
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.setTagForChildDirectedTreatment(int):com.google.android.gms.ads.RequestConfiguration$Builder
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.setTagForUnderAgeOfConsent(int):com.google.android.gms.ads.RequestConfiguration$Builder
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.setMaxAdContentRating(java.lang.String):com.google.android.gms.ads.RequestConfiguration$Builder
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.setTestDeviceIds(java.util.List):com.google.android.gms.ads.RequestConfiguration$Builder
    }
}
