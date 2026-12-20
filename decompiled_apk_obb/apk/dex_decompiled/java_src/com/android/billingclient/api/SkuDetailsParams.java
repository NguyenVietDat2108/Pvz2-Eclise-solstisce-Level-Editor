package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class SkuDetailsParams {
    private java.lang.String zza;
    private java.util.List zzb;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static newBuilder():com.android.billingclient.api.SkuDetailsParams$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.android.billingclient.api.SkuDetailsParams$Builder
        // invoke: com.android.billingclient.api.SkuDetailsParams$Builder.<init>(com.android.billingclient.api.zzan):void
    }
    static zza(com.android.billingclient.api.SkuDetailsParams, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.SkuDetailsParams->zza:java.lang.String
    }
    static zzb(com.android.billingclient.api.SkuDetailsParams, java.util.List):java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.SkuDetailsParams->zzb:java.util.List
    }
    public getSkuType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.SkuDetailsParams->zza:java.lang.String
    }
    public getSkusList():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.SkuDetailsParams->zzb:java.util.List
    }
}
