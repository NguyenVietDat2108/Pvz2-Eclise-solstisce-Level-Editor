package com.google.android.gms.stats;
// from classes2.dex
public abstract class GCoreWakefulBroadcastReceiver extends androidx.legacy.content.WakefulBroadcastReceiver {
    private static java.lang.String TAG;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.legacy.content.WakefulBroadcastReceiver.<init>():void
    }
    public static completeWakefulIntent(android.content.Context, android.content.Intent):boolean {
        // registers=5, insnsUnits=50, instructions=26, tries=0
        // const-string: "context shouldn't be null. intent: "
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.stats.GCoreWakefulBroadcastReceiver->TAG:java.lang.String
        // invoke: com.google.android.gms.common.stats.WakeLockTracker.getInstance():com.google.android.gms.common.stats.WakeLockTracker
        // invoke: com.google.android.gms.common.stats.WakeLockTracker.registerReleaseEvent(android.content.Context, android.content.Intent):void
        // invoke: android.content.Intent.toUri(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.legacy.content.WakefulBroadcastReceiver.completeWakefulIntent(android.content.Intent):boolean
    }
}
