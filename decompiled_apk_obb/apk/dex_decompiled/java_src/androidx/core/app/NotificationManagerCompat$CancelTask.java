package androidx.core.app;
// SourceFile: NotificationManagerCompat.java from classes.dex
class NotificationManagerCompat$CancelTask implements androidx.core.app.NotificationManagerCompat$Task {
    final boolean all;
    final int id;
    final java.lang.String packageName;
    final java.lang.String tag;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->packageName:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->id:int
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->tag:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->all:boolean
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.lang.String, int, java.lang.String):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->packageName:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->id:int
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->tag:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->all:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public send(android.support.v4.app.INotificationSideChannel):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->all:boolean
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->packageName:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->packageName:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->id:int
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->tag:java.lang.String
        // invoke: android.support.v4.app.INotificationSideChannel.cancelAll(java.lang.String):void
        // invoke: android.support.v4.app.INotificationSideChannel.cancel(java.lang.String, int, java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=57, instructions=24, tries=0
        // const-string: "CancelTask["
        // const-string: "packageName:"
        // const-string: ", id:"
        // const-string: ", tag:"
        // const-string: ", all:"
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->packageName:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->id:int
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->tag:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$CancelTask->all:boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
