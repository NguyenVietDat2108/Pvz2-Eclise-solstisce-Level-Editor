package com.google.android.gms.internal.appset;
// SourceFile: com.google.android.gms:play-services-appset@@16.0.0 from classes2.dex
public class zzb extends android.os.Binder implements android.os.IInterface {
    protected <init>(java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "com.google.android.gms.appset.internal.IAppSetIdCallback"
        // invoke: android.os.Binder.<init>():void
        // invoke: com.google.android.gms.internal.appset.zzb.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public final asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=6, insnsUnits=25, instructions=13, tries=0
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: com.google.android.gms.internal.appset.zzb.getInterfaceDescriptor():java.lang.String
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: com.google.android.gms.internal.appset.zzb.zza(int, android.os.Parcel, android.os.Parcel, int):boolean
    }
    protected zza(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
}
