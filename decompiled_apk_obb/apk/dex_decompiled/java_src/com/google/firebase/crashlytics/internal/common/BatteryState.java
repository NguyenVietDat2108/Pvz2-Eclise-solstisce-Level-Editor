package com.google.firebase.crashlytics.internal.common;
// SourceFile: BatteryState.java from classes2.dex
class BatteryState {
    static final int VELOCITY_CHARGING;
    static final int VELOCITY_FULL;
    static final int VELOCITY_UNPLUGGED;
    private final java.lang.Float level;
    private final boolean powerConnected;

    private <init>(java.lang.Float, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.BatteryState->powerConnected:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.BatteryState->level:java.lang.Float
        // invoke: java.lang.Object.<init>():void
    }
    public static get(android.content.Context):com.google.firebase.crashlytics.internal.common.BatteryState {
        // registers=5, insnsUnits=41, instructions=22, tries=1
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "An error occurred getting battery state."
        // type-ref: android.content.IntentFilter
        // type-ref: com.google.firebase.crashlytics.internal.common.BatteryState
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.google.firebase.crashlytics.internal.common.BatteryState.isPowerConnected(android.content.Intent):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.BatteryState.getLevel(android.content.Intent):java.lang.Float
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.common.BatteryState.<init>(java.lang.Float, boolean):void
    }
    private static getLevel(android.content.Intent):java.lang.Float {
        // registers=4, insnsUnits=28, instructions=18, tries=0
        // const-string: "level"
        // const-string: "scale"
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    private static isPowerConnected(android.content.Intent):boolean {
        // registers=3, insnsUnits=19, instructions=13, tries=0
        // const-string: "status"
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
    }
    public getBatteryLevel():java.lang.Float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.BatteryState->level:java.lang.Float
    }
    public getBatteryVelocity():int {
        // registers=6, insnsUnits=29, instructions=17, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.BatteryState->powerConnected:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.BatteryState->level:java.lang.Float
        // invoke: java.lang.Float.floatValue():float
    }
    isPowerConnected():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.BatteryState->powerConnected:boolean
    }
}
