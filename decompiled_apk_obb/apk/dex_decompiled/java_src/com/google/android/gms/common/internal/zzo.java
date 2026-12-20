package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
final class zzo implements android.content.ServiceConnection, com.google.android.gms.common.internal.zzr {
    final com.google.android.gms.common.internal.zzq zza;
    private final java.util.Map zzb;
    private int zzc;
    private boolean zzd;
    private android.os.IBinder zze;
    private final com.google.android.gms.common.internal.zzm zzf;
    private android.content.ComponentName zzg;

    public <init>(com.google.android.gms.common.internal.zzq, com.google.android.gms.common.internal.zzm):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zzf:com.google.android.gms.common.internal.zzm
        // field-ref: com.google.android.gms.common.internal.zzo->zzb:java.util.Map
        // field-ref: com.google.android.gms.common.internal.zzo->zzc:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=7, insnsUnits=58, instructions=33, tries=1
        // type-ref: android.content.ServiceConnection
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zzf:com.google.android.gms.common.internal.zzm
        // field-ref: com.google.android.gms.common.internal.zzo->zze:android.os.IBinder
        // field-ref: com.google.android.gms.common.internal.zzo->zzg:android.content.ComponentName
        // field-ref: com.google.android.gms.common.internal.zzo->zzb:java.util.Map
        // field-ref: com.google.android.gms.common.internal.zzo->zzc:int
        // invoke: com.google.android.gms.common.internal.zzq.zzd(com.google.android.gms.common.internal.zzq):java.util.HashMap
        // invoke: com.google.android.gms.common.internal.zzq.zze(com.google.android.gms.common.internal.zzq):android.os.Handler
        // invoke: android.os.Handler.removeMessages(int, java.lang.Object):void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.ServiceConnection.onServiceConnected(android.content.ComponentName, android.os.IBinder):void
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=6, insnsUnits=60, instructions=35, tries=1
        // type-ref: android.content.ServiceConnection
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zzf:com.google.android.gms.common.internal.zzm
        // field-ref: com.google.android.gms.common.internal.zzo->zze:android.os.IBinder
        // field-ref: com.google.android.gms.common.internal.zzo->zzg:android.content.ComponentName
        // field-ref: com.google.android.gms.common.internal.zzo->zzb:java.util.Map
        // field-ref: com.google.android.gms.common.internal.zzo->zzc:int
        // invoke: com.google.android.gms.common.internal.zzq.zzd(com.google.android.gms.common.internal.zzq):java.util.HashMap
        // invoke: com.google.android.gms.common.internal.zzq.zze(com.google.android.gms.common.internal.zzq):android.os.Handler
        // invoke: android.os.Handler.removeMessages(int, java.lang.Object):void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.ServiceConnection.onServiceDisconnected(android.content.ComponentName):void
    }
    public final zza(java.lang.String):void {
        // registers=9, insnsUnits=91, instructions=48, tries=1
        // field-ref: com.google.android.gms.common.internal.zzo->zzc:int
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zzf:com.google.android.gms.common.internal.zzm
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zzf:com.google.android.gms.common.internal.zzm
        // field-ref: com.google.android.gms.common.internal.zzo->zzd:boolean
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zzf:com.google.android.gms.common.internal.zzm
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zzc:int
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // invoke: com.google.android.gms.common.internal.zzq.zzg(com.google.android.gms.common.internal.zzq):com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.common.internal.zzq.zzf(com.google.android.gms.common.internal.zzq):android.content.Context
        // invoke: com.google.android.gms.common.internal.zzq.zzf(com.google.android.gms.common.internal.zzq):android.content.Context
        // invoke: com.google.android.gms.common.internal.zzm.zzd(android.content.Context):android.content.Intent
        // invoke: com.google.android.gms.common.internal.zzm.zzc():int
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.zza(android.content.Context, java.lang.String, android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: com.google.android.gms.common.internal.zzq.zze(com.google.android.gms.common.internal.zzq):android.os.Handler
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.internal.zzq.zze(com.google.android.gms.common.internal.zzq):android.os.Handler
        // invoke: com.google.android.gms.common.internal.zzq.zzh(com.google.android.gms.common.internal.zzq):long
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: com.google.android.gms.common.internal.zzq.zzg(com.google.android.gms.common.internal.zzq):com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.common.internal.zzq.zzf(com.google.android.gms.common.internal.zzq):android.content.Context
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.unbindService(android.content.Context, android.content.ServiceConnection):void
    }
    public final zzb(java.lang.String):void {
        // registers=4, insnsUnits=34, instructions=18, tries=0
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zzf:com.google.android.gms.common.internal.zzm
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zza:com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.zzo->zzd:boolean
        // field-ref: com.google.android.gms.common.internal.zzo->zzc:int
        // invoke: com.google.android.gms.common.internal.zzq.zze(com.google.android.gms.common.internal.zzq):android.os.Handler
        // invoke: android.os.Handler.removeMessages(int, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.zzq.zzg(com.google.android.gms.common.internal.zzq):com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.common.internal.zzq.zzf(com.google.android.gms.common.internal.zzq):android.content.Context
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.unbindService(android.content.Context, android.content.ServiceConnection):void
    }
    public final zzc(android.content.ServiceConnection, android.content.ServiceConnection, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.zzo->zzb:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzd(android.content.ServiceConnection, java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.zzo->zzb:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public final zze():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzo->zzd:boolean
    }
    public final zzf():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzo->zzc:int
    }
    public final zzg(android.content.ServiceConnection):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.zzo->zzb:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public final zzh():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.zzo->zzb:java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
    }
    public final zzi():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzo->zze:android.os.IBinder
    }
    public final zzj():android.content.ComponentName {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzo->zzg:android.content.ComponentName
    }
}
