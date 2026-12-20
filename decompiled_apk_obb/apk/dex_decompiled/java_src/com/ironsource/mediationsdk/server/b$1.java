package com.ironsource.mediationsdk.server;
// from classes2.dex
public final class b$1 implements java.lang.Runnable {
    private java.lang.String a;
    private boolean b;
    private int c;

    public <init>(java.lang.String, boolean, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.server.b$1->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.server.b$1->b:boolean
        // field-ref: com.ironsource.mediationsdk.server.b$1->c:int
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=10, insnsUnits=122, instructions=55, tries=1
        // const-string: ")"
        // const-string: ", hit:"
        // const-string: "callRequestURL(reqUrl:"
        // const-string: "null"
        // const-string: ", e:"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.server.b$1->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.server.b$1->b:boolean
        // field-ref: com.ironsource.mediationsdk.server.b$1->c:int
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NETWORK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NETWORK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.server.ServerURL.getRequestURL(java.lang.String, boolean, int):java.lang.String
        // invoke: com.ironsource.mediationsdk.server.HttpFunctions.getStringFromURL(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
}
