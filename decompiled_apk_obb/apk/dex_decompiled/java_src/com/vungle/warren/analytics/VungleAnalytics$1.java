package com.vungle.warren.analytics;
// SourceFile: VungleAnalytics.java from classes2.dex
class VungleAnalytics$1 implements com.vungle.warren.network.Callback {
    final com.vungle.warren.analytics.VungleAnalytics this$0;

    <init>(com.vungle.warren.analytics.VungleAnalytics):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.analytics.VungleAnalytics$1->this$0:com.vungle.warren.analytics.VungleAnalytics
        // invoke: java.lang.Object.<init>():void
    }
    public onFailure(com.vungle.warren.network.Call, java.lang.Throwable):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "send RI Failure"
        // invoke: com.vungle.warren.analytics.VungleAnalytics.access$000():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public onResponse(com.vungle.warren.network.Call, com.vungle.warren.network.Response):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "send RI success"
        // invoke: com.vungle.warren.analytics.VungleAnalytics.access$000():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
