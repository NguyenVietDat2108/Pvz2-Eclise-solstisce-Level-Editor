package com.ea.nimble.bridge;
// SourceFile: IdentityGenericAuthenticationConductor.java from classes.dex
public class IdentityGenericAuthenticationConductor implements com.ea.nimble.identity.INimbleIdentityGenericAuthenticationConductor {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.IdentityGenericAuthenticationConductor->m_id:int
        // invoke: java.lang.Object.<init>():void
    }
    public finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.IdentityGenericAuthenticationConductor->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.nativeFinalize(int):void
    }
    public handleLogin(com.ea.nimble.identity.INimbleIdentityGenericLoginResolver):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityGenericAuthenticationConductor->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public handleLogout(com.ea.nimble.identity.INimbleIdentityGenericLogoutResolver):void {
        // registers=5, insnsUnits=16, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityGenericAuthenticationConductor->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
}
