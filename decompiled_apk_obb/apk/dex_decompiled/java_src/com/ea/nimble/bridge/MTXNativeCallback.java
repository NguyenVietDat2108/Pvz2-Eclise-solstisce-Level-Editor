package com.ea.nimble.bridge;
// SourceFile: MTXNativeCallback.java from classes.dex
public class MTXNativeCallback implements com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback, com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback, com.ea.nimble.mtx.INimbleMTX$FinalizeTransactionCallback {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.MTXNativeCallback->m_id:int
        // invoke: java.lang.Object.<init>():void
    }
    public finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.MTXNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.nativeFinalize(int):void
    }
    public finalizeComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.MTXNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public itemGrantedComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.MTXNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public purchaseComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void {
        // registers=5, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.MTXNativeCallback->m_id:int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public unverifiedReceiptReceived(com.ea.nimble.mtx.NimbleMTXTransaction):void {
        // registers=5, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.MTXNativeCallback->m_id:int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
}
