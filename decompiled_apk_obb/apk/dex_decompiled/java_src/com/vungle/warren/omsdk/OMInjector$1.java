package com.vungle.warren.omsdk;
// SourceFile: OMInjector.java from classes2.dex
class OMInjector$1 implements java.lang.Runnable {
    final com.vungle.warren.omsdk.OMInjector this$0;

    <init>(com.vungle.warren.omsdk.OMInjector):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.omsdk.OMInjector$1->this$0:com.vungle.warren.omsdk.OMInjector
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.content.Context
        // field-ref: com.vungle.warren.omsdk.OMInjector$1->this$0:com.vungle.warren.omsdk.OMInjector
        // invoke: com.iab.omid.library.vungle.Omid.isActive():boolean
        // invoke: com.vungle.warren.omsdk.OMInjector.access$000(com.vungle.warren.omsdk.OMInjector):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.iab.omid.library.vungle.Omid.activate(android.content.Context):void
    }
}
