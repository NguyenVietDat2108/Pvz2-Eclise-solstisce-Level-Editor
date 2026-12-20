package androidx.core.app;
// SourceFile: NotificationCompatSideChannelService.java from classes.dex
class NotificationCompatSideChannelService$NotificationSideChannelStub extends android.support.v4.app.INotificationSideChannel$Stub {
    final androidx.core.app.NotificationCompatSideChannelService this$0;

    <init>(androidx.core.app.NotificationCompatSideChannelService):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub->this$0:androidx.core.app.NotificationCompatSideChannelService
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.<init>():void
    }
    public cancel(java.lang.String, int, java.lang.String):void {
        // registers=7, insnsUnits=27, instructions=13, tries=1
        // field-ref: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub->this$0:androidx.core.app.NotificationCompatSideChannelService
        // field-ref: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub->this$0:androidx.core.app.NotificationCompatSideChannelService
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.getCallingUid():int
        // invoke: androidx.core.app.NotificationCompatSideChannelService.checkPermission(int, java.lang.String):void
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.clearCallingIdentity():long
        // invoke: androidx.core.app.NotificationCompatSideChannelService.cancel(java.lang.String, int, java.lang.String):void
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.restoreCallingIdentity(long):void
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.restoreCallingIdentity(long):void
    }
    public cancelAll(java.lang.String):void {
        // registers=5, insnsUnits=27, instructions=13, tries=1
        // field-ref: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub->this$0:androidx.core.app.NotificationCompatSideChannelService
        // field-ref: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub->this$0:androidx.core.app.NotificationCompatSideChannelService
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.getCallingUid():int
        // invoke: androidx.core.app.NotificationCompatSideChannelService.checkPermission(int, java.lang.String):void
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.clearCallingIdentity():long
        // invoke: androidx.core.app.NotificationCompatSideChannelService.cancelAll(java.lang.String):void
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.restoreCallingIdentity(long):void
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.restoreCallingIdentity(long):void
    }
    public notify(java.lang.String, int, java.lang.String, android.app.Notification):void {
        // registers=8, insnsUnits=27, instructions=13, tries=1
        // field-ref: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub->this$0:androidx.core.app.NotificationCompatSideChannelService
        // field-ref: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub->this$0:androidx.core.app.NotificationCompatSideChannelService
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.getCallingUid():int
        // invoke: androidx.core.app.NotificationCompatSideChannelService.checkPermission(int, java.lang.String):void
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.clearCallingIdentity():long
        // invoke: androidx.core.app.NotificationCompatSideChannelService.notify(java.lang.String, int, java.lang.String, android.app.Notification):void
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.restoreCallingIdentity(long):void
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.restoreCallingIdentity(long):void
    }
}
