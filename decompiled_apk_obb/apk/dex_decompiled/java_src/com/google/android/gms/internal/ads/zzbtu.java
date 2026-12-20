package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzbtu implements com.google.android.gms.internal.ads.zzbsk, com.google.android.gms.internal.ads.zzbtt {
    private final com.google.android.gms.internal.ads.zzbtt zza;
    private final java.util.HashSet zzb;

    public <init>(com.google.android.gms.internal.ads.zzbtt):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzbtu->zza:com.google.android.gms.internal.ads.zzbtt
        // field-ref: com.google.android.gms.internal.ads.zzbtu->zzb:java.util.HashSet
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    public final zza(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbtu->zza:com.google.android.gms.internal.ads.zzbtt
        // invoke: com.google.android.gms.internal.ads.zzbtt.zza(java.lang.String):void
    }
    public final zzbl(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbsj.zzb(com.google.android.gms.internal.ads.zzbsk, java.lang.String, java.lang.String):void
    }
    public final zzc():void {
        // registers=6, insnsUnits=77, instructions=38, tries=0
        // const-string: "Unregistering eventhandler: "
        // type-ref: java.util.AbstractMap$SimpleEntry
        // type-ref: com.google.android.gms.internal.ads.zzbpr
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzbpr
        // field-ref: com.google.android.gms.internal.ads.zzbtu->zzb:java.util.HashSet
        // field-ref: com.google.android.gms.internal.ads.zzbtu->zza:com.google.android.gms.internal.ads.zzbtt
        // field-ref: com.google.android.gms.internal.ads.zzbtu->zzb:java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.AbstractMap$SimpleEntry.getValue():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: java.util.AbstractMap$SimpleEntry.getKey():java.lang.Object
        // invoke: java.util.AbstractMap$SimpleEntry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbtt.zzm(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
        // invoke: java.util.HashSet.clear():void
    }
    public final zzd(java.lang.String, org.json.JSONObject):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbsj.zzc(com.google.android.gms.internal.ads.zzbsk, java.lang.String, org.json.JSONObject):void
    }
    public final zze(java.lang.String, java.util.Map):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbsj.zzd(com.google.android.gms.internal.ads.zzbsk, java.lang.String, java.util.Map):void
    }
    public final zzl(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // type-ref: java.util.AbstractMap$SimpleEntry
        // field-ref: com.google.android.gms.internal.ads.zzbtu->zza:com.google.android.gms.internal.ads.zzbtt
        // field-ref: com.google.android.gms.internal.ads.zzbtu->zzb:java.util.HashSet
        // invoke: com.google.android.gms.internal.ads.zzbtt.zzl(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
        // invoke: java.util.AbstractMap$SimpleEntry.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
    }
    public final zzm(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // type-ref: java.util.AbstractMap$SimpleEntry
        // field-ref: com.google.android.gms.internal.ads.zzbtu->zza:com.google.android.gms.internal.ads.zzbtt
        // field-ref: com.google.android.gms.internal.ads.zzbtu->zzb:java.util.HashSet
        // invoke: com.google.android.gms.internal.ads.zzbtt.zzm(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
        // invoke: java.util.AbstractMap$SimpleEntry.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
    }
    public final zzr(java.lang.String, org.json.JSONObject):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbsj.zza(com.google.android.gms.internal.ads.zzbsk, java.lang.String, org.json.JSONObject):void
    }
}
