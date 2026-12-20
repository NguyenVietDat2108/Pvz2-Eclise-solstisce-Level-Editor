package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzb {
    private final android.app.Application zza;

    public <init>(android.app.Application):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzb->zza:android.app.Application
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():com.google.android.gms.internal.consent_sdk.zza {
        // registers=4, insnsUnits=32, instructions=19, tries=1
        // const-string: "Failed to get ad id."
        // type-ref: com.google.android.gms.internal.consent_sdk.zza
        // field-ref: com.google.android.gms.internal.consent_sdk.zzb->zza:android.app.Application
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zza.<init>(java.lang.String, boolean):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzca.zza(java.lang.String, java.lang.Throwable):void
    }
}
