package com.unity3d.services.core.api;
// SourceFile: DeviceInfo.java from classes2.dex
class DeviceInfo$1 implements com.unity3d.services.core.device.IVolumeChangeListener {
    private int _streamType;
    final java.lang.Integer val$streamType;

    <init>(java.lang.Integer):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.api.DeviceInfo$1->val$streamType:java.lang.Integer
        // field-ref: com.unity3d.services.core.api.DeviceInfo$1->_streamType:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Integer.intValue():int
    }
    public getStreamType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.api.DeviceInfo$1->_streamType:int
    }
    public onVolumeChanged(int):void {
        // registers=8, insnsUnits=46, instructions=25, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->DEVICEINFO:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.api.DeviceInfo$DeviceInfoEvent->VOLUME_CHANGED:com.unity3d.services.core.api.DeviceInfo$DeviceInfoEvent
        // field-ref: com.unity3d.services.core.api.DeviceInfo$1->_streamType:int
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.api.DeviceInfo$1.getStreamType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.device.Device.getStreamMaxVolume(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
