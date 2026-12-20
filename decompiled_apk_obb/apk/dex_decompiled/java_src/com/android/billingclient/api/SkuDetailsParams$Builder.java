package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class SkuDetailsParams$Builder {
    private java.lang.String zza;
    private java.util.List zzb;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.android.billingclient.api.zzan):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.android.billingclient.api.SkuDetailsParams {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // const-string: "SKU list or SkuWithOffer list must be set"
        // const-string: "SKU type must be set"
        // type-ref: com.android.billingclient.api.SkuDetailsParams
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.android.billingclient.api.SkuDetailsParams$Builder->zza:java.lang.String
        // field-ref: com.android.billingclient.api.SkuDetailsParams$Builder->zzb:java.util.List
        // field-ref: com.android.billingclient.api.SkuDetailsParams$Builder->zza:java.lang.String
        // field-ref: com.android.billingclient.api.SkuDetailsParams$Builder->zzb:java.util.List
        // invoke: com.android.billingclient.api.SkuDetailsParams.<init>():void
        // invoke: com.android.billingclient.api.SkuDetailsParams.zza(com.android.billingclient.api.SkuDetailsParams, java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.SkuDetailsParams.zzb(com.android.billingclient.api.SkuDetailsParams, java.util.List):java.util.List
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setSkusList(java.util.List):com.android.billingclient.api.SkuDetailsParams$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.android.billingclient.api.SkuDetailsParams$Builder->zzb:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public setType(java.lang.String):com.android.billingclient.api.SkuDetailsParams$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.SkuDetailsParams$Builder->zza:java.lang.String
    }
}
