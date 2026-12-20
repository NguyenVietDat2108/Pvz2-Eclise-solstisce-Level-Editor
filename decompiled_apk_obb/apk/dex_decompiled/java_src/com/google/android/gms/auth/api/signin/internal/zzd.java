package com.google.android.gms.auth.api.signin.internal;
// from classes.dex
public final class zzd implements java.lang.Runnable {
    private static final com.google.android.gms.common.logging.Logger zzbd;
    private final java.lang.String zzbe;
    private final com.google.android.gms.common.api.internal.StatusPendingResult zzbf;

    static <clinit>():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "RevokeAccessOperation"
        // type-ref: com.google.android.gms.common.logging.Logger
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzd->zzbd:com.google.android.gms.common.logging.Logger
        // invoke: com.google.android.gms.common.logging.Logger.<init>(java.lang.String, java.lang.String[]):void
    }
    private <init>(java.lang.String):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.api.internal.StatusPendingResult
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzd->zzbe:java.lang.String
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzd->zzbf:com.google.android.gms.common.api.internal.StatusPendingResult
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.api.internal.StatusPendingResult.<init>(com.google.android.gms.common.api.GoogleApiClient):void
    }
    public static zzc(java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=2, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzd
        // type-ref: java.lang.Thread
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzd->zzbf:com.google.android.gms.common.api.internal.StatusPendingResult
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.PendingResults.immediateFailedResult(com.google.android.gms.common.api.Result, com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.auth.api.signin.internal.zzd.<init>(java.lang.String):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
    }
    public final run():void {
        // registers=7, insnsUnits=168, instructions=83, tries=1
        // const-string: "https://accounts.google.com/o/oauth2/revoke?token="
        // const-string: "Content-Type"
        // const-string: "application/x-www-form-urlencoded"
        // const-string: "Unable to revoke access!"
        // const-string: "Response Code: "
        // const-string: "Exception when revoking access: "
        // const-string: "IOException when revoking access: "
        // type-ref: java.net.URL
        // type-ref: java.lang.String
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.api.Status->RESULT_INTERNAL_ERROR:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzd->zzbe:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzd->zzbd:com.google.android.gms.common.logging.Logger
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzd->zzbd:com.google.android.gms.common.logging.Logger
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzd->zzbd:com.google.android.gms.common.logging.Logger
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzd->zzbd:com.google.android.gms.common.logging.Logger
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzd->zzbf:com.google.android.gms.common.api.internal.StatusPendingResult
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: com.google.android.gms.common.logging.Logger.e(java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.d(java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.logging.Logger.e(java.lang.String, java.lang.Object[]):void
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.logging.Logger.e(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.common.api.internal.StatusPendingResult.setResult(com.google.android.gms.common.api.Result):void
    }
}
