package com.unity3d.services.ads.token;
// SourceFile: TokenStorage.java from classes2.dex
public class TokenStorage {
    private static int _accessCounter;
    private static boolean _peekMode;
    private static java.util.concurrent.ConcurrentLinkedQueue _queue;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static appendTokens(org.json.JSONArray):void {
        // registers=5, insnsUnits=42, instructions=25, tries=1
        // type-ref: com.unity3d.services.ads.token.TokenStorage
        // type-ref: java.util.concurrent.ConcurrentLinkedQueue
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_queue:java.util.concurrent.ConcurrentLinkedQueue
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_queue:java.util.concurrent.ConcurrentLinkedQueue
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_accessCounter:int
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_queue:java.util.concurrent.ConcurrentLinkedQueue
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.add(java.lang.Object):boolean
    }
    public static createTokens(org.json.JSONArray):void {
        // registers=5, insnsUnits=38, instructions=23, tries=1
        // type-ref: com.unity3d.services.ads.token.TokenStorage
        // type-ref: java.util.concurrent.ConcurrentLinkedQueue
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_queue:java.util.concurrent.ConcurrentLinkedQueue
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_accessCounter:int
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_queue:java.util.concurrent.ConcurrentLinkedQueue
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.add(java.lang.Object):boolean
    }
    public static deleteTokens():void {
        // registers=2, insnsUnits=14, instructions=11, tries=1
        // type-ref: com.unity3d.services.ads.token.TokenStorage
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_queue:java.util.concurrent.ConcurrentLinkedQueue
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_accessCounter:int
    }
    public static getToken():java.lang.String {
        // registers=8, insnsUnits=110, instructions=61, tries=4
        // type-ref: com.unity3d.services.ads.token.TokenStorage
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_queue:java.util.concurrent.ConcurrentLinkedQueue
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->TOKEN:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.token.TokenEvent->QUEUE_EMPTY:com.unity3d.services.ads.token.TokenEvent
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_peekMode:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->TOKEN:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.token.TokenEvent->TOKEN_ACCESS:com.unity3d.services.ads.token.TokenEvent
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_accessCounter:int
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_accessCounter:int
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_queue:java.util.concurrent.ConcurrentLinkedQueue
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->TOKEN:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.token.TokenEvent->TOKEN_ACCESS:com.unity3d.services.ads.token.TokenEvent
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_accessCounter:int
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_accessCounter:int
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_queue:java.util.concurrent.ConcurrentLinkedQueue
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.isEmpty():boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.peek():java.lang.Object
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.util.concurrent.ConcurrentLinkedQueue.poll():java.lang.Object
    }
    public static setPeekMode(boolean):void {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: com.unity3d.services.ads.token.TokenStorage
        // field-ref: com.unity3d.services.ads.token.TokenStorage->_peekMode:boolean
    }
}
