package com.google.android.gms.drive;
// from classes.dex
public class zza extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final long zze;
    private final long zzf;
    private final long zzg;
    private java.lang.String zzh;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.zzb
        // field-ref: com.google.android.gms.drive.zza->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.zzb.<init>():void
    }
    public <init>(long, long, long):void {
        // registers=12, insnsUnits=46, instructions=27, tries=0
        // field-ref: com.google.android.gms.drive.zza->zzh:java.lang.String
        // field-ref: com.google.android.gms.drive.zza->zze:long
        // field-ref: com.google.android.gms.drive.zza->zzf:long
        // field-ref: com.google.android.gms.drive.zza->zzg:long
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=41, instructions=23, tries=0
        // type-ref: com.google.android.gms.drive.zza
        // type-ref: com.google.android.gms.drive.zza
        // field-ref: com.google.android.gms.drive.zza->zzf:long
        // field-ref: com.google.android.gms.drive.zza->zzf:long
        // field-ref: com.google.android.gms.drive.zza->zzg:long
        // field-ref: com.google.android.gms.drive.zza->zzg:long
        // field-ref: com.google.android.gms.drive.zza->zze:long
        // field-ref: com.google.android.gms.drive.zza->zze:long
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    public hashCode():int {
        // registers=6, insnsUnits=67, instructions=33, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.drive.zza->zze:long
        // field-ref: com.google.android.gms.drive.zza->zzf:long
        // field-ref: com.google.android.gms.drive.zza->zzg:long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=76, instructions=39, tries=0
        // const-string: "ChangeSequenceNumber:"
        // type-ref: com.google.android.gms.internal.drive.zzkk
        // type-ref: com.google.android.gms.internal.drive.zzez
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.zza->zzh:java.lang.String
        // field-ref: com.google.android.gms.drive.zza->zze:long
        // field-ref: com.google.android.gms.drive.zza->zzf:long
        // field-ref: com.google.android.gms.drive.zza->zzg:long
        // field-ref: com.google.android.gms.drive.zza->zzh:java.lang.String
        // field-ref: com.google.android.gms.drive.zza->zzh:java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzez.zzaj():com.google.android.gms.internal.drive.zzez$zza
        // invoke: com.google.android.gms.internal.drive.zzez$zza.zzk(int):com.google.android.gms.internal.drive.zzez$zza
        // invoke: com.google.android.gms.internal.drive.zzez$zza.zzc(long):com.google.android.gms.internal.drive.zzez$zza
        // invoke: com.google.android.gms.internal.drive.zzez$zza.zzd(long):com.google.android.gms.internal.drive.zzez$zza
        // invoke: com.google.android.gms.internal.drive.zzez$zza.zze(long):com.google.android.gms.internal.drive.zzez$zza
        // invoke: com.google.android.gms.internal.drive.zzkk$zza.zzdf():com.google.android.gms.internal.drive.zzlq
        // invoke: com.google.android.gms.internal.drive.zzit.toByteArray():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.drive.zza->zze:long
        // field-ref: com.google.android.gms.drive.zza->zzf:long
        // field-ref: com.google.android.gms.drive.zza->zzg:long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
