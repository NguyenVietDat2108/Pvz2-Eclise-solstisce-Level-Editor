package com.unity3d.services.core.broadcast;
// SourceFile: BroadcastMonitor.java from classes2.dex
public class BroadcastMonitor {
    private static java.util.Map _eventReceivers;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addBroadcastListener(java.lang.String, java.lang.String, java.lang.String[]):void {
        // registers=7, insnsUnits=54, instructions=25, tries=0
        // type-ref: android.content.IntentFilter
        // type-ref: java.util.HashMap
        // type-ref: com.unity3d.services.core.broadcast.BroadcastEventReceiver
        // field-ref: com.unity3d.services.core.broadcast.BroadcastMonitor->_eventReceivers:java.util.Map
        // field-ref: com.unity3d.services.core.broadcast.BroadcastMonitor->_eventReceivers:java.util.Map
        // field-ref: com.unity3d.services.core.broadcast.BroadcastMonitor->_eventReceivers:java.util.Map
        // invoke: com.unity3d.services.core.broadcast.BroadcastMonitor.removeBroadcastListener(java.lang.String):void
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addDataScheme(java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.unity3d.services.core.broadcast.BroadcastEventReceiver.<init>(java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    public static removeAllBroadcastListeners():void {
        // registers=4, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.lang.String
        // type-ref: android.content.BroadcastReceiver
        // field-ref: com.unity3d.services.core.broadcast.BroadcastMonitor->_eventReceivers:java.util.Map
        // field-ref: com.unity3d.services.core.broadcast.BroadcastMonitor->_eventReceivers:java.util.Map
        // field-ref: com.unity3d.services.core.broadcast.BroadcastMonitor->_eventReceivers:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    public static removeBroadcastListener(java.lang.String):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // type-ref: android.content.BroadcastReceiver
        // field-ref: com.unity3d.services.core.broadcast.BroadcastMonitor->_eventReceivers:java.util.Map
        // field-ref: com.unity3d.services.core.broadcast.BroadcastMonitor->_eventReceivers:java.util.Map
        // field-ref: com.unity3d.services.core.broadcast.BroadcastMonitor->_eventReceivers:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
}
