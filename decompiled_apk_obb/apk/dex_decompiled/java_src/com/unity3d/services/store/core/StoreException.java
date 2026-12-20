package com.unity3d.services.store.core;
// SourceFile: StoreException.java from classes2.dex
public class StoreException extends java.lang.Exception {
    private int _resultCode;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "Unknown store exception"
        // field-ref: com.unity3d.services.store.core.StoreException->_resultCode:int
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public <init>(int):void {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // const-string: "Store exception with result code "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.store.core.StoreException->_resultCode:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public getResultCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.store.core.StoreException->_resultCode:int
    }
}
