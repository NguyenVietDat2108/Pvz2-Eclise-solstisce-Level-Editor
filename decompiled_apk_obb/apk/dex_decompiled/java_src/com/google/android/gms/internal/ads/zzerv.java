package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzerv implements com.google.android.gms.internal.ads.zzery {
    private final com.google.android.gms.internal.ads.zzfsn zza;
    private final android.content.Context zzb;

    <init>(com.google.android.gms.internal.ads.zzfsn, android.content.Context):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzerv->zza:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzerv->zzb:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public static zzb(android.content.Context, org.json.JSONArray):android.os.Bundle {
        // registers=12, insnsUnits=183, instructions=99, tries=0
        // const-string: "bk"
        // const-string: "sk"
        // const-string: "type"
        // const-string: "/"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: android.preference.PreferenceManager.getDefaultSharedPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getAll():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.os.Bundle.putFloat(java.lang.String, float):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public final zza():com.google.android.gms.internal.ads.zzfsm {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzert
        // field-ref: com.google.android.gms.internal.ads.zzerv->zza:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.internal.ads.zzert.<init>(com.google.android.gms.internal.ads.zzerv):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.zzb(java.util.concurrent.Callable):com.google.android.gms.internal.ads.zzfsm
    }
    final zzc():com.google.android.gms.internal.ads.zzerx {
        // registers=4, insnsUnits=44, instructions=23, tries=1
        // const-string: "JSON parsing error"
        // type-ref: java.lang.String
        // type-ref: org.json.JSONArray
        // type-ref: com.google.android.gms.internal.ads.zzeru
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzet:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzerv->zzb:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzerv.zzb(android.content.Context, org.json.JSONArray):android.os.Bundle
        // invoke: com.google.android.gms.internal.ads.zzeru.<init>(android.os.Bundle):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zze(java.lang.String, java.lang.Throwable):void
    }
}
