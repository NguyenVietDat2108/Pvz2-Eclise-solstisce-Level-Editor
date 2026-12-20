package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class ResultCallbacks implements com.google.android.gms.common.api.ResultCallback {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract onFailure(com.google.android.gms.common.api.Status):void {
    }
    public final onResult(com.google.android.gms.common.api.Result):void {
        // registers=5, insnsUnits=66, instructions=32, tries=1
        // const-string: "Unable to release "
        // const-string: "ResultCallbacks"
        // type-ref: com.google.android.gms.common.api.Releasable
        // type-ref: com.google.android.gms.common.api.Releasable
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.common.api.Result.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.common.api.ResultCallbacks.onSuccess(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.ResultCallbacks.onFailure(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.Releasable.release():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public abstract onSuccess(com.google.android.gms.common.api.Result):void {
    }
}
