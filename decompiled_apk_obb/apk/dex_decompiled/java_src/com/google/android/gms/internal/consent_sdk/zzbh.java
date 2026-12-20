package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzbh extends android.content.ContextWrapper {
    private android.app.Activity zza;

    public <init>(android.app.Application):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContextWrapper.<init>(android.content.Context):void
    }
    public final getSystemService(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbh->zza:android.app.Activity
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.content.ContextWrapper.getSystemService(java.lang.String):java.lang.Object
    }
    public final startActivity(android.content.Intent):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbh->zza:android.app.Activity
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: android.content.ContextWrapper.startActivity(android.content.Intent):void
    }
    public final zza(android.app.Activity):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbh->zza:android.app.Activity
    }
}
