package com.google.android.gms.signin.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes2.dex
public final class zak extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    private final com.google.android.gms.common.ConnectionResult zab;
    private final com.google.android.gms.common.internal.zav zac;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.signin.internal.zal
        // field-ref: com.google.android.gms.signin.internal.zak->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.signin.internal.zal.<init>():void
    }
    <init>(int, com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.internal.zav):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.signin.internal.zak->zaa:int
        // field-ref: com.google.android.gms.signin.internal.zak->zab:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.signin.internal.zak->zac:com.google.android.gms.common.internal.zav
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.signin.internal.zak->zaa:int
        // field-ref: com.google.android.gms.signin.internal.zak->zab:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.signin.internal.zak->zac:com.google.android.gms.common.internal.zav
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zaa():com.google.android.gms.common.ConnectionResult {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.signin.internal.zak->zab:com.google.android.gms.common.ConnectionResult
    }
    public final zab():com.google.android.gms.common.internal.zav {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.signin.internal.zak->zac:com.google.android.gms.common.internal.zav
    }
}
