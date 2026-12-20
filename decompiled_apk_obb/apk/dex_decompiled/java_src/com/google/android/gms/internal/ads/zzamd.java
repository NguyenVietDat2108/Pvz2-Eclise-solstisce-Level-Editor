package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzamd {
    private static com.google.android.gms.internal.ads.zzamd zza;
    private final android.os.Handler zzb;
    private final java.util.concurrent.CopyOnWriteArrayList zzc;
    private final java.lang.Object zzd;
    private int zze;

    private <init>(android.content.Context):void {
        // registers=5, insnsUnits=51, instructions=23, tries=0
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: android.os.Handler
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.lang.Object
        // type-ref: android.content.IntentFilter
        // type-ref: com.google.android.gms.internal.ads.zzamb
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzc:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzd:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzamd->zze:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzamb.<init>(com.google.android.gms.internal.ads.zzamd, com.google.android.gms.internal.ads.zzama):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    public static zza(android.content.Context):com.google.android.gms.internal.ads.zzamd {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzamd
        // type-ref: com.google.android.gms.internal.ads.zzamd
        // field-ref: com.google.android.gms.internal.ads.zzamd->zza:com.google.android.gms.internal.ads.zzamd
        // field-ref: com.google.android.gms.internal.ads.zzamd->zza:com.google.android.gms.internal.ads.zzamd
        // field-ref: com.google.android.gms.internal.ads.zzamd->zza:com.google.android.gms.internal.ads.zzamd
        // invoke: com.google.android.gms.internal.ads.zzamd.<init>(android.content.Context):void
    }
    static zzd(com.google.android.gms.internal.ads.zzamd, int):void {
        // registers=5, insnsUnits=54, instructions=32, tries=2
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.google.android.gms.internal.ads.zzalz
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzd:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzamd->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzamd->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzc:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzc:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzalz.zza(int):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zzalz):void {
        // registers=5, insnsUnits=51, instructions=24, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.google.android.gms.internal.ads.zzalx
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzc:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzc:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzc:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzb:android.os.Handler
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzalx.<init>(com.google.android.gms.internal.ads.zzamd, com.google.android.gms.internal.ads.zzalz):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zzc():int {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzamd->zzd:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzamd->zze:int
    }
}
