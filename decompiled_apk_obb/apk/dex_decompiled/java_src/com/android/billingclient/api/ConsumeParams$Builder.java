package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public final class ConsumeParams$Builder {
    private java.lang.String zza;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.android.billingclient.api.zzal):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.android.billingclient.api.ConsumeParams {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "Purchase token must be set"
        // type-ref: com.android.billingclient.api.ConsumeParams
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.android.billingclient.api.ConsumeParams$Builder->zza:java.lang.String
        // field-ref: com.android.billingclient.api.ConsumeParams$Builder->zza:java.lang.String
        // invoke: com.android.billingclient.api.ConsumeParams.<init>(com.android.billingclient.api.zzal):void
        // invoke: com.android.billingclient.api.ConsumeParams.zza(com.android.billingclient.api.ConsumeParams, java.lang.String):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setPurchaseToken(java.lang.String):com.android.billingclient.api.ConsumeParams$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.ConsumeParams$Builder->zza:java.lang.String
    }
}
