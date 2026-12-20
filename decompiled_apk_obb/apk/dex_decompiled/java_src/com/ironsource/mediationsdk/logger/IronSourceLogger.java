package com.ironsource.mediationsdk.logger;
// from classes2.dex
public abstract class IronSourceLogger {
    int a;
    java.lang.String b;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger->a:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger->a:int
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceLogger
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceLogger
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger->b:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public abstract log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void {
    }
    public abstract logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void {
    }
    public setDebugLevel(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger->a:int
    }
}
