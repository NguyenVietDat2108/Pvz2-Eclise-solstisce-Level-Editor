package androidx.core.app;
// SourceFile: NotificationManagerCompat.java from classes.dex
class NotificationManagerCompat$SideChannelManager$ListenerRecord {
    boolean bound;
    final android.content.ComponentName componentName;
    int retryCount;
    android.support.v4.app.INotificationSideChannel service;
    java.util.ArrayDeque taskQueue;

    <init>(android.content.ComponentName):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.ArrayDeque
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->bound:boolean
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->taskQueue:java.util.ArrayDeque
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->retryCount:int
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->componentName:android.content.ComponentName
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
    }
}
