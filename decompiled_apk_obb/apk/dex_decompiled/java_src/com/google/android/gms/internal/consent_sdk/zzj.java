package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzj implements com.google.android.ump.ConsentInformation {
    private final com.google.android.gms.internal.consent_sdk.zzal zza;
    private final com.google.android.gms.internal.consent_sdk.zzp zzb;
    private final com.google.android.gms.internal.consent_sdk.zzaz zzc;

    public <init>(com.google.android.gms.internal.consent_sdk.zzal, com.google.android.gms.internal.consent_sdk.zzp, com.google.android.gms.internal.consent_sdk.zzaz):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzj->zza:com.google.android.gms.internal.consent_sdk.zzal
        // field-ref: com.google.android.gms.internal.consent_sdk.zzj->zzb:com.google.android.gms.internal.consent_sdk.zzp
        // field-ref: com.google.android.gms.internal.consent_sdk.zzj->zzc:com.google.android.gms.internal.consent_sdk.zzaz
        // invoke: java.lang.Object.<init>():void
    }
    public final getConsentStatus():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzj->zza:com.google.android.gms.internal.consent_sdk.zzal
        // invoke: com.google.android.gms.internal.consent_sdk.zzal.zza():int
    }
    public final getConsentType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzj->zza:com.google.android.gms.internal.consent_sdk.zzal
        // invoke: com.google.android.gms.internal.consent_sdk.zzal.zzb():int
    }
    public final isConsentFormAvailable():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzj->zzc:com.google.android.gms.internal.consent_sdk.zzaz
        // invoke: com.google.android.gms.internal.consent_sdk.zzaz.zza():boolean
    }
    public final requestConsentInfoUpdate(android.app.Activity, com.google.android.ump.ConsentRequestParameters, com.google.android.ump.ConsentInformation$OnConsentInfoUpdateSuccessListener, com.google.android.ump.ConsentInformation$OnConsentInfoUpdateFailureListener):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzj->zzb:com.google.android.gms.internal.consent_sdk.zzp
        // invoke: com.google.android.gms.internal.consent_sdk.zzp.zza(android.app.Activity, com.google.android.ump.ConsentRequestParameters, com.google.android.ump.ConsentInformation$OnConsentInfoUpdateSuccessListener, com.google.android.ump.ConsentInformation$OnConsentInfoUpdateFailureListener):void
    }
    public final reset():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzj->zzc:com.google.android.gms.internal.consent_sdk.zzaz
        // field-ref: com.google.android.gms.internal.consent_sdk.zzj->zza:com.google.android.gms.internal.consent_sdk.zzal
        // invoke: com.google.android.gms.internal.consent_sdk.zzaz.zza(com.google.android.gms.internal.consent_sdk.zzbb):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzal.zzf():void
    }
}
