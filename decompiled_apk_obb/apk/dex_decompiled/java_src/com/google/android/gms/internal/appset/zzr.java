package com.google.android.gms.internal.appset;
// SourceFile: com.google.android.gms:play-services-appset@@16.0.0 from classes2.dex
public final class zzr implements com.google.android.gms.appset.AppSetIdClient {
    private final com.google.android.gms.appset.AppSetIdClient zza;
    private final com.google.android.gms.appset.AppSetIdClient zzb;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.appset.zzp
        // field-ref: com.google.android.gms.internal.appset.zzr->zza:com.google.android.gms.appset.AppSetIdClient
        // field-ref: com.google.android.gms.internal.appset.zzr->zzb:com.google.android.gms.appset.AppSetIdClient
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.appset.zzp.<init>(android.content.Context, com.google.android.gms.common.GoogleApiAvailabilityLight):void
        // invoke: com.google.android.gms.internal.appset.zzl.zzc(android.content.Context):com.google.android.gms.appset.AppSetIdClient
    }
    public static zza(com.google.android.gms.internal.appset.zzr, com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=88, instructions=44, tries=0
        // const-string: "Failed to get app set ID due to an internal error. Please try again later."
        // const-string: "The operation to get app set ID timed out. Please try again later."
        // type-ref: com.google.android.gms.common.api.ApiException
        // type-ref: com.google.android.gms.common.api.ApiException
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // field-ref: com.google.android.gms.internal.appset.zzr->zzb:com.google.android.gms.appset.AppSetIdClient
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.isCanceled():boolean
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: com.google.android.gms.common.api.ApiException.getStatusCode():int
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forException(java.lang.Exception):com.google.android.gms.tasks.Task
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forException(java.lang.Exception):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.appset.AppSetIdClient.getAppSetIdInfo():com.google.android.gms.tasks.Task
    }
    public final getAppSetIdInfo():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.appset.zzq
        // field-ref: com.google.android.gms.internal.appset.zzr->zza:com.google.android.gms.appset.AppSetIdClient
        // invoke: com.google.android.gms.appset.AppSetIdClient.getAppSetIdInfo():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.appset.zzq.<init>(com.google.android.gms.internal.appset.zzr):void
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
}
