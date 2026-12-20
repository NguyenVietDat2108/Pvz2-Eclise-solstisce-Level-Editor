package com.google.android.gms.common.internal.service;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zao extends com.google.android.gms.common.api.GoogleApi implements com.google.android.gms.common.internal.TelemetryLoggingClient {
    public static final int zab;
    private static final com.google.android.gms.common.api.Api$ClientKey zac;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder zad;
    private static final com.google.android.gms.common.api.Api zae;

    static <clinit>():void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "ClientTelemetry.API"
        // type-ref: com.google.android.gms.common.api.Api$ClientKey
        // type-ref: com.google.android.gms.common.internal.service.zan
        // type-ref: com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.internal.service.zao->zac:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.common.internal.service.zao->zad:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.internal.service.zao->zae:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.Api$ClientKey.<init>():void
        // invoke: com.google.android.gms.common.internal.service.zan.<init>():void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
    }
    public <init>(android.content.Context, com.google.android.gms.common.internal.TelemetryLoggingOptions):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.service.zao->zae:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings->DEFAULT_SETTINGS:com.google.android.gms.common.api.GoogleApi$Settings
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
    }
    public final log(com.google.android.gms.common.internal.TelemetryData):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=35, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.Feature[]
        // type-ref: com.google.android.gms.common.internal.service.zam
        // field-ref: com.google.android.gms.internal.base.zad->zaa:com.google.android.gms.common.Feature
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.builder():com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.setFeatures(com.google.android.gms.common.Feature[]):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.setAutoResolveMissingFeatures(boolean):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.internal.service.zam.<init>(com.google.android.gms.common.internal.TelemetryData):void
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.run(com.google.android.gms.common.api.internal.RemoteCall):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.build():com.google.android.gms.common.api.internal.TaskApiCall
        // invoke: com.google.android.gms.common.api.GoogleApi.doBestEffortWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
}
