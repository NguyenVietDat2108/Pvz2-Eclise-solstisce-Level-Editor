package com.google.android.gms.plus;
// from classes2.dex
final class zzc extends com.google.android.gms.common.api.Api$AbstractClientBuilder {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.Api$AbstractClientBuilder.<init>():void
    }
    public final buildClient(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, java.lang.Object, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.Api$Client {
        // registers=25, insnsUnits=78, instructions=40, tries=0
        // type-ref: com.google.android.gms.plus.Plus$PlusOptions
        // type-ref: com.google.android.gms.plus.Plus$PlusOptions
        // type-ref: com.google.android.gms.plus.internal.zzh
        // type-ref: com.google.android.gms.plus.internal.zzn
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.plus.internal.PlusCommonExtras
        // field-ref: android.accounts.Account->name:java.lang.String
        // field-ref: com.google.android.gms.plus.Plus$PlusOptions->zzh:java.util.Set
        // invoke: com.google.android.gms.plus.Plus$PlusOptions.<init>(com.google.android.gms.plus.zzc):void
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAccountOrDefault():android.accounts.Account
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAllRequestedScopes():java.util.Set
        // invoke: com.google.android.gms.common.util.ScopeUtil.toScopeString(java.util.Set):java.lang.String[]
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.plus.internal.PlusCommonExtras.<init>():void
        // invoke: com.google.android.gms.plus.internal.zzn.<init>(java.lang.String, java.lang.String[], java.lang.String[], java.lang.String[], java.lang.String, java.lang.String, java.lang.String, com.google.android.gms.plus.internal.PlusCommonExtras):void
        // invoke: com.google.android.gms.plus.internal.zzh.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.plus.internal.zzn, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    public final getPriority():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
