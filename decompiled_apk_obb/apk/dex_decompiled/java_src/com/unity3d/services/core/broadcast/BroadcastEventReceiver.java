package com.unity3d.services.core.broadcast;
// SourceFile: BroadcastEventReceiver.java from classes2.dex
public class BroadcastEventReceiver extends android.content.BroadcastReceiver {
    private java.lang.String _name;

    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.broadcast.BroadcastEventReceiver->_name:java.lang.String
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=10, insnsUnits=134, instructions=68, tries=1
        // const-string: ""
        // const-string: "JSONException when composing extras for broadcast action "
        // const-string: ": "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->BROADCAST:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.broadcast.BroadcastEvent->ACTION:com.unity3d.services.core.broadcast.BroadcastEvent
        // field-ref: com.unity3d.services.core.broadcast.BroadcastEventReceiver->_name:java.lang.String
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: android.content.Intent.getDataString():java.lang.String
        // invoke: android.content.Intent.getDataString():java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.isWebAppLoaded():boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
