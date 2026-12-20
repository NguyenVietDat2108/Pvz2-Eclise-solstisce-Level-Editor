package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfaa {
    public final int zza;
    public final int zzb;
    public final boolean zzc;

    public <init>(int, int, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfaa->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzfaa->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfaa->zzc:boolean
        // invoke: java.lang.Object.<init>():void
    }
    static zza(android.util.JsonReader):java.util.List {
        // registers=7, insnsUnits=89, instructions=45, tries=0
        // const-string: "width"
        // const-string: "height"
        // const-string: "is_fluid_height"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzfaa
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.JsonReader.beginArray():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextInt():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.nextBoolean():boolean
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: android.util.JsonReader.endObject():void
        // invoke: com.google.android.gms.internal.ads.zzfaa.<init>(int, int, boolean):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.util.JsonReader.endArray():void
    }
}
