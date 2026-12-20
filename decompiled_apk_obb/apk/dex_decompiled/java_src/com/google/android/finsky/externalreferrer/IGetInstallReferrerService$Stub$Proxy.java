package com.google.android.finsky.externalreferrer;
// SourceFile: IGetInstallReferrerService.java from classes.dex
class IGetInstallReferrerService$Stub$Proxy implements com.google.android.finsky.externalreferrer.IGetInstallReferrerService {
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.finsky.externalreferrer.IGetInstallReferrerService$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.finsky.externalreferrer.IGetInstallReferrerService$Stub$Proxy->mRemote:android.os.IBinder
    }
    public getInstallReferrer(android.os.Bundle):android.os.Bundle {
        // registers=6, insnsUnits=66, instructions=32, tries=1
        // const-string: "com.google.android.finsky.externalreferrer.IGetInstallReferrerService"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.finsky.externalreferrer.IGetInstallReferrerService$Stub$Proxy->mRemote:android.os.IBinder
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.finsky.externalreferrer.IGetInstallReferrerService"
    }
}
