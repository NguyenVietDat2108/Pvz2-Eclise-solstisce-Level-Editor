package com.google.android.gms.internal.play_billing;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes2.dex
public final class zza {
    public static final int zza;

    static <clinit>():void {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.play_billing.zza->zza:int
        // invoke: java.lang.Runtime.getRuntime():java.lang.Runtime
        // invoke: java.lang.Runtime.availableProcessors():int
    }
    public static zza(android.os.Bundle, java.lang.String):int {
        // registers=5, insnsUnits=69, instructions=36, tries=0
        // const-string: "Unexpected null bundle received!"
        // const-string: "RESPONSE_CODE"
        // const-string: "getResponseCodeFromBundle() got null response code, assuming OK"
        // const-string: "Unexpected type for bundle response code: "
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
    }
    public static zzb(com.android.billingclient.api.AcknowledgePurchaseParams, java.lang.String):android.os.Bundle {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "playBillingLibraryVersion"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public static zzc(com.android.billingclient.api.ConsumeParams, boolean, java.lang.String):android.os.Bundle {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "playBillingLibraryVersion"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public static zzd(int, boolean, java.lang.String, java.lang.String, java.util.ArrayList):android.os.Bundle {
        // registers=8, insnsUnits=68, instructions=35, tries=0
        // const-string: "playBillingLibraryVersion"
        // const-string: "enablePendingPurchases"
        // const-string: "SKU_OFFER_ID_TOKEN_LIST"
        // type-ref: android.os.Bundle
        // type-ref: java.util.ArrayList
        // type-ref: com.android.billingclient.api.zzaq
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
    }
    public static zze(com.android.billingclient.api.BillingFlowParams, boolean, boolean, java.lang.String):android.os.Bundle {
        // registers=8, insnsUnits=151, instructions=71, tries=0
        // const-string: "playBillingLibraryVersion"
        // const-string: "prorationMode"
        // const-string: "accountId"
        // const-string: "obfuscatedProfileId"
        // const-string: "vr"
        // const-string: "skusToReplace"
        // const-string: "oldSkuPurchaseToken"
        // const-string: "oldSkuPurchaseId"
        // const-string: "paymentsPurchaseParams"
        // const-string: "enablePendingPurchases"
        // type-ref: android.os.Bundle
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingFlowParams.zzb():int
        // invoke: com.android.billingclient.api.BillingFlowParams.zzb():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.android.billingclient.api.BillingFlowParams.zzf():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.android.billingclient.api.BillingFlowParams.zzf():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingFlowParams.zzg():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.android.billingclient.api.BillingFlowParams.zzg():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingFlowParams.getVrPurchaseFlow():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: com.android.billingclient.api.BillingFlowParams.zzh():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.android.billingclient.api.BillingFlowParams.zzh():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    public static zzf(boolean, boolean, java.lang.String):android.os.Bundle {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "playBillingLibraryVersion"
        // const-string: "enablePendingPurchases"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    public static zzg(android.content.Intent, java.lang.String):com.android.billingclient.api.BillingResult {
        // registers=4, insnsUnits=58, instructions=28, tries=0
        // const-string: "BillingHelper"
        // const-string: "Got null intent!"
        // const-string: "An internal error occurred."
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingResult.newBuilder():com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setResponseCode(int):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setDebugMessage(java.lang.String):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.build():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingResult.newBuilder():com.android.billingclient.api.BillingResult$Builder
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.internal.play_billing.zza.zza(android.os.Bundle, java.lang.String):int
        // invoke: com.android.billingclient.api.BillingResult$Builder.setResponseCode(int):com.android.billingclient.api.BillingResult$Builder
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.internal.play_billing.zza.zzh(android.os.Bundle, java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.BillingResult$Builder.setDebugMessage(java.lang.String):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.build():com.android.billingclient.api.BillingResult
    }
    public static zzh(android.os.Bundle, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=65, instructions=33, tries=0
        // const-string: ""
        // const-string: "Unexpected null bundle received!"
        // const-string: "DEBUG_MESSAGE"
        // const-string: "getDebugMessageFromBundle() got null response code, assuming OK"
        // const-string: "Unexpected type for debug message: "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
    }
    public static zzi(android.os.Bundle):java.util.List {
        // registers=6, insnsUnits=98, instructions=50, tries=0
        // const-string: "INAPP_PURCHASE_DATA_LIST"
        // const-string: "INAPP_DATA_SIGNATURE_LIST"
        // const-string: "BillingHelper"
        // const-string: "Couldn't find purchase lists, trying to find single data."
        // const-string: "INAPP_PURCHASE_DATA"
        // const-string: "INAPP_DATA_SIGNATURE"
        // const-string: "Couldn't find single purchase data as well."
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.play_billing.zza.zzl(java.lang.String, java.lang.String):com.android.billingclient.api.Purchase
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzl(java.lang.String, java.lang.String):com.android.billingclient.api.Purchase
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static zzj(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public static zzk(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private static zzl(java.lang.String, java.lang.String):com.android.billingclient.api.Purchase {
        // registers=5, insnsUnits=57, instructions=29, tries=1
        // const-string: "BillingHelper"
        // const-string: "Got JSONException while parsing purchase data: "
        // const-string: "Received a bad purchase data."
        // type-ref: com.android.billingclient.api.Purchase
        // type-ref: java.lang.StringBuilder
        // invoke: com.android.billingclient.api.Purchase.<init>(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
    }
}
