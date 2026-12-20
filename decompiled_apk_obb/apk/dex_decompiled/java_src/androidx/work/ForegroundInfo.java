package androidx.work;
// SourceFile: ForegroundInfo.java from classes.dex
public final class ForegroundInfo {
    private final int mForegroundServiceType;
    private final android.app.Notification mNotification;
    private final int mNotificationId;

    public <init>(int, android.app.Notification):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.ForegroundInfo.<init>(int, android.app.Notification, int):void
    }
    public <init>(int, android.app.Notification, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.ForegroundInfo->mNotificationId:int
        // field-ref: androidx.work.ForegroundInfo->mNotification:android.app.Notification
        // field-ref: androidx.work.ForegroundInfo->mForegroundServiceType:int
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=44, instructions=26, tries=0
        // type-ref: androidx.work.ForegroundInfo
        // field-ref: androidx.work.ForegroundInfo->mNotificationId:int
        // field-ref: androidx.work.ForegroundInfo->mNotificationId:int
        // field-ref: androidx.work.ForegroundInfo->mForegroundServiceType:int
        // field-ref: androidx.work.ForegroundInfo->mForegroundServiceType:int
        // field-ref: androidx.work.ForegroundInfo->mNotification:android.app.Notification
        // field-ref: androidx.work.ForegroundInfo->mNotification:android.app.Notification
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getForegroundServiceType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ForegroundInfo->mForegroundServiceType:int
    }
    public getNotification():android.app.Notification {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ForegroundInfo->mNotification:android.app.Notification
    }
    public getNotificationId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ForegroundInfo->mNotificationId:int
    }
    public hashCode():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.work.ForegroundInfo->mNotificationId:int
        // field-ref: androidx.work.ForegroundInfo->mForegroundServiceType:int
        // field-ref: androidx.work.ForegroundInfo->mNotification:android.app.Notification
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=47, instructions=20, tries=0
        // const-string: "ForegroundInfo{"
        // const-string: "mNotificationId="
        // const-string: ", mForegroundServiceType="
        // const-string: ", mNotification="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.ForegroundInfo->mNotificationId:int
        // field-ref: androidx.work.ForegroundInfo->mForegroundServiceType:int
        // field-ref: androidx.work.ForegroundInfo->mNotification:android.app.Notification
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
