package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zabx implements com.google.android.gms.tasks.OnCompleteListener {
    private final com.google.android.gms.common.api.internal.GoogleApiManager zaa;
    private final int zab;
    private final com.google.android.gms.common.api.internal.ApiKey zac;
    private final long zad;

    <init>(com.google.android.gms.common.api.internal.GoogleApiManager, int, com.google.android.gms.common.api.internal.ApiKey, long, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabx->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabx->zab:int
        // field-ref: com.google.android.gms.common.api.internal.zabx->zac:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabx->zad:long
        // invoke: java.lang.Object.<init>():void
    }
    static zaa(com.google.android.gms.common.api.internal.GoogleApiManager, int, com.google.android.gms.common.api.internal.ApiKey):com.google.android.gms.common.api.internal.zabx {
        // registers=13, insnsUnits=100, instructions=57, tries=0
        // type-ref: com.google.android.gms.common.internal.BaseGmsClient
        // type-ref: com.google.android.gms.common.internal.BaseGmsClient
        // type-ref: com.google.android.gms.common.api.internal.zabx
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zam():boolean
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfigManager.getInstance():com.google.android.gms.common.internal.RootTelemetryConfigManager
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfigManager.getConfig():com.google.android.gms.common.internal.RootTelemetryConfiguration
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getMethodInvocationTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getMethodTimingTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zag(com.google.android.gms.common.api.internal.ApiKey):com.google.android.gms.common.api.internal.zabl
        // invoke: com.google.android.gms.common.api.internal.zabl.zaf():com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.zabl.zaf():com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.hasConnectionInfo():boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.isConnecting():boolean
        // invoke: com.google.android.gms.common.api.internal.zabx.zab(com.google.android.gms.common.api.internal.zabl, com.google.android.gms.common.internal.BaseGmsClient, int):com.google.android.gms.common.internal.ConnectionTelemetryConfiguration
        // invoke: com.google.android.gms.common.api.internal.zabl.zas():void
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMethodTimingTelemetryEnabled():boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.common.api.internal.zabx.<init>(com.google.android.gms.common.api.internal.GoogleApiManager, int, com.google.android.gms.common.api.internal.ApiKey, long, java.lang.String, java.lang.String):void
    }
    private static zab(com.google.android.gms.common.api.internal.zabl, com.google.android.gms.common.internal.BaseGmsClient, int):com.google.android.gms.common.internal.ConnectionTelemetryConfiguration {
        // registers=5, insnsUnits=52, instructions=29, tries=0
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getTelemetryConfiguration():com.google.android.gms.common.internal.ConnectionTelemetryConfiguration
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMethodInvocationTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMethodInvocationMethodKeyAllowlist():int[]
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMethodInvocationMethodKeyDisallowlist():int[]
        // invoke: com.google.android.gms.common.util.ArrayUtils.contains(int[], int):boolean
        // invoke: com.google.android.gms.common.util.ArrayUtils.contains(int[], int):boolean
        // invoke: com.google.android.gms.common.api.internal.zabl.zar():int
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMaxMethodInvocationsLogged():int
    }
    public final onComplete(com.google.android.gms.tasks.Task):void {
        // registers=23, insnsUnits=240, instructions=138, tries=0
        // type-ref: com.google.android.gms.common.internal.BaseGmsClient
        // type-ref: com.google.android.gms.common.internal.BaseGmsClient
        // type-ref: com.google.android.gms.common.api.ApiException
        // type-ref: com.google.android.gms.common.api.ApiException
        // type-ref: com.google.android.gms.common.internal.MethodInvocation
        // field-ref: com.google.android.gms.common.api.internal.zabx->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabx->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabx->zac:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabx->zad:long
        // field-ref: com.google.android.gms.common.api.internal.zabx->zab:int
        // field-ref: com.google.android.gms.common.api.internal.zabx->zad:long
        // field-ref: com.google.android.gms.common.api.internal.zabx->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabx->zad:long
        // field-ref: com.google.android.gms.common.api.internal.zabx->zab:int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zam():boolean
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfigManager.getInstance():com.google.android.gms.common.internal.RootTelemetryConfigManager
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfigManager.getConfig():com.google.android.gms.common.internal.RootTelemetryConfiguration
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getMethodInvocationTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zag(com.google.android.gms.common.api.internal.ApiKey):com.google.android.gms.common.api.internal.zabl
        // invoke: com.google.android.gms.common.api.internal.zabl.zaf():com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.zabl.zaf():com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getGCoreServiceId():int
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getMethodTimingTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getBatchPeriodMillis():int
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getMaxMethodInvocationsInBatch():int
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getVersion():int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.hasConnectionInfo():boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.isConnecting():boolean
        // invoke: com.google.android.gms.common.api.internal.zabx.zab(com.google.android.gms.common.api.internal.zabl, com.google.android.gms.common.internal.BaseGmsClient, int):com.google.android.gms.common.internal.ConnectionTelemetryConfiguration
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMethodTimingTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMaxMethodInvocationsLogged():int
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.isCanceled():boolean
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: com.google.android.gms.common.api.ApiException.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.common.api.Status.getConnectionResult():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.common.internal.MethodInvocation.<init>(int, int, int, long, long, java.lang.String, java.lang.String, int):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zar(com.google.android.gms.common.internal.MethodInvocation, int, long, int):void
    }
}
