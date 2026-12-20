package com.facebook.ads;
// SourceFile: AdExperienceType.java from classes.dex
public final enum AdExperienceType extends java.lang.Enum {
    private static final com.facebook.ads.AdExperienceType[] $VALUES;
    public static final enum com.facebook.ads.AdExperienceType AD_EXPERIENCE_TYPE_INTERSTITIAL;
    public static final enum com.facebook.ads.AdExperienceType AD_EXPERIENCE_TYPE_REWARDED;
    public static final enum com.facebook.ads.AdExperienceType AD_EXPERIENCE_TYPE_REWARDED_INTERSTITIAL;
    private java.lang.String adExperienceType;

    static <clinit>():void {
        // registers=8, insnsUnits=48, instructions=25, tries=0
        // const-string: "AD_EXPERIENCE_TYPE_REWARDED"
        // const-string: "ad_experience_config_rewarded"
        // const-string: "AD_EXPERIENCE_TYPE_REWARDED_INTERSTITIAL"
        // const-string: "ad_experience_config_rewarded_interstitial"
        // const-string: "AD_EXPERIENCE_TYPE_INTERSTITIAL"
        // const-string: "ad_experience_config_interstitial"
        // type-ref: com.facebook.ads.AdExperienceType
        // type-ref: com.facebook.ads.AdExperienceType
        // type-ref: com.facebook.ads.AdExperienceType
        // type-ref: com.facebook.ads.AdExperienceType[]
        // field-ref: com.facebook.ads.AdExperienceType->AD_EXPERIENCE_TYPE_REWARDED:com.facebook.ads.AdExperienceType
        // field-ref: com.facebook.ads.AdExperienceType->AD_EXPERIENCE_TYPE_REWARDED_INTERSTITIAL:com.facebook.ads.AdExperienceType
        // field-ref: com.facebook.ads.AdExperienceType->AD_EXPERIENCE_TYPE_INTERSTITIAL:com.facebook.ads.AdExperienceType
        // field-ref: com.facebook.ads.AdExperienceType->$VALUES:com.facebook.ads.AdExperienceType[]
        // invoke: com.facebook.ads.AdExperienceType.<init>(java.lang.String, int, java.lang.String):void
        // invoke: com.facebook.ads.AdExperienceType.<init>(java.lang.String, int, java.lang.String):void
        // invoke: com.facebook.ads.AdExperienceType.<init>(java.lang.String, int, java.lang.String):void
    }
    private <init>(java.lang.String, int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AdExperienceType->adExperienceType:java.lang.String
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.facebook.ads.AdExperienceType {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.AdExperienceType
        // type-ref: com.facebook.ads.AdExperienceType
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.facebook.ads.AdExperienceType[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.AdExperienceType[]
        // field-ref: com.facebook.ads.AdExperienceType->$VALUES:com.facebook.ads.AdExperienceType[]
        // invoke: com.facebook.ads.AdExperienceType[].clone():java.lang.Object
    }
    public getAdExperienceType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.AdExperienceType->adExperienceType:java.lang.String
    }
}
