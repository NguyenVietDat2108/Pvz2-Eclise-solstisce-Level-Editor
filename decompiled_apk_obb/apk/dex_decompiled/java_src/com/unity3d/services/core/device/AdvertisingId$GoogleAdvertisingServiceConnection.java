package com.unity3d.services.core.device;
// SourceFile: AdvertisingId.java from classes2.dex
class AdvertisingId$GoogleAdvertisingServiceConnection implements android.content.ServiceConnection {
    private final java.util.concurrent.BlockingQueue _binderQueue;
    boolean _consumed;
    final com.unity3d.services.core.device.AdvertisingId this$0;

    private <init>(com.unity3d.services.core.device.AdvertisingId):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection->this$0:com.unity3d.services.core.device.AdvertisingId
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection->_consumed:boolean
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection->_binderQueue:java.util.concurrent.BlockingQueue
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
    }
    <init>(com.unity3d.services.core.device.AdvertisingId, com.unity3d.services.core.device.AdvertisingId$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection.<init>(com.unity3d.services.core.device.AdvertisingId):void
    }
    public getBinder():android.os.IBinder {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // type-ref: android.os.IBinder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection->_consumed:boolean
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection->_consumed:boolean
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection->_binderQueue:java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.take():java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=3, insnsUnits=12, instructions=6, tries=1
        // const-string: "Couldn't put service to binder que"
        // field-ref: com.unity3d.services.core.device.AdvertisingId$GoogleAdvertisingServiceConnection->_binderQueue:java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.put(java.lang.Object):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
