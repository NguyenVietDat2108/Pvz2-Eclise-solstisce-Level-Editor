package com.unity3d.services.core.api;
// SourceFile: Request.java from classes2.dex
public class Request {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static get(java.lang.String, java.lang.String, org.json.JSONArray, java.lang.Integer, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=15, insnsUnits=53, instructions=29, tries=1
        // const-string: "Error mapping headers for the request"
        // type-ref: com.unity3d.services.core.api.Request$1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.request.WebRequest$RequestType->GET:com.unity3d.services.core.request.WebRequest$RequestType
        // field-ref: com.unity3d.services.core.request.WebRequestError->MAPPING_HEADERS_FAILED:com.unity3d.services.core.request.WebRequestError
        // invoke: org.json.JSONArray.length():int
        // invoke: com.unity3d.services.core.api.Request.getHeadersMap(org.json.JSONArray):java.util.HashMap
        // invoke: com.unity3d.services.core.api.Request$1.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequestThread.request(java.lang.String, com.unity3d.services.core.request.WebRequest$RequestType, java.util.Map, java.lang.String, java.lang.Integer, java.lang.Integer, com.unity3d.services.core.request.IWebRequestListener):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getHeadersMap(org.json.JSONArray):java.util.HashMap {
        // registers=7, insnsUnits=58, instructions=30, tries=0
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONArray
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static getResponseHeadersMap(java.util.Map):org.json.JSONArray {
        // registers=7, insnsUnits=74, instructions=37, tries=0
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
    }
    public static head(java.lang.String, java.lang.String, org.json.JSONArray, java.lang.Integer, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=14, insnsUnits=52, instructions=28, tries=1
        // const-string: "Error mapping headers for the request"
        // type-ref: com.unity3d.services.core.api.Request$3
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.request.WebRequest$RequestType->HEAD:com.unity3d.services.core.request.WebRequest$RequestType
        // field-ref: com.unity3d.services.core.request.WebRequestError->MAPPING_HEADERS_FAILED:com.unity3d.services.core.request.WebRequestError
        // invoke: org.json.JSONArray.length():int
        // invoke: com.unity3d.services.core.api.Request.getHeadersMap(org.json.JSONArray):java.util.HashMap
        // invoke: com.unity3d.services.core.api.Request$3.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequestThread.request(java.lang.String, com.unity3d.services.core.request.WebRequest$RequestType, java.util.Map, java.lang.Integer, java.lang.Integer, com.unity3d.services.core.request.IWebRequestListener):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static post(java.lang.String, java.lang.String, java.lang.String, org.json.JSONArray, java.lang.Integer, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=16, insnsUnits=64, instructions=36, tries=1
        // const-string: "Error mapping headers for the request"
        // type-ref: com.unity3d.services.core.api.Request$2
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.request.WebRequest$RequestType->POST:com.unity3d.services.core.request.WebRequest$RequestType
        // field-ref: com.unity3d.services.core.request.WebRequestError->MAPPING_HEADERS_FAILED:com.unity3d.services.core.request.WebRequestError
        // invoke: java.lang.String.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: com.unity3d.services.core.api.Request.getHeadersMap(org.json.JSONArray):java.util.HashMap
        // invoke: com.unity3d.services.core.api.Request$2.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequestThread.request(java.lang.String, com.unity3d.services.core.request.WebRequest$RequestType, java.util.Map, java.lang.String, java.lang.Integer, java.lang.Integer, com.unity3d.services.core.request.IWebRequestListener):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setConcurrentRequestCount(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.core.request.WebRequestThread.setConcurrentRequestCount(int):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setKeepAliveTime(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.longValue():long
        // invoke: com.unity3d.services.core.request.WebRequestThread.setKeepAliveTime(long):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setMaximumPoolSize(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.core.request.WebRequestThread.setMaximumPoolSize(int):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
