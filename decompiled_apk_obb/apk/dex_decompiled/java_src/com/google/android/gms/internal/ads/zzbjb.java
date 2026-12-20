package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzbjb extends com.google.android.gms.internal.ads.zzbjd {
    <init>(int, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbjd.<init>(int, java.lang.String, java.lang.Object, com.google.android.gms.internal.ads.zzbjc):void
    }
    public final zza(android.os.Bundle):java.lang.Object {
        // registers=5, insnsUnits=60, instructions=31, tries=0
        // const-string: "com.google.android.gms.ads.flag."
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
    }
    public final zzb(android.content.SharedPreferences$Editor, java.lang.Object):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
    }
    public final zzc(org.json.JSONObject):java.lang.Object {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
    }
    public final zzd(android.content.SharedPreferences):java.lang.Object {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
}
