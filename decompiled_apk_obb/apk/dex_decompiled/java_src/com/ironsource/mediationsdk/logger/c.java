package com.ironsource.mediationsdk.logger;
// from classes2.dex
public final class c implements java.lang.Thread$UncaughtExceptionHandler {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final uncaughtException(java.lang.Thread, java.lang.Throwable):void {
        // registers=7, insnsUnits=28, instructions=13, tries=0
        // const-string: "Thread name ="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
}
