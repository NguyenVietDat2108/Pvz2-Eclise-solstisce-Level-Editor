package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzg implements java.lang.Runnable {
    private final java.lang.String zza;
    private final java.lang.String zzb;
    private final com.google.android.gms.internal.consent_sdk.zzi[] zzc;

    <init>(java.lang.String, java.lang.String, com.google.android.gms.internal.consent_sdk.zzi[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzg->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzg->zzc:com.google.android.gms.internal.consent_sdk.zzi[]
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=10, insnsUnits=254, instructions=120, tries=2
        // const-string: "UserMessagingPlatform"
        // const-string: "Error on action: empty action name"
        // const-string: "Action["
        // const-string: "]: "
        // const-string: "Thread interrupted for Action["
        // const-string: "Failed to run Action["
        // const-string: "]: failed to parse args: "
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.concurrent.FutureTask
        // type-ref: com.google.android.gms.internal.consent_sdk.zzf
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.consent_sdk.zzg->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzg->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzg->zzc:com.google.android.gms.internal.consent_sdk.zzi[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.consent_sdk.zzf.<init>(com.google.android.gms.internal.consent_sdk.zzi, java.lang.String, org.json.JSONObject):void
        // invoke: java.util.concurrent.FutureTask.<init>(java.util.concurrent.Callable):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzi.zza():java.util.concurrent.Executor
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: java.util.concurrent.FutureTask.get():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzca.zza(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: com.google.android.gms.internal.consent_sdk.zzca.zza(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
