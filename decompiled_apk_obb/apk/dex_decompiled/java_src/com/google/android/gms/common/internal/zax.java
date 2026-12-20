package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zax extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    private final int zab;
    private final int zac;
    private final com.google.android.gms.common.api.Scope[] zad;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zay
        // field-ref: com.google.android.gms.common.internal.zax->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zay.<init>():void
    }
    <init>(int, int, int, com.google.android.gms.common.api.Scope[]):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.zax->zaa:int
        // field-ref: com.google.android.gms.common.internal.zax->zab:int
        // field-ref: com.google.android.gms.common.internal.zax->zac:int
        // field-ref: com.google.android.gms.common.internal.zax->zad:com.google.android.gms.common.api.Scope[]
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.common.internal.zax->zaa:int
        // field-ref: com.google.android.gms.common.internal.zax->zab:int
        // field-ref: com.google.android.gms.common.internal.zax->zac:int
        // field-ref: com.google.android.gms.common.internal.zax->zad:com.google.android.gms.common.api.Scope[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedArray(android.os.Parcel, int, android.os.Parcelable[], int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
