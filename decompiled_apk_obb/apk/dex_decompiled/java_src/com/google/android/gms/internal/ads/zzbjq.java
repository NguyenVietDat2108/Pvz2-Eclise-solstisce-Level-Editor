package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzbjq {
    final java.util.concurrent.BlockingQueue zza;
    final java.util.LinkedHashMap zzb;
    final java.util.Map zzc;
    java.lang.String zzd;
    android.content.Context zze;
    java.lang.String zzf;
    private final java.util.HashSet zzg;
    private java.util.concurrent.atomic.AtomicBoolean zzh;
    private java.io.File zzi;

    public <init>():void {
        // registers=6, insnsUnits=50, instructions=23, tries=0
        // const-string: "noop"
        // const-string: "activeViewPingSent"
        // const-string: "viewabilityChanged"
        // const-string: "visibilityChanged"
        // type-ref: java.util.concurrent.ArrayBlockingQueue
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zza:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzb:java.util.LinkedHashMap
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzg:java.util.HashSet
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ArrayBlockingQueue.<init>(int):void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
    private final zzg(java.util.Map, com.google.android.gms.internal.ads.zzbjz):void {
        // registers=7, insnsUnits=204, instructions=104, tries=6
        // const-string: "CsiReporter: Cannot close file: sdk_csi_data.txt."
        // const-string: "&it="
        // const-string: "&blat="
        // const-string: "CsiReporter: Cannot write to file: sdk_csi_data.txt."
        // const-string: "CsiReporter: File doesn't exists. Cannot write CSI data to file."
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzh:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzi:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zze:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzf:java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbjz.zza():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.internal.ads.zzbjz.zza():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.internal.ads.zzbjz.zzb():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.internal.ads.zzbjz.zzb():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.io.FileOutputStream.<init>(java.io.File, boolean):void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.write(int):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzN(android.content.Context, java.lang.String, java.lang.String):void
    }
    public final zza(android.content.Context, java.lang.String, java.lang.String, java.util.Map):void {
        // registers=5, insnsUnits=128, instructions=61, tries=0
        // const-string: "sdk_csi_data.txt"
        // const-string: "action"
        // const-string: "ad_format"
        // const-string: "e"
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.lang.Boolean
        // type-ref: java.io.File
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzbjp
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zze:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzh:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzbku->zzc:com.google.android.gms.internal.ads.zzbkn
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzh:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzi:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzb:java.util.LinkedHashMap
        // field-ref: com.google.android.gms.internal.ads.zzchg->zza:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbjw->zzb:com.google.android.gms.internal.ads.zzbjw
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbjw->zzb:com.google.android.gms.internal.ads.zzbjw
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbjw->zzc:com.google.android.gms.internal.ads.zzbjw
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: android.os.Environment.getExternalStorageDirectory():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjp.<init>(com.google.android.gms.internal.ads.zzbjq):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.execute(java.lang.Runnable):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzb(com.google.android.gms.internal.ads.zzbka):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zza:java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.offer(java.lang.Object):boolean
    }
    final zzc(java.util.Map, java.util.Map):java.util.Map {
        // registers=7, insnsUnits=56, instructions=28, tries=0
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjq.zzd(java.lang.String):com.google.android.gms.internal.ads.zzbjw
        // invoke: com.google.android.gms.internal.ads.zzbjw.zza(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzd(java.lang.String):com.google.android.gms.internal.ads.zzbjw {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbjw
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbjw->zza:com.google.android.gms.internal.ads.zzbjw
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final zze(java.lang.String):void {
        // registers=5, insnsUnits=37, instructions=18, tries=0
        // const-string: "sdkVersion"
        // const-string: "ue"
        // type-ref: java.util.LinkedHashMap
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzg:java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzb:java.util.LinkedHashMap
        // invoke: java.util.HashSet.contains(java.lang.Object):boolean
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjq.zzc(java.util.Map, java.util.Map):java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzbjq.zzg(java.util.Map, com.google.android.gms.internal.ads.zzbjz):void
    }
    final zzf():void {
        // registers=4, insnsUnits=43, instructions=22, tries=1
        // const-string: "CsiReporter:reporter interrupted"
        // type-ref: com.google.android.gms.internal.ads.zzbka
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zza:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzbjq->zzb:java.util.LinkedHashMap
        // invoke: java.util.concurrent.BlockingQueue.take():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbka.zzc():com.google.android.gms.internal.ads.zzbjz
        // invoke: com.google.android.gms.internal.ads.zzbjz.zza():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzbka.zze():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzbjq.zzc(java.util.Map, java.util.Map):java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzbjq.zzg(java.util.Map, com.google.android.gms.internal.ads.zzbjz):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
    }
}
