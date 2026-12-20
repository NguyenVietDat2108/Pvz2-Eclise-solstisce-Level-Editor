package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class WakeLockHolder {
    private static final long WAKE_LOCK_ACQUIRE_TIMEOUT_MILLIS;
    private static final java.lang.Object syncObject;
    private static com.google.android.gms.stats.WakeLock wakeLock;

    static <clinit>():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Object
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.messaging.WakeLockHolder->WAKE_LOCK_ACQUIRE_TIMEOUT_MILLIS:long
        // field-ref: com.google.firebase.messaging.WakeLockHolder->syncObject:java.lang.Object
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.lang.Object.<init>():void
    }
    private static checkAndInitWakeLock(android.content.Context):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "wake:com.google.firebase.iid.WakeLockHolder"
        // type-ref: com.google.android.gms.stats.WakeLock
        // field-ref: com.google.firebase.messaging.WakeLockHolder->wakeLock:com.google.android.gms.stats.WakeLock
        // field-ref: com.google.firebase.messaging.WakeLockHolder->wakeLock:com.google.android.gms.stats.WakeLock
        // invoke: com.google.android.gms.stats.WakeLock.<init>(android.content.Context, int, java.lang.String):void
        // invoke: com.google.android.gms.stats.WakeLock.setReferenceCounted(boolean):void
    }
    static completeWakefulIntent(android.content.Intent):void {
        // registers=3, insnsUnits=27, instructions=16, tries=1
        // field-ref: com.google.firebase.messaging.WakeLockHolder->syncObject:java.lang.Object
        // field-ref: com.google.firebase.messaging.WakeLockHolder->wakeLock:com.google.android.gms.stats.WakeLock
        // field-ref: com.google.firebase.messaging.WakeLockHolder->wakeLock:com.google.android.gms.stats.WakeLock
        // invoke: com.google.firebase.messaging.WakeLockHolder.isWakefulIntent(android.content.Intent):boolean
        // invoke: com.google.firebase.messaging.WakeLockHolder.setAsWakefulIntent(android.content.Intent, boolean):void
        // invoke: com.google.android.gms.stats.WakeLock.release():void
    }
    static isWakefulIntent(android.content.Intent):boolean {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "com.google.firebase.iid.WakeLockHolder.wakefulintent"
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
    }
    private static setAsWakefulIntent(android.content.Intent, boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.firebase.iid.WakeLockHolder.wakefulintent"
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
    }
    static startWakefulService(android.content.Context, android.content.Intent):android.content.ComponentName {
        // registers=5, insnsUnits=37, instructions=22, tries=1
        // field-ref: com.google.firebase.messaging.WakeLockHolder->syncObject:java.lang.Object
        // field-ref: com.google.firebase.messaging.WakeLockHolder->wakeLock:com.google.android.gms.stats.WakeLock
        // field-ref: com.google.firebase.messaging.WakeLockHolder->WAKE_LOCK_ACQUIRE_TIMEOUT_MILLIS:long
        // invoke: com.google.firebase.messaging.WakeLockHolder.checkAndInitWakeLock(android.content.Context):void
        // invoke: com.google.firebase.messaging.WakeLockHolder.isWakefulIntent(android.content.Intent):boolean
        // invoke: com.google.firebase.messaging.WakeLockHolder.setAsWakefulIntent(android.content.Intent, boolean):void
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
        // invoke: com.google.android.gms.stats.WakeLock.acquire(long):void
    }
}
