package androidx.work.impl.foreground;
// SourceFile: SystemForegroundDispatcher.java from classes.dex
public class SystemForegroundDispatcher implements androidx.work.impl.constraints.WorkConstraintsCallback, androidx.work.impl.ExecutionListener {
    private static final java.lang.String ACTION_CANCEL_WORK;
    private static final java.lang.String ACTION_NOTIFY;
    private static final java.lang.String ACTION_START_FOREGROUND;
    private static final java.lang.String ACTION_STOP_FOREGROUND;
    private static final java.lang.String KEY_FOREGROUND_SERVICE_TYPE;
    private static final java.lang.String KEY_NOTIFICATION;
    private static final java.lang.String KEY_NOTIFICATION_ID;
    private static final java.lang.String KEY_WORKSPEC_ID;
    static final java.lang.String TAG;
    private androidx.work.impl.foreground.SystemForegroundDispatcher$Callback mCallback;
    final androidx.work.impl.constraints.WorkConstraintsTracker mConstraintsTracker;
    private android.content.Context mContext;
    java.lang.String mCurrentForegroundWorkSpecId;
    final java.util.Map mForegroundInfoById;
    final java.lang.Object mLock;
    private final androidx.work.impl.utils.taskexecutor.TaskExecutor mTaskExecutor;
    final java.util.Set mTrackedWorkSpecs;
    private androidx.work.impl.WorkManagerImpl mWorkManagerImpl;
    final java.util.Map mWorkSpecById;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "SystemFgDispatcher"
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    <init>(android.content.Context):void {
        // registers=4, insnsUnits=69, instructions=32, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // type-ref: androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mContext:android.content.Context
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mLock:java.lang.Object
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mContext:android.content.Context
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCurrentForegroundWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mForegroundInfoById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mTrackedWorkSpecs:java.util.Set
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkSpecById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mContext:android.content.Context
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.constraints.WorkConstraintsCallback):void
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.addExecutionListener(androidx.work.impl.ExecutionListener):void
    }
    <init>(android.content.Context, androidx.work.impl.WorkManagerImpl, androidx.work.impl.constraints.WorkConstraintsTracker):void {
        // registers=4, insnsUnits=56, instructions=26, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mContext:android.content.Context
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mLock:java.lang.Object
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCurrentForegroundWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mForegroundInfoById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mTrackedWorkSpecs:java.util.Set
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkSpecById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.addExecutionListener(androidx.work.impl.ExecutionListener):void
    }
    public static createCancelWorkIntent(android.content.Context, java.lang.String):android.content.Intent {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // const-string: "ACTION_CANCEL_WORK"
        // const-string: "workspec://%s"
        // const-string: "KEY_WORKSPEC_ID"
        // type-ref: android.content.Intent
        // type-ref: androidx.work.impl.foreground.SystemForegroundService
        // type-ref: java.lang.Object[]
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    public static createNotifyIntent(android.content.Context, java.lang.String, androidx.work.ForegroundInfo):android.content.Intent {
        // registers=5, insnsUnits=45, instructions=20, tries=0
        // const-string: "ACTION_NOTIFY"
        // const-string: "KEY_NOTIFICATION_ID"
        // const-string: "KEY_FOREGROUND_SERVICE_TYPE"
        // const-string: "KEY_NOTIFICATION"
        // const-string: "KEY_WORKSPEC_ID"
        // type-ref: android.content.Intent
        // type-ref: androidx.work.impl.foreground.SystemForegroundService
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: androidx.work.ForegroundInfo.getNotificationId():int
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: androidx.work.ForegroundInfo.getForegroundServiceType():int
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: androidx.work.ForegroundInfo.getNotification():android.app.Notification
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    public static createStartForegroundIntent(android.content.Context, java.lang.String, androidx.work.ForegroundInfo):android.content.Intent {
        // registers=6, insnsUnits=48, instructions=21, tries=0
        // const-string: "ACTION_START_FOREGROUND"
        // const-string: "KEY_WORKSPEC_ID"
        // const-string: "KEY_NOTIFICATION_ID"
        // const-string: "KEY_FOREGROUND_SERVICE_TYPE"
        // const-string: "KEY_NOTIFICATION"
        // type-ref: android.content.Intent
        // type-ref: androidx.work.impl.foreground.SystemForegroundService
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: androidx.work.ForegroundInfo.getNotificationId():int
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: androidx.work.ForegroundInfo.getForegroundServiceType():int
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: androidx.work.ForegroundInfo.getNotification():android.app.Notification
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    public static createStopForegroundIntent(android.content.Context):android.content.Intent {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "ACTION_STOP_FOREGROUND"
        // type-ref: android.content.Intent
        // type-ref: androidx.work.impl.foreground.SystemForegroundService
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
    }
    private handleCancelWork(android.content.Intent):void {
        // registers=7, insnsUnits=47, instructions=24, tries=0
        // const-string: "Stopping foreground work for %s"
        // const-string: "KEY_WORKSPEC_ID"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.UUID.fromString(java.lang.String):java.util.UUID
        // invoke: androidx.work.impl.WorkManagerImpl.cancelWorkById(java.util.UUID):androidx.work.Operation
    }
    private handleNotify(android.content.Intent):void {
        // registers=11, insnsUnits=168, instructions=85, tries=0
        // const-string: "KEY_NOTIFICATION_ID"
        // const-string: "KEY_FOREGROUND_SERVICE_TYPE"
        // const-string: "KEY_WORKSPEC_ID"
        // const-string: "KEY_NOTIFICATION"
        // const-string: "Notifying with (id: %s, workSpecId: %s, notificationType: %s)"
        // type-ref: android.app.Notification
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.ForegroundInfo
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.work.ForegroundInfo
        // type-ref: androidx.work.ForegroundInfo
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mForegroundInfoById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCurrentForegroundWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCurrentForegroundWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mForegroundInfoById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mForegroundInfoById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCurrentForegroundWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.ForegroundInfo.<init>(int, android.app.Notification, int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher$Callback.startForeground(int, int, android.app.Notification):void
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher$Callback.notify(int, android.app.Notification):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.work.ForegroundInfo.getForegroundServiceType():int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.work.ForegroundInfo.getNotificationId():int
        // invoke: androidx.work.ForegroundInfo.getNotification():android.app.Notification
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher$Callback.startForeground(int, int, android.app.Notification):void
    }
    private handleStartForeground(android.content.Intent):void {
        // registers=7, insnsUnits=46, instructions=23, tries=0
        // const-string: "Started foreground service %s"
        // const-string: "KEY_WORKSPEC_ID"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher$1.<init>(androidx.work.impl.foreground.SystemForegroundDispatcher, androidx.work.impl.WorkDatabase, java.lang.String):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
    }
    getWorkManager():androidx.work.impl.WorkManagerImpl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
    }
    handleStop(android.content.Intent):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // const-string: "Stopping foreground service"
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher$Callback.stop():void
    }
    public onAllConstraintsMet(java.util.List):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAllConstraintsNotMet(java.util.List):void {
        // registers=8, insnsUnits=52, instructions=27, tries=0
        // const-string: "Constraints unmet for WorkSpec %s"
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkManagerImpl.stopForegroundWork(java.lang.String):void
    }
    onDestroy():void {
        // registers=3, insnsUnits=25, instructions=15, tries=2
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mLock:java.lang.Object
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.reset():void
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.removeExecutionListener(androidx.work.impl.ExecutionListener):void
    }
    public onExecuted(java.lang.String, boolean):void {
        // registers=10, insnsUnits=192, instructions=101, tries=2
        // const-string: "Removing Notification (id: %s, workSpecId: %s ,notificationType: %s)"
        // type-ref: androidx.work.impl.model.WorkSpec
        // type-ref: androidx.work.ForegroundInfo
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: androidx.work.ForegroundInfo
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mLock:java.lang.Object
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkSpecById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mTrackedWorkSpecs:java.util.Set
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mTrackedWorkSpecs:java.util.Set
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mForegroundInfoById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCurrentForegroundWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mForegroundInfoById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mForegroundInfoById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCurrentForegroundWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->TAG:java.lang.String
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.replace(java.lang.Iterable):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.work.ForegroundInfo.getNotificationId():int
        // invoke: androidx.work.ForegroundInfo.getForegroundServiceType():int
        // invoke: androidx.work.ForegroundInfo.getNotification():android.app.Notification
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher$Callback.startForeground(int, int, android.app.Notification):void
        // invoke: androidx.work.ForegroundInfo.getNotificationId():int
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher$Callback.cancelNotification(int):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.ForegroundInfo.getNotificationId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.work.ForegroundInfo.getForegroundServiceType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.ForegroundInfo.getNotificationId():int
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher$Callback.cancelNotification(int):void
    }
    onStartCommand(android.content.Intent):void {
        // registers=4, insnsUnits=55, instructions=27, tries=0
        // const-string: "ACTION_START_FOREGROUND"
        // const-string: "ACTION_NOTIFY"
        // const-string: "ACTION_CANCEL_WORK"
        // const-string: "ACTION_STOP_FOREGROUND"
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.handleStartForeground(android.content.Intent):void
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.handleNotify(android.content.Intent):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.handleNotify(android.content.Intent):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.handleCancelWork(android.content.Intent):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.handleStop(android.content.Intent):void
    }
    setCallback(androidx.work.impl.foreground.SystemForegroundDispatcher$Callback):void {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // const-string: "A callback already exists."
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mCallback:androidx.work.impl.foreground.SystemForegroundDispatcher$Callback
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
}
