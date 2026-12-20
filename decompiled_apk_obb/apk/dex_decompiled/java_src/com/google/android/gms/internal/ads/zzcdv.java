package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcdv extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final java.lang.String zzb;
    public final boolean zzc;
    public final boolean zzd;
    public final java.util.List zze;
    public final boolean zzf;
    public final boolean zzg;
    public final java.util.List zzh;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcdw
        // field-ref: com.google.android.gms.internal.ads.zzcdv->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzcdw.<init>():void
    }
    public <init>(java.lang.String, java.lang.String, boolean, boolean, java.util.List, boolean, boolean, java.util.List):void {
        // registers=9, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zze:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzh:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public static zza(org.json.JSONObject):com.google.android.gms.internal.ads.zzcdv {
        // registers=12, insnsUnits=67, instructions=35, tries=0
        // const-string: "click_string"
        // const-string: ""
        // const-string: "report_url"
        // const-string: "rendered_ad_enabled"
        // const-string: "non_malicious_reporting_enabled"
        // const-string: "allowed_headers"
        // const-string: "webview_permissions"
        // const-string: "protection_enabled"
        // const-string: "malicious_reporting_enabled"
        // type-ref: com.google.android.gms.internal.ads.zzcdv
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zza(org.json.JSONArray, java.util.List):java.util.List
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.google.android.gms.ads.internal.util.zzbx.zza(org.json.JSONArray, java.util.List):java.util.List
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzcdv.<init>(java.lang.String, java.lang.String, boolean, boolean, java.util.List, boolean, boolean, java.util.List):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=59, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zze:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcdv->zzh:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
