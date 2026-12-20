package com.applovin.impl.sdk.utils;
// from classes.dex
public class AppKilledService extends android.app.Service {
    public static final java.lang.String ACTION_APP_KILLED;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Service.<init>():void
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onStartCommand(android.content.Intent, int, int):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public onTaskRemoved(android.content.Intent):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "com.applovin.app_killed"
        // type-ref: android.content.Intent
        // invoke: android.app.Service.onTaskRemoved(android.content.Intent):void
        // invoke: com.applovin.impl.sdk.utils.AppKilledService.getApplicationContext():android.content.Context
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.getInstance(android.content.Context):com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.sendBroadcast(android.content.Intent, java.util.Map):boolean
        // invoke: com.applovin.impl.sdk.utils.AppKilledService.stopSelf():void
    }
}
