package com.ea.nimble.bridge;
// SourceFile: IdentityPlainAuthenticationConductor.java from classes.dex
public class IdentityPlainAuthenticationConductor implements com.ea.nimble.identity.INimbleIdentityPlainAuthenticationConductor {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.IdentityPlainAuthenticationConductor->m_id:int
        // invoke: java.lang.Object.<init>():void
    }
    public finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.IdentityPlainAuthenticationConductor->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.nativeFinalize(int):void
    }
    public handleLogin():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityPlainAuthenticationConductor->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public handleLogout():void {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityPlainAuthenticationConductor->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
}
