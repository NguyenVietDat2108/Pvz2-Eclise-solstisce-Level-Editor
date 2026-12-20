package androidx.work.impl.background.systemalarm;
// SourceFile: SystemAlarmDispatcher.java from classes.dex
public class SystemAlarmDispatcher implements androidx.work.impl.ExecutionListener {
    private static final int DEFAULT_START_ID;
    private static final java.lang.String KEY_START_ID;
    private static final java.lang.String PROCESS_COMMAND_TAG;
    static final java.lang.String TAG;
    final androidx.work.impl.background.systemalarm.CommandHandler mCommandHandler;
    private androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$CommandsCompletedListener mCompletedListener;
    final android.content.Context mContext;
    android.content.Intent mCurrentIntent;
    final java.util.List mIntents;
    private final android.os.Handler mMainHandler;
    private final androidx.work.impl.Processor mProcessor;
    private final androidx.work.impl.utils.taskexecutor.TaskExecutor mTaskExecutor;
    private final androidx.work.impl.WorkManagerImpl mWorkManager;
    private final androidx.work.impl.utils.WorkTimer mWorkTimer;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "SystemAlarmDispatcher"
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.<init>(android.content.Context, androidx.work.impl.Processor, androidx.work.impl.WorkManagerImpl):void
    }
    <init>(android.content.Context, androidx.work.impl.Processor, androidx.work.impl.WorkManagerImpl):void {
        // registers=6, insnsUnits=72, instructions=35, tries=0
        // type-ref: androidx.work.impl.background.systemalarm.CommandHandler
        // type-ref: androidx.work.impl.utils.WorkTimer
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Handler
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCommandHandler:androidx.work.impl.background.systemalarm.CommandHandler
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mWorkTimer:androidx.work.impl.utils.WorkTimer
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mProcessor:androidx.work.impl.Processor
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mMainHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.<init>(android.content.Context):void
        // invoke: androidx.work.impl.utils.WorkTimer.<init>():void
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.Processor.addExecutionListener(androidx.work.impl.ExecutionListener):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private assertMainThread():void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // const-string: "Needs to be invoked on the main thread."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mMainHandler:android.os.Handler
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private hasIntentWithAction(java.lang.String):boolean {
        // registers=5, insnsUnits=45, instructions=28, tries=1
        // type-ref: android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.assertMainThread():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private processCommand():void {
        // registers=4, insnsUnits=37, instructions=17, tries=1
        // const-string: "ProcessCommand"
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mWorkManager:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.assertMainThread():void
        // invoke: androidx.work.impl.utils.WakeLocks.newWakeLock(android.content.Context, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.acquire():void
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$1.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: android.os.PowerManager$WakeLock.release():void
    }
    public add(android.content.Intent, int):boolean {
        // registers=10, insnsUnits=104, instructions=55, tries=1
        // const-string: "Adding command %s (%s)"
        // const-string: "Unknown command. Ignoring"
        // const-string: "ACTION_CONSTRAINTS_CHANGED"
        // const-string: "ACTION_CONSTRAINTS_CHANGED"
        // const-string: "KEY_START_ID"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.assertMainThread():void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.hasIntentWithAction(java.lang.String):boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.processCommand():void
    }
    dequeueAndCheckForCompletion():void {
        // registers=8, insnsUnits=137, instructions=71, tries=1
        // const-string: "Checking if commands are complete."
        // const-string: "Removing command %s"
        // const-string: "Dequeue-d command is not the first."
        // const-string: "No more commands & intents."
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: android.content.Intent
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCurrentIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCommandHandler:androidx.work.impl.background.systemalarm.CommandHandler
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCompletedListener:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$CommandsCompletedListener
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mIntents:java.util.List
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.assertMainThread():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getBackgroundExecutor():androidx.work.impl.utils.SerialExecutor
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.hasPendingCommands():boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.work.impl.utils.SerialExecutor.hasPendingTasks():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$CommandsCompletedListener.onAllCommandsCompleted():void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.processCommand():void
    }
    getProcessor():androidx.work.impl.Processor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mProcessor:androidx.work.impl.Processor
    }
    getTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
    }
    getWorkManager():androidx.work.impl.WorkManagerImpl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mWorkManager:androidx.work.impl.WorkManagerImpl
    }
    getWorkTimer():androidx.work.impl.utils.WorkTimer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mWorkTimer:androidx.work.impl.utils.WorkTimer
    }
    onDestroy():void {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // const-string: "Destroying SystemAlarmDispatcher"
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mProcessor:androidx.work.impl.Processor
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mWorkTimer:androidx.work.impl.utils.WorkTimer
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCompletedListener:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$CommandsCompletedListener
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.Processor.removeExecutionListener(androidx.work.impl.ExecutionListener):void
        // invoke: androidx.work.impl.utils.WorkTimer.onDestroy():void
    }
    public onExecuted(java.lang.String, boolean):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mContext:android.content.Context
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createExecutionCompletedIntent(android.content.Context, java.lang.String, boolean):android.content.Intent
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher, android.content.Intent, int):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.postOnMainThread(java.lang.Runnable):void
    }
    postOnMainThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mMainHandler:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    setCompletedListener(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$CommandsCompletedListener):void {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // const-string: "A completion listener for SystemAlarmDispatcher already exists."
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCompletedListener:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$CommandsCompletedListener
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher->mCompletedListener:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$CommandsCompletedListener
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
}
