package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzax implements com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener, com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener {
    private final com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener zza;
    private final com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener zzb;

    private <init>(com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener, com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzax->zza:com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener
        // field-ref: com.google.android.gms.internal.consent_sdk.zzax->zzb:com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener, com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener, com.google.android.gms.internal.consent_sdk.zzav):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.consent_sdk.zzax.<init>(com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener, com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener):void
    }
    public final onConsentFormLoadFailure(com.google.android.ump.FormError):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzax->zzb:com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener
        // invoke: com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener.onConsentFormLoadFailure(com.google.android.ump.FormError):void
    }
    public final onConsentFormLoadSuccess(com.google.android.ump.ConsentForm):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzax->zza:com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener
        // invoke: com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener.onConsentFormLoadSuccess(com.google.android.ump.ConsentForm):void
    }
}
