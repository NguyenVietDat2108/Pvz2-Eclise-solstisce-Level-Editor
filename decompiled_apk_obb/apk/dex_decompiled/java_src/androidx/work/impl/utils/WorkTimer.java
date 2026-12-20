package androidx.work.impl.utils;
// SourceFile: WorkTimer.java from classes.dex
public class WorkTimer {
    private static final java.lang.String TAG;
    private final java.util.concurrent.ThreadFactory mBackgroundThreadFactory;
    private final java.util.concurrent.ScheduledExecutorService mExecutorService;
    final java.util.Map mListeners;
    final java.lang.Object mLock;
    final java.util.Map mTimerMap;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "WorkTimer"
        // field-ref: androidx.work.impl.utils.WorkTimer->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=3, insnsUnits=38, instructions=17, tries=0
        // type-ref: androidx.work.impl.utils.WorkTimer$1
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.utils.WorkTimer->mBackgroundThreadFactory:java.util.concurrent.ThreadFactory
        // field-ref: androidx.work.impl.utils.WorkTimer->mTimerMap:java.util.Map
        // field-ref: androidx.work.impl.utils.WorkTimer->mListeners:java.util.Map
        // field-ref: androidx.work.impl.utils.WorkTimer->mLock:java.lang.Object
        // field-ref: androidx.work.impl.utils.WorkTimer->mExecutorService:java.util.concurrent.ScheduledExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.utils.WorkTimer$1.<init>(androidx.work.impl.utils.WorkTimer):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.newSingleThreadScheduledExecutor(java.util.concurrent.ThreadFactory):java.util.concurrent.ScheduledExecutorService
    }
    public getExecutorService():java.util.concurrent.ScheduledExecutorService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.WorkTimer->mExecutorService:java.util.concurrent.ScheduledExecutorService
    }
    public getListeners():java.util.Map {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.work.impl.utils.WorkTimer->mListeners:java.util.Map
    }
    public getTimerMap():java.util.Map {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.work.impl.utils.WorkTimer->mTimerMap:java.util.Map
    }
    public onDestroy():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.work.impl.utils.WorkTimer->mExecutorService:java.util.concurrent.ScheduledExecutorService
        // field-ref: androidx.work.impl.utils.WorkTimer->mExecutorService:java.util.concurrent.ScheduledExecutorService
        // invoke: java.util.concurrent.ScheduledExecutorService.isShutdown():boolean
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdownNow():java.util.List
    }
    public startTimer(java.lang.String, long, androidx.work.impl.utils.WorkTimer$TimeLimitExceededListener):void {
        // registers=11, insnsUnits=56, instructions=29, tries=1
        // const-string: "Starting timer for %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable
        // field-ref: androidx.work.impl.utils.WorkTimer->mLock:java.lang.Object
        // field-ref: androidx.work.impl.utils.WorkTimer->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkTimer->mTimerMap:java.util.Map
        // field-ref: androidx.work.impl.utils.WorkTimer->mListeners:java.util.Map
        // field-ref: androidx.work.impl.utils.WorkTimer->mExecutorService:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.utils.WorkTimer.stopTimer(java.lang.String):void
        // invoke: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable.<init>(androidx.work.impl.utils.WorkTimer, java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
    public stopTimer(java.lang.String):void {
        // registers=8, insnsUnits=46, instructions=26, tries=1
        // const-string: "Stopping timer for %s"
        // type-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.WorkTimer->mLock:java.lang.Object
        // field-ref: androidx.work.impl.utils.WorkTimer->mTimerMap:java.util.Map
        // field-ref: androidx.work.impl.utils.WorkTimer->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkTimer->mListeners:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
}
