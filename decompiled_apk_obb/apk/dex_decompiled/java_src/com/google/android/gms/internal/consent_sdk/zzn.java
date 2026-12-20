package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzn {
    private final android.app.Application zza;
    private final com.google.android.gms.internal.consent_sdk.zzb zzb;
    private final com.google.android.gms.internal.consent_sdk.zzal zzc;

    <init>(android.app.Application, com.google.android.gms.internal.consent_sdk.zzb, com.google.android.gms.internal.consent_sdk.zzal):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzn->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.consent_sdk.zzn->zzb:com.google.android.gms.internal.consent_sdk.zzb
        // field-ref: com.google.android.gms.internal.consent_sdk.zzn->zzc:com.google.android.gms.internal.consent_sdk.zzal
        // invoke: java.lang.Object.<init>():void
    }
    static zza(com.google.android.gms.internal.consent_sdk.zzn):android.app.Application {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzn->zza:android.app.Application
    }
    static zzb(com.google.android.gms.internal.consent_sdk.zzn):com.google.android.gms.internal.consent_sdk.zzal {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzn->zzc:com.google.android.gms.internal.consent_sdk.zzal
    }
    static zzc(com.google.android.gms.internal.consent_sdk.zzn):com.google.android.gms.internal.consent_sdk.zzb {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzn->zzb:com.google.android.gms.internal.consent_sdk.zzb
    }
    final zza(android.app.Activity, com.google.android.ump.ConsentRequestParameters):com.google.android.gms.internal.consent_sdk.zzbn {
        // registers=10, insnsUnits=33, instructions=19, tries=0
        // type-ref: com.google.android.ump.ConsentDebugSettings$Builder
        // type-ref: com.google.android.gms.internal.consent_sdk.zzl
        // field-ref: com.google.android.gms.internal.consent_sdk.zzn->zza:android.app.Application
        // invoke: com.google.android.ump.ConsentRequestParameters.getConsentDebugSettings():com.google.android.ump.ConsentDebugSettings
        // invoke: com.google.android.ump.ConsentDebugSettings$Builder.<init>(android.content.Context):void
        // invoke: com.google.android.ump.ConsentDebugSettings$Builder.build():com.google.android.ump.ConsentDebugSettings
        // invoke: com.google.android.gms.internal.consent_sdk.zzl.<init>(com.google.android.gms.internal.consent_sdk.zzn, android.app.Activity, com.google.android.ump.ConsentDebugSettings, com.google.android.ump.ConsentRequestParameters, com.google.android.gms.internal.consent_sdk.zzo):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzl.zza(com.google.android.gms.internal.consent_sdk.zzl):com.google.android.gms.internal.consent_sdk.zzbn
    }
}
