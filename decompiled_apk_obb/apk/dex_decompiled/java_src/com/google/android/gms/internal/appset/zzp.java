package com.google.android.gms.internal.appset;
// SourceFile: com.google.android.gms:play-services-appset@@16.0.0 from classes2.dex
public final class zzp extends com.google.android.gms.common.api.GoogleApi implements com.google.android.gms.appset.AppSetIdClient {
    private static final com.google.android.gms.common.api.Api$ClientKey zza;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder zzb;
    private static final com.google.android.gms.common.api.Api zzc;
    private final android.content.Context zzd;
    private final com.google.android.gms.common.GoogleApiAvailabilityLight zze;

    static <clinit>():void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "AppSet.API"
        // type-ref: com.google.android.gms.common.api.Api$ClientKey
        // type-ref: com.google.android.gms.internal.appset.zzn
        // type-ref: com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.internal.appset.zzp->zza:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.internal.appset.zzp->zzb:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.internal.appset.zzp->zzc:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.Api$ClientKey.<init>():void
        // invoke: com.google.android.gms.internal.appset.zzn.<init>():void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
    }
    <init>(android.content.Context, com.google.android.gms.common.GoogleApiAvailabilityLight):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.appset.zzp->zzc:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.Api$ApiOptions->NO_OPTIONS:com.google.android.gms.common.api.Api$ApiOptions$NoOptions
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings->DEFAULT_SETTINGS:com.google.android.gms.common.api.GoogleApi$Settings
        // field-ref: com.google.android.gms.internal.appset.zzp->zzd:android.content.Context
        // field-ref: com.google.android.gms.internal.appset.zzp->zze:com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
    }
    public final getAppSetIdInfo():com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=74, instructions=37, tries=0
        // type-ref: com.google.android.gms.common.Feature[]
        // type-ref: com.google.android.gms.internal.appset.zzm
        // type-ref: com.google.android.gms.common.api.ApiException
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.appset.zzp->zze:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.internal.appset.zzp->zzd:android.content.Context
        // field-ref: com.google.android.gms.appset.zze->zza:com.google.android.gms.common.Feature
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context, int):int
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.builder():com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.setFeatures(com.google.android.gms.common.Feature[]):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.internal.appset.zzm.<init>(com.google.android.gms.internal.appset.zzp):void
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.run(com.google.android.gms.common.api.internal.RemoteCall):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.setAutoResolveMissingFeatures(boolean):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.setMethodKey(int):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.build():com.google.android.gms.common.api.internal.TaskApiCall
        // invoke: com.google.android.gms.internal.appset.zzp.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.ApiException.<init>(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.tasks.Tasks.forException(java.lang.Exception):com.google.android.gms.tasks.Task
    }
}
