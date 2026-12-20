package com.vungle.warren.utility;
// SourceFile: AppSession.java from classes2.dex
public class AppSession {
    com.vungle.warren.utility.ActivityManager$LifeCycleCallback appLifeCycleCallback;
    private com.vungle.warren.utility.AppSession$SessionCallback sessionCallback;
    private com.vungle.warren.SessionData sessionData;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.vungle.warren.utility.AppSession$1
        // field-ref: com.vungle.warren.utility.AppSession->appLifeCycleCallback:com.vungle.warren.utility.ActivityManager$LifeCycleCallback
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.utility.AppSession$1.<init>(com.vungle.warren.utility.AppSession):void
    }
    static access$000(com.vungle.warren.utility.AppSession):com.vungle.warren.SessionData {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.AppSession->sessionData:com.vungle.warren.SessionData
    }
    static access$100(com.vungle.warren.utility.AppSession):com.vungle.warren.utility.AppSession$SessionCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.AppSession->sessionCallback:com.vungle.warren.utility.AppSession$SessionCallback
    }
    public observe():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.utility.AppSession->appLifeCycleCallback:com.vungle.warren.utility.ActivityManager$LifeCycleCallback
        // invoke: com.vungle.warren.utility.ActivityManager.getInstance():com.vungle.warren.utility.ActivityManager
        // invoke: com.vungle.warren.utility.ActivityManager.addListener(com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void
    }
    public setSessionCallback(com.vungle.warren.utility.AppSession$SessionCallback):com.vungle.warren.utility.AppSession {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.AppSession->sessionCallback:com.vungle.warren.utility.AppSession$SessionCallback
    }
    public setSessionData(com.vungle.warren.SessionData):com.vungle.warren.utility.AppSession {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.AppSession->sessionData:com.vungle.warren.SessionData
    }
}
