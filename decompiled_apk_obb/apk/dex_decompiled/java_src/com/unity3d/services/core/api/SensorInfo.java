package com.unity3d.services.core.api;
// SourceFile: SensorInfo.java from classes2.dex
public class SensorInfo {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAccelerometerData(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoError->ACCELEROMETER_DATA_NOT_AVAILABLE:com.unity3d.services.core.sensorinfo.SensorInfoError
        // invoke: com.unity3d.services.core.sensorinfo.SensorInfoListener.getAccelerometerData():org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static isAccelerometerActive(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.sensorinfo.SensorInfoListener.isAccelerometerListenerActive():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static startAccelerometerUpdates(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.core.sensorinfo.SensorInfoListener.startAccelerometerListener(int):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static stopAccelerometerUpdates(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.sensorinfo.SensorInfoListener.stopAccelerometerListener():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
