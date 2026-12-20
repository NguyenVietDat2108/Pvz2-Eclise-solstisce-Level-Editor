package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsCore.java from classes2.dex
class CrashlyticsCore$3 implements java.util.concurrent.Callable {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsCore this$0;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsCore):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$3->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Boolean {
        // registers=4, insnsUnits=42, instructions=22, tries=1
        // const-string: "Initialization marker file was not properly removed."
        // const-string: "Problem encountered deleting Crashlytics initialization marker."
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$3->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.access$100(com.google.firebase.crashlytics.internal.common.CrashlyticsCore):com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.remove():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$3.call():java.lang.Boolean
    }
}
