package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdvt {
    private final com.google.android.gms.common.util.Clock zza;

    public <init>(com.google.android.gms.common.util.Clock):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdvt->zza:com.google.android.gms.common.util.Clock
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(java.util.List, java.lang.String, java.lang.String, java.lang.Object[]):void {
        // registers=10, insnsUnits=173, instructions=83, tries=1
        // const-string: "timestamp"
        // const-string: "source"
        // const-string: "event"
        // const-string: "components"
        // const-string: "params"
        // const-string: "unable to log"
        // const-string: "AD-DBG "
        // type-ref: java.lang.Boolean
        // type-ref: java.io.StringWriter
        // type-ref: android.util.JsonWriter
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbla->zza:com.google.android.gms.internal.ads.zzbkn
        // field-ref: com.google.android.gms.internal.ads.zzdvt->zza:com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.io.StringWriter.<init>():void
        // invoke: android.util.JsonWriter.<init>(java.io.Writer):void
        // invoke: android.util.JsonWriter.beginObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(long):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginArray():android.util.JsonWriter
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.endArray():android.util.JsonWriter
        // invoke: android.util.JsonWriter.name(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.beginArray():android.util.JsonWriter
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: android.util.JsonWriter.value(java.lang.String):android.util.JsonWriter
        // invoke: android.util.JsonWriter.endArray():android.util.JsonWriter
        // invoke: android.util.JsonWriter.endObject():android.util.JsonWriter
        // invoke: android.util.JsonWriter.flush():void
        // invoke: android.util.JsonWriter.close():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: java.io.StringWriter.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzh(java.lang.String):void
    }
}
