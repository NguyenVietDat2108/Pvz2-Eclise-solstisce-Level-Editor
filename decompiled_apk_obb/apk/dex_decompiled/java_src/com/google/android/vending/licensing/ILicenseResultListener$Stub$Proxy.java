package com.google.android.vending.licensing;
// SourceFile: ILicenseResultListener.java from classes2.dex
class ILicenseResultListener$Stub$Proxy implements com.google.android.vending.licensing.ILicenseResultListener {
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.licensing.ILicenseResultListener$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.ILicenseResultListener$Stub$Proxy->mRemote:android.os.IBinder
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.android.vending.licensing.ILicenseResultListener"
    }
    public verifyLicense(int, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=34, instructions=16, tries=1
        // const-string: "com.android.vending.licensing.ILicenseResultListener"
        // field-ref: com.google.android.vending.licensing.ILicenseResultListener$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
