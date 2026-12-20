package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$11 implements java.lang.Runnable {
    final com.vungle.warren.ServiceLocator val$serviceLocator;

    <init>(com.vungle.warren.ServiceLocator):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.Vungle$11->val$serviceLocator:com.vungle.warren.ServiceLocator
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=83, instructions=40, tries=0
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.InitCallback
        // field-ref: com.vungle.warren.Vungle$11->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$11->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$11->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle->_instance:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$11->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.RuntimeValues->initCallback:java.util.concurrent.atomic.AtomicReference
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.downloader.Downloader.cancelAll():void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.AdLoader.clear():void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.clearAllData():void
        // invoke: com.vungle.warren.Vungle.access$1700(com.vungle.warren.Vungle):java.util.Map
        // invoke: java.util.Map.clear():void
        // invoke: com.vungle.warren.Vungle.access$1000(com.vungle.warren.Vungle):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.Vungle.access$1400(com.vungle.warren.Vungle, com.vungle.warren.InitCallback, boolean):void
    }
}
