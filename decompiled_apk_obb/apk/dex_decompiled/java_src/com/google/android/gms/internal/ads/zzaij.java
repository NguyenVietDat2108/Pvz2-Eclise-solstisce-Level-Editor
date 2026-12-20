package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzaij {
    private final android.content.Context zza;
    private final android.os.Handler zzb;
    private final com.google.android.gms.internal.ads.zzaif zzc;
    private final android.media.AudioManager zzd;
    private com.google.android.gms.internal.ads.zzaii zze;
    private int zzf;
    private int zzg;
    private boolean zzh;

    public <init>(android.content.Context, android.os.Handler, com.google.android.gms.internal.ads.zzaif):void {
        // registers=5, insnsUnits=71, instructions=35, tries=1
        // const-string: "audio"
        // const-string: "android.media.VOLUME_CHANGED_ACTION"
        // const-string: "StreamVolumeManager"
        // const-string: "Error registering stream volume receiver"
        // type-ref: android.media.AudioManager
        // type-ref: com.google.android.gms.internal.ads.zzaii
        // type-ref: android.content.IntentFilter
        // field-ref: com.google.android.gms.internal.ads.zzaij->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzc:com.google.android.gms.internal.ads.zzaif
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzd:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaij->zze:com.google.android.gms.internal.ads.zzaii
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzakt.zze(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaij.zzh(android.media.AudioManager, int):int
        // invoke: com.google.android.gms.internal.ads.zzaij.zzi(android.media.AudioManager, int):boolean
        // invoke: com.google.android.gms.internal.ads.zzaii.<init>(com.google.android.gms.internal.ads.zzaij, com.google.android.gms.internal.ads.zzaig):void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzaln.zza(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    static zza(com.google.android.gms.internal.ads.zzaij):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzb:android.os.Handler
    }
    static zzf(com.google.android.gms.internal.ads.zzaij):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaij.zzg():void
    }
    private final zzg():void {
        // registers=5, insnsUnits=59, instructions=30, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaib
        // type-ref: com.google.android.gms.internal.ads.zzahl
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzd:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzd:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzc:com.google.android.gms.internal.ads.zzaif
        // field-ref: com.google.android.gms.internal.ads.zzaib->zza:com.google.android.gms.internal.ads.zzaie
        // invoke: com.google.android.gms.internal.ads.zzaij.zzh(android.media.AudioManager, int):int
        // invoke: com.google.android.gms.internal.ads.zzaij.zzi(android.media.AudioManager, int):boolean
        // invoke: com.google.android.gms.internal.ads.zzaie.zze(com.google.android.gms.internal.ads.zzaie):java.util.concurrent.CopyOnWriteArraySet
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzahl.zzad(int, boolean):void
    }
    private static zzh(android.media.AudioManager, int):int {
        // registers=5, insnsUnits=35, instructions=17, tries=1
        // const-string: "Could not retrieve stream volume for stream type "
        // const-string: "StreamVolumeManager"
        // type-ref: java.lang.StringBuilder
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaln.zza(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
    }
    private static zzi(android.media.AudioManager, int):boolean {
        // registers=4, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // invoke: android.media.AudioManager.isStreamMute(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzaij.zzh(android.media.AudioManager, int):int
    }
    public final zzb(int):void {
        // registers=4, insnsUnits=69, instructions=35, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaib
        // type-ref: com.google.android.gms.internal.ads.zzahl
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzc:com.google.android.gms.internal.ads.zzaif
        // field-ref: com.google.android.gms.internal.ads.zzaib->zza:com.google.android.gms.internal.ads.zzaie
        // field-ref: com.google.android.gms.internal.ads.zzaib->zza:com.google.android.gms.internal.ads.zzaie
        // field-ref: com.google.android.gms.internal.ads.zzaib->zza:com.google.android.gms.internal.ads.zzaie
        // field-ref: com.google.android.gms.internal.ads.zzaib->zza:com.google.android.gms.internal.ads.zzaie
        // invoke: com.google.android.gms.internal.ads.zzaij.zzg():void
        // invoke: com.google.android.gms.internal.ads.zzaie.zzg(com.google.android.gms.internal.ads.zzaie):com.google.android.gms.internal.ads.zzaij
        // invoke: com.google.android.gms.internal.ads.zzaie.zzZ(com.google.android.gms.internal.ads.zzaij):com.google.android.gms.internal.ads.zzaee
        // invoke: com.google.android.gms.internal.ads.zzaie.zzs(com.google.android.gms.internal.ads.zzaie):com.google.android.gms.internal.ads.zzaee
        // invoke: com.google.android.gms.internal.ads.zzaee.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzaie.zzt(com.google.android.gms.internal.ads.zzaie, com.google.android.gms.internal.ads.zzaee):com.google.android.gms.internal.ads.zzaee
        // invoke: com.google.android.gms.internal.ads.zzaie.zze(com.google.android.gms.internal.ads.zzaie):java.util.concurrent.CopyOnWriteArraySet
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzahl.zzac(com.google.android.gms.internal.ads.zzaee):void
    }
    public final zzc():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzd:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzf:int
        // invoke: android.media.AudioManager.getStreamMinVolume(int):int
    }
    public final zzd():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzd:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzaij->zzf:int
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
    }
    public final zze():void {
        // registers=4, insnsUnits=22, instructions=12, tries=1
        // const-string: "StreamVolumeManager"
        // const-string: "Error unregistering stream volume receiver"
        // field-ref: com.google.android.gms.internal.ads.zzaij->zze:com.google.android.gms.internal.ads.zzaii
        // field-ref: com.google.android.gms.internal.ads.zzaij->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzaij->zze:com.google.android.gms.internal.ads.zzaii
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.google.android.gms.internal.ads.zzaln.zza(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
