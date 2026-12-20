package com.ea.nimble.bridge;
// SourceFile: IdentityMigrationAuthenticationConductor.java from classes.dex
public class IdentityMigrationAuthenticationConductor implements com.ea.nimble.identity.INimbleIdentityMigrationAuthenticationConductor {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.IdentityMigrationAuthenticationConductor->m_id:int
        // invoke: java.lang.Object.<init>():void
    }
    public finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.IdentityMigrationAuthenticationConductor->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.nativeFinalize(int):void
    }
    public handleLogin(com.ea.nimble.identity.INimbleIdentityMigrationLoginResolver):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityMigrationAuthenticationConductor->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public handleLogout():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityMigrationAuthenticationConductor->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public handlePendingMigration(com.ea.nimble.identity.INimbleIdentityPendingMigrationResolver):void {
        // registers=5, insnsUnits=16, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.IdentityMigrationAuthenticationConductor->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
}
