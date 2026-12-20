package com.google.android.gms.internal.auth;
// from classes2.dex
public final class zzaf extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String accountType;
    private final byte[] zzbp;
    private final int zzv;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzag
        // field-ref: com.google.android.gms.internal.auth.zzaf->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.auth.zzag.<init>():void
    }
    <init>(int, java.lang.String, byte[]):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.String
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.auth.zzaf->zzv:int
        // field-ref: com.google.android.gms.internal.auth.zzaf->accountType:java.lang.String
        // field-ref: com.google.android.gms.internal.auth.zzaf->zzbp:byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String, byte[]):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.auth.zzaf.<init>(int, java.lang.String, byte[]):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzaf->zzv:int
        // field-ref: com.google.android.gms.internal.auth.zzaf->accountType:java.lang.String
        // field-ref: com.google.android.gms.internal.auth.zzaf->zzbp:byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
