package com.google.android.gms.auth.api.phone;
// from classes.dex
public abstract class SmsRetrieverClient extends com.google.android.gms.common.api.GoogleApi implements com.google.android.gms.auth.api.phone.SmsRetrieverApi {
    private static final com.google.android.gms.common.api.Api API;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder CLIENT_BUILDER;
    private static final com.google.android.gms.common.api.Api$ClientKey CLIENT_KEY;

    static <clinit>():void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "SmsRetriever.API"
        // type-ref: com.google.android.gms.common.api.Api$ClientKey
        // type-ref: com.google.android.gms.auth.api.phone.zza
        // type-ref: com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.auth.api.phone.SmsRetrieverClient->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.auth.api.phone.SmsRetrieverClient->CLIENT_BUILDER:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.auth.api.phone.SmsRetrieverClient->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.Api$ClientKey.<init>():void
        // invoke: com.google.android.gms.auth.api.phone.zza.<init>():void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
    }
    public <init>(android.app.Activity):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // field-ref: com.google.android.gms.auth.api.phone.SmsRetrieverClient->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.app.Activity, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.internal.StatusExceptionMapper):void
    }
    public <init>(android.content.Context):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // field-ref: com.google.android.gms.auth.api.phone.SmsRetrieverClient->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.internal.StatusExceptionMapper):void
    }
    public abstract startSmsRetriever():com.google.android.gms.tasks.Task {
    }
}
