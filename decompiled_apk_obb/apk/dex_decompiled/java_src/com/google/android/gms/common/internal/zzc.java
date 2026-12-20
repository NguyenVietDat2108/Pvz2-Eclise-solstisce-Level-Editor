package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class zzc {
    private java.lang.Object zza;
    private boolean zzb;
    final com.google.android.gms.common.internal.BaseGmsClient zzd;

    public <init>(com.google.android.gms.common.internal.BaseGmsClient, java.lang.Object):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.zzc->zzd:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzc->zza:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zzc->zzb:boolean
        // invoke: java.lang.Object.<init>():void
    }
    protected abstract zzc():void {
    }
    protected abstract zzd(java.lang.Object):void {
    }
    public final zze():void {
        // registers=6, insnsUnits=72, instructions=40, tries=5
        // const-string: "GmsClient"
        // const-string: "Callback proxy "
        // const-string: " being reused. This is not safe."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.zzc->zza:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zzc->zzb:boolean
        // field-ref: com.google.android.gms.common.internal.zzc->zzb:boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.zzc.zzd(java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.zzc.zzf():void
    }
    public final zzf():void {
        // registers=3, insnsUnits=24, instructions=14, tries=1
        // field-ref: com.google.android.gms.common.internal.zzc->zzd:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzc->zzd:com.google.android.gms.common.internal.BaseGmsClient
        // invoke: com.google.android.gms.common.internal.zzc.zzg():void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzm(com.google.android.gms.common.internal.BaseGmsClient):java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzm(com.google.android.gms.common.internal.BaseGmsClient):java.util.ArrayList
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
    public final zzg():void {
        // registers=2, insnsUnits=9, instructions=8, tries=1
        // field-ref: com.google.android.gms.common.internal.zzc->zza:java.lang.Object
    }
}
