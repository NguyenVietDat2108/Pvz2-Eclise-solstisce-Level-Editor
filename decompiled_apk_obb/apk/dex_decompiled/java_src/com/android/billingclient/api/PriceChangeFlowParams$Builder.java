package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class PriceChangeFlowParams$Builder {
    private com.android.billingclient.api.SkuDetails zza;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.android.billingclient.api.PriceChangeFlowParams {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "SkuDetails must be set"
        // type-ref: com.android.billingclient.api.PriceChangeFlowParams
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.android.billingclient.api.PriceChangeFlowParams$Builder->zza:com.android.billingclient.api.SkuDetails
        // field-ref: com.android.billingclient.api.PriceChangeFlowParams$Builder->zza:com.android.billingclient.api.SkuDetails
        // invoke: com.android.billingclient.api.PriceChangeFlowParams.<init>():void
        // invoke: com.android.billingclient.api.PriceChangeFlowParams.zza(com.android.billingclient.api.PriceChangeFlowParams, com.android.billingclient.api.SkuDetails):com.android.billingclient.api.SkuDetails
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setSkuDetails(com.android.billingclient.api.SkuDetails):com.android.billingclient.api.PriceChangeFlowParams$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.PriceChangeFlowParams$Builder->zza:com.android.billingclient.api.SkuDetails
    }
}
