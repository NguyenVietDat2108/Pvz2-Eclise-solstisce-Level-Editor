package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzt implements java.lang.Runnable {
    private final com.google.android.ump.ConsentInformation$OnConsentInfoUpdateFailureListener zza;
    private final com.google.android.gms.internal.consent_sdk.zzk zzb;

    <init>(com.google.android.ump.ConsentInformation$OnConsentInfoUpdateFailureListener, com.google.android.gms.internal.consent_sdk.zzk):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzt->zza:com.google.android.ump.ConsentInformation$OnConsentInfoUpdateFailureListener
        // field-ref: com.google.android.gms.internal.consent_sdk.zzt->zzb:com.google.android.gms.internal.consent_sdk.zzk
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzt->zza:com.google.android.ump.ConsentInformation$OnConsentInfoUpdateFailureListener
        // field-ref: com.google.android.gms.internal.consent_sdk.zzt->zzb:com.google.android.gms.internal.consent_sdk.zzk
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.zza():com.google.android.ump.FormError
        // invoke: com.google.android.ump.ConsentInformation$OnConsentInfoUpdateFailureListener.onConsentInfoUpdateFailure(com.google.android.ump.FormError):void
    }
}
