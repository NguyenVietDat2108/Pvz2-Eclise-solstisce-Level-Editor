package com.unity3d.services.core.webview.bridge;
// SourceFile: Invocation.java from classes2.dex
public class Invocation {
    private static java.util.concurrent.atomic.AtomicInteger _idCount;
    private static java.util.Map _invocationSets;
    private int _invocationId;
    private java.util.ArrayList _invocations;
    private java.util.ArrayList _responses;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_idCount:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public <init>():void {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_idCount:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocationId:int
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocationSets:java.util.Map
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocationSets:java.util.Map
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocationSets:java.util.Map
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocationId:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static getInvocationById(int):com.unity3d.services.core.webview.bridge.Invocation {
        // registers=4, insnsUnits=37, instructions=23, tries=1
        // type-ref: com.unity3d.services.core.webview.bridge.Invocation
        // type-ref: com.unity3d.services.core.webview.bridge.Invocation
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocationSets:java.util.Map
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocationSets:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public addInvocation(java.lang.String, java.lang.String, java.lang.Object[], com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=34, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocations:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocations:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocations:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public getId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocationId:int
    }
    public getResponses():java.util.ArrayList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_responses:java.util.ArrayList
    }
    public nextInvocation():boolean {
        // registers=9, insnsUnits=74, instructions=40, tries=1
        // const-string: "Error handling invocation %s.%s(%s)"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: com.unity3d.services.core.webview.bridge.WebViewCallback
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocations:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocations:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridge.handleInvocation(java.lang.String, java.lang.String, java.lang.Object[], com.unity3d.services.core.webview.bridge.WebViewCallback):void
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public sendInvocationCallback():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_invocationSets:java.util.Map
        // invoke: com.unity3d.services.core.webview.bridge.Invocation.getId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.invokeCallback(com.unity3d.services.core.webview.bridge.Invocation):boolean
    }
    public setInvocationResponse(com.unity3d.services.core.webview.bridge.CallbackStatus, java.lang.Enum, java.lang.Object[]):void {
        // registers=5, insnsUnits=31, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_responses:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_responses:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.bridge.Invocation->_responses:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
}
