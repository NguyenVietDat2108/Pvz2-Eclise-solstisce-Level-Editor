package androidx.work.impl.foreground;
// SourceFile: SystemForegroundService.java from classes.dex
class SystemForegroundService$3 implements java.lang.Runnable {
    final androidx.work.impl.foreground.SystemForegroundService this$0;
    final int val$notificationId;

    <init>(androidx.work.impl.foreground.SystemForegroundService, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$3->this$0:androidx.work.impl.foreground.SystemForegroundService
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$3->val$notificationId:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$3->this$0:androidx.work.impl.foreground.SystemForegroundService
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mNotificationManager:android.app.NotificationManager
        // field-ref: androidx.work.impl.foreground.SystemForegroundService$3->val$notificationId:int
        // invoke: android.app.NotificationManager.cancel(int):void
    }
}
