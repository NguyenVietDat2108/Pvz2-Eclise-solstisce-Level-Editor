package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzcgs {
    public static final int zza;
    private static final java.lang.Object zzb;
    private static boolean zzc;
    private static boolean zzd;
    private static final com.google.android.gms.common.util.Clock zze;
    private static final java.util.Set zzf;
    private final java.util.List zzg;

    static <clinit>():void {
        // registers=2, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zze:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzf:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.util.DefaultClock.getInstance():com.google.android.gms.common.util.Clock
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcgs.<init>(java.lang.String):void
    }
    public <init>(java.lang.String):void {
        // registers=5, insnsUnits=58, instructions=30, tries=0
        // const-string: "network_request_"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzg:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzj():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public static zzg():void {
        // registers=2, insnsUnits=18, instructions=12, tries=1
        // const-string: "Ad debug logging enablement is out of date."
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzd:boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public static zzh(boolean):void {
        // registers=3, insnsUnits=13, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzd:boolean
    }
    public static zzi():boolean {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzc:boolean
    }
    public static zzj():boolean {
        // registers=3, insnsUnits=18, instructions=13, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzd:boolean
    }
    public static zzk(android.content.Context):boolean {
        // registers=4, insnsUnits=45, instructions=26, tries=1
        // const-string: "development_settings_enabled"
        // const-string: "Fail to determine debug setting."
        // type-ref: java.lang.Boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzbkv->zza:com.google.android.gms.internal.ads.zzbkn
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Global.getInt(android.content.ContentResolver, java.lang.String, int):int
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    static final zzl(int, java.util.Map, android.util.JsonWriter):void {
        // registers=6, insnsUnits=38, instructions=17, tries=0
        // const-string: "params"
        // const-string: "firstline"
        // const-string: "code"
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(long):android.util.JsonWriter
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzq(android.util.JsonWriter, java.util.Map):void
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
    }
    static final zzm(java.lang.String, java.lang.String, java.util.Map, byte[], android.util.JsonWriter):void {
        // registers=6, insnsUnits=61, instructions=27, tries=0
        // const-string: "params"
        // const-string: "firstline"
        // const-string: "uri"
        // const-string: "verb"
        // const-string: "body"
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzq(android.util.JsonWriter, java.util.Map):void
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: com.google.android.gms.common.util.Base64Utils.encode(byte[]):java.lang.String
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
    }
    private final zzn(java.lang.String, java.lang.String, java.util.Map, byte[]):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // const-string: "onNetworkRequest"
        // type-ref: com.google.android.gms.internal.ads.zzcgn
        // invoke: com.google.android.gms.internal.ads.zzcgn.<init>(java.lang.String, java.lang.String, java.util.Map, byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzr(java.lang.String, com.google.android.gms.internal.ads.zzcgr):void
    }
    private final zzo(java.util.Map, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "onNetworkResponse"
        // type-ref: com.google.android.gms.internal.ads.zzcgo
        // invoke: com.google.android.gms.internal.ads.zzcgo.<init>(int, java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzr(java.lang.String, com.google.android.gms.internal.ads.zzcgr):void
    }
    private final zzp(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "onNetworkRequestError"
        // type-ref: com.google.android.gms.internal.ads.zzcgq
        // invoke: com.google.android.gms.internal.ads.zzcgq.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzr(java.lang.String, com.google.android.gms.internal.ads.zzcgr):void
    }
    private static zzq(android.util.JsonWriter, java.util.Map):void {
        // registers=8, insnsUnits=145, instructions=69, tries=0
        // const-string: "headers"
        // const-string: "value"
        // const-string: "name"
        // const-string: "Connection headers should be either Map<String, String> or Map<String, List<String>>"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzf:java.util.Set
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginArray():android.util.JsonWriter
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
        // invoke: android.util.JsonWriter.endArray():android.util.JsonWriter
    }
    private final zzr(java.lang.String, com.google.android.gms.internal.ads.zzcgr):void {
        // registers=8, insnsUnits=98, instructions=44, tries=1
        // const-string: "timestamp"
        // const-string: "event"
        // const-string: "components"
        // const-string: "unable to log"
        // type-ref: java.io.StringWriter
        // type-ref: android.util.JsonWriter
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zze:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzcgs->zzg:java.util.List
        // invoke: java.io.StringWriter.<init>():void
        // invoke: android.util.JsonWriter.<init>(java.io.Writer):void
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: android.util.JsonWriter.value(long):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginArray():android.util.JsonWriter
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.endArray():android.util.JsonWriter
        // invoke: com.google.android.gms.internal.ads.zzcgr.zza(android.util.JsonWriter):void
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.flush():void
        // invoke: android.util.JsonWriter.close():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: java.io.StringWriter.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzs(java.lang.String):void
    }
    private static zzs(java.lang.String):void {
        // registers=6, insnsUnits=68, instructions=38, tries=1
        // const-string: "GMA Debug BEGIN"
        // const-string: "GMA Debug CONTENT "
        // const-string: "GMA Debug FINISH"
        // type-ref: com.google.android.gms.internal.ads.zzcgs
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzh(java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzh(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzh(java.lang.String):void
    }
    public final zza(java.net.HttpURLConnection, byte[]):void {
        // registers=6, insnsUnits=50, instructions=25, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzj():boolean
        // invoke: java.net.HttpURLConnection.getRequestProperties():java.util.Map
        // invoke: java.net.HttpURLConnection.getRequestProperties():java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.net.HttpURLConnection.getURL():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.net.HttpURLConnection.getRequestMethod():java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzn(java.lang.String, java.lang.String, java.util.Map, byte[]):void
    }
    public final zzb(java.lang.String, java.lang.String, java.util.Map, byte[]):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // const-string: "GET"
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzj():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzn(java.lang.String, java.lang.String, java.util.Map, byte[]):void
    }
    public final zzc(java.net.HttpURLConnection, int):void {
        // registers=6, insnsUnits=77, instructions=41, tries=1
        // const-string: "Can not get error message from error HttpURLConnection\n"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzj():boolean
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzo(java.util.Map, int):void
        // invoke: java.net.HttpURLConnection.getResponseMessage():java.lang.String
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzp(java.lang.String):void
    }
    public final zzd(java.util.Map, int):void {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzj():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzo(java.util.Map, int):void
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzp(java.lang.String):void
    }
    public final zze(java.lang.String):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzj():boolean
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzf(byte[]):void
    }
    public final zzf(byte[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "onNetworkResponseBody"
        // type-ref: com.google.android.gms.internal.ads.zzcgp
        // invoke: com.google.android.gms.internal.ads.zzcgp.<init>(byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzr(java.lang.String, com.google.android.gms.internal.ads.zzcgr):void
    }
}
