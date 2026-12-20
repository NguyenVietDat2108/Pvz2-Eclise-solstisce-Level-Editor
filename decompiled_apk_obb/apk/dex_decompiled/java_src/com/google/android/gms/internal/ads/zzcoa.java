package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcoa extends android.content.MutableContextWrapper {
    private android.app.Activity zza;
    private android.content.Context zzb;
    private android.content.Context zzc;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: android.content.MutableContextWrapper.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzcoa.setBaseContext(android.content.Context):void
    }
    public final getSystemService(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcoa->zzc:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public final setBaseContext(android.content.Context):void {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzcoa->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcoa->zza:android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzcoa->zzc:android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.MutableContextWrapper.setBaseContext(android.content.Context):void
    }
    public final startActivity(android.content.Intent):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcoa->zza:android.app.Activity
        // field-ref: com.google.android.gms.internal.ads.zzcoa->zzb:android.content.Context
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
    public final zza():android.app.Activity {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcoa->zza:android.app.Activity
    }
    public final zzb():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcoa->zzc:android.content.Context
    }
}
