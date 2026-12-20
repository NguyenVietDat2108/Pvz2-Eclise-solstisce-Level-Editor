package com.google.android.gms.common.server.converter;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zaa extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    private final com.google.android.gms.common.server.converter.StringToIntConverter zab;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.server.converter.zab
        // field-ref: com.google.android.gms.common.server.converter.zaa->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.server.converter.zab.<init>():void
    }
    <init>(int, com.google.android.gms.common.server.converter.StringToIntConverter):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.server.converter.zaa->zaa:int
        // field-ref: com.google.android.gms.common.server.converter.zaa->zab:com.google.android.gms.common.server.converter.StringToIntConverter
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    private <init>(com.google.android.gms.common.server.converter.StringToIntConverter):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.server.converter.zaa->zaa:int
        // field-ref: com.google.android.gms.common.server.converter.zaa->zab:com.google.android.gms.common.server.converter.StringToIntConverter
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public static zaa(com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter):com.google.android.gms.common.server.converter.zaa {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // const-string: "Unsupported safe parcelable field converter class."
        // type-ref: com.google.android.gms.common.server.converter.StringToIntConverter
        // type-ref: com.google.android.gms.common.server.converter.zaa
        // type-ref: com.google.android.gms.common.server.converter.StringToIntConverter
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.common.server.converter.zaa.<init>(com.google.android.gms.common.server.converter.StringToIntConverter):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.common.server.converter.zaa->zaa:int
        // field-ref: com.google.android.gms.common.server.converter.zaa->zab:com.google.android.gms.common.server.converter.StringToIntConverter
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zab():com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "There was no converter wrapped in this ConverterWrapper."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.server.converter.zaa->zab:com.google.android.gms.common.server.converter.StringToIntConverter
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
