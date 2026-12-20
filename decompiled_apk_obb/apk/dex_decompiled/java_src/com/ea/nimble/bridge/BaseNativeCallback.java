package com.ea.nimble.bridge;
// SourceFile: BaseNativeCallback.java from classes.dex
public class BaseNativeCallback extends android.content.BroadcastReceiver implements com.ea.nimble.NetworkConnectionCallback, com.ea.nimble.SynergyNetworkConnectionCallback, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback, com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.BaseNativeCallback->m_id:int
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    static access$000(com.ea.nimble.bridge.BaseNativeCallback):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.bridge.BaseNativeCallback->m_id:int
    }
    public static native nativeCallback(int, java.lang.Object[]):void {
    }
    public static native nativeFinalize(int):void {
    }
    public static sendNativeCallback(int, java.lang.Object[]):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.ea.nimble.bridge.BaseNativeCallback$1
        // invoke: com.ea.nimble.bridge.BaseNativeCallback$1.<init>(int, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.runOnWorkerThread(java.lang.Runnable):void
    }
    public callback(com.ea.nimble.NetworkConnectionHandle):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.BaseNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public callback(com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.BaseNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public finalize():void {
        // registers=2, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.ea.nimble.bridge.BaseNativeCallback$2
        // invoke: java.lang.Object.finalize():void
        // invoke: com.ea.nimble.bridge.BaseNativeCallback$2.<init>(com.ea.nimble.bridge.BaseNativeCallback):void
        // invoke: com.ea.nimble.Utility.runOnWorkerThread(java.lang.Runnable):void
    }
    public onCallback(java.lang.String, com.ea.nimble.Error):void {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.BaseNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=7, insnsUnits=58, instructions=30, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.BaseNativeCallback->m_id:int
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public prepareRequest(com.ea.nimble.SynergyRequest):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.BaseNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
}
