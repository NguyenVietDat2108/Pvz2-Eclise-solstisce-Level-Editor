package com.ea.nimble.bridge;
// SourceFile: FacebookNativeCallback.java from classes.dex
public class FacebookNativeCallback implements com.ea.nimble.IFacebook$RequestCallback {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.FacebookNativeCallback->m_id:int
        // invoke: java.lang.Object.<init>():void
    }
    public callback(java.lang.String, com.ea.nimble.Error):void {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.FacebookNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.FacebookNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.nativeFinalize(int):void
    }
}
