package com.vungle.warren;
// SourceFile: VungleLogger.java from classes2.dex
public class VungleLogger {
    public static final int LOGGER_MAX_ENTRIES;
    private static final java.lang.String TAG;
    private static final com.vungle.warren.VungleLogger _instance;
    private com.vungle.warren.log.LogManager logManager;
    private com.vungle.warren.VungleLogger$LoggerLevel loggingLevel;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.vungle.warren.VungleLogger
        // field-ref: com.vungle.warren.VungleLogger->_instance:com.vungle.warren.VungleLogger
        // invoke: com.vungle.warren.VungleLogger.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->DEBUG:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.VungleLogger->loggingLevel:com.vungle.warren.VungleLogger$LoggerLevel
        // invoke: java.lang.Object.<init>():void
    }
    public static addCustomData(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "Please setup Logger first."
        // field-ref: com.vungle.warren.VungleLogger->_instance:com.vungle.warren.VungleLogger
        // field-ref: com.vungle.warren.VungleLogger->logManager:com.vungle.warren.log.LogManager
        // field-ref: com.vungle.warren.VungleLogger->TAG:java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.log.LogManager.addCustomData(java.lang.String, java.lang.String):void
    }
    public static debug(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->DEBUG:com.vungle.warren.VungleLogger$LoggerLevel
        // invoke: com.vungle.warren.VungleLogger.log(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String):void
    }
    public static debug(boolean, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=34, instructions=14, tries=0
        // const-string: "["
        // const-string: "] "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
    }
    public static error(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->ERROR:com.vungle.warren.VungleLogger$LoggerLevel
        // invoke: com.vungle.warren.VungleLogger.log(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String):void
    }
    public static error(boolean, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=34, instructions=14, tries=0
        // const-string: "["
        // const-string: "] "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    public static info(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->INFO:com.vungle.warren.VungleLogger$LoggerLevel
        // invoke: com.vungle.warren.VungleLogger.log(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String):void
    }
    public static info(boolean, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=34, instructions=14, tries=0
        // const-string: "["
        // const-string: "] "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleLogger.info(java.lang.String, java.lang.String):void
    }
    private static isLoggable(com.vungle.warren.VungleLogger$LoggerLevel):boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.vungle.warren.VungleLogger->_instance:com.vungle.warren.VungleLogger
        // field-ref: com.vungle.warren.VungleLogger->loggingLevel:com.vungle.warren.VungleLogger$LoggerLevel
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel.access$000(com.vungle.warren.VungleLogger$LoggerLevel):int
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel.access$000(com.vungle.warren.VungleLogger$LoggerLevel):int
    }
    private static log(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String):void {
        // registers=11, insnsUnits=39, instructions=23, tries=0
        // const-string: "Please setup Logger first."
        // field-ref: com.vungle.warren.VungleLogger->_instance:com.vungle.warren.VungleLogger
        // field-ref: com.vungle.warren.VungleLogger->logManager:com.vungle.warren.log.LogManager
        // field-ref: com.vungle.warren.VungleLogger->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleLogger->logManager:com.vungle.warren.log.LogManager
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.log.LogManager.isLoggingEnabled():boolean
        // invoke: com.vungle.warren.VungleLogger.isLoggable(com.vungle.warren.VungleLogger$LoggerLevel):boolean
        // invoke: com.vungle.warren.log.LogManager.saveLog(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
    public static removeCustomData(java.lang.String):void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // const-string: "Please setup Logger first."
        // field-ref: com.vungle.warren.VungleLogger->_instance:com.vungle.warren.VungleLogger
        // field-ref: com.vungle.warren.VungleLogger->logManager:com.vungle.warren.log.LogManager
        // field-ref: com.vungle.warren.VungleLogger->TAG:java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.log.LogManager.removeCustomData(java.lang.String):void
    }
    static setupLoggerWithLogLevel(com.vungle.warren.log.LogManager, com.vungle.warren.VungleLogger$LoggerLevel, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.VungleLogger->_instance:com.vungle.warren.VungleLogger
        // field-ref: com.vungle.warren.VungleLogger->loggingLevel:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.VungleLogger->logManager:com.vungle.warren.log.LogManager
        // invoke: com.vungle.warren.log.LogManager.setMaxEntries(int):void
    }
    public static verbose(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->VERBOSE:com.vungle.warren.VungleLogger$LoggerLevel
        // invoke: com.vungle.warren.VungleLogger.log(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String):void
    }
    public static verbose(boolean, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=34, instructions=14, tries=0
        // const-string: "["
        // const-string: "] "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleLogger.verbose(java.lang.String, java.lang.String):void
    }
    public static warn(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->WARNING:com.vungle.warren.VungleLogger$LoggerLevel
        // invoke: com.vungle.warren.VungleLogger.log(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String):void
    }
    public static warn(boolean, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=34, instructions=14, tries=0
        // const-string: "["
        // const-string: "] "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleLogger.warn(java.lang.String, java.lang.String):void
    }
}
