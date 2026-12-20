package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzccl extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final int zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzccm
        // field-ref: com.google.android.gms.internal.ads.zzccl->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzccm.<init>():void
    }
    public <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzccl->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzccl->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public static zza(org.json.JSONArray):com.google.android.gms.internal.ads.zzccl {
        // registers=5, insnsUnits=38, instructions=21, tries=0
        // const-string: "rb_type"
        // const-string: "rb_amount"
        // type-ref: com.google.android.gms.internal.ads.zzccl
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzccl.<init>(java.lang.String, int):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=41, instructions=23, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzccl
        // type-ref: com.google.android.gms.internal.ads.zzccl
        // field-ref: com.google.android.gms.internal.ads.zzccl->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzccl->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzccl->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzccl->zzb:int
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzccl->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzccl->zzb:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzccl->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzccl->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
