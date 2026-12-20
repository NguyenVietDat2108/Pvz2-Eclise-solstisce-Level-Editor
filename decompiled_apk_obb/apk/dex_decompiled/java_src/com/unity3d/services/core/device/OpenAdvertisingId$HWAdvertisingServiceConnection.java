package com.unity3d.services.core.device;
// SourceFile: OpenAdvertisingId.java from classes2.dex
class OpenAdvertisingId$HWAdvertisingServiceConnection implements android.content.ServiceConnection {
    private final java.util.concurrent.BlockingQueue _binderQueue;
    boolean _consumed;
    final com.unity3d.services.core.device.OpenAdvertisingId this$0;

    private <init>(com.unity3d.services.core.device.OpenAdvertisingId):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection->this$0:com.unity3d.services.core.device.OpenAdvertisingId
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection->_consumed:boolean
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection->_binderQueue:java.util.concurrent.BlockingQueue
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
    }
    <init>(com.unity3d.services.core.device.OpenAdvertisingId, com.unity3d.services.core.device.OpenAdvertisingId$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection.<init>(com.unity3d.services.core.device.OpenAdvertisingId):void
    }
    public getBinder():android.os.IBinder {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // type-ref: android.os.IBinder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection->_consumed:boolean
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection->_consumed:boolean
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection->_binderQueue:java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.take():java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=3, insnsUnits=12, instructions=6, tries=1
        // const-string: "Couldn't put service to binder que"
        // field-ref: com.unity3d.services.core.device.OpenAdvertisingId$HWAdvertisingServiceConnection->_binderQueue:java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.put(java.lang.Object):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
