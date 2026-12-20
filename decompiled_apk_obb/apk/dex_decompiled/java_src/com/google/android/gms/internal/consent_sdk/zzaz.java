package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzaz {
    private final com.google.android.gms.internal.consent_sdk.zzct zza;
    private final java.util.concurrent.atomic.AtomicReference zzb;

    <init>(com.google.android.gms.internal.consent_sdk.zzct):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaz->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaz->zza:com.google.android.gms.internal.consent_sdk.zzct
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public final zza(com.google.android.gms.internal.consent_sdk.zzbb):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaz->zzb:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public final zza(com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener, com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener):void {
        // registers=5, insnsUnits=53, instructions=26, tries=0
        // const-string: "No available form can be built."
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbb
        // type-ref: com.google.android.gms.internal.consent_sdk.zzk
        // type-ref: com.google.android.gms.internal.consent_sdk.zzau
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaz->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaz->zza:com.google.android.gms.internal.consent_sdk.zzct
        // invoke: com.google.android.gms.internal.consent_sdk.zzcd.zza():void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.zza():com.google.android.ump.FormError
        // invoke: com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener.onConsentFormLoadFailure(com.google.android.ump.FormError):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzct.zza():java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzau.zza(com.google.android.gms.internal.consent_sdk.zzbb):com.google.android.gms.internal.consent_sdk.zzau
        // invoke: com.google.android.gms.internal.consent_sdk.zzau.zza():com.google.android.gms.internal.consent_sdk.zzar
        // invoke: com.google.android.gms.internal.consent_sdk.zzar.zza():com.google.android.gms.internal.consent_sdk.zzat
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zza(com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener, com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener):void
    }
    public final zza():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzaz->zzb:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
}
