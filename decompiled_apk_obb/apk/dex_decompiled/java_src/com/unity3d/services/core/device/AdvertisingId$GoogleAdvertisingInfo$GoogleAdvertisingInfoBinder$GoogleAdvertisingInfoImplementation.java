package com.unity3d.services.core.device;
// SourceFile: AdvertisingId.java from classes2.dex
class AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder$GoogleAdvertisingInfoImplementation implements com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo {
    private final android.os.IBinder _binder;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder$GoogleAdvertisingInfoImplementation->_binder:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder$GoogleAdvertisingInfoImplementation->_binder:android.os.IBinder
    }
    public getEnabled(boolean):boolean {
        // registers=7, insnsUnits=55, instructions=29, tries=1
        // const-string: "com.google.android.gms.ads.identifier.internal.IAdvertisingIdService"
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder$GoogleAdvertisingInfoImplementation->_binder:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public getId():java.lang.String {
        // registers=6, insnsUnits=42, instructions=20, tries=1
        // const-string: "com.google.android.gms.ads.identifier.internal.IAdvertisingIdService"
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder$GoogleAdvertisingInfoImplementation->_binder:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
