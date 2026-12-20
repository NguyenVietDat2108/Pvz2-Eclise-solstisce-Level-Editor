package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzawt {
    int zza;
    private final java.lang.Object zzb;
    private final java.util.List zzc;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.LinkedList
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedList.<init>():void
    }
    public final zza(boolean):com.google.android.gms.internal.ads.zzaws {
        // registers=10, insnsUnits=102, instructions=61, tries=1
        // const-string: "Queue empty"
        // type-ref: com.google.android.gms.internal.ads.zzaws
        // type-ref: com.google.android.gms.internal.ads.zzaws
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaws.zzm():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaws.zze():void
    }
    public final zzb(com.google.android.gms.internal.ads.zzaws):boolean {
        // registers=4, insnsUnits=20, instructions=15, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public final zzc(com.google.android.gms.internal.ads.zzaws):boolean {
        // registers=7, insnsUnits=100, instructions=56, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzaws
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzp():com.google.android.gms.ads.internal.util.zzg
        // invoke: com.google.android.gms.ads.internal.util.zzg.zzd():boolean
        // invoke: com.google.android.gms.internal.ads.zzaws.zzb():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaws.zzb():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzp():com.google.android.gms.ads.internal.util.zzg
        // invoke: com.google.android.gms.ads.internal.util.zzg.zzh():boolean
        // invoke: com.google.android.gms.internal.ads.zzaws.zzd():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaws.zzd():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Iterator.remove():void
    }
    public final zzd(com.google.android.gms.internal.ads.zzaws):void {
        // registers=6, insnsUnits=69, instructions=34, tries=1
        // const-string: "Queue is full, current size = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzawt->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzawt->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzawt->zzc:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaws.zzn(int):void
        // invoke: com.google.android.gms.internal.ads.zzaws.zzj():void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
