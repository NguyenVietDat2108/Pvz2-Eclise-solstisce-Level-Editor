package com.unity3d.services.core.webview.bridge;
// SourceFile: WebViewCallback.java from classes2.dex
public class WebViewCallback implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private java.lang.String _callbackId;
    private int _invocationId;
    private boolean _invoked;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.unity3d.services.core.webview.bridge.WebViewCallback$1
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->CREATOR:android.os.Parcelable$Creator
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback$1.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_callbackId:java.lang.String
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_invoked:boolean
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_invocationId:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readByte():byte
        // invoke: android.os.Parcel.readInt():int
    }
    public <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_callbackId:java.lang.String
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_invocationId:int
        // invoke: java.lang.Object.<init>():void
    }
    private invoke(com.unity3d.services.core.webview.bridge.CallbackStatus, java.lang.Enum, java.lang.Object[]):void {
        // registers=6, insnsUnits=77, instructions=37, tries=0
        // const-string: "Couldn't get batch with id: "
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_invoked:boolean
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_callbackId:java.lang.String
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_invoked:boolean
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_callbackId:java.lang.String
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_invocationId:int
        // invoke: java.lang.String.length():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: com.unity3d.services.core.webview.bridge.Invocation.getInvocationById(int):com.unity3d.services.core.webview.bridge.Invocation
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.getInvocationId():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.util.ArrayList.toArray():java.lang.Object[]
        // invoke: com.unity3d.services.core.webview.bridge.Invocation.setInvocationResponse(com.unity3d.services.core.webview.bridge.CallbackStatus, java.lang.Enum, java.lang.Object[]):void
    }
    public describeContents():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    public error(java.lang.Enum, java.lang.Object[]):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.CallbackStatus->ERROR:com.unity3d.services.core.webview.bridge.CallbackStatus
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(com.unity3d.services.core.webview.bridge.CallbackStatus, java.lang.Enum, java.lang.Object[]):void
    }
    public getCallbackId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_callbackId:java.lang.String
    }
    public getInvocationId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_invocationId:int
    }
    public invoke(java.lang.Object[]):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.CallbackStatus->OK:com.unity3d.services.core.webview.bridge.CallbackStatus
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(com.unity3d.services.core.webview.bridge.CallbackStatus, java.lang.Enum, java.lang.Object[]):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_callbackId:java.lang.String
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_invoked:boolean
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewCallback->_invocationId:int
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByte(byte):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
