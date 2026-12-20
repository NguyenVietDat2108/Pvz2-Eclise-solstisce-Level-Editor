package com.google.android.vending.licensing;
// SourceFile: ILicensingService.java from classes2.dex
class ILicensingService$Stub$Proxy implements com.google.android.vending.licensing.ILicensingService {
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.licensing.ILicensingService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.ILicensingService$Stub$Proxy->mRemote:android.os.IBinder
    }
    public checkLicense(long, java.lang.String, com.google.android.vending.licensing.ILicenseResultListener):void {
        // registers=7, insnsUnits=42, instructions=21, tries=1
        // const-string: "com.android.vending.licensing.ILicensingService"
        // field-ref: com.google.android.vending.licensing.ILicensingService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.vending.licensing.ILicenseResultListener.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.android.vending.licensing.ILicensingService"
    }
}
