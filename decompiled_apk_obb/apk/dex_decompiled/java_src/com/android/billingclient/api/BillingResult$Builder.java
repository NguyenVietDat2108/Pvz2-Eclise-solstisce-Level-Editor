package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class BillingResult$Builder {
    private int zza;
    private java.lang.String zzb;

    private <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: ""
        // field-ref: com.android.billingclient.api.BillingResult$Builder->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.android.billingclient.api.zzaj):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: ""
        // field-ref: com.android.billingclient.api.BillingResult$Builder->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.android.billingclient.api.BillingResult {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // type-ref: com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingResult$Builder->zza:int
        // field-ref: com.android.billingclient.api.BillingResult$Builder->zzb:java.lang.String
        // invoke: com.android.billingclient.api.BillingResult.<init>():void
        // invoke: com.android.billingclient.api.BillingResult.zza(com.android.billingclient.api.BillingResult, int):int
        // invoke: com.android.billingclient.api.BillingResult.zzb(com.android.billingclient.api.BillingResult, java.lang.String):java.lang.String
    }
    public setDebugMessage(java.lang.String):com.android.billingclient.api.BillingResult$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingResult$Builder->zzb:java.lang.String
    }
    public setResponseCode(int):com.android.billingclient.api.BillingResult$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingResult$Builder->zza:int
    }
}
