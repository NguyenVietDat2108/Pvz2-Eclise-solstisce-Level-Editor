package androidx.core.app;
// SourceFile: NotificationCompatSideChannelService.java from classes.dex
public abstract class NotificationCompatSideChannelService extends android.app.Service {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Service.<init>():void
    }
    public abstract cancel(java.lang.String, int, java.lang.String):void {
    }
    public abstract cancelAll(java.lang.String):void {
    }
    checkPermission(int, java.lang.String):void {
        // registers=7, insnsUnits=57, instructions=29, tries=0
        // const-string: "NotificationSideChannelService: Uid "
        // const-string: " is not authorized for package "
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.core.app.NotificationCompatSideChannelService.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackagesForUid(int):java.lang.String[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
    }
    public abstract notify(java.lang.String, int, java.lang.String, android.app.Notification):void {
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // const-string: "android.support.BIND_NOTIFICATION_SIDE_CHANNEL"
        // type-ref: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationCompatSideChannelService$NotificationSideChannelStub.<init>(androidx.core.app.NotificationCompatSideChannelService):void
    }
}
