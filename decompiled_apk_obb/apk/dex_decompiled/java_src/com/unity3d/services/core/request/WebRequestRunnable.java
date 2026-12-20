package com.unity3d.services.core.request;
// SourceFile: WebRequestRunnable.java from classes2.dex
public class WebRequestRunnable implements java.lang.Runnable {
    private final java.lang.String _body;
    private boolean _canceled;
    private final int _connectTimeout;
    private com.unity3d.services.core.request.WebRequest _currentRequest;
    private final java.util.Map _headers;
    private final com.unity3d.services.core.request.IWebRequestListener _listener;
    private final int _readTimeout;
    private final java.lang.String _type;
    private final java.lang.String _url;

    public <init>(java.lang.String, java.lang.String, java.lang.String, int, int, java.util.Map, com.unity3d.services.core.request.IWebRequestListener):void {
        // registers=9, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_canceled:boolean
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_url:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_type:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_body:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_connectTimeout:int
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_readTimeout:int
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_headers:java.util.Map
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_listener:com.unity3d.services.core.request.IWebRequestListener
        // invoke: java.lang.Object.<init>():void
    }
    private getResponseHeaders(android.os.Bundle):java.util.Map {
        // registers=7, insnsUnits=52, instructions=26, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // invoke: android.os.Bundle.size():int
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private makeRequest(java.lang.String, java.lang.String, java.util.Map, java.lang.String, int, int):void {
        // registers=14, insnsUnits=209, instructions=107, tries=1
        // const-string: "null"
        // const-string: "Error completing request"
        // const-string: ": "
        // type-ref: com.unity3d.services.core.request.WebRequest
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.String[]
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_canceled:boolean
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_currentRequest:com.unity3d.services.core.request.WebRequest
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_currentRequest:com.unity3d.services.core.request.WebRequest
        // invoke: com.unity3d.services.core.request.WebRequest.<init>(java.lang.String, java.lang.String, java.util.Map, int, int):void
        // invoke: com.unity3d.services.core.request.WebRequest.setBody(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequest.makeRequest():java.lang.String
        // invoke: com.unity3d.services.core.request.WebRequest.isCanceled():boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.unity3d.services.core.request.WebRequest.getResponseHeaders():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.contentEquals(java.lang.CharSequence):boolean
        // invoke: com.unity3d.services.core.request.WebRequest.getResponseHeaders():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: com.unity3d.services.core.request.WebRequest.getResponseHeaders():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: com.unity3d.services.core.request.WebRequest.getResponseHeaders():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: com.unity3d.services.core.request.WebRequest.isCanceled():boolean
        // invoke: com.unity3d.services.core.request.WebRequest.getResponseCode():int
        // invoke: com.unity3d.services.core.request.WebRequestRunnable.getResponseHeaders(android.os.Bundle):java.util.Map
        // invoke: com.unity3d.services.core.request.WebRequestRunnable.onSucceed(java.lang.String, int, java.util.Map):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.WebRequestRunnable.onFailed(java.lang.String):void
    }
    private onFailed(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_listener:com.unity3d.services.core.request.IWebRequestListener
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_url:java.lang.String
        // invoke: com.unity3d.services.core.request.IWebRequestListener.onFailed(java.lang.String, java.lang.String):void
    }
    private onSucceed(java.lang.String, int, java.util.Map):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_listener:com.unity3d.services.core.request.IWebRequestListener
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_url:java.lang.String
        // invoke: com.unity3d.services.core.request.IWebRequestListener.onComplete(java.lang.String, java.lang.String, int, java.util.Map):void
    }
    public run():void {
        // registers=9, insnsUnits=59, instructions=27, tries=1
        // const-string: "Handling request message: "
        // const-string: " type="
        // const-string: "Malformed URL"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_url:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_type:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_url:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_type:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_headers:java.util.Map
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_body:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_connectTimeout:int
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_readTimeout:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequestRunnable.makeRequest(java.lang.String, java.lang.String, java.util.Map, java.lang.String, int, int):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.request.WebRequestRunnable.onFailed(java.lang.String):void
    }
    public setCancelStatus(boolean):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_canceled:boolean
        // field-ref: com.unity3d.services.core.request.WebRequestRunnable->_currentRequest:com.unity3d.services.core.request.WebRequest
        // invoke: com.unity3d.services.core.request.WebRequest.cancel():void
    }
}
