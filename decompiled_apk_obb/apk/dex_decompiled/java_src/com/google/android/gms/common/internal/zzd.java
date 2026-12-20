package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzd extends com.google.android.gms.common.internal.zzaa {
    private com.google.android.gms.common.internal.BaseGmsClient zza;
    private final int zzb;

    public <init>(com.google.android.gms.common.internal.BaseGmsClient, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.zzd->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzd->zzb:int
        // invoke: com.google.android.gms.common.internal.zzaa.<init>():void
    }
    public final onPostInitComplete(int, android.os.IBinder, android.os.Bundle):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // const-string: "onPostInitComplete can be called only once per call to getRemoteService"
        // field-ref: com.google.android.gms.common.internal.zzd->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzd->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzd->zzb:int
        // field-ref: com.google.android.gms.common.internal.zzd->zza:com.google.android.gms.common.internal.BaseGmsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.onPostInitHandler(int, android.os.IBinder, android.os.Bundle, int):void
    }
    public final zzb(int, android.os.Bundle):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "GmsClient"
        // const-string: "received deprecated onAccountValidationComplete callback, ignoring"
        // type-ref: java.lang.Exception
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public final zzc(int, android.os.IBinder, com.google.android.gms.common.internal.zzi):void {
        // registers=6, insnsUnits=19, instructions=8, tries=0
        // const-string: "onPostInitCompleteWithConnectionInfo can be called only once per call togetRemoteService"
        // field-ref: com.google.android.gms.common.internal.zzd->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzi->zza:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzo(com.google.android.gms.common.internal.BaseGmsClient, com.google.android.gms.common.internal.zzi):void
        // invoke: com.google.android.gms.common.internal.zzd.onPostInitComplete(int, android.os.IBinder, android.os.Bundle):void
    }
}
