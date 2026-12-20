package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class BillingFlowParams$Builder {
    private java.lang.String zza;
    private java.lang.String zzb;
    private java.lang.String zzc;
    private int zzd;
    private java.util.ArrayList zze;
    private boolean zzf;

    private <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zzd:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.android.billingclient.api.zzai):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zzd:int
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.android.billingclient.api.BillingFlowParams {
        // registers=11, insnsUnits=240, instructions=124, tries=0
        // const-string: "SKU cannot be null."
        // const-string: "play_pass_subs"
        // const-string: "SKUs should have the same type."
        // const-string: "All SKUs must have the same package name."
        // const-string: "SkuDetails must be provided."
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.android.billingclient.api.BillingFlowParams
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zze:java.util.ArrayList
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zze:java.util.ArrayList
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zze:java.util.ArrayList
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zze:java.util.ArrayList
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zze:java.util.ArrayList
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zze:java.util.ArrayList
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zze:java.util.ArrayList
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zza:java.lang.String
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zzc:java.lang.String
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zzd:int
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zze:java.util.ArrayList
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zzf:boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.getType():java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.android.billingclient.api.SkuDetails.getType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.android.billingclient.api.SkuDetails.getType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.android.billingclient.api.SkuDetails.zzc():java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.android.billingclient.api.SkuDetails.getType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.android.billingclient.api.SkuDetails.zzc():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.android.billingclient.api.BillingFlowParams.<init>(com.android.billingclient.api.zzai):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.zzc():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.android.billingclient.api.BillingFlowParams.zzl(com.android.billingclient.api.BillingFlowParams, boolean):boolean
        // invoke: com.android.billingclient.api.BillingFlowParams.zzc(com.android.billingclient.api.BillingFlowParams, java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.BillingFlowParams.zzd(com.android.billingclient.api.BillingFlowParams, java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.BillingFlowParams.zze(com.android.billingclient.api.BillingFlowParams, java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.BillingFlowParams.zza(com.android.billingclient.api.BillingFlowParams, int):int
        // invoke: com.android.billingclient.api.BillingFlowParams.zzi(com.android.billingclient.api.BillingFlowParams, java.util.ArrayList):java.util.ArrayList
        // invoke: com.android.billingclient.api.BillingFlowParams.zzk(com.android.billingclient.api.BillingFlowParams, boolean):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setObfuscatedAccountId(java.lang.String):com.android.billingclient.api.BillingFlowParams$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zza:java.lang.String
    }
    public setObfuscatedProfileId(java.lang.String):com.android.billingclient.api.BillingFlowParams$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zzc:java.lang.String
    }
    public setSkuDetails(com.android.billingclient.api.SkuDetails):com.android.billingclient.api.BillingFlowParams$Builder {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zze:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public setSubscriptionUpdateParams(com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams):com.android.billingclient.api.BillingFlowParams$Builder {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zzd:int
        // invoke: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams.getOldSkuPurchaseToken():java.lang.String
        // invoke: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams.getReplaceSkusProrationMode():int
    }
    public setVrPurchaseFlow(boolean):com.android.billingclient.api.BillingFlowParams$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$Builder->zzf:boolean
    }
}
