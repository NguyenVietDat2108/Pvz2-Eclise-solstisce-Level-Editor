package com.unity3d.services.store;
// SourceFile: StoreLifecycleListener.java from classes2.dex
public class StoreLifecycleListener implements android.app.Application$ActivityLifecycleCallbacks {
    private java.util.ArrayList _exceptions;
    private java.util.ArrayList _purchaseTypes;
    private boolean _trackAllActivities;

    public <init>(boolean, java.util.ArrayList, java.util.ArrayList):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_trackAllActivities:boolean
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_exceptions:java.util.ArrayList
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_purchaseTypes:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=4, insnsUnits=41, instructions=22, tries=0
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_exceptions:java.util.ArrayList
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_trackAllActivities:boolean
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_purchaseTypes:java.util.ArrayList
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_purchaseTypes:java.util.ArrayList
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.unity3d.services.store.StoreMonitor.sendPurchaseStatusOnResume(java.lang.String, java.util.ArrayList):void
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=4, insnsUnits=41, instructions=22, tries=0
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_exceptions:java.util.ArrayList
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_trackAllActivities:boolean
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_purchaseTypes:java.util.ArrayList
        // field-ref: com.unity3d.services.store.StoreLifecycleListener->_purchaseTypes:java.util.ArrayList
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: android.app.Activity.getLocalClassName():java.lang.String
        // invoke: com.unity3d.services.store.StoreMonitor.sendPurchaseStatusOnStop(java.lang.String, java.util.ArrayList):void
    }
}
