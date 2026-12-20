package com.google.android.gms.signin.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes2.dex
public final class zai extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    final com.google.android.gms.common.internal.zat zab;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.signin.internal.zaj
        // field-ref: com.google.android.gms.signin.internal.zai->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.signin.internal.zaj.<init>():void
    }
    <init>(int, com.google.android.gms.common.internal.zat):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.signin.internal.zai->zaa:int
        // field-ref: com.google.android.gms.signin.internal.zai->zab:com.google.android.gms.common.internal.zat
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.signin.internal.zai->zaa:int
        // field-ref: com.google.android.gms.signin.internal.zai->zab:com.google.android.gms.common.internal.zat
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
