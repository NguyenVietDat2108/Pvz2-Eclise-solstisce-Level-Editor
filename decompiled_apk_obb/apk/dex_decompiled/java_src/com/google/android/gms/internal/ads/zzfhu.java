package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfhu implements com.google.android.gms.internal.ads.zzfgz {
    private static final com.google.android.gms.internal.ads.zzfhu zza;
    private static final android.os.Handler zzb;
    private static android.os.Handler zzc;
    private static final java.lang.Runnable zzj;
    private static final java.lang.Runnable zzk;
    private final java.util.List zzd;
    private int zze;
    private final com.google.android.gms.internal.ads.zzfhb zzf;
    private final com.google.android.gms.internal.ads.zzfhn zzg;
    private final com.google.android.gms.internal.ads.zzfho zzh;
    private long zzi;

    static <clinit>():void {
        // registers=2, insnsUnits=36, instructions=17, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfhu
        // type-ref: android.os.Handler
        // type-ref: com.google.android.gms.internal.ads.zzfhq
        // type-ref: com.google.android.gms.internal.ads.zzfhr
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zza:com.google.android.gms.internal.ads.zzfhu
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzc:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzj:java.lang.Runnable
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzk:java.lang.Runnable
        // invoke: com.google.android.gms.internal.ads.zzfhu.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.google.android.gms.internal.ads.zzfhq.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfhr.<init>():void
    }
    <init>():void {
        // registers=3, insnsUnits=37, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzfhn
        // type-ref: com.google.android.gms.internal.ads.zzfhb
        // type-ref: com.google.android.gms.internal.ads.zzfho
        // type-ref: com.google.android.gms.internal.ads.zzfhx
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzd:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzf:com.google.android.gms.internal.ads.zzfhb
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzh:com.google.android.gms.internal.ads.zzfho
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfhn.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfhb.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfhx.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfho.<init>(com.google.android.gms.internal.ads.zzfhx):void
    }
    static zzb():android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzc:android.os.Handler
    }
    static zzc(com.google.android.gms.internal.ads.zzfhu):com.google.android.gms.internal.ads.zzfho {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzh:com.google.android.gms.internal.ads.zzfho
    }
    static zzd():java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzj:java.lang.Runnable
    }
    static zze():java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzk:java.lang.Runnable
    }
    public static zzf():com.google.android.gms.internal.ads.zzfhu {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zza:com.google.android.gms.internal.ads.zzfhu
    }
    static zzj(com.google.android.gms.internal.ads.zzfhu):void {
        // registers=11, insnsUnits=214, instructions=103, tries=0
        // type-ref: java.lang.String
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.internal.ads.zzfht
        // type-ref: com.google.android.gms.internal.ads.zzfhs
        // type-ref: com.google.android.gms.internal.ads.zzfhs
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzf:com.google.android.gms.internal.ads.zzfhb
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzf:com.google.android.gms.internal.ads.zzfhb
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzh:com.google.android.gms.internal.ads.zzfho
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzh:com.google.android.gms.internal.ads.zzfho
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzh:com.google.android.gms.internal.ads.zzfho
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzd:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzd:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zze:int
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zze:int
        // invoke: java.lang.System.nanoTime():long
        // invoke: com.google.android.gms.internal.ads.zzfhn.zzd():void
        // invoke: java.lang.System.nanoTime():long
        // invoke: com.google.android.gms.internal.ads.zzfhb.zza():com.google.android.gms.internal.ads.zzfha
        // invoke: com.google.android.gms.internal.ads.zzfhn.zzb():java.util.HashSet
        // invoke: java.util.HashSet.size():int
        // invoke: com.google.android.gms.internal.ads.zzfhn.zzb():java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzb(int, int, int, int):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfhn.zzh(java.lang.String):android.view.View
        // invoke: com.google.android.gms.internal.ads.zzfhb.zzb():com.google.android.gms.internal.ads.zzfha
        // invoke: com.google.android.gms.internal.ads.zzfhn.zzc(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfha.zza(android.view.View):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzd(org.json.JSONObject, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfhi.zze(org.json.JSONObject, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzg(org.json.JSONObject, org.json.JSONObject):void
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzh(org.json.JSONObject):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfho.zzb(org.json.JSONObject, java.util.HashSet, long):void
        // invoke: com.google.android.gms.internal.ads.zzfhn.zza():java.util.HashSet
        // invoke: java.util.HashSet.size():int
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzb(int, int, int, int):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfhu.zzk(android.view.View, com.google.android.gms.internal.ads.zzfha, org.json.JSONObject, int):void
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzh(org.json.JSONObject):void
        // invoke: com.google.android.gms.internal.ads.zzfhn.zza():java.util.HashSet
        // invoke: com.google.android.gms.internal.ads.zzfho.zza(org.json.JSONObject, java.util.HashSet, long):void
        // invoke: com.google.android.gms.internal.ads.zzfho.zzc():void
        // invoke: com.google.android.gms.internal.ads.zzfhn.zze():void
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.google.android.gms.internal.ads.zzfht.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzfhs.zza():void
    }
    private final zzk(android.view.View, com.google.android.gms.internal.ads.zzfha, org.json.JSONObject, int):void {
        // registers=6, insnsUnits=9, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfha.zzb(android.view.View, org.json.JSONObject, com.google.android.gms.internal.ads.zzfgz, boolean):void
    }
    private static final zzl():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzc:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzk:java.lang.Runnable
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzc:android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public final zza(android.view.View, com.google.android.gms.internal.ads.zzfha, org.json.JSONObject):void {
        // registers=6, insnsUnits=61, instructions=30, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzg:com.google.android.gms.internal.ads.zzfhn
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zze:int
        // invoke: com.google.android.gms.internal.ads.zzfhl.zzb(android.view.View):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhn.zzj(android.view.View):int
        // invoke: com.google.android.gms.internal.ads.zzfha.zza(android.view.View):org.json.JSONObject
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzg(org.json.JSONObject, org.json.JSONObject):void
        // invoke: com.google.android.gms.internal.ads.zzfhn.zzg(android.view.View):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzd(org.json.JSONObject, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfhn.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzfhn.zzi(android.view.View):com.google.android.gms.internal.ads.zzfhm
        // invoke: com.google.android.gms.internal.ads.zzfhi.zzf(org.json.JSONObject, com.google.android.gms.internal.ads.zzfhm):void
        // invoke: com.google.android.gms.internal.ads.zzfhu.zzk(android.view.View, com.google.android.gms.internal.ads.zzfha, org.json.JSONObject, int):void
    }
    public final zzg():void {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzc:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzc:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzj:java.lang.Runnable
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzc:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzk:java.lang.Runnable
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public final zzh():void {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfhp
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzd:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzfhu->zzb:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzfhu.zzl():void
        // invoke: java.util.List.clear():void
        // invoke: com.google.android.gms.internal.ads.zzfhp.<init>(com.google.android.gms.internal.ads.zzfhu):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zzi():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfhu.zzl():void
    }
}
