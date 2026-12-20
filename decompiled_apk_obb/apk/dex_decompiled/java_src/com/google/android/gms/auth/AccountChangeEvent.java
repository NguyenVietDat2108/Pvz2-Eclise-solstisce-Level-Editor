package com.google.android.gms.auth;
// from classes.dex
public class AccountChangeEvent extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zze;
    private final long zzf;
    private final java.lang.String zzg;
    private final int zzh;
    private final int zzi;
    private final java.lang.String zzj;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.zza
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.zza.<init>():void
    }
    <init>(int, long, java.lang.String, int, int, java.lang.String):void {
        // registers=8, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzf:long
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzg:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzh:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzi:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzj:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(long, java.lang.String, int, int, java.lang.String):void {
        // registers=8, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzf:long
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzg:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzh:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzi:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzj:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=59, instructions=32, tries=0
        // type-ref: com.google.android.gms.auth.AccountChangeEvent
        // type-ref: com.google.android.gms.auth.AccountChangeEvent
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzf:long
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzf:long
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzg:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzg:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzh:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzh:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzi:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzi:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzj:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzj:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public getAccountName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzg:java.lang.String
    }
    public getChangeData():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzj:java.lang.String
    }
    public getChangeType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzh:int
    }
    public getEventIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzi:int
    }
    public hashCode():int {
        // registers=4, insnsUnits=54, instructions=31, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzf:long
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzg:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzh:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzi:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzj:java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=7, insnsUnits=109, instructions=55, tries=0
        // const-string: "UNKNOWN"
        // const-string: "RENAMED_TO"
        // const-string: "RENAMED_FROM"
        // const-string: "REMOVED"
        // const-string: "ADDED"
        // const-string: "AccountChangeEvent {accountName = "
        // const-string: ", changeType = "
        // const-string: ", changeData = "
        // const-string: ", eventIndex = "
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzh:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzg:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzj:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzi:int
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
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=45, instructions=23, tries=0
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zze:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzf:long
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzg:java.lang.String
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzh:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzi:int
        // field-ref: com.google.android.gms.auth.AccountChangeEvent->zzj:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
