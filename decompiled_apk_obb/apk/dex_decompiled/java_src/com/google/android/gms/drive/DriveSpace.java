package com.google.android.gms.drive;
// from classes.dex
public class DriveSpace extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final com.google.android.gms.drive.DriveSpace zzah;
    public static final com.google.android.gms.drive.DriveSpace zzai;
    public static final com.google.android.gms.drive.DriveSpace zzaj;
    private static final java.util.Set zzak;
    private static final java.lang.String zzal;
    private static final java.util.regex.Pattern zzam;
    private final java.lang.String name;

    static <clinit>():void {
        // registers=4, insnsUnits=61, instructions=29, tries=0
        // const-string: "DRIVE"
        // const-string: "APP_DATA_FOLDER"
        // const-string: "PHOTOS"
        // const-string: ","
        // const-string: "[A-Z0-9_]*"
        // type-ref: com.google.android.gms.drive.zzm
        // type-ref: com.google.android.gms.drive.DriveSpace
        // type-ref: com.google.android.gms.drive.DriveSpace
        // type-ref: com.google.android.gms.drive.DriveSpace
        // field-ref: com.google.android.gms.drive.DriveSpace->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.drive.DriveSpace->zzah:com.google.android.gms.drive.DriveSpace
        // field-ref: com.google.android.gms.drive.DriveSpace->zzai:com.google.android.gms.drive.DriveSpace
        // field-ref: com.google.android.gms.drive.DriveSpace->zzaj:com.google.android.gms.drive.DriveSpace
        // field-ref: com.google.android.gms.drive.DriveSpace->zzak:java.util.Set
        // field-ref: com.google.android.gms.drive.DriveSpace->zzal:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveSpace->zzam:java.util.regex.Pattern
        // invoke: com.google.android.gms.drive.zzm.<init>():void
        // invoke: com.google.android.gms.drive.DriveSpace.<init>(java.lang.String):void
        // invoke: com.google.android.gms.drive.DriveSpace.<init>(java.lang.String):void
        // invoke: com.google.android.gms.drive.DriveSpace.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.util.CollectionUtils.setOf(java.lang.Object, java.lang.Object, java.lang.Object):java.util.Set
        // invoke: java.util.Set.toArray():java.lang.Object[]
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Object[]):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    <init>(java.lang.String):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.DriveSpace->name:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: com.google.android.gms.drive.DriveSpace
        // type-ref: com.google.android.gms.drive.DriveSpace
        // field-ref: com.google.android.gms.drive.DriveSpace->name:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveSpace->name:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.drive.DriveSpace->name:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.DriveSpace->name:java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.DriveSpace->name:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
