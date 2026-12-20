package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class ResolvingResultCallbacks extends com.google.android.gms.common.api.ResultCallbacks {
    private final android.app.Activity zza;
    private final int zzb;

    protected <init>(android.app.Activity, int):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Activity must not be null"
        // field-ref: com.google.android.gms.common.api.ResolvingResultCallbacks->zza:android.app.Activity
        // field-ref: com.google.android.gms.common.api.ResolvingResultCallbacks->zzb:int
        // invoke: com.google.android.gms.common.api.ResultCallbacks.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final onFailure(com.google.android.gms.common.api.Status):void {
        // registers=4, insnsUnits=37, instructions=18, tries=1
        // const-string: "ResolvingResultCallback"
        // const-string: "Failed to start resolution"
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.ResolvingResultCallbacks->zza:android.app.Activity
        // field-ref: com.google.android.gms.common.api.ResolvingResultCallbacks->zzb:int
        // invoke: com.google.android.gms.common.api.Status.hasResolution():boolean
        // invoke: com.google.android.gms.common.api.Status.startResolutionForResult(android.app.Activity, int):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.ResolvingResultCallbacks.onUnresolvableFailure(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.ResolvingResultCallbacks.onUnresolvableFailure(com.google.android.gms.common.api.Status):void
    }
    public abstract onSuccess(com.google.android.gms.common.api.Result):void {
    }
    public abstract onUnresolvableFailure(com.google.android.gms.common.api.Status):void {
    }
}
