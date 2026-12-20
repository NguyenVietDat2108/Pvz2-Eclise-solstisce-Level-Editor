package com.unity3d.services.core.device;
// SourceFile: VolumeChange.java from classes2.dex
public class VolumeChange {
    private static android.database.ContentObserver _contentObserver;
    private static java.util.ArrayList _listeners;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$000():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.device.VolumeChange.triggerListeners():void
    }
    public static clearAllListeners():void {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.unity3d.services.core.device.VolumeChange->_listeners:java.util.ArrayList
        // field-ref: com.unity3d.services.core.device.VolumeChange->_listeners:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
        // invoke: com.unity3d.services.core.device.VolumeChange.stopObservering():void
    }
    public static registerListener(com.unity3d.services.core.device.IVolumeChangeListener):void {
        // registers=2, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.unity3d.services.core.device.VolumeChange->_listeners:java.util.ArrayList
        // field-ref: com.unity3d.services.core.device.VolumeChange->_listeners:java.util.ArrayList
        // field-ref: com.unity3d.services.core.device.VolumeChange->_listeners:java.util.ArrayList
        // field-ref: com.unity3d.services.core.device.VolumeChange->_listeners:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.device.VolumeChange.startObserving():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static startObserving():void {
        // registers=4, insnsUnits=41, instructions=20, tries=0
        // type-ref: com.unity3d.services.core.device.VolumeChange$1
        // type-ref: android.os.Handler
        // field-ref: com.unity3d.services.core.device.VolumeChange->_contentObserver:android.database.ContentObserver
        // field-ref: com.unity3d.services.core.device.VolumeChange->_contentObserver:android.database.ContentObserver
        // field-ref: android.provider.Settings$System->CONTENT_URI:android.net.Uri
        // field-ref: com.unity3d.services.core.device.VolumeChange->_contentObserver:android.database.ContentObserver
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.unity3d.services.core.device.VolumeChange$1.<init>(android.os.Handler):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.registerContentObserver(android.net.Uri, boolean, android.database.ContentObserver):void
    }
    public static stopObservering():void {
        // registers=2, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.unity3d.services.core.device.VolumeChange->_contentObserver:android.database.ContentObserver
        // field-ref: com.unity3d.services.core.device.VolumeChange->_contentObserver:android.database.ContentObserver
        // field-ref: com.unity3d.services.core.device.VolumeChange->_contentObserver:android.database.ContentObserver
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.unregisterContentObserver(android.database.ContentObserver):void
    }
    private static triggerListeners():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.unity3d.services.core.device.IVolumeChangeListener
        // field-ref: com.unity3d.services.core.device.VolumeChange->_listeners:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.core.device.IVolumeChangeListener.getStreamType():int
        // invoke: com.unity3d.services.core.device.Device.getStreamVolume(int):int
        // invoke: com.unity3d.services.core.device.IVolumeChangeListener.onVolumeChanged(int):void
    }
    public static unregisterListener(com.unity3d.services.core.device.IVolumeChangeListener):void {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.unity3d.services.core.device.VolumeChange->_listeners:java.util.ArrayList
        // field-ref: com.unity3d.services.core.device.VolumeChange->_listeners:java.util.ArrayList
        // field-ref: com.unity3d.services.core.device.VolumeChange->_listeners:java.util.ArrayList
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: com.unity3d.services.core.device.VolumeChange.stopObservering():void
    }
}
