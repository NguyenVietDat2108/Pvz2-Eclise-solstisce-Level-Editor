package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public final class BillingResult {
    private int zza;
    private java.lang.String zzb;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static newBuilder():com.android.billingclient.api.BillingResult$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.<init>(com.android.billingclient.api.zzaj):void
    }
    static zza(com.android.billingclient.api.BillingResult, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingResult->zza:int
    }
    static zzb(com.android.billingclient.api.BillingResult, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingResult->zzb:java.lang.String
    }
    public getDebugMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingResult->zzb:java.lang.String
    }
    public getResponseCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingResult->zza:int
    }
}
