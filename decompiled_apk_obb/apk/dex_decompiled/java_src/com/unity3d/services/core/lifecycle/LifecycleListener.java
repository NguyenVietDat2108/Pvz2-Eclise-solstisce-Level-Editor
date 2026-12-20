package com.unity3d.services.core.lifecycle;
// SourceFile: LifecycleListener.java from classes2.dex
public class LifecycleListener implements android.app.Application$ActivityLifecycleCallbacks {
    private java.util.ArrayList _events;

    public <init>(java.util.ArrayList):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleListener->_events:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "onActivityCreated"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleListener->_events:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->LIFECYCLE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->CREATED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "onActivityDestroyed"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleListener->_events:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->LIFECYCLE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->DESTROYED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "onActivityPaused"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleListener->_events:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->LIFECYCLE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->PAUSED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "onActivityResumed"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleListener->_events:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->LIFECYCLE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->RESUMED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "onActivitySaveInstanceState"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleListener->_events:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->LIFECYCLE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->SAVE_INSTANCE_STATE:com.unity3d.services.core.lifecycle.LifecycleEvent
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "onActivityStarted"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleListener->_events:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->LIFECYCLE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->STARTED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "onActivityStopped"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleListener->_events:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->LIFECYCLE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleEvent->STOPPED:com.unity3d.services.core.lifecycle.LifecycleEvent
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
