package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public class zzb implements android.os.IInterface {
    private final android.os.IBinder zzb;
    private final java.lang.String zzc;

    protected <init>(android.os.IBinder, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.games.zzb->zzb:android.os.IBinder
        // field-ref: com.google.android.gms.internal.games.zzb->zzc:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.games.zzb->zzb:android.os.IBinder
    }
    protected final zza():android.os.Parcel {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.games.zzb->zzc:java.lang.String
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
    }
    protected final zza(int, android.os.Parcel):android.os.Parcel {
        // registers=6, insnsUnits=28, instructions=15, tries=2
        // field-ref: com.google.android.gms.internal.games.zzb->zzb:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    protected final zzb(int, android.os.Parcel):void {
        // registers=6, insnsUnits=28, instructions=13, tries=1
        // field-ref: com.google.android.gms.internal.games.zzb->zzb:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
