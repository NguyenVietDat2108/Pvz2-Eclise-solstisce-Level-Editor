package com.unity3d.services.core.device;
// SourceFile: AdvertisingId.java from classes2.dex
public class AdvertisingId {
    private static final java.lang.String ADVERTISING_ID_SERVICE_NAME;
    private static com.unity3d.services.core.device.AdvertisingId instance;
    private java.lang.String advertisingIdentifier;
    private boolean limitedAdvertisingTracking;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.device.AdvertisingId->advertisingIdentifier:java.lang.String
        // field-ref: com.unity3d.services.core.device.AdvertisingId->limitedAdvertisingTracking:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private fetchAdvertisingId(android.content.Context):void {
        // registers=7, insnsUnits=77, instructions=41, tries=3
        // const-string: "com.google.android.gms.ads.identifier.service.START"
        // const-string: "com.google.android.gms"
        // const-string: "Couldn't bind to identifier service intent"
        // const-string: "Couldn't get advertising info"
        // type-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection
        // type-ref: android.content.Intent
        // field-ref: com.unity3d.services.core.device.AdvertisingId->advertisingIdentifier:java.lang.String
        // field-ref: com.unity3d.services.core.device.AdvertisingId->limitedAdvertisingTracking:boolean
        // invoke: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection.<init>(com.unity3d.services.core.device.AdvertisingId, com.unity3d.services.core.device.AdvertisingId$1):void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection.getBinder():android.os.IBinder
        // invoke: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo$GoogleAdvertisingInfoBinder.create(android.os.IBinder):com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo
        // invoke: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo.getId():java.lang.String
        // invoke: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingInfo.getEnabled(boolean):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
    }
    public static getAdvertisingTrackingId():java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.device.AdvertisingId->advertisingIdentifier:java.lang.String
        // invoke: com.unity3d.services.core.device.AdvertisingId.getInstance():com.unity3d.services.core.device.AdvertisingId
    }
    private static getInstance():com.unity3d.services.core.device.AdvertisingId {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.core.device.AdvertisingId
        // field-ref: com.unity3d.services.core.device.AdvertisingId->instance:com.unity3d.services.core.device.AdvertisingId
        // field-ref: com.unity3d.services.core.device.AdvertisingId->instance:com.unity3d.services.core.device.AdvertisingId
        // field-ref: com.unity3d.services.core.device.AdvertisingId->instance:com.unity3d.services.core.device.AdvertisingId
        // invoke: com.unity3d.services.core.device.AdvertisingId.<init>():void
    }
    public static getLimitedAdTracking():boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.device.AdvertisingId->limitedAdvertisingTracking:boolean
        // invoke: com.unity3d.services.core.device.AdvertisingId.getInstance():com.unity3d.services.core.device.AdvertisingId
    }
    public static init(android.content.Context):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.core.device.AdvertisingId.getInstance():com.unity3d.services.core.device.AdvertisingId
        // invoke: com.unity3d.services.core.device.AdvertisingId.fetchAdvertisingId(android.content.Context):void
    }
}
