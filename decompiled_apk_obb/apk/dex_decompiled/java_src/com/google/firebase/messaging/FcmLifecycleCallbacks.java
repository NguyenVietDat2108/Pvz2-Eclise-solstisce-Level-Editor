package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class FcmLifecycleCallbacks implements android.app.Application$ActivityLifecycleCallbacks {
    private final java.util.Set seenIntents;

    <init>():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: com.google.firebase.messaging.FcmLifecycleCallbacks->seenIntents:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=37, instructions=19, tries=0
        // const-string: "gcm.n.analytics_data"
        // field-ref: com.google.firebase.messaging.FcmLifecycleCallbacks->seenIntents:java.util.Set
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.google.firebase.messaging.MessagingAnalytics.shouldUploadScionMetrics(android.os.Bundle):boolean
        // invoke: com.google.firebase.messaging.MessagingAnalytics.logNotificationOpen(android.os.Bundle):void
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.firebase.messaging.FcmLifecycleCallbacks->seenIntents:java.util.Set
        // invoke: android.app.Activity.isFinishing():boolean
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
