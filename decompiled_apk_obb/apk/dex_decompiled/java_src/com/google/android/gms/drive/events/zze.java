package com.google.android.gms.drive.events;
// from classes.dex
public final class zze extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zzbw;
    private final boolean zzbx;
    private final java.util.List zzby;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.events.zzf
        // field-ref: com.google.android.gms.drive.events.zze->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.events.zzf.<init>():void
    }
    <init>(int, boolean, java.util.List):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.drive.events.zze->zzbw:int
        // field-ref: com.google.android.gms.drive.events.zze->zzbx:boolean
        // field-ref: com.google.android.gms.drive.events.zze->zzby:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=44, instructions=25, tries=0
        // type-ref: com.google.android.gms.drive.events.zze
        // field-ref: com.google.android.gms.drive.events.zze->zzby:java.util.List
        // field-ref: com.google.android.gms.drive.events.zze->zzby:java.util.List
        // field-ref: com.google.android.gms.drive.events.zze->zzbw:int
        // field-ref: com.google.android.gms.drive.events.zze->zzbw:int
        // field-ref: com.google.android.gms.drive.events.zze->zzbx:boolean
        // field-ref: com.google.android.gms.drive.events.zze->zzbx:boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.events.zze->zzby:java.util.List
        // field-ref: com.google.android.gms.drive.events.zze->zzbw:int
        // field-ref: com.google.android.gms.drive.events.zze->zzbx:boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.drive.events.zze->zzbw:int
        // field-ref: com.google.android.gms.drive.events.zze->zzbx:boolean
        // field-ref: com.google.android.gms.drive.events.zze->zzby:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
