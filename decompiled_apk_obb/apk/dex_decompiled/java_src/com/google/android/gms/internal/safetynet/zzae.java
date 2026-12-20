package com.google.android.gms.internal.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public final class zzae implements com.google.android.gms.safetynet.SafetyNetApi {
    private static final java.lang.String zza;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.safetynet.zzi
        // invoke: com.google.android.gms.internal.safetynet.zzi.<init>(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public static zzb(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, java.lang.String, int[]):com.google.android.gms.common.api.PendingResult {
        // registers=12, insnsUnits=41, instructions=24, tries=0
        // const-string: "Null or empty uri in lookupUri"
        // const-string: "Null threatTypes in lookupUri"
        // type-ref: com.google.android.gms.internal.safetynet.zzk
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.safetynet.zzk.<init>(com.google.android.gms.common.api.GoogleApiClient, int[], int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final attest(com.google.android.gms.common.api.GoogleApiClient, byte[]):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.safetynet.zzae.zza(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String):com.google.android.gms.common.api.PendingResult
    }
    public final enableVerifyApps(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.safetynet.zzm
        // invoke: com.google.android.gms.internal.safetynet.zzm.<init>(com.google.android.gms.internal.safetynet.zzae, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final isVerifyAppsEnabled(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.safetynet.zzl
        // invoke: com.google.android.gms.internal.safetynet.zzl.<init>(com.google.android.gms.internal.safetynet.zzae, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final isVerifyAppsEnabled(android.content.Context):boolean {
        // registers=5, insnsUnits=28, instructions=15, tries=1
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResponse
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.android.gms.safetynet.SafetyNet.getClient(android.content.Context):com.google.android.gms.safetynet.SafetyNetClient
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.isVerifyAppsEnabled():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task, long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResponse.isVerifyAppsEnabled():boolean
    }
    public final listHarmfulApps(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.safetynet.zzn
        // invoke: com.google.android.gms.internal.safetynet.zzn.<init>(com.google.android.gms.internal.safetynet.zzae, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final lookupUri(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String, int[]):com.google.android.gms.common.api.PendingResult {
        // registers=6, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.safetynet.zzae.zzb(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, java.lang.String, int[]):com.google.android.gms.common.api.PendingResult
    }
    public final lookupUri(com.google.android.gms.common.api.GoogleApiClient, java.util.List, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=11, insnsUnits=40, instructions=23, tries=0
        // const-string: "Null or empty uri in lookupUri"
        // const-string: "Null threatTypes in lookupUri"
        // type-ref: com.google.android.gms.internal.safetynet.zzj
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.safetynet.zzj.<init>(com.google.android.gms.internal.safetynet.zzae, com.google.android.gms.common.api.GoogleApiClient, java.util.List, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final verifyWithRecaptcha(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // const-string: "Null or empty site key in verifyWithRecaptcha"
        // type-ref: com.google.android.gms.internal.safetynet.zzo
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.safetynet.zzo.<init>(com.google.android.gms.internal.safetynet.zzae, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
