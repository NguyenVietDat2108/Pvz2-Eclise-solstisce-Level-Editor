package com.google.android.vending.licensing;
// SourceFile: ILicenseResultListener.java from classes2.dex
public abstract class ILicenseResultListener$Stub extends android.os.Binder implements com.google.android.vending.licensing.ILicenseResultListener {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_verifyLicense;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "com.android.vending.licensing.ILicenseResultListener"
        // invoke: android.os.Binder.<init>():void
        // invoke: com.google.android.vending.licensing.ILicenseResultListener$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):com.google.android.vending.licensing.ILicenseResultListener {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "com.android.vending.licensing.ILicenseResultListener"
        // type-ref: com.google.android.vending.licensing.ILicenseResultListener
        // type-ref: com.google.android.vending.licensing.ILicenseResultListener
        // type-ref: com.google.android.vending.licensing.ILicenseResultListener$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.vending.licensing.ILicenseResultListener$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=38, instructions=19, tries=0
        // const-string: "com.android.vending.licensing.ILicenseResultListener"
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.google.android.vending.licensing.ILicenseResultListener$Stub.verifyLicense(int, java.lang.String, java.lang.String):void
    }
}
