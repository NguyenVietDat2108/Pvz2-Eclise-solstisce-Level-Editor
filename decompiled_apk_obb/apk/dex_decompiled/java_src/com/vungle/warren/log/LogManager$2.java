package com.vungle.warren.log;
// SourceFile: LogManager.java from classes2.dex
class LogManager$2 implements com.vungle.warren.log.LogManager$SdkLoggingEventListener {
    final com.vungle.warren.log.LogManager this$0;

    <init>(com.vungle.warren.log.LogManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.log.LogManager$2->this$0:com.vungle.warren.log.LogManager
        // invoke: java.lang.Object.<init>():void
    }
    public isCrashReportEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.log.LogManager$2->this$0:com.vungle.warren.log.LogManager
        // invoke: com.vungle.warren.log.LogManager.isCrashReportEnabled():boolean
    }
    public saveLog(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=12, insnsUnits=11, instructions=8, tries=0
        // field-ref: com.vungle.warren.log.LogManager$2->this$0:com.vungle.warren.log.LogManager
        // invoke: com.vungle.warren.log.LogManager.saveLog(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
    public sendPendingLogs():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.log.LogManager$2->this$0:com.vungle.warren.log.LogManager
        // invoke: com.vungle.warren.log.LogManager.access$300(com.vungle.warren.log.LogManager):void
    }
}
