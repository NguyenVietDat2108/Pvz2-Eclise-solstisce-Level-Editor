package com.ea.nimble.bridge;
// SourceFile: WebViewNativeCallback.java from classes.dex
public class WebViewNativeCallback implements com.ea.nimble.WebViewCallback {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.WebViewNativeCallback->m_id:int
        // invoke: java.lang.Object.<init>():void
    }
    public callback(java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.WebViewNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.WebViewNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.nativeFinalize(int):void
    }
}
