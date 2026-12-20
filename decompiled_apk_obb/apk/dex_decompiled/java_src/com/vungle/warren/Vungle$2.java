package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$2 implements java.lang.Runnable {
    final com.vungle.warren.RuntimeValues val$runtimeValues;

    <init>(com.vungle.warren.RuntimeValues):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.Vungle$2->val$runtimeValues:com.vungle.warren.RuntimeValues
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.vungle.warren.InitCallback
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$2->val$runtimeValues:com.vungle.warren.RuntimeValues
        // field-ref: com.vungle.warren.RuntimeValues->initCallback:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.access$1400(com.vungle.warren.Vungle, com.vungle.warren.InitCallback, boolean):void
    }
}
