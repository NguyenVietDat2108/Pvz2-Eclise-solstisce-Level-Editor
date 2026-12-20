package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$12 implements java.lang.Runnable {
    final com.vungle.warren.ServiceLocator val$serviceLocator;

    <init>(com.vungle.warren.ServiceLocator):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.Vungle$12->val$serviceLocator:com.vungle.warren.ServiceLocator
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=59, instructions=28, tries=0
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.Vungle$12$1
        // field-ref: com.vungle.warren.Vungle$12->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$12->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$12->val$serviceLocator:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.Vungle$12->val$serviceLocator:com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.downloader.Downloader.cancelAll():void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.AdLoader.clear():void
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Vungle$12$1.<init>(com.vungle.warren.Vungle$12, com.vungle.warren.persistence.Repository):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
}
