package com.unity3d.services.core.device;
// SourceFile: AdvertisingId.java from classes2.dex
public abstract class AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder extends android.os.Binder implements com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.os.Binder.<init>():void
    }
    public static create(android.os.IBinder):com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "com.google.android.gms.ads.identifier.internal.IAdvertisingIdService"
        // type-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo
        // type-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo
        // type-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder$GoogleAdvertisingInfoImplementation
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder$GoogleAdvertisingInfoImplementation.<init>(android.os.IBinder):void
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=8, insnsUnits=50, instructions=26, tries=0
        // const-string: "com.google.android.gms.ads.identifier.internal.IAdvertisingIdService"
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder.getEnabled(boolean):boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder.getId():java.lang.String
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
