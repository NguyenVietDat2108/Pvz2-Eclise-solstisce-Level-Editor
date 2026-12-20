package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
final class zzq extends com.google.android.gms.common.internal.GmsClientSupervisor {
    private final java.util.HashMap zza;
    private final android.content.Context zzb;
    private final android.os.Handler zzc;
    private final com.google.android.gms.common.stats.ConnectionTracker zzd;
    private final long zze;
    private final long zzf;

    <init>(android.content.Context):void {
        // registers=5, insnsUnits=49, instructions=23, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.internal.common.zzh
        // type-ref: com.google.android.gms.common.internal.zzp
        // field-ref: com.google.android.gms.common.internal.zzq->zza:java.util.HashMap
        // field-ref: com.google.android.gms.common.internal.zzq->zzb:android.content.Context
        // field-ref: com.google.android.gms.common.internal.zzq->zzc:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.zzq->zzd:com.google.android.gms.common.stats.ConnectionTracker
        // field-ref: com.google.android.gms.common.internal.zzq->zze:long
        // field-ref: com.google.android.gms.common.internal.zzq->zzf:long
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.internal.zzp.<init>(com.google.android.gms.common.internal.zzq, com.google.android.gms.common.internal.zzn):void
        // invoke: com.google.android.gms.internal.common.zzh.<init>(android.os.Looper, android.os.Handler$Callback):void
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.getInstance():com.google.android.gms.common.stats.ConnectionTracker
    }
    static zzd(com.google.android.gms.common.internal.zzq):java.util.HashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzq->zza:java.util.HashMap
    }
    static zze(com.google.android.gms.common.internal.zzq):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzq->zzc:android.os.Handler
    }
    static zzf(com.google.android.gms.common.internal.zzq):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzq->zzb:android.content.Context
    }
    static zzg(com.google.android.gms.common.internal.zzq):com.google.android.gms.common.stats.ConnectionTracker {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzq->zzd:com.google.android.gms.common.stats.ConnectionTracker
    }
    static zzh(com.google.android.gms.common.internal.zzq):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzq->zzf:long
    }
    protected final zzb(com.google.android.gms.common.internal.zzm, android.content.ServiceConnection, java.lang.String):boolean {
        // registers=8, insnsUnits=122, instructions=61, tries=1
        // const-string: "ServiceConnection must not be null"
        // const-string: "Trying to bind a GmsServiceConnection that was already connected before.  config="
        // type-ref: com.google.android.gms.common.internal.zzo
        // type-ref: com.google.android.gms.common.internal.zzo
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.zzq->zza:java.util.HashMap
        // field-ref: com.google.android.gms.common.internal.zzq->zza:java.util.HashMap
        // field-ref: com.google.android.gms.common.internal.zzq->zza:java.util.HashMap
        // field-ref: com.google.android.gms.common.internal.zzq->zzc:android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zzo.<init>(com.google.android.gms.common.internal.zzq, com.google.android.gms.common.internal.zzm):void
        // invoke: com.google.android.gms.common.internal.zzo.zzc(android.content.ServiceConnection, android.content.ServiceConnection, java.lang.String):void
        // invoke: com.google.android.gms.common.internal.zzo.zza(java.lang.String):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Handler.removeMessages(int, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.zzo.zzg(android.content.ServiceConnection):boolean
        // invoke: com.google.android.gms.common.internal.zzo.zzc(android.content.ServiceConnection, android.content.ServiceConnection, java.lang.String):void
        // invoke: com.google.android.gms.common.internal.zzo.zzf():int
        // invoke: com.google.android.gms.common.internal.zzo.zza(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.zzo.zzj():android.content.ComponentName
        // invoke: com.google.android.gms.common.internal.zzo.zzi():android.os.IBinder
        // invoke: android.content.ServiceConnection.onServiceConnected(android.content.ComponentName, android.os.IBinder):void
        // invoke: com.google.android.gms.common.internal.zzo.zze():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected final zzc(com.google.android.gms.common.internal.zzm, android.content.ServiceConnection, java.lang.String):void {
        // registers=7, insnsUnits=126, instructions=62, tries=1
        // const-string: "ServiceConnection must not be null"
        // const-string: "Trying to unbind a GmsServiceConnection  that was not bound before.  config="
        // const-string: "Nonexistent connection status for service config: "
        // type-ref: com.google.android.gms.common.internal.zzo
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.zzq->zza:java.util.HashMap
        // field-ref: com.google.android.gms.common.internal.zzq->zza:java.util.HashMap
        // field-ref: com.google.android.gms.common.internal.zzq->zzc:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.zzq->zzc:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.zzq->zze:long
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zzo.zzg(android.content.ServiceConnection):boolean
        // invoke: com.google.android.gms.common.internal.zzo.zzd(android.content.ServiceConnection, java.lang.String):void
        // invoke: com.google.android.gms.common.internal.zzo.zzh():boolean
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
