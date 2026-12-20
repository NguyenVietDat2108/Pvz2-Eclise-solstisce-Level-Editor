package com.google.android.gms.plus.internal;
// from classes2.dex
public final class zzg extends com.google.android.gms.internal.plus.zza implements com.google.android.gms.plus.internal.zzf {
    <init>(android.os.IBinder):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.plus.internal.IPlusService"
        // invoke: com.google.android.gms.internal.plus.zza.<init>(android.os.IBinder, java.lang.String):void
    }
    public final getAccountName():java.lang.String {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.plus.zza.obtainAndWriteInterfaceToken():android.os.Parcel
        // invoke: com.google.android.gms.internal.plus.zza.transactAndReadException(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.recycle():void
    }
    public final zza(com.google.android.gms.plus.internal.zzb, int, int, int, java.lang.String):com.google.android.gms.common.internal.ICancelToken {
        // registers=6, insnsUnits=38, instructions=17, tries=0
        // invoke: com.google.android.gms.internal.plus.zza.obtainAndWriteInterfaceToken():android.os.Parcel
        // invoke: com.google.android.gms.internal.plus.zzc.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.plus.zza.transactAndReadException(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: com.google.android.gms.common.internal.ICancelToken$Stub.asInterface(android.os.IBinder):com.google.android.gms.common.internal.ICancelToken
        // invoke: android.os.Parcel.recycle():void
    }
    public final zza():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.plus.zza.obtainAndWriteInterfaceToken():android.os.Parcel
        // invoke: com.google.android.gms.internal.plus.zza.transactAndReadExceptionReturnVoid(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.plus.internal.zzb):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.plus.zza.obtainAndWriteInterfaceToken():android.os.Parcel
        // invoke: com.google.android.gms.internal.plus.zzc.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.plus.zza.transactAndReadExceptionReturnVoid(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.plus.internal.zzb, java.util.List):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.plus.zza.obtainAndWriteInterfaceToken():android.os.Parcel
        // invoke: com.google.android.gms.internal.plus.zzc.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeStringList(java.util.List):void
        // invoke: com.google.android.gms.internal.plus.zza.transactAndReadExceptionReturnVoid(int, android.os.Parcel):void
    }
}
