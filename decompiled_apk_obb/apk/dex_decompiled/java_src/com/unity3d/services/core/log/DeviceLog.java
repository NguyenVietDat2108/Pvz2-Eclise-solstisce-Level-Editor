package com.unity3d.services.core.log;
// SourceFile: DeviceLog.java from classes2.dex
public class DeviceLog {
    private static boolean FORCE_DEBUG_LOG;
    public static final int LOGLEVEL_DEBUG;
    private static final int LOGLEVEL_ERROR;
    public static final int LOGLEVEL_INFO;
    private static final int LOGLEVEL_WARNING;
    private static boolean LOG_DEBUG;
    private static boolean LOG_ERROR;
    private static boolean LOG_INFO;
    private static boolean LOG_WARNING;
    private static final int MAX_DEBUG_MSG_LENGTH;
    private static final java.util.HashMap _deviceLogLevel;

    static <clinit>():void {
        // registers=4, insnsUnits=78, instructions=35, tries=0
        // const-string: "i"
        // const-string: "d"
        // const-string: "w"
        // const-string: "e"
        // const-string: "/data/local/tmp/UnityAdsForceDebugMode"
        // type-ref: java.util.HashMap
        // type-ref: com.unity3d.services.core.log.DeviceLogLevel
        // type-ref: com.unity3d.services.core.log.DeviceLogLevel
        // type-ref: com.unity3d.services.core.log.DeviceLogLevel
        // type-ref: com.unity3d.services.core.log.DeviceLogLevel
        // type-ref: java.io.File
        // field-ref: com.unity3d.services.core.log.DeviceLog->_deviceLogLevel:java.util.HashMap
        // field-ref: com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel->INFO:com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel
        // field-ref: com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel->DEBUG:com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel
        // field-ref: com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel->WARNING:com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel
        // field-ref: com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel->ERROR:com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel
        // field-ref: com.unity3d.services.core.log.DeviceLog->FORCE_DEBUG_LOG:boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.size():int
        // invoke: com.unity3d.services.core.log.DeviceLogLevel.<init>(java.lang.String):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.core.log.DeviceLogLevel.<init>(java.lang.String):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.core.log.DeviceLogLevel.<init>(java.lang.String):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.core.log.DeviceLogLevel.<init>(java.lang.String):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static checkMessage(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "DO NOT USE EMPTY MESSAGES, use DeviceLog.entered() instead"
        // invoke: java.lang.String.length():int
    }
    private static createLogEntry(com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel, java.lang.String):com.unity3d.services.core.log.DeviceLogEntry {
        // registers=10, insnsUnits=74, instructions=42, tries=0
        // type-ref: com.unity3d.services.core.log.DeviceLog
        // type-ref: com.unity3d.services.core.log.DeviceLogEntry
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getStackTrace():java.lang.StackTraceElement[]
        // invoke: com.unity3d.services.core.log.DeviceLog.getLogLevel(com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel):com.unity3d.services.core.log.DeviceLogLevel
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.log.DeviceLogEntry.<init>(com.unity3d.services.core.log.DeviceLogLevel, java.lang.String, java.lang.StackTraceElement):void
    }
    public static debug(java.lang.String):void {
        // registers=4, insnsUnits=51, instructions=26, tries=0
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_DEBUG:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->FORCE_DEBUG_LOG:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel->DEBUG:com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.checkMessage(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.write(com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel, java.lang.String):void
    }
    public static debug(java.lang.String, java.lang.Object[]):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
    public static entered():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "ENTERED METHOD"
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
    public static error(java.lang.String):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel->ERROR:com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel
        // invoke: com.unity3d.services.core.log.DeviceLog.checkMessage(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.write(com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel, java.lang.String):void
    }
    public static error(java.lang.String, java.lang.Object[]):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public static exception(java.lang.String, java.lang.Exception):void {
        // registers=4, insnsUnits=85, instructions=37, tries=0
        // const-string: ""
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel->ERROR:com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.getCause():java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getCause():java.lang.Throwable
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.write(com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel, java.lang.String):void
    }
    private static getLogLevel(com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel):com.unity3d.services.core.log.DeviceLogLevel {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.log.DeviceLogLevel
        // field-ref: com.unity3d.services.core.log.DeviceLog->_deviceLogLevel:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public static info(java.lang.String):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel->INFO:com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel
        // invoke: com.unity3d.services.core.log.DeviceLog.checkMessage(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.write(com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel, java.lang.String):void
    }
    public static info(java.lang.String, java.lang.Object[]):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.info(java.lang.String):void
    }
    public static setLogLevel(int):void {
        // registers=4, insnsUnits=59, instructions=34, tries=0
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_ERROR:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_WARNING:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_INFO:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_DEBUG:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_ERROR:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_WARNING:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_INFO:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_DEBUG:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_ERROR:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_WARNING:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_INFO:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_DEBUG:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_ERROR:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_WARNING:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_INFO:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_DEBUG:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_ERROR:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_WARNING:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_INFO:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_DEBUG:boolean
    }
    public static warning(java.lang.String):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel->WARNING:com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel
        // invoke: com.unity3d.services.core.log.DeviceLog.checkMessage(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.write(com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel, java.lang.String):void
    }
    public static warning(java.lang.String, java.lang.Object[]):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
    }
    private static write(com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel, java.lang.String):void {
        // registers=5, insnsUnits=49, instructions=30, tries=0
        // field-ref: com.unity3d.services.core.log.DeviceLog$1->$SwitchMap$com$unity3d$services$core$log$DeviceLog$UnityAdsLogLevel:int[]
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_ERROR:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_WARNING:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_DEBUG:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->LOG_INFO:boolean
        // field-ref: com.unity3d.services.core.log.DeviceLog->FORCE_DEBUG_LOG:boolean
        // invoke: com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel.ordinal():int
        // invoke: com.unity3d.services.core.log.DeviceLog.createLogEntry(com.unity3d.services.core.log.DeviceLog$UnityAdsLogLevel, java.lang.String):com.unity3d.services.core.log.DeviceLogEntry
        // invoke: com.unity3d.services.core.log.DeviceLog.writeToLog(com.unity3d.services.core.log.DeviceLogEntry):void
    }
    private static writeToLog(com.unity3d.services.core.log.DeviceLogEntry):void {
        // registers=11, insnsUnits=75, instructions=41, tries=2
        // const-string: "Writing to log failed!"
        // const-string: "UnityAds"
        // type-ref: android.util.Log
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.log.DeviceLogEntry.getLogLevel():com.unity3d.services.core.log.DeviceLogLevel
        // invoke: com.unity3d.services.core.log.DeviceLogEntry.getLogLevel():com.unity3d.services.core.log.DeviceLogLevel
        // invoke: com.unity3d.services.core.log.DeviceLogLevel.getReceivingMethodName():java.lang.String
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.unity3d.services.core.log.DeviceLogEntry.getLogLevel():com.unity3d.services.core.log.DeviceLogLevel
        // invoke: com.unity3d.services.core.log.DeviceLogLevel.getLogTag():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLogEntry.getParsedMessage():java.lang.String
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
