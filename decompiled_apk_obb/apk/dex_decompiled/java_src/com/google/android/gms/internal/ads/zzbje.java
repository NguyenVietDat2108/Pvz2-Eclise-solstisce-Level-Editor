package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbje {
    private final java.util.Collection zza;
    private final java.util.Collection zzb;
    private final java.util.Collection zzc;

    public <init>():void {
        // registers=2, insnsUnits=25, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzbje->zza:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzbje->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzbje->zzc:java.util.Collection
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public final zza(com.google.android.gms.internal.ads.zzbjd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbje->zza:java.util.Collection
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zzbjd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbje->zzb:java.util.Collection
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public final zzc(android.content.SharedPreferences$Editor, int, org.json.JSONObject):void {
        // registers=7, insnsUnits=51, instructions=26, tries=0
        // const-string: "flag_configuration"
        // const-string: "Flag Json is null."
        // type-ref: com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbje->zza:java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzm():int
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzc(org.json.JSONObject):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzb(android.content.SharedPreferences$Editor, java.lang.Object):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
    }
    public final zzd():java.util.List {
        // registers=5, insnsUnits=51, instructions=25, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzbjd
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbje->zzb:java.util.Collection
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzbjm.zza():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public final zze():java.util.List {
        // registers=5, insnsUnits=50, instructions=25, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbjd
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbje->zzc:java.util.Collection
        // invoke: com.google.android.gms.internal.ads.zzbje.zzd():java.util.List
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzbjm.zzb():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
}
