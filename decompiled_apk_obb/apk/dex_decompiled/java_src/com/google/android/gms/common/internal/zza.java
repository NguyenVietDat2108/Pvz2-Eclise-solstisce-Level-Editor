package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
abstract class zza extends com.google.android.gms.common.internal.zzc {
    public final int zza;
    public final android.os.Bundle zzb;
    final com.google.android.gms.common.internal.BaseGmsClient zzc;

    protected <init>(com.google.android.gms.common.internal.BaseGmsClient, int, android.os.Bundle):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.internal.zza->zzc:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zza->zza:int
        // field-ref: com.google.android.gms.common.internal.zza->zzb:android.os.Bundle
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.zzc.<init>(com.google.android.gms.common.internal.BaseGmsClient, java.lang.Object):void
    }
    protected abstract zza():boolean {
    }
    protected abstract zzb(com.google.android.gms.common.ConnectionResult):void {
    }
    protected final zzc():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected final zzd(java.lang.Object):void {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // const-string: "pendingIntent"
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: android.app.PendingIntent
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.internal.zza->zza:int
        // field-ref: com.google.android.gms.common.internal.zza->zzc:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zza->zzc:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zza->zzb:android.os.Bundle
        // field-ref: com.google.android.gms.common.internal.zza->zza:int
        // invoke: com.google.android.gms.common.internal.zza.zza():boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzi(com.google.android.gms.common.internal.BaseGmsClient, int, android.os.IInterface):void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.internal.zza.zzb(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzi(com.google.android.gms.common.internal.BaseGmsClient, int, android.os.IInterface):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
    }
}
