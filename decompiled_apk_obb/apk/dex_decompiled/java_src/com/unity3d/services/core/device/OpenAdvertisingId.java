package com.unity3d.services.core.device;
// SourceFile: OpenAdvertisingId.java from classes2.dex
public class OpenAdvertisingId {
    private static final java.lang.String HW_DEVICE_NAME;
    private static final java.lang.String HW_OPEN_ADVERTISING_ID_SERVICE_NAME;
    private static com.unity3d.services.core.device.OpenAdvertisingId instance;
    private boolean limitedOpenAdTracking;
    private java.lang.String openAdvertisingIdentifier;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId->openAdvertisingIdentifier:java.lang.String
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId->limitedOpenAdTracking:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private fetchOAId(android.content.Context):void {
        // registers=6, insnsUnits=70, instructions=37, tries=3
        // const-string: "com.uodis.opendevice.OPENIDS_SERVICE"
        // const-string: "com.huawei.hwid"
        // const-string: "Couldn't get openAdvertising info"
        // const-string: "Couldn't bind to identifier service intent"
        // type-ref: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection
        // type-ref: android.content.Intent
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId->openAdvertisingIdentifier:java.lang.String
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId->limitedOpenAdTracking:boolean
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection.<init>(com.unity3d.services.core.device.OpenAdvertisingId, com.unity3d.services.core.device.OpenAdvertisingId$1):void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection.getBinder():android.os.IBinder
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingInfo$HWAdvertisingInfoBinder.create(android.os.IBinder):com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingInfo
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingInfo.getId():java.lang.String
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingInfo.getEnabled(boolean):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private static getInstance():com.unity3d.services.core.device.OpenAdvertisingId {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.core.device.OpenAdvertisingId
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId->instance:com.unity3d.services.core.device.OpenAdvertisingId
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId->instance:com.unity3d.services.core.device.OpenAdvertisingId
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId->instance:com.unity3d.services.core.device.OpenAdvertisingId
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId.<init>():void
    }
    public static getLimitedOpenAdTracking():boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId->limitedOpenAdTracking:boolean
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId.getInstance():com.unity3d.services.core.device.OpenAdvertisingId
    }
    public static getOpenAdvertisingTrackingId():java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId->openAdvertisingIdentifier:java.lang.String
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId.getInstance():com.unity3d.services.core.device.OpenAdvertisingId
    }
    public static init(android.content.Context):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "HUAWEI"
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // invoke: java.lang.String.toUpperCase():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId.getInstance():com.unity3d.services.core.device.OpenAdvertisingId
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId.fetchOAId(android.content.Context):void
    }
}
