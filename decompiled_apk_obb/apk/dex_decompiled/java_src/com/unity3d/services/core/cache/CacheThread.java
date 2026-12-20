package com.unity3d.services.core.cache;
// SourceFile: CacheThread.java from classes2.dex
public class CacheThread extends java.lang.Thread {
    public static final int MSG_DOWNLOAD;
    private static int _connectTimeout;
    private static com.unity3d.services.core.cache.CacheThreadHandler _handler;
    private static int _progressInterval;
    private static int _readTimeout;
    private static boolean _ready;
    private static final java.lang.Object _readyLock;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.unity3d.services.core.cache.CacheThread->_readyLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Thread.<init>():void
    }
    public static cancel():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThread->_ready:boolean
        // field-ref: com.unity3d.services.core.cache.CacheThread->_handler:com.unity3d.services.core.cache.CacheThreadHandler
        // field-ref: com.unity3d.services.core.cache.CacheThread->_handler:com.unity3d.services.core.cache.CacheThreadHandler
        // invoke: com.unity3d.services.core.cache.CacheThreadHandler.removeMessages(int):void
        // invoke: com.unity3d.services.core.cache.CacheThreadHandler.setCancelStatus(boolean):void
    }
    public static download(java.lang.String, java.lang.String, java.util.HashMap, boolean):void {
        // registers=7, insnsUnits=130, instructions=64, tries=1
        // const-string: "source"
        // const-string: "target"
        // const-string: "connectTimeout"
        // const-string: "readTimeout"
        // const-string: "progressInterval"
        // const-string: "append"
        // type-ref: com.unity3d.services.core.cache.CacheThread
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.String[]
        // type-ref: java.util.List
        // type-ref: java.lang.String[]
        // type-ref: android.os.Message
        // field-ref: com.unity3d.services.core.cache.CacheThread->_ready:boolean
        // field-ref: com.unity3d.services.core.cache.CacheThread->_connectTimeout:int
        // field-ref: com.unity3d.services.core.cache.CacheThread->_readTimeout:int
        // field-ref: com.unity3d.services.core.cache.CacheThread->_progressInterval:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.unity3d.services.core.cache.CacheThread->_handler:com.unity3d.services.core.cache.CacheThreadHandler
        // field-ref: com.unity3d.services.core.cache.CacheThread->_handler:com.unity3d.services.core.cache.CacheThreadHandler
        // invoke: com.unity3d.services.core.cache.CacheThread.init():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: android.os.Message.<init>():void
        // invoke: android.os.Message.setData(android.os.Bundle):void
        // invoke: com.unity3d.services.core.cache.CacheThreadHandler.setCancelStatus(boolean):void
        // invoke: com.unity3d.services.core.cache.CacheThreadHandler.sendMessage(android.os.Message):boolean
    }
    public static getConnectTimeout():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThread->_connectTimeout:int
    }
    public static getProgressInterval():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThread->_progressInterval:int
    }
    public static getReadTimeout():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThread->_readTimeout:int
    }
    private static init():void {
        // registers=2, insnsUnits=35, instructions=19, tries=3
        // const-string: "UnityAdsCacheThread"
        // const-string: "Couldn't synchronize thread"
        // type-ref: com.unity3d.services.core.cache.CacheThread
        // field-ref: com.unity3d.services.core.cache.CacheThread->_ready:boolean
        // field-ref: com.unity3d.services.core.cache.CacheThread->_readyLock:java.lang.Object
        // invoke: com.unity3d.services.core.cache.CacheThread.<init>():void
        // invoke: com.unity3d.services.core.cache.CacheThread.setName(java.lang.String):void
        // invoke: com.unity3d.services.core.cache.CacheThread.start():void
        // invoke: java.lang.Object.wait():void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
    public static isActive():boolean {
        // registers=1, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThread->_ready:boolean
        // field-ref: com.unity3d.services.core.cache.CacheThread->_handler:com.unity3d.services.core.cache.CacheThreadHandler
        // invoke: com.unity3d.services.core.cache.CacheThreadHandler.isActive():boolean
    }
    public static setConnectTimeout(int):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThread->_connectTimeout:int
    }
    public static setProgressInterval(int):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThread->_progressInterval:int
    }
    public static setReadTimeout(int):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.cache.CacheThread->_readTimeout:int
    }
    public run():void {
        // registers=3, insnsUnits=27, instructions=15, tries=2
        // type-ref: com.unity3d.services.core.cache.CacheThreadHandler
        // field-ref: com.unity3d.services.core.cache.CacheThread->_handler:com.unity3d.services.core.cache.CacheThreadHandler
        // field-ref: com.unity3d.services.core.cache.CacheThread->_ready:boolean
        // field-ref: com.unity3d.services.core.cache.CacheThread->_readyLock:java.lang.Object
        // invoke: android.os.Looper.prepare():void
        // invoke: com.unity3d.services.core.cache.CacheThreadHandler.<init>():void
        // invoke: java.lang.Object.notify():void
        // invoke: android.os.Looper.loop():void
    }
}
