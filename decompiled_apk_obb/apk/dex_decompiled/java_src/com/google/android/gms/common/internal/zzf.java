package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzf extends com.google.android.gms.common.internal.zza {
    public final android.os.IBinder zze;
    final com.google.android.gms.common.internal.BaseGmsClient zzf;

    public <init>(com.google.android.gms.common.internal.BaseGmsClient, int, android.os.IBinder, android.os.Bundle):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zze:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.zza.<init>(com.google.android.gms.common.internal.BaseGmsClient, int, android.os.Bundle):void
    }
    protected final zza():boolean {
        // registers=8, insnsUnits=145, instructions=73, tries=1
        // const-string: "GmsClient"
        // const-string: "service descriptor mismatch: "
        // const-string: " vs. "
        // const-string: "service probably died"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.zzf->zze:android.os.IBinder
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zze:android.os.IBinder
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.os.IBinder.getInterfaceDescriptor():java.lang.String
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getServiceDescriptor():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getServiceDescriptor():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.createServiceInterface(android.os.IBinder):android.os.IInterface
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzl(com.google.android.gms.common.internal.BaseGmsClient, int, int, android.os.IInterface):boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzl(com.google.android.gms.common.internal.BaseGmsClient, int, int, android.os.IInterface):boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzf(com.google.android.gms.common.internal.BaseGmsClient, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getConnectionHint():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzk(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzk(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks.onConnected(android.os.Bundle):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    protected final zzb(com.google.android.gms.common.ConnectionResult):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzf->zzf:com.google.android.gms.common.internal.BaseGmsClient
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzn(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzn(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener.onConnectionFailed(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.onConnectionFailed(com.google.android.gms.common.ConnectionResult):void
    }
}
