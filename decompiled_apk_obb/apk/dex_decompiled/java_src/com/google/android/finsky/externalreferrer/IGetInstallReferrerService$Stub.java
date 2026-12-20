package com.google.android.finsky.externalreferrer;
// SourceFile: IGetInstallReferrerService.java from classes.dex
public abstract class IGetInstallReferrerService$Stub extends android.os.Binder implements com.google.android.finsky.externalreferrer.IGetInstallReferrerService {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_getInstallReferrer;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "com.google.android.finsky.externalreferrer.IGetInstallReferrerService"
        // invoke: android.os.Binder.<init>():void
        // invoke: com.google.android.finsky.externalreferrer.IGetInstallReferrerService$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):com.google.android.finsky.externalreferrer.IGetInstallReferrerService {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "com.google.android.finsky.externalreferrer.IGetInstallReferrerService"
        // type-ref: com.google.android.finsky.externalreferrer.IGetInstallReferrerService
        // type-ref: com.google.android.finsky.externalreferrer.IGetInstallReferrerService
        // type-ref: com.google.android.finsky.externalreferrer.IGetInstallReferrerService$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.finsky.externalreferrer.IGetInstallReferrerService$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=59, instructions=30, tries=0
        // const-string: "com.google.android.finsky.externalreferrer.IGetInstallReferrerService"
        // type-ref: android.os.Bundle
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: com.google.android.finsky.externalreferrer.IGetInstallReferrerService$Stub.getInstallReferrer(android.os.Bundle):android.os.Bundle
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
