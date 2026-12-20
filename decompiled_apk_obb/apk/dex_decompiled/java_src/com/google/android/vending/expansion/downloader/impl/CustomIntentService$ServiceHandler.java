package com.google.android.vending.expansion.downloader.impl;
// SourceFile: CustomIntentService.java from classes2.dex
final class CustomIntentService$ServiceHandler extends android.os.Handler {
    final com.google.android.vending.expansion.downloader.impl.CustomIntentService this$0;

    public <init>(com.google.android.vending.expansion.downloader.impl.CustomIntentService, android.os.Looper):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler->this$0:com.google.android.vending.expansion.downloader.impl.CustomIntentService
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // const-string: "CustomIntentService"
        // const-string: "stopSelf"
        // const-string: "afterStopSelf"
        // type-ref: android.content.Intent
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler->this$0:com.google.android.vending.expansion.downloader.impl.CustomIntentService
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler->this$0:com.google.android.vending.expansion.downloader.impl.CustomIntentService
        // field-ref: com.google.android.vending.expansion.downloader.impl.CustomIntentService$ServiceHandler->this$0:com.google.android.vending.expansion.downloader.impl.CustomIntentService
        // field-ref: android.os.Message->arg1:int
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService.onHandleIntent(android.content.Intent):void
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService.shouldStop():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.impl.CustomIntentService.stopSelf(int):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
