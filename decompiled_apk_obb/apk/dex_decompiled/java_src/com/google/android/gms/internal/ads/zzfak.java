package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfak {
    public final java.util.List zza;
    public final com.google.android.gms.internal.ads.zzfac zzb;
    public final java.util.List zzc;

    <init>(android.util.JsonReader):void {
        // registers=10, insnsUnits=219, instructions=105, tries=0
        // const-string: "responses"
        // const-string: "ad_configs"
        // const-string: "common"
        // const-string: "actions"
        // const-string: "name"
        // const-string: "info"
        // const-string: "{}"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzezz
        // type-ref: com.google.android.gms.internal.ads.zzfac
        // type-ref: com.google.android.gms.internal.ads.zzfaj
        // type-ref: com.google.android.gms.internal.ads.zzfac
        // type-ref: android.util.JsonReader
        // type-ref: java.io.StringReader
        // field-ref: com.google.android.gms.internal.ads.zzfak->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzfak->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzfak->zzb:com.google.android.gms.internal.ads.zzfac
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.beginArray():void
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.JsonReader.beginArray():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: com.google.android.gms.internal.ads.zzezz.<init>(android.util.JsonReader):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.util.JsonReader.endArray():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfac.<init>(android.util.JsonReader):void
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.endObject():void
        // invoke: android.util.JsonReader.endArray():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.beginArray():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zzc(android.util.JsonReader):org.json.JSONObject
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: com.google.android.gms.internal.ads.zzfaj.<init>(java.lang.String, org.json.JSONObject):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.util.JsonReader.endObject():void
        // invoke: android.util.JsonReader.endArray():void
        // invoke: java.io.StringReader.<init>(java.lang.String):void
        // invoke: android.util.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.android.gms.internal.ads.zzfac.<init>(android.util.JsonReader):void
    }
    public static zza(java.io.Reader):com.google.android.gms.internal.ads.zzfak {
        // registers=4, insnsUnits=37, instructions=23, tries=2
        // const-string: "unable to parse ServerResponse"
        // type-ref: com.google.android.gms.internal.ads.zzfak
        // type-ref: android.util.JsonReader
        // type-ref: com.google.android.gms.internal.ads.zzfad
        // invoke: android.util.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.android.gms.internal.ads.zzfak.<init>(android.util.JsonReader):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.internal.ads.zzfad.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
    }
}
