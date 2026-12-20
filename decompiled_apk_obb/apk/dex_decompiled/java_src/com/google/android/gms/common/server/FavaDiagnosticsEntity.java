package com.google.android.gms.common.server;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class FavaDiagnosticsEntity extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    public final java.lang.String zab;
    public final int zac;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.server.zaa
        // field-ref: com.google.android.gms.common.server.FavaDiagnosticsEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.server.zaa.<init>():void
    }
    public <init>(int, java.lang.String, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.server.FavaDiagnosticsEntity->zaa:int
        // field-ref: com.google.android.gms.common.server.FavaDiagnosticsEntity->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.FavaDiagnosticsEntity->zac:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(java.lang.String, int):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.server.FavaDiagnosticsEntity->zaa:int
        // field-ref: com.google.android.gms.common.server.FavaDiagnosticsEntity->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.FavaDiagnosticsEntity->zac:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.common.server.FavaDiagnosticsEntity->zaa:int
        // field-ref: com.google.android.gms.common.server.FavaDiagnosticsEntity->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.FavaDiagnosticsEntity->zac:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
