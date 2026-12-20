package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public final class SafetyNet {
    public static final com.google.android.gms.common.api.Api API;
    public static final com.google.android.gms.safetynet.SafetyNetApi SafetyNetApi;
    public static final com.google.android.gms.common.api.Api$ClientKey zza;
    public static final com.google.android.gms.common.api.Api$AbstractClientBuilder zzb;
    public static final com.google.android.gms.internal.safetynet.zzag zzc;

    static <clinit>():void {
        // registers=4, insnsUnits=38, instructions=17, tries=0
        // const-string: "SafetyNet.API"
        // type-ref: com.google.android.gms.common.api.Api$ClientKey
        // type-ref: com.google.android.gms.safetynet.zzk
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.internal.safetynet.zzae
        // type-ref: com.google.android.gms.internal.safetynet.zzag
        // field-ref: com.google.android.gms.safetynet.SafetyNet->zza:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.safetynet.SafetyNet->zzb:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.safetynet.SafetyNet->API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.safetynet.SafetyNet->SafetyNetApi:com.google.android.gms.safetynet.SafetyNetApi
        // field-ref: com.google.android.gms.safetynet.SafetyNet->zzc:com.google.android.gms.internal.safetynet.zzag
        // invoke: com.google.android.gms.common.api.Api$ClientKey.<init>():void
        // invoke: com.google.android.gms.safetynet.zzk.<init>():void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
        // invoke: com.google.android.gms.internal.safetynet.zzae.<init>():void
        // invoke: com.google.android.gms.internal.safetynet.zzag.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getClient(android.app.Activity):com.google.android.gms.safetynet.SafetyNetClient {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetClient
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.<init>(android.app.Activity):void
    }
    public static getClient(android.content.Context):com.google.android.gms.safetynet.SafetyNetClient {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetClient
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.<init>(android.content.Context):void
    }
}
