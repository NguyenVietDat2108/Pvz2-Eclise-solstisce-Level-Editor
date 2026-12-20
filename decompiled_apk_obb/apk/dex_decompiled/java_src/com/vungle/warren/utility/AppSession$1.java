package com.vungle.warren.utility;
// SourceFile: AppSession.java from classes2.dex
class AppSession$1 extends com.vungle.warren.utility.ActivityManager$LifeCycleCallback {
    final com.vungle.warren.utility.AppSession this$0;
    private long timestamp;

    <init>(com.vungle.warren.utility.AppSession):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.utility.AppSession$1->this$0:com.vungle.warren.utility.AppSession
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.<init>():void
    }
    public onStart():void {
        // registers=8, insnsUnits=76, instructions=39, tries=0
        // field-ref: com.vungle.warren.utility.AppSession$1->timestamp:long
        // field-ref: com.vungle.warren.utility.AppSession$1->timestamp:long
        // field-ref: com.vungle.warren.utility.AppSession$1->this$0:com.vungle.warren.utility.AppSession
        // field-ref: com.vungle.warren.utility.AppSession$1->this$0:com.vungle.warren.utility.AppSession
        // field-ref: com.vungle.warren.utility.AppSession$1->this$0:com.vungle.warren.utility.AppSession
        // field-ref: com.vungle.warren.utility.AppSession$1->this$0:com.vungle.warren.utility.AppSession
        // field-ref: com.vungle.warren.utility.AppSession$1->this$0:com.vungle.warren.utility.AppSession
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.utility.AppSession.access$000(com.vungle.warren.utility.AppSession):com.vungle.warren.SessionData
        // invoke: com.vungle.warren.utility.AppSession.access$000(com.vungle.warren.utility.AppSession):com.vungle.warren.SessionData
        // invoke: com.vungle.warren.SessionData.getTimeout():long
        // invoke: com.vungle.warren.utility.AppSession.access$000(com.vungle.warren.utility.AppSession):com.vungle.warren.SessionData
        // invoke: com.vungle.warren.SessionData.getTimeout():long
        // invoke: com.vungle.warren.utility.AppSession.access$100(com.vungle.warren.utility.AppSession):com.vungle.warren.utility.AppSession$SessionCallback
        // invoke: com.vungle.warren.utility.AppSession.access$100(com.vungle.warren.utility.AppSession):com.vungle.warren.utility.AppSession$SessionCallback
        // invoke: com.vungle.warren.utility.AppSession$SessionCallback.onSessionTimeout():void
    }
    public onStop():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.utility.AppSession$1->timestamp:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
}
