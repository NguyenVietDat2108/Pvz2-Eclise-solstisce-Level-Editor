package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzay implements android.app.Application$ActivityLifecycleCallbacks {
    private final android.app.Activity zza;
    private final com.google.android.gms.internal.consent_sdk.zzat zzb;

    public <init>(com.google.android.gms.internal.consent_sdk.zzat, android.app.Activity):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzay->zzb:com.google.android.gms.internal.consent_sdk.zzat
        // field-ref: com.google.android.gms.internal.consent_sdk.zzay->zza:android.app.Activity
        // invoke: java.lang.Object.<init>():void
    }
    private final zza():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzay->zzb:com.google.android.gms.internal.consent_sdk.zzat
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zza(com.google.android.gms.internal.consent_sdk.zzat):android.app.Application
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    static zza(com.google.android.gms.internal.consent_sdk.zzay):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.consent_sdk.zzay.zza():void
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // const-string: "Activity is destroyed."
        // type-ref: com.google.android.gms.internal.consent_sdk.zzk
        // field-ref: com.google.android.gms.internal.consent_sdk.zzay->zza:android.app.Activity
        // field-ref: com.google.android.gms.internal.consent_sdk.zzay->zzb:com.google.android.gms.internal.consent_sdk.zzat
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zzb(com.google.android.gms.internal.consent_sdk.zzk):void
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
