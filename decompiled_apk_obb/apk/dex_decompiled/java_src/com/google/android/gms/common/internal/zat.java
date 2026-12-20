package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zat extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    private final android.accounts.Account zab;
    private final int zac;
    private final com.google.android.gms.auth.api.signin.GoogleSignInAccount zad;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zau
        // field-ref: com.google.android.gms.common.internal.zat->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zau.<init>():void
    }
    <init>(int, android.accounts.Account, int, com.google.android.gms.auth.api.signin.GoogleSignInAccount):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.zat->zaa:int
        // field-ref: com.google.android.gms.common.internal.zat->zab:android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.zat->zac:int
        // field-ref: com.google.android.gms.common.internal.zat->zad:com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(android.accounts.Account, int, com.google.android.gms.auth.api.signin.GoogleSignInAccount):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.internal.zat.<init>(int, android.accounts.Account, int, com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.common.internal.zat->zaa:int
        // field-ref: com.google.android.gms.common.internal.zat->zab:android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.zat->zac:int
        // field-ref: com.google.android.gms.common.internal.zat->zad:com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
