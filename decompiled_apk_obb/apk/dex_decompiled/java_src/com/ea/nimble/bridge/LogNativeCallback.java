package com.ea.nimble.bridge;
// SourceFile: LogNativeCallback.java from classes.dex
public class LogNativeCallback implements com.ea.nimble.ILog$LogCallback {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.LogNativeCallback->m_id:int
        // invoke: java.lang.Object.<init>():void
    }
    public callback(int, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.LogNativeCallback->m_id:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.LogNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.nativeFinalize(int):void
    }
}
