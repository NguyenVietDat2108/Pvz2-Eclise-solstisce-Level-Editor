package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zav extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    final android.os.IBinder zab;
    private final com.google.android.gms.common.ConnectionResult zac;
    private final boolean zad;
    private final boolean zae;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zaw
        // field-ref: com.google.android.gms.common.internal.zav->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zaw.<init>():void
    }
    <init>(int, android.os.IBinder, com.google.android.gms.common.ConnectionResult, boolean, boolean):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.internal.zav->zaa:int
        // field-ref: com.google.android.gms.common.internal.zav->zab:android.os.IBinder
        // field-ref: com.google.android.gms.common.internal.zav->zac:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.internal.zav->zad:boolean
        // field-ref: com.google.android.gms.common.internal.zav->zae:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=41, instructions=24, tries=0
        // type-ref: com.google.android.gms.common.internal.zav
        // type-ref: com.google.android.gms.common.internal.zav
        // field-ref: com.google.android.gms.common.internal.zav->zac:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.internal.zav->zac:com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.zav.zaa():com.google.android.gms.common.internal.IAccountAccessor
        // invoke: com.google.android.gms.common.internal.zav.zaa():com.google.android.gms.common.internal.IAccountAccessor
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.gms.common.internal.zav->zaa:int
        // field-ref: com.google.android.gms.common.internal.zav->zab:android.os.IBinder
        // field-ref: com.google.android.gms.common.internal.zav->zac:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.internal.zav->zad:boolean
        // field-ref: com.google.android.gms.common.internal.zav->zae:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zaa():com.google.android.gms.common.internal.IAccountAccessor {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.internal.zav->zab:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.IAccountAccessor$Stub.asInterface(android.os.IBinder):com.google.android.gms.common.internal.IAccountAccessor
    }
    public final zab():com.google.android.gms.common.ConnectionResult {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zav->zac:com.google.android.gms.common.ConnectionResult
    }
    public final zac():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zav->zad:boolean
    }
    public final zad():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zav->zae:boolean
    }
}
