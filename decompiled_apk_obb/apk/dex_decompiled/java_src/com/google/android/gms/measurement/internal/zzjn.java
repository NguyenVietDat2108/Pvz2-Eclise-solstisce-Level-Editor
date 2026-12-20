package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzjn implements android.content.ServiceConnection, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener {
    final com.google.android.gms.measurement.internal.zzjo zza;
    private boolean zzb;
    private com.google.android.gms.measurement.internal.zzeh zzc;

    protected <init>(com.google.android.gms.measurement.internal.zzjo):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // invoke: java.lang.Object.<init>():void
    }
    static zza(com.google.android.gms.measurement.internal.zzjn, boolean):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzb:boolean
    }
    public final onConnected(android.os.Bundle):void {
        // registers=4, insnsUnits=48, instructions=27, tries=2
        // const-string: "MeasurementServiceConnection.onConnected"
        // type-ref: com.google.android.gms.measurement.internal.zzeb
        // type-ref: com.google.android.gms.measurement.internal.zzjk
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzb:boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzeh.getService():android.os.IInterface
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzjk.<init>(com.google.android.gms.measurement.internal.zzjn, com.google.android.gms.measurement.internal.zzeb):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=4, insnsUnits=52, instructions=28, tries=2
        // const-string: "MeasurementServiceConnection.onConnectionFailed"
        // const-string: "Service connection failed"
        // type-ref: com.google.android.gms.measurement.internal.zzjm
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzjo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzb:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzl():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzjm.<init>(com.google.android.gms.measurement.internal.zzjn):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
    }
    public final onConnectionSuspended(int):void {
        // registers=3, insnsUnits=39, instructions=18, tries=0
        // const-string: "MeasurementServiceConnection.onConnectionSuspended"
        // const-string: "Service connection suspended"
        // type-ref: com.google.android.gms.measurement.internal.zzjl
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzc():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzjl.<init>(com.google.android.gms.measurement.internal.zzjn):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=6, insnsUnits=166, instructions=88, tries=5
        // const-string: "MeasurementServiceConnection.onServiceConnected"
        // const-string: "Service connected with null binder"
        // const-string: "com.google.android.gms.measurement.internal.IMeasurementService"
        // const-string: "com.google.android.gms.measurement.internal.IMeasurementService"
        // const-string: "Bound to IMeasurementService interface"
        // const-string: "Got binder with a wrong descriptor"
        // const-string: "Service connect failed to get IMeasurementService"
        // type-ref: com.google.android.gms.measurement.internal.zzeb
        // type-ref: com.google.android.gms.measurement.internal.zzeb
        // type-ref: com.google.android.gms.measurement.internal.zzdz
        // type-ref: com.google.android.gms.measurement.internal.zzji
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzb:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzb:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: android.os.IBinder.getInterfaceDescriptor():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.measurement.internal.zzdz.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.getInstance():com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: com.google.android.gms.measurement.internal.zzjo.zzi(com.google.android.gms.measurement.internal.zzjo):com.google.android.gms.measurement.internal.zzjn
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.unbindService(android.content.Context, android.content.ServiceConnection):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzji.<init>(com.google.android.gms.measurement.internal.zzjn, com.google.android.gms.measurement.internal.zzeb):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "MeasurementServiceConnection.onServiceDisconnected"
        // const-string: "Service disconnected"
        // type-ref: com.google.android.gms.measurement.internal.zzjj
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzc():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzjj.<init>(com.google.android.gms.measurement.internal.zzjn, android.content.ComponentName):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
    }
    public final zzb(android.content.Intent):void {
        // registers=6, insnsUnits=77, instructions=41, tries=1
        // const-string: "Connection attempt already in progress"
        // const-string: "Using local app measurement service"
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzb:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzb:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.getInstance():com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzjo.zzi(com.google.android.gms.measurement.internal.zzjo):com.google.android.gms.measurement.internal.zzjn
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.bindService(android.content.Context, android.content.Intent, android.content.ServiceConnection, int):boolean
    }
    public final zzc():void {
        // registers=4, insnsUnits=122, instructions=63, tries=1
        // const-string: "Connection attempt already in progress"
        // const-string: "Already awaiting connection attempt"
        // const-string: "Connecting to remote service"
        // type-ref: com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzb:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zza:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzb:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzeh.isConnecting():boolean
        // invoke: com.google.android.gms.measurement.internal.zzeh.isConnected():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.measurement.internal.zzeh.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzeh.checkAvailabilityAndConnect():void
    }
    public final zzd():void {
        // registers=2, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // field-ref: com.google.android.gms.measurement.internal.zzjn->zzc:com.google.android.gms.measurement.internal.zzeh
        // invoke: com.google.android.gms.measurement.internal.zzeh.isConnected():boolean
        // invoke: com.google.android.gms.measurement.internal.zzeh.isConnecting():boolean
        // invoke: com.google.android.gms.measurement.internal.zzeh.disconnect():void
    }
}
