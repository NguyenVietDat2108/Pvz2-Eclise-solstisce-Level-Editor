package com.google.android.gms.drive;
// from classes.dex
public final class zzr extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private int accountType;
    private java.lang.String zzbg;
    private java.lang.String zzbh;
    private java.lang.String zzbi;
    private int zzbj;
    private boolean zzbk;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.zzs
        // field-ref: com.google.android.gms.drive.zzr->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.zzs.<init>():void
    }
    public <init>(java.lang.String, int, java.lang.String, java.lang.String, int, boolean):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.zzr->zzbg:java.lang.String
        // field-ref: com.google.android.gms.drive.zzr->accountType:int
        // field-ref: com.google.android.gms.drive.zzr->zzbh:java.lang.String
        // field-ref: com.google.android.gms.drive.zzr->zzbi:java.lang.String
        // field-ref: com.google.android.gms.drive.zzr->zzbj:int
        // field-ref: com.google.android.gms.drive.zzr->zzbk:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    private static zzb(int):boolean {
        // registers=1, insnsUnits=18, instructions=6, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=50, instructions=28, tries=0
        // type-ref: com.google.android.gms.drive.zzr
        // field-ref: com.google.android.gms.drive.zzr->zzbg:java.lang.String
        // field-ref: com.google.android.gms.drive.zzr->zzbg:java.lang.String
        // field-ref: com.google.android.gms.drive.zzr->accountType:int
        // field-ref: com.google.android.gms.drive.zzr->accountType:int
        // field-ref: com.google.android.gms.drive.zzr->zzbj:int
        // field-ref: com.google.android.gms.drive.zzr->zzbj:int
        // field-ref: com.google.android.gms.drive.zzr->zzbk:boolean
        // field-ref: com.google.android.gms.drive.zzr->zzbk:boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=40, instructions=23, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.zzr->zzbg:java.lang.String
        // field-ref: com.google.android.gms.drive.zzr->accountType:int
        // field-ref: com.google.android.gms.drive.zzr->zzbj:int
        // field-ref: com.google.android.gms.drive.zzr->zzbk:boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=10, insnsUnits=81, instructions=46, tries=0
        // field-ref: com.google.android.gms.drive.zzr->accountType:int
        // field-ref: com.google.android.gms.drive.zzr->zzbg:java.lang.String
        // field-ref: com.google.android.gms.drive.zzr->accountType:int
        // field-ref: com.google.android.gms.drive.zzr->accountType:int
        // field-ref: com.google.android.gms.drive.zzr->zzbh:java.lang.String
        // field-ref: com.google.android.gms.drive.zzr->zzbi:java.lang.String
        // field-ref: com.google.android.gms.drive.zzr->zzbj:int
        // field-ref: com.google.android.gms.drive.zzr->zzbk:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.drive.zzr.zzb(int):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.drive.zzr.zzb(int):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
