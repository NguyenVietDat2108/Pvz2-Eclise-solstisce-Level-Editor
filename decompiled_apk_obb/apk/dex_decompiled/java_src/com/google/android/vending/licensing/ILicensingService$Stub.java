package com.google.android.vending.licensing;
// SourceFile: ILicensingService.java from classes2.dex
public abstract class ILicensingService$Stub extends android.os.Binder implements com.google.android.vending.licensing.ILicensingService {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_checkLicense;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "com.android.vending.licensing.ILicensingService"
        // invoke: android.os.Binder.<init>():void
        // invoke: com.google.android.vending.licensing.ILicensingService$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):com.google.android.vending.licensing.ILicensingService {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "com.android.vending.licensing.ILicensingService"
        // type-ref: com.google.android.vending.licensing.ILicensingService
        // type-ref: com.google.android.vending.licensing.ILicensingService
        // type-ref: com.google.android.vending.licensing.ILicensingService$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.vending.licensing.ILicensingService$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=42, instructions=21, tries=0
        // const-string: "com.android.vending.licensing.ILicensingService"
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: com.google.android.vending.licensing.ILicenseResultListener$Stub.asInterface(android.os.IBinder):com.google.android.vending.licensing.ILicenseResultListener
        // invoke: com.google.android.vending.licensing.ILicensingService$Stub.checkLicense(long, java.lang.String, com.google.android.vending.licensing.ILicenseResultListener):void
    }
}
