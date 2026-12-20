package androidx.work.impl.foreground;
// SourceFile: SystemForegroundService.java from classes.dex
class SystemForegroundService$1 implements java.lang.Runnable {
    final androidx.work.impl.foreground.SystemForegroundService this$0;
    final android.app.Notification val$notification;
    final int val$notificationId;
    final int val$notificationType;

    <init>(androidx.work.impl.foreground.SystemForegroundService, int, android.app.Notification, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->this$0:androidx.work.impl.foreground.SystemForegroundService
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->val$notificationId:int
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->val$notification:android.app.Notification
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->val$notificationType:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->this$0:androidx.work.impl.foreground.SystemForegroundService
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->val$notificationId:int
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->val$notification:android.app.Notification
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->val$notificationType:int
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->this$0:androidx.work.impl.foreground.SystemForegroundService
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->val$notificationId:int
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$1->val$notification:android.app.Notification
        // invoke: androidx.work.impl.foreground.SystemForegroundService.startForeground(int, android.app.Notification, int):void
        // invoke: androidx.work.impl.foreground.SystemForegroundService.startForeground(int, android.app.Notification):void
    }
}
