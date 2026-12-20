package androidx.work.impl.background.systemalarm;
// SourceFile: SystemAlarmDispatcher.java from classes.dex
class SystemAlarmDispatcher$1 implements java.lang.Runnable {
    final androidx.work.impl.background.systemalarm.SystemAlarmDispatcher this$0;

    <init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=11, insnsUnits=268, instructions=133, tries=4
        // const-string: "KEY_START_ID"
        // const-string: "Processing command %s, %s"
        // const-string: "%s (%s)"
        // const-string: "Acquiring operation wake lock (%s) %s"
        // const-string: "Releasing operation wake lock (%s) %s"
        // const-string: "Unexpected error in onHandleIntent"
        // const-string: "Releasing operation wake lock (%s) %s"
        // const-string: "Releasing operation wake lock (%s) %s"
        // type-ref: android.content.Intent
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$DequeueAndCheckForCompletion
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$DequeueAndCheckForCompletion
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$DequeueAndCheckForCompletion
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCommandHandler:androidx.work.impl.background.systemalarm.CommandHandler
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1->this$0:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.impl.utils.WakeLocks.newWakeLock(android.content.Context, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.os.PowerManager$WakeLock.acquire():void
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.onHandleIntent(android.content.Intent, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$DequeueAndCheckForCompletion.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$DequeueAndCheckForCompletion.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.postOnMainThread(java.lang.Runnable):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$DequeueAndCheckForCompletion.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.postOnMainThread(java.lang.Runnable):void
    }
}
