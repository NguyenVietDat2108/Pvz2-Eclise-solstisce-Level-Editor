package androidx.work.impl.background.systemalarm;
// SourceFile: Alarms.java from classes.dex
class Alarms {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "Alarms"
        // field-ref: androidx.work.impl.background.systemalarm.Alarms->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static cancelAlarm(android.content.Context, androidx.work.impl.WorkManagerImpl, java.lang.String):void {
        // registers=7, insnsUnits=46, instructions=23, tries=0
        // const-string: "Removing SystemIdInfo for workSpecId (%s)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.model.SystemIdInfo->systemId:int
        // field-ref: androidx.work.impl.background.systemalarm.Alarms->TAG:java.lang.String
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.systemIdInfoDao():androidx.work.impl.model.SystemIdInfoDao
        // invoke: androidx.work.impl.model.SystemIdInfoDao.getSystemIdInfo(java.lang.String):androidx.work.impl.model.SystemIdInfo
        // invoke: androidx.work.impl.background.systemalarm.Alarms.cancelExactAlarm(android.content.Context, java.lang.String, int):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.model.SystemIdInfoDao.removeSystemIdInfo(java.lang.String):void
    }
    private static cancelExactAlarm(android.content.Context, java.lang.String, int):void {
        // registers=8, insnsUnits=65, instructions=34, tries=0
        // const-string: "alarm"
        // const-string: "Cancelling existing alarm with (workSpecId, systemId) (%s, %s)"
        // type-ref: android.app.AlarmManager
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.background.systemalarm.Alarms->TAG:java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createDelayMetIntent(android.content.Context, java.lang.String):android.content.Intent
        // invoke: android.app.PendingIntent.getService(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.app.AlarmManager.cancel(android.app.PendingIntent):void
    }
    public static setAlarm(android.content.Context, androidx.work.impl.WorkManagerImpl, java.lang.String, long):void {
        // registers=7, insnsUnits=46, instructions=21, tries=0
        // type-ref: androidx.work.impl.utils.IdGenerator
        // type-ref: androidx.work.impl.model.SystemIdInfo
        // field-ref: androidx.work.impl.model.SystemIdInfo->systemId:int
        // field-ref: androidx.work.impl.model.SystemIdInfo->systemId:int
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.systemIdInfoDao():androidx.work.impl.model.SystemIdInfoDao
        // invoke: androidx.work.impl.model.SystemIdInfoDao.getSystemIdInfo(java.lang.String):androidx.work.impl.model.SystemIdInfo
        // invoke: androidx.work.impl.background.systemalarm.Alarms.cancelExactAlarm(android.content.Context, java.lang.String, int):void
        // invoke: androidx.work.impl.background.systemalarm.Alarms.setExactAlarm(android.content.Context, java.lang.String, int, long):void
        // invoke: androidx.work.impl.utils.IdGenerator.<init>(androidx.work.impl.WorkDatabase):void
        // invoke: androidx.work.impl.utils.IdGenerator.nextAlarmManagerId():int
        // invoke: androidx.work.impl.model.SystemIdInfo.<init>(java.lang.String, int):void
        // invoke: androidx.work.impl.model.SystemIdInfoDao.insertSystemIdInfo(androidx.work.impl.model.SystemIdInfo):void
        // invoke: androidx.work.impl.background.systemalarm.Alarms.setExactAlarm(android.content.Context, java.lang.String, int, long):void
    }
    private static setExactAlarm(android.content.Context, java.lang.String, int, long):void {
        // registers=8, insnsUnits=44, instructions=23, tries=0
        // const-string: "alarm"
        // type-ref: android.app.AlarmManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createDelayMetIntent(android.content.Context, java.lang.String):android.content.Intent
        // invoke: android.app.PendingIntent.getService(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: android.app.AlarmManager.setExact(int, long, android.app.PendingIntent):void
        // invoke: android.app.AlarmManager.set(int, long, android.app.PendingIntent):void
    }
}
