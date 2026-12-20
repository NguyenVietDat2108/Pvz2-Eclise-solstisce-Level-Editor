package com.unity3d.services.core.cache;
// SourceFile: CacheThreadHandler.java from classes2.dex
class CacheThreadHandler extends android.os.Handler {
    private boolean _active;
    private boolean _canceled;
    private com.unity3d.services.core.request.WebRequest _currentRequest;

    <init>():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_canceled:boolean
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // invoke: android.os.Handler.<init>():void
    }
    private downloadFile(java.lang.String, java.lang.String, int, int, int, java.util.HashMap, boolean):void {
        // registers=31, insnsUnits=934, instructions=502, tries=17
        // const-string: "Error closing stream"
        // const-string: " to "
        // const-string: "Unity Ads cache: resuming download "
        // const-string: " at "
        // const-string: " bytes"
        // const-string: "Unity Ads cache: start downloading "
        // const-string: "Unity Ads cache: download cancelled, no internet connection available"
        // const-string: "Unknown error"
        // const-string: "Network error"
        // const-string: "Illegal state"
        // const-string: "Couldn't request stream"
        // const-string: "Malformed URL"
        // const-string: "Couldn't create target file"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.io.FileOutputStream
        // type-ref: com.unity3d.services.core.cache.CacheThreadHandler$1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_canceled:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->NO_INTERNET:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->UNKNOWN_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->NETWORK_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->ILLEGAL_STATE:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->MALFORMED_URL:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_IO_ERROR:com.unity3d.services.core.cache.CacheError
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.length():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.device.Device.isActiveNetworkConnected():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.io.FileOutputStream.<init>(java.io.File, boolean):void
        // invoke: com.unity3d.services.core.cache.CacheThreadHandler.getWebRequest(java.lang.String, int, int, java.util.HashMap):com.unity3d.services.core.request.WebRequest
        // invoke: com.unity3d.services.core.cache.CacheThreadHandler$1.<init>(com.unity3d.services.core.cache.CacheThreadHandler, java.io.File, int):void
        // invoke: com.unity3d.services.core.request.WebRequest.setProgressListener(com.unity3d.services.core.request.IWebRequestProgressListener):void
        // invoke: com.unity3d.services.core.request.WebRequest.makeStreamRequest(java.io.OutputStream):long
        // invoke: com.unity3d.services.core.request.WebRequest.getContentLength():long
        // invoke: com.unity3d.services.core.request.WebRequest.isCanceled():boolean
        // invoke: com.unity3d.services.core.request.WebRequest.getResponseCode():int
        // invoke: com.unity3d.services.core.request.WebRequest.getResponseHeaders():java.util.Map
        // invoke: com.unity3d.services.core.cache.CacheThreadHandler.postProcessDownload(long, java.lang.String, java.io.File, long, long, boolean, int, java.util.Map):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.request.NetworkIOException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.IllegalStateException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.net.MalformedURLException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.io.FileNotFoundException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    private getWebRequest(java.lang.String, int, int, java.util.HashMap):com.unity3d.services.core.request.WebRequest {
        // registers=11, insnsUnits=22, instructions=12, tries=0
        // const-string: "GET"
        // type-ref: java.util.HashMap
        // type-ref: com.unity3d.services.core.request.WebRequest
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: com.unity3d.services.core.request.WebRequest.<init>(java.lang.String, java.lang.String, java.util.Map, int, int):void
    }
    private postProcessDownload(long, java.lang.String, java.io.File, long, long, boolean, int, java.util.Map):void {
        // registers=27, insnsUnits=196, instructions=94, tries=0
        // const-string: "Unity Ads cache: could not set file readable!"
        // const-string: "Unity Ads cache: File "
        // const-string: " of "
        // const-string: " bytes downloaded in "
        // const-string: "ms"
        // const-string: "Unity Ads cache: downloading of "
        // const-string: " stopped"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_END:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_STOPPED:com.unity3d.services.core.cache.CacheEvent
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.io.File.setReadable(boolean, boolean):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.api.Request.getResponseHeadersMap(java.util.Map):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.api.Request.getResponseHeadersMap(java.util.Map):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public handleMessage(android.os.Message):void {
        // registers=14, insnsUnits=187, instructions=95, tries=0
        // const-string: "source"
        // const-string: "target"
        // const-string: "connectTimeout"
        // const-string: "readTimeout"
        // const-string: "progressInterval"
        // const-string: "append"
        // const-string: "There are headers left in data, reading them"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CACHE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.cache.CacheEvent->DOWNLOAD_ERROR:com.unity3d.services.core.cache.CacheEvent
        // field-ref: com.unity3d.services.core.cache.CacheError->FILE_STATE_WRONG:com.unity3d.services.core.cache.CacheError
        // field-ref: android.os.Message->what:int
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.size():int
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.cache.CacheThreadHandler.downloadFile(java.lang.String, java.lang.String, int, int, int, java.util.HashMap, boolean):void
    }
    public isActive():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
    }
    public setCancelStatus(boolean):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_canceled:boolean
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.cache.CacheThreadHandler->_active:boolean
        // invoke: com.unity3d.services.core.request.WebRequest.cancel():void
    }
}
