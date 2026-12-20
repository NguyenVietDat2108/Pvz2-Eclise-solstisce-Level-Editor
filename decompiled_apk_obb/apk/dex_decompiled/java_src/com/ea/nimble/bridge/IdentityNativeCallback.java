package com.ea.nimble.bridge;
// SourceFile: IdentityNativeCallback.java from classes.dex
public class IdentityNativeCallback implements com.ea.nimble.identity.INimbleIdentityAuthenticator$NimbleIdentityAuthenticatorCallback, com.ea.nimble.identity.INimbleIdentityAuthenticator$NimbleIdentityServerAuthCodeCallback, com.ea.nimble.identity.INimbleIdentityAuthenticator$NimbleIdentityFriendsIdentityInfoCallback, com.ea.nimble.identity.INimbleIdentityAuthenticator$NimbleAuthenticatorAccessTokenCallback {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.IdentityNativeCallback->m_id:int
        // invoke: java.lang.Object.<init>():void
    }
    public AccessTokenCallback(com.ea.nimble.identity.INimbleIdentityAuthenticator, java.lang.String, java.lang.String, com.ea.nimble.Error):void {
        // registers=8, insnsUnits=21, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.IdentityNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.nativeFinalize(int):void
    }
    public onCallback(com.ea.nimble.identity.INimbleIdentityAuthenticator, com.ea.nimble.Error):void {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public onCallback(com.ea.nimble.identity.INimbleIdentityAuthenticator, java.lang.String, java.lang.String, java.lang.String, com.ea.nimble.Error):void {
        // registers=9, insnsUnits=24, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public onCallback(com.ea.nimble.identity.INimbleIdentityAuthenticator, org.json.JSONObject, com.ea.nimble.Error):void {
        // registers=7, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
}
