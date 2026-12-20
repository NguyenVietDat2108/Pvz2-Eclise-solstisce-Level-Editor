package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzfc implements android.content.ServiceConnection {
    final com.google.android.gms.measurement.internal.zzfd zza;
    private final java.lang.String zzb;

    <init>(com.google.android.gms.measurement.internal.zzfd, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfc->zza:com.google.android.gms.measurement.internal.zzfd
        // field-ref: com.google.android.gms.measurement.internal.zzfc->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    static zza(com.google.android.gms.measurement.internal.zzfc):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfc->zzb:java.lang.String
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=4, insnsUnits=97, instructions=48, tries=1
        // const-string: "Install Referrer Service implementation was not found"
        // const-string: "Install Referrer Service connected"
        // const-string: "Exception occurred while calling Install Referrer API"
        // const-string: "Install Referrer connection returned with null binder"
        // type-ref: com.google.android.gms.measurement.internal.zzfb
        // field-ref: com.google.android.gms.measurement.internal.zzfc->zza:com.google.android.gms.measurement.internal.zzfd
        // field-ref: com.google.android.gms.measurement.internal.zzfd->zza:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfc->zza:com.google.android.gms.measurement.internal.zzfd
        // field-ref: com.google.android.gms.measurement.internal.zzfd->zza:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfc->zza:com.google.android.gms.measurement.internal.zzfd
        // field-ref: com.google.android.gms.measurement.internal.zzfd->zza:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfc->zza:com.google.android.gms.measurement.internal.zzfd
        // field-ref: com.google.android.gms.measurement.internal.zzfd->zza:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfc->zza:com.google.android.gms.measurement.internal.zzfd
        // field-ref: com.google.android.gms.measurement.internal.zzfd->zza:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.internal.measurement.zzbq.zzb(android.os.IBinder):com.google.android.gms.internal.measurement.zzbr
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzfb.<init>(com.google.android.gms.measurement.internal.zzfc, com.google.android.gms.internal.measurement.zzbr, android.content.ServiceConnection):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "Install Referrer Service disconnected"
        // field-ref: com.google.android.gms.measurement.internal.zzfc->zza:com.google.android.gms.measurement.internal.zzfd
        // field-ref: com.google.android.gms.measurement.internal.zzfd->zza:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
}
