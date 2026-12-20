package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzdow implements java.util.concurrent.Callable {
    private final com.google.android.gms.internal.ads.zzdoy zza;
    private final com.google.android.gms.internal.ads.zzfal zzb;
    private final com.google.android.gms.internal.ads.zzezz zzc;
    private final org.json.JSONObject zzd;

    <init>(com.google.android.gms.internal.ads.zzdoy, com.google.android.gms.internal.ads.zzfal, com.google.android.gms.internal.ads.zzezz, org.json.JSONObject):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdow->zza:com.google.android.gms.internal.ads.zzdoy
        // field-ref: com.google.android.gms.internal.ads.zzdow->zzb:com.google.android.gms.internal.ads.zzfal
        // field-ref: com.google.android.gms.internal.ads.zzdow->zzc:com.google.android.gms.internal.ads.zzezz
        // field-ref: com.google.android.gms.internal.ads.zzdow->zzd:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
    }
    public final call():java.lang.Object {
        // registers=11, insnsUnits=257, instructions=124, tries=0
        // const-string: "template_id"
        // const-string: "custom_template_id"
        // const-string: "omid_settings"
        // const-string: "omid_partner_name"
        // const-string: "Unexpected custom template id in the response."
        // const-string: "No custom template id for custom template ad response."
        // const-string: "rating"
        // const-string: "headline"
        // const-string: " : "
        // const-string: "body"
        // const-string: "call_to_action"
        // const-string: "store"
        // const-string: "price"
        // const-string: "advertiser"
        // const-string: "Invalid template ID: "
        // type-ref: com.google.android.gms.internal.ads.zzdmm
        // type-ref: com.google.android.gms.internal.ads.zzehs
        // type-ref: com.google.android.gms.internal.ads.zzehs
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzehs
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzdow->zzb:com.google.android.gms.internal.ads.zzfal
        // field-ref: com.google.android.gms.internal.ads.zzdow->zzc:com.google.android.gms.internal.ads.zzezz
        // field-ref: com.google.android.gms.internal.ads.zzdow->zzd:org.json.JSONObject
        // field-ref: com.google.android.gms.internal.ads.zzfal->zza:com.google.android.gms.internal.ads.zzfai
        // field-ref: com.google.android.gms.internal.ads.zzfai->zza:com.google.android.gms.internal.ads.zzfar
        // field-ref: com.google.android.gms.internal.ads.zzfar->zzg:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzfar->zzh:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzI:boolean
        // invoke: com.google.android.gms.internal.ads.zzdmm.<init>():void
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.google.android.gms.internal.ads.zzdmm.zza(int):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzl(java.lang.String):void
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzt(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzv():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzv():int
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzQ():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzQ():java.lang.String
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzehs.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzehs.<init>(int, java.lang.String):void
        // invoke: org.json.JSONObject.optDouble(java.lang.String, double):double
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzi(double):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzC():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzq(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzq(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzq(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzq(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzq(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzq(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzv():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzehs.<init>(int, java.lang.String):void
    }
}
