package com.unity3d.services.analytics.core.api;
// SourceFile: Analytics.java from classes2.dex
class Analytics$1 implements java.lang.Runnable {
    final java.lang.String val$extras;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.analytics.core.api.Analytics$1->val$extras:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.analytics.core.api.Analytics->analyticsInterface:com.unity3d.services.analytics.interfaces.IAnalytics
        // field-ref: com.unity3d.services.analytics.core.api.Analytics$1->val$extras:java.lang.String
        // invoke: com.unity3d.services.analytics.interfaces.IAnalytics.onAddExtras(java.lang.String):void
    }
}
