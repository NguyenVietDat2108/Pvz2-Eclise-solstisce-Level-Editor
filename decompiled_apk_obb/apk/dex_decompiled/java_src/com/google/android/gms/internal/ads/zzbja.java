package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzbja extends com.google.android.gms.internal.ads.zzbjd {
    <init>(int, java.lang.String, java.lang.Float):void {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbjd.<init>(int, java.lang.String, java.lang.Object, com.google.android.gms.internal.ads.zzbjc):void
    }
    public final zza(android.os.Bundle):java.lang.Object {
        // registers=5, insnsUnits=64, instructions=33, tries=0
        // const-string: "com.google.android.gms.ads.flag."
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Float
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.os.Bundle.getFloat(java.lang.String):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
    }
    public final zzb(android.content.SharedPreferences$Editor, java.lang.Object):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Float
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.content.SharedPreferences$Editor.putFloat(java.lang.String, float):android.content.SharedPreferences$Editor
    }
    public final zzc(org.json.JSONObject):java.lang.Object {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.lang.Float
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: org.json.JSONObject.optDouble(java.lang.String, double):double
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public final zzd(android.content.SharedPreferences):java.lang.Object {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.Float
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.content.SharedPreferences.getFloat(java.lang.String, float):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
}
