package com.vungle.warren.log;
// SourceFile: LogManager.java from classes2.dex
abstract interface LogManager$SdkLoggingEventListener {
    public abstract isCrashReportEnabled():boolean {
    }
    public abstract saveLog(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
    }
    public abstract sendPendingLogs():void {
    }
}
