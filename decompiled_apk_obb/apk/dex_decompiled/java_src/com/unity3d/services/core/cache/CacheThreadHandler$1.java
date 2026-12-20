package com.unity3d.services.core.cache;
// SourceFile: CacheThreadHandler.java from classes2.dex
class CacheThreadHandler$1 implements com.unity3d.services.core.request.IWebRequestProgressListener {
    private long lastProgressEventTime;
    final com.unity3d.services.core.cache.CacheThreadHandler this$0;
    final int val$progressInterval;
    final java.io.File val$targetFile;

    <init>(com.unity3d.services.core.cache.CacheThreadHandler, java.io.File, int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler$1->this$0:com.unity3d.services.core.cache.CacheThreadHandler
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler$1->val$targetFile:java.io.File
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler$1->val$progressInterval:int
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler$1->lastProgressEventTime:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public onRequestProgress(java.lang.String, long, long):void {
        // registers=11, insnsUnits=56, instructions=31, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler$1->val$progressInterval:int
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler$1->lastProgressEventTime:long
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler$1->val$progressInterval:int
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler$1->lastProgressEventTime:long
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_PROGRESS:com.unity3d.services.core.cache.CacheEvent
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onRequestStart(java.lang.String, long, int, java.util.Map):void {
        // registers=12, insnsUnits=59, instructions=33, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_STARTED:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler$1->val$targetFile:java.io.File
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler$1->val$targetFile:java.io.File
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.io.File.length():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.io.File.length():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.api.Request.getResponseHeadersMap(java.util.Map):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
