package com.google.android.vending.expansion.downloader.impl;
// SourceFile: CustomIntentService.java from classes2.dex
public abstract class CustomIntentService extends android.app.Service {
    private static final java.lang.String LOG_TAG;
    private static final int WHAT_MESSAGE;
    private java.lang.String mName;
    private boolean mRedelivery;
    private com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler mServiceHandler;
    private android.os.Looper mServiceLooper;

    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mName:java.lang.String
        // invoke: android.app.Service.<init>():void
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onCreate():void {
        // registers=4, insnsUnits=51, instructions=22, tries=0
        // const-string: "IntentService["
        // const-string: "]"
        // type-ref: android.os.HandlerThread
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mName:java.lang.String
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mServiceLooper:android.os.Looper
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mServiceLooper:android.os.Looper
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mServiceHandler:com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler
        // invoke: android.app.Service.onCreate():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler.<init>(com.google.android.vending.expansion.downloader.impl.CustomIntentService, android.os.Looper):void
    }
    public onDestroy():void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: "CustomIntentService"
        // const-string: "onDestroy"
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mServiceLooper:android.os.Looper
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mServiceLooper:android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.isAlive():boolean
        // invoke: java.lang.Thread.interrupt():void
        // invoke: android.os.Looper.quit():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    protected abstract onHandleIntent(android.content.Intent):void {
    }
    public onStart(android.content.Intent, int):void {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mServiceHandler:com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mServiceHandler:com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mServiceHandler:com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler.hasMessages(int):boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler.obtainMessage():android.os.Message
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler.sendMessage(android.os.Message):boolean
    }
    public onStartCommand(android.content.Intent, int, int):int {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mRedelivery:boolean
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService.onStart(android.content.Intent, int):void
    }
    public setIntentRedelivery(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService->mRedelivery:boolean
    }
    protected abstract shouldStop():boolean {
    }
}
