package androidx.work.impl.foreground;
// SourceFile: SystemForegroundService.java from classes.dex
class SystemForegroundService$2 implements java.lang.Runnable {
    final androidx.work.impl.foreground.SystemForegroundService this$0;
    final android.app.Notification val$notification;
    final int val$notificationId;

    <init>(androidx.work.impl.foreground.SystemForegroundService, int, android.app.Notification):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$2->this$0:androidx.work.impl.foreground.SystemForegroundService
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$2->val$notificationId:int
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$2->val$notification:android.app.Notification
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$2->this$0:androidx.work.impl.foreground.SystemForegroundService
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mNotificationManager:android.app.NotificationManager
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$2->val$notificationId:int
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$2->val$notification:android.app.Notification
        // invoke: android.app.NotificationManager.notify(int, android.app.Notification):void
    }
}
