package com.vungle.warren.log;
// SourceFile: LogManager.java from classes2.dex
class LogManager$1 implements java.lang.Runnable {
    final com.vungle.warren.log.LogManager this$0;
    final java.lang.String val$context;
    final java.lang.String val$exClass;
    final com.vungle.warren.VungleLogger$LoggerLevel val$level;
    final java.lang.String val$message;
    final java.lang.String val$threadId;
    final java.lang.String val$userAgent;

    <init>(com.vungle.warren.log.LogManager, java.lang.String, com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.vungle.warren.log.LogManager$1->this$0:com.vungle.warren.log.LogManager
        // field-ref: com.vungle.warren.log.LogManager$1->val$message:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager$1->val$level:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.log.LogManager$1->val$context:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager$1->val$userAgent:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager$1->val$exClass:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager$1->val$threadId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=12, insnsUnits=48, instructions=24, tries=0
        // const-string: ""
        // field-ref: com.vungle.warren.log.LogManager$1->this$0:com.vungle.warren.log.LogManager
        // field-ref: com.vungle.warren.log.LogManager$1->this$0:com.vungle.warren.log.LogManager
        // field-ref: com.vungle.warren.log.LogManager$1->val$message:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager$1->val$level:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.log.LogManager$1->val$context:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager$1->val$userAgent:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager$1->this$0:com.vungle.warren.log.LogManager
        // field-ref: com.vungle.warren.log.LogManager$1->this$0:com.vungle.warren.log.LogManager
        // field-ref: com.vungle.warren.log.LogManager$1->val$exClass:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager$1->val$threadId:java.lang.String
        // invoke: com.vungle.warren.log.LogManager.isLoggingEnabled():boolean
        // invoke: com.vungle.warren.log.LogManager.access$200(com.vungle.warren.log.LogManager):com.vungle.warren.log.LogPersister
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel.toString():java.lang.String
        // invoke: com.vungle.warren.log.LogManager.access$000(com.vungle.warren.log.LogManager):java.lang.String
        // invoke: com.vungle.warren.log.LogManager.access$100(com.vungle.warren.log.LogManager):java.lang.String
        // invoke: com.vungle.warren.log.LogPersister.saveLogData(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
}
