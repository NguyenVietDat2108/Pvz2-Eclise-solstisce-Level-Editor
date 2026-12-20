package com.ironsource.mediationsdk.logger;
// from classes2.dex
public class IronSourceLoggerManager extends com.ironsource.mediationsdk.logger.IronSourceLogger implements com.ironsource.mediationsdk.logger.LogListener {
    private static com.ironsource.mediationsdk.logger.IronSourceLoggerManager c;
    private java.util.ArrayList d;

    private <init>(java.lang.String):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.ironsource.mediationsdk.logger.a
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->d:java.util.ArrayList
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLogger.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ironsource.mediationsdk.logger.a.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager {
        // registers=3, insnsUnits=25, instructions=15, tries=1
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.<init>(java.lang.String):void
    }
    public static getLogger(int):com.ironsource.mediationsdk.logger.IronSourceLoggerManager {
        // registers=3, insnsUnits=28, instructions=17, tries=1
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->a:int
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.<init>(java.lang.String):void
    }
    public addLogger(com.ironsource.mediationsdk.logger.IronSourceLogger):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->d:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void {
        // registers=7, insnsUnits=40, instructions=25, tries=2
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceLogger
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->a:int
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->d:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger->a:int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLogger.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void {
        // registers=6, insnsUnits=57, instructions=34, tries=2
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceLogger
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceLogger
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->d:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->d:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLogger.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLogger.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public onLog(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void {
        // registers=4, insnsUnits=9, instructions=7, tries=1
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public setLoggerDebugLevel(java.lang.String, int):void {
        // registers=10, insnsUnits=110, instructions=52, tries=0
        // const-string: ")"
        // const-string: " ,debugLevel:"
        // const-string: "setLoggerDebugLevel(loggerName:"
        // const-string: "Failed to find logger:setLoggerDebugLevel(loggerName:"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceLogger
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->d:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLoggerManager->d:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLogger.setDebugLevel(int):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
}
