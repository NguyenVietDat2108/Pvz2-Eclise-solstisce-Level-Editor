package com.vungle.warren.log;
// SourceFile: JVMCrashCollector.java from classes2.dex
class JVMCrashCollector implements java.lang.Thread$UncaughtExceptionHandler {
    private java.lang.String collectFilter;
    private final java.lang.Thread$UncaughtExceptionHandler defaultExceptionHandler;
    private com.vungle.warren.log.LogManager$SdkLoggingEventListener sdkLoggingEventListener;

    <init>(com.vungle.warren.log.LogManager$SdkLoggingEventListener):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.vungle.warren.log.LogManager->sDefaultCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.JVMCrashCollector->collectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.JVMCrashCollector->sdkLoggingEventListener:com.vungle.warren.log.LogManager$SdkLoggingEventListener
        // field-ref: com.vungle.warren.log.JVMCrashCollector->defaultExceptionHandler:java.lang.Thread$UncaughtExceptionHandler
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Thread.getDefaultUncaughtExceptionHandler():java.lang.Thread$UncaughtExceptionHandler
        // invoke: java.lang.Thread.setDefaultUncaughtExceptionHandler(java.lang.Thread$UncaughtExceptionHandler):void
    }
    public uncaughtException(java.lang.Thread, java.lang.Throwable):void {
        // registers=12, insnsUnits=88, instructions=48, tries=0
        // const-string: "crash"
        // field-ref: com.vungle.warren.log.JVMCrashCollector->sdkLoggingEventListener:com.vungle.warren.log.LogManager$SdkLoggingEventListener
        // field-ref: com.vungle.warren.log.JVMCrashCollector->collectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.JVMCrashCollector->sdkLoggingEventListener:com.vungle.warren.log.LogManager$SdkLoggingEventListener
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->CRASH:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.log.JVMCrashCollector->defaultExceptionHandler:java.lang.Thread$UncaughtExceptionHandler
        // invoke: com.vungle.warren.log.LogManager$SdkLoggingEventListener.isCrashReportEnabled():boolean
        // invoke: java.lang.Throwable.getStackTrace():java.lang.StackTraceElement[]
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.Throwable.getCause():java.lang.Throwable
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.toString():java.lang.String
        // invoke: java.lang.Thread.getId():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.vungle.warren.log.LogManager$SdkLoggingEventListener.saveLog(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.Thread$UncaughtExceptionHandler.uncaughtException(java.lang.Thread, java.lang.Throwable):void
    }
    updateConfig(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.log.JVMCrashCollector->collectFilter:java.lang.String
    }
}
