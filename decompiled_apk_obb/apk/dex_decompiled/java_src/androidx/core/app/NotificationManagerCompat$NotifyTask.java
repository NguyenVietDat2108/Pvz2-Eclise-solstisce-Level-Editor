package androidx.core.app;
// SourceFile: NotificationManagerCompat.java from classes.dex
class NotificationManagerCompat$NotifyTask implements androidx.core.app.NotificationManagerCompat$Task {
    final int id;
    final android.app.Notification notif;
    final java.lang.String packageName;
    final java.lang.String tag;

    <init>(java.lang.String, int, java.lang.String, android.app.Notification):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->packageName:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->id:int
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->tag:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->notif:android.app.Notification
        // invoke: java.lang.Object.<init>():void
    }
    public send(android.support.v4.app.INotificationSideChannel):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->packageName:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->id:int
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->tag:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->notif:android.app.Notification
        // invoke: android.support.v4.app.INotificationSideChannel.notify(java.lang.String, int, java.lang.String, android.app.Notification):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=47, instructions=20, tries=0
        // const-string: "NotifyTask["
        // const-string: "packageName:"
        // const-string: ", id:"
        // const-string: ", tag:"
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->packageName:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->id:int
        // field-ref: androidx.core.app.NotificationManagerCompat$NotifyTask->tag:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
