package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzbix extends com.google.android.gms.internal.ads.zzbjd {
    <init>(int, java.lang.String, java.lang.Boolean):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbjd.<init>(int, java.lang.String, java.lang.Object, com.google.android.gms.internal.ads.zzbjc):void
    }
    public final zza(android.os.Bundle):java.lang.Object {
        // registers=5, insnsUnits=64, instructions=33, tries=0
        // const-string: "com.google.android.gms.ads.flag."
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
    }
    public final zzb(android.content.SharedPreferences$Editor, java.lang.Object):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Boolean
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
    }
    public final zzc(org.json.JSONObject):java.lang.Object {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.Boolean
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public final zzd(android.content.SharedPreferences):java.lang.Object {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.Boolean
        // invoke: com.google.android.gms.internal.ads.zzbjd.zze():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbjd.zzf():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
}
