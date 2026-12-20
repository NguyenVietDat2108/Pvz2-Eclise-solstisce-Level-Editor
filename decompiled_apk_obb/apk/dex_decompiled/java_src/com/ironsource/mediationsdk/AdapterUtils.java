package com.ironsource.mediationsdk;
// from classes2.dex
public class AdapterUtils {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static dpToPixels(android.app.Activity, int):int {
        // registers=5, insnsUnits=31, instructions=18, tries=0
        // const-string: "AdapterUtils dpToPixels - activity is null, returning dpSize"
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: android.app.Activity.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
    }
    public static isLargeScreen(android.app.Activity):boolean {
        // registers=5, insnsUnits=51, instructions=30, tries=0
        // const-string: "AdapterUtils isLargeScreen - activity is null"
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: android.app.Activity.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
}
