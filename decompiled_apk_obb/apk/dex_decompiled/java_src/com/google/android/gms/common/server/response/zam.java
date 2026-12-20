package com.google.android.gms.common.server.response;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zam extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    final java.lang.String zab;
    final com.google.android.gms.common.server.response.FastJsonResponse$Field zac;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.server.response.zak
        // field-ref: com.google.android.gms.common.server.response.zam->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.server.response.zak.<init>():void
    }
    <init>(int, java.lang.String, com.google.android.gms.common.server.response.FastJsonResponse$Field):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.server.response.zam->zaa:int
        // field-ref: com.google.android.gms.common.server.response.zam->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zam->zac:com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    <init>(java.lang.String, com.google.android.gms.common.server.response.FastJsonResponse$Field):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.server.response.zam->zaa:int
        // field-ref: com.google.android.gms.common.server.response.zam->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zam->zac:com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.common.server.response.zam->zaa:int
        // field-ref: com.google.android.gms.common.server.response.zam->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zam->zac:com.google.android.gms.common.server.response.FastJsonResponse$Field
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
