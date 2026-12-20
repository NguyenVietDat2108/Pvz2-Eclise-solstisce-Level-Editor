package com.ea.nimble.bridge;
// SourceFile: PushTNGNativeCallback.java from classes.dex
public class PushTNGNativeCallback implements com.ea.eadp.pushnotification.listeners.IPushListener {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.PushTNGNativeCallback->m_id:int
        // invoke: java.lang.Object.<init>():void
    }
    public finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.PushTNGNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.nativeFinalize(int):void
    }
    public onConnectionError(int, java.lang.String):void {
        // registers=7, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.PushTNGNativeCallback->m_id:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public onGetInAppSuccess(int, java.lang.String):void {
        // registers=8, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.PushTNGNativeCallback->m_id:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public onRegistrationSuccess(int, java.lang.String):void {
        // registers=8, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.PushTNGNativeCallback->m_id:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public onTrackingSuccess(int, java.lang.String):void {
        // registers=7, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.PushTNGNativeCallback->m_id:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
}
