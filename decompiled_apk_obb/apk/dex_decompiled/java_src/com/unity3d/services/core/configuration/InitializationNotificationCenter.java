package com.unity3d.services.core.configuration;
// SourceFile: InitializationNotificationCenter.java from classes2.dex
public class InitializationNotificationCenter implements com.unity3d.services.core.configuration.IInitializationNotificationCenter {
    private static com.unity3d.services.core.configuration.InitializationNotificationCenter instance;
    private java.util.HashMap _sdkListeners;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static getInstance():com.unity3d.services.core.configuration.InitializationNotificationCenter {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->instance:com.unity3d.services.core.configuration.InitializationNotificationCenter
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->instance:com.unity3d.services.core.configuration.InitializationNotificationCenter
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->instance:com.unity3d.services.core.configuration.InitializationNotificationCenter
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.<init>():void
    }
    private removeListener(java.lang.Integer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    public addListener(com.unity3d.services.core.configuration.IInitializationListener):void {
        // registers=6, insnsUnits=24, instructions=14, tries=1
        // type-ref: java.lang.Integer
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Integer.<init>(int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public removeListener(com.unity3d.services.core.configuration.IInitializationListener):void {
        // registers=4, insnsUnits=22, instructions=13, tries=1
        // type-ref: java.lang.Integer
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Integer.<init>(int):void
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.removeListener(java.lang.Integer):void
    }
    public triggerOnSdkInitializationFailed(java.lang.String, int):void {
        // registers=8, insnsUnits=102, instructions=52, tries=1
        // const-string: "SDK Failed to Initialize due to "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter$2
        // type-ref: java.lang.Integer
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter$2.<init>(com.unity3d.services.core.configuration.InitializationNotificationCenter, java.util.Map$Entry, java.lang.String, int):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    public triggerOnSdkInitialized():void {
        // registers=6, insnsUnits=82, instructions=44, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter$1
        // type-ref: java.lang.Integer
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter->_sdkListeners:java.util.HashMap
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter$1.<init>(com.unity3d.services.core.configuration.InitializationNotificationCenter, java.util.Map$Entry):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
}
