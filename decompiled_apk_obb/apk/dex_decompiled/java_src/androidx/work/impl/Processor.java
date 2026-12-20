package androidx.work.impl;
// SourceFile: Processor.java from classes.dex
public class Processor implements androidx.work.impl.ExecutionListener, androidx.work.impl.foreground.ForegroundProcessor {
    private static final java.lang.String FOREGROUND_WAKELOCK_TAG;
    private static final java.lang.String TAG;
    private android.content.Context mAppContext;
    private java.util.Set mCancelledIds;
    private androidx.work.Configuration mConfiguration;
    private java.util.Map mEnqueuedWorkMap;
    private android.os.PowerManager$WakeLock mForegroundLock;
    private java.util.Map mForegroundWorkMap;
    private final java.lang.Object mLock;
    private final java.util.List mOuterListeners;
    private java.util.List mSchedulers;
    private androidx.work.impl.WorkDatabase mWorkDatabase;
    private androidx.work.impl.utils.taskexecutor.TaskExecutor mWorkTaskExecutor;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "Processor"
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.WorkDatabase, java.util.List):void {
        // registers=6, insnsUnits=52, instructions=24, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashSet
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.Processor->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.Processor->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.Processor->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.Processor->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.Processor->mEnqueuedWorkMap:java.util.Map
        // field-ref: androidx.work.impl.Processor->mForegroundWorkMap:java.util.Map
        // field-ref: androidx.work.impl.Processor->mSchedulers:java.util.List
        // field-ref: androidx.work.impl.Processor->mCancelledIds:java.util.Set
        // field-ref: androidx.work.impl.Processor->mOuterListeners:java.util.List
        // field-ref: androidx.work.impl.Processor->mForegroundLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private static interrupt(java.lang.String, androidx.work.impl.WorkerWrapper):boolean {
        // registers=6, insnsUnits=51, instructions=26, tries=0
        // const-string: "WorkerWrapper interrupted for %s"
        // const-string: "WorkerWrapper could not be found for %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // invoke: androidx.work.impl.WorkerWrapper.interrupt():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    private stopForegroundService():void {
        // registers=8, insnsUnits=57, instructions=33, tries=3
        // const-string: "Unable to stop foreground service"
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->mForegroundWorkMap:java.util.Map
        // field-ref: androidx.work.impl.Processor->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.Processor->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // field-ref: androidx.work.impl.Processor->mForegroundLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.work.impl.Processor->mForegroundLock:android.os.PowerManager$WakeLock
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.createStopForegroundIntent(android.content.Context):android.content.Intent
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.os.PowerManager$WakeLock.release():void
    }
    public addExecutionListener(androidx.work.impl.ExecutionListener):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->mOuterListeners:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public hasWork():boolean {
        // registers=3, insnsUnits=28, instructions=19, tries=1
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->mEnqueuedWorkMap:java.util.Map
        // field-ref: androidx.work.impl.Processor->mForegroundWorkMap:java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.isEmpty():boolean
    }
    public isCancelled(java.lang.String):boolean {
        // registers=4, insnsUnits=14, instructions=10, tries=1
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->mCancelledIds:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public isEnqueued(java.lang.String):boolean {
        // registers=4, insnsUnits=28, instructions=19, tries=1
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->mEnqueuedWorkMap:java.util.Map
        // field-ref: androidx.work.impl.Processor->mForegroundWorkMap:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public isEnqueuedInForeground(java.lang.String):boolean {
        // registers=4, insnsUnits=14, instructions=10, tries=1
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->mForegroundWorkMap:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public onExecuted(java.lang.String, boolean):void {
        // registers=11, insnsUnits=78, instructions=44, tries=1
        // const-string: "%s %s executed; reschedule = %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.ExecutionListener
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->mEnqueuedWorkMap:java.util.Map
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // field-ref: androidx.work.impl.Processor->mOuterListeners:java.util.List
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.ExecutionListener.onExecuted(java.lang.String, boolean):void
    }
    public removeExecutionListener(androidx.work.impl.ExecutionListener):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->mOuterListeners:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public startForeground(java.lang.String, androidx.work.ForegroundInfo):void {
        // registers=9, insnsUnits=74, instructions=39, tries=1
        // const-string: "Moving WorkSpec (%s) to the foreground"
        // const-string: "ProcessorForegroundLck"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // field-ref: androidx.work.impl.Processor->mEnqueuedWorkMap:java.util.Map
        // field-ref: androidx.work.impl.Processor->mForegroundLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.work.impl.Processor->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.Processor->mForegroundLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.work.impl.Processor->mForegroundWorkMap:java.util.Map
        // field-ref: androidx.work.impl.Processor->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.Processor->mAppContext:android.content.Context
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.utils.WakeLocks.newWakeLock(android.content.Context, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.acquire():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.createStartForegroundIntent(android.content.Context, java.lang.String, androidx.work.ForegroundInfo):android.content.Intent
        // invoke: androidx.core.content.ContextCompat.startForegroundService(android.content.Context, android.content.Intent):void
    }
    public startWork(java.lang.String):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.work.impl.Processor.startWork(java.lang.String, androidx.work.WorkerParameters$RuntimeExtras):boolean
    }
    public startWork(java.lang.String, androidx.work.WorkerParameters$RuntimeExtras):boolean {
        // registers=14, insnsUnits=133, instructions=70, tries=2
        // const-string: "Work %s is already enqueued for processing"
        // const-string: "%s: processing %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.WorkerWrapper$Builder
        // type-ref: androidx.work.impl.Processor$FutureListener
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // field-ref: androidx.work.impl.Processor->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.Processor->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.Processor->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.Processor->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.Processor->mSchedulers:java.util.List
        // field-ref: androidx.work.impl.Processor->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.Processor->mEnqueuedWorkMap:java.util.Map
        // field-ref: androidx.work.impl.Processor->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // invoke: androidx.work.impl.Processor.isEnqueued(java.lang.String):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkerWrapper$Builder.<init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.foreground.ForegroundProcessor, androidx.work.impl.WorkDatabase, java.lang.String):void
        // invoke: androidx.work.impl.WorkerWrapper$Builder.withSchedulers(java.util.List):androidx.work.impl.WorkerWrapper$Builder
        // invoke: androidx.work.impl.WorkerWrapper$Builder.withRuntimeExtras(androidx.work.WorkerParameters$RuntimeExtras):androidx.work.impl.WorkerWrapper$Builder
        // invoke: androidx.work.impl.WorkerWrapper$Builder.build():androidx.work.impl.WorkerWrapper
        // invoke: androidx.work.impl.WorkerWrapper.getFuture():com.google.common.util.concurrent.ListenableFuture
        // invoke: androidx.work.impl.Processor$FutureListener.<init>(androidx.work.impl.ExecutionListener, java.lang.String, com.google.common.util.concurrent.ListenableFuture):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getMainThreadExecutor():java.util.concurrent.Executor
        // invoke: com.google.common.util.concurrent.ListenableFuture.addListener(java.lang.Runnable, java.util.concurrent.Executor):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getBackgroundExecutor():androidx.work.impl.utils.SerialExecutor
        // invoke: androidx.work.impl.utils.SerialExecutor.execute(java.lang.Runnable):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public stopAndCancelWork(java.lang.String):boolean {
        // registers=9, insnsUnits=67, instructions=37, tries=1
        // const-string: "Processor cancelling %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.WorkerWrapper
        // type-ref: androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // field-ref: androidx.work.impl.Processor->mCancelledIds:java.util.Set
        // field-ref: androidx.work.impl.Processor->mForegroundWorkMap:java.util.Map
        // field-ref: androidx.work.impl.Processor->mEnqueuedWorkMap:java.util.Map
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.Processor.interrupt(java.lang.String, androidx.work.impl.WorkerWrapper):boolean
        // invoke: androidx.work.impl.Processor.stopForegroundService():void
    }
    public stopForeground(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=10, tries=1
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->mForegroundWorkMap:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.Processor.stopForegroundService():void
    }
    public stopForegroundWork(java.lang.String):boolean {
        // registers=8, insnsUnits=43, instructions=25, tries=1
        // const-string: "Processor stopping foreground work %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // field-ref: androidx.work.impl.Processor->mForegroundWorkMap:java.util.Map
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.Processor.interrupt(java.lang.String, androidx.work.impl.WorkerWrapper):boolean
    }
    public stopWork(java.lang.String):boolean {
        // registers=8, insnsUnits=43, instructions=25, tries=1
        // const-string: "Processor stopping background work %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.Processor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.Processor->TAG:java.lang.String
        // field-ref: androidx.work.impl.Processor->mEnqueuedWorkMap:java.util.Map
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.Processor.interrupt(java.lang.String, androidx.work.impl.WorkerWrapper):boolean
    }
}
