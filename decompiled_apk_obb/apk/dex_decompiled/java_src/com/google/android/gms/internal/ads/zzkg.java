package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzkg {
    private final java.util.concurrent.CopyOnWriteArrayList zza;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.google.android.gms.internal.ads.zzkg->zza:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
    }
    public final zza(android.os.Handler, com.google.android.gms.internal.ads.zzkh):void {
        // registers=5, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzkf
        // field-ref: com.google.android.gms.internal.ads.zzkg->zza:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.google.android.gms.internal.ads.zzkg.zzb(com.google.android.gms.internal.ads.zzkh):void
        // invoke: com.google.android.gms.internal.ads.zzkf.<init>(android.os.Handler, com.google.android.gms.internal.ads.zzkh):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zzkh):void {
        // registers=5, insnsUnits=34, instructions=17, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzkf
        // field-ref: com.google.android.gms.internal.ads.zzkg->zza:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.google.android.gms.internal.ads.zzkg->zza:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzkf.zzb(com.google.android.gms.internal.ads.zzkf):com.google.android.gms.internal.ads.zzkh
        // invoke: com.google.android.gms.internal.ads.zzkf.zzd():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
    }
    public final zzc(int, long, long):void {
        // registers=16, insnsUnits=43, instructions=24, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzkf
        // type-ref: com.google.android.gms.internal.ads.zzke
        // field-ref: com.google.android.gms.internal.ads.zzkg->zza:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzkf.zzc(com.google.android.gms.internal.ads.zzkf):boolean
        // invoke: com.google.android.gms.internal.ads.zzkf.zza(com.google.android.gms.internal.ads.zzkf):android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzke.<init>(com.google.android.gms.internal.ads.zzkf, int, long, long):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
