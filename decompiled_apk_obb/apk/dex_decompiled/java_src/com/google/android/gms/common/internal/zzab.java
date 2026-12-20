package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
final class zzab implements com.google.android.gms.common.internal.IGmsServiceBroker {
    private final android.os.IBinder zza;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.zzab->zza:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public final asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzab->zza:android.os.IBinder
    }
    public final getService(com.google.android.gms.common.internal.IGmsCallbacks, com.google.android.gms.common.internal.GetServiceRequest):void {
        // registers=6, insnsUnits=63, instructions=30, tries=1
        // const-string: "com.google.android.gms.common.internal.IGmsServiceBroker"
        // field-ref: com.google.android.gms.common.internal.zzab->zza:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.IGmsCallbacks.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.zzl.zza(com.google.android.gms.common.internal.GetServiceRequest, android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
