package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class BillingFlowParams {
    public static final java.lang.String EXTRA_PARAM_KEY_ACCOUNT_ID;
    public static final java.lang.String EXTRA_PARAM_KEY_OLD_SKUS;
    public static final java.lang.String EXTRA_PARAM_KEY_OLD_SKU_PURCHASE_TOKEN;
    public static final java.lang.String EXTRA_PARAM_KEY_REPLACE_SKUS_PRORATION_MODE;
    public static final java.lang.String EXTRA_PARAM_KEY_VR;
    private boolean zza;
    private java.lang.String zzb;
    private java.lang.String zzc;
    private java.lang.String zzd;
    private int zze;
    private java.util.ArrayList zzf;
    private boolean zzg;

    private <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zze:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.android.billingclient.api.zzai):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zze:int
        // invoke: java.lang.Object.<init>():void
    }
    public static newBuilder():com.android.billingclient.api.BillingFlowParams$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.android.billingclient.api.BillingFlowParams$Builder
        // invoke: com.android.billingclient.api.BillingFlowParams$Builder.<init>(com.android.billingclient.api.zzai):void
    }
    static zza(com.android.billingclient.api.BillingFlowParams, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zze:int
    }
    static zzc(com.android.billingclient.api.BillingFlowParams, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzb:java.lang.String
    }
    static zzd(com.android.billingclient.api.BillingFlowParams, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzd:java.lang.String
    }
    static zze(com.android.billingclient.api.BillingFlowParams, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzc:java.lang.String
    }
    static zzi(com.android.billingclient.api.BillingFlowParams, java.util.ArrayList):java.util.ArrayList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzf:java.util.ArrayList
    }
    static zzk(com.android.billingclient.api.BillingFlowParams, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzg:boolean
    }
    static zzl(com.android.billingclient.api.BillingFlowParams, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zza:boolean
    }
    public getVrPurchaseFlow():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzg:boolean
    }
    public final zzb():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zze:int
    }
    public final zzf():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzb:java.lang.String
    }
    public final zzg():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzd:java.lang.String
    }
    public final zzh():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzc:java.lang.String
    }
    public final zzj():java.util.ArrayList {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzf:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
    }
    final zzm():boolean {
        // registers=2, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzg:boolean
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingFlowParams->zzd:java.lang.String
        // field-ref: com.android.billingclient.api.BillingFlowParams->zze:int
        // field-ref: com.android.billingclient.api.BillingFlowParams->zza:boolean
    }
}
