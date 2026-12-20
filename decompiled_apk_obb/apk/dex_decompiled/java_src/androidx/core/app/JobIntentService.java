package androidx.core.app;
// SourceFile: JobIntentService.java from classes.dex
public abstract class JobIntentService extends android.app.Service {
    static final boolean DEBUG;
    static final java.lang.String TAG;
    static final java.util.HashMap sClassWorkEnqueuer;
    static final java.lang.Object sLock;
    final java.util.ArrayList mCompatQueue;
    androidx.core.app.JobIntentService$WorkEnqueuer mCompatWorkEnqueuer;
    androidx.core.app.JobIntentService$CommandProcessor mCurProcessor;
    boolean mDestroyed;
    boolean mInterruptIfStopped;
    androidx.core.app.JobIntentService$CompatJobEngine mJobImpl;
    boolean mStopped;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.HashMap
        // field-ref: androidx.core.app.JobIntentService->sLock:java.lang.Object
        // field-ref: androidx.core.app.JobIntentService->sClassWorkEnqueuer:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.JobIntentService->mInterruptIfStopped:boolean
        // field-ref: androidx.core.app.JobIntentService->mStopped:boolean
        // field-ref: androidx.core.app.JobIntentService->mDestroyed:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // invoke: android.app.Service.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public static enqueueWork(android.content.Context, android.content.ComponentName, int, android.content.Intent):void {
        // registers=6, insnsUnits=29, instructions=17, tries=1
        // const-string: "work must not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.app.JobIntentService->sLock:java.lang.Object
        // invoke: androidx.core.app.JobIntentService.getWorkEnqueuer(android.content.Context, android.content.ComponentName, boolean, int):androidx.core.app.JobIntentService$WorkEnqueuer
        // invoke: androidx.core.app.JobIntentService$WorkEnqueuer.ensureJobId(int):void
        // invoke: androidx.core.app.JobIntentService$WorkEnqueuer.enqueueWork(android.content.Intent):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static enqueueWork(android.content.Context, java.lang.Class, int, android.content.Intent):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: android.content.ComponentName
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: androidx.core.app.JobIntentService.enqueueWork(android.content.Context, android.content.ComponentName, int, android.content.Intent):void
    }
    static getWorkEnqueuer(android.content.Context, android.content.ComponentName, boolean, int):androidx.core.app.JobIntentService$WorkEnqueuer {
        // registers=7, insnsUnits=42, instructions=21, tries=0
        // const-string: "Can't be here without a job id"
        // type-ref: androidx.core.app.JobIntentService$WorkEnqueuer
        // type-ref: androidx.core.app.JobIntentService$JobWorkEnqueuer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer
        // field-ref: androidx.core.app.JobIntentService->sClassWorkEnqueuer:java.util.HashMap
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.app.JobIntentService$JobWorkEnqueuer.<init>(android.content.Context, android.content.ComponentName, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.core.app.JobIntentService$CompatWorkEnqueuer.<init>(android.content.Context, android.content.ComponentName):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    dequeueWork():androidx.core.app.JobIntentService$GenericWorkItem {
        // registers=4, insnsUnits=37, instructions=24, tries=1
        // type-ref: androidx.core.app.JobIntentService$GenericWorkItem
        // field-ref: androidx.core.app.JobIntentService->mJobImpl:androidx.core.app.JobIntentService$CompatJobEngine
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // invoke: androidx.core.app.JobIntentService$CompatJobEngine.dequeueWork():androidx.core.app.JobIntentService$GenericWorkItem
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
    }
    doStopCurrentWork():boolean {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.core.app.JobIntentService->mCurProcessor:androidx.core.app.JobIntentService$CommandProcessor
        // field-ref: androidx.core.app.JobIntentService->mInterruptIfStopped:boolean
        // field-ref: androidx.core.app.JobIntentService->mStopped:boolean
        // invoke: androidx.core.app.JobIntentService$CommandProcessor.cancel(boolean):boolean
        // invoke: androidx.core.app.JobIntentService.onStopCurrentWork():boolean
    }
    ensureProcessorRunningLocked(boolean):void {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // type-ref: androidx.core.app.JobIntentService$CommandProcessor
        // type-ref: java.lang.Void[]
        // field-ref: androidx.core.app.JobIntentService->mCurProcessor:androidx.core.app.JobIntentService$CommandProcessor
        // field-ref: androidx.core.app.JobIntentService->mCurProcessor:androidx.core.app.JobIntentService$CommandProcessor
        // field-ref: androidx.core.app.JobIntentService->mCompatWorkEnqueuer:androidx.core.app.JobIntentService$WorkEnqueuer
        // field-ref: androidx.core.app.JobIntentService->mCurProcessor:androidx.core.app.JobIntentService$CommandProcessor
        // field-ref: android.os.AsyncTask->THREAD_POOL_EXECUTOR:java.util.concurrent.Executor
        // invoke: androidx.core.app.JobIntentService$CommandProcessor.<init>(androidx.core.app.JobIntentService):void
        // invoke: androidx.core.app.JobIntentService$WorkEnqueuer.serviceProcessingStarted():void
        // invoke: androidx.core.app.JobIntentService$CommandProcessor.executeOnExecutor(java.util.concurrent.Executor, java.lang.Object[]):android.os.AsyncTask
    }
    public isStopped():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.JobIntentService->mStopped:boolean
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.core.app.JobIntentService->mJobImpl:androidx.core.app.JobIntentService$CompatJobEngine
        // invoke: androidx.core.app.JobIntentService$CompatJobEngine.compatGetBinder():android.os.IBinder
    }
    public onCreate():void {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // type-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl
        // type-ref: android.content.ComponentName
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.JobIntentService->mJobImpl:androidx.core.app.JobIntentService$CompatJobEngine
        // field-ref: androidx.core.app.JobIntentService->mCompatWorkEnqueuer:androidx.core.app.JobIntentService$WorkEnqueuer
        // field-ref: androidx.core.app.JobIntentService->mJobImpl:androidx.core.app.JobIntentService$CompatJobEngine
        // field-ref: androidx.core.app.JobIntentService->mCompatWorkEnqueuer:androidx.core.app.JobIntentService$WorkEnqueuer
        // invoke: android.app.Service.onCreate():void
        // invoke: androidx.core.app.JobIntentService$JobServiceEngineImpl.<init>(androidx.core.app.JobIntentService):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: androidx.core.app.JobIntentService.getWorkEnqueuer(android.content.Context, android.content.ComponentName, boolean, int):androidx.core.app.JobIntentService$WorkEnqueuer
    }
    public onDestroy():void {
        // registers=3, insnsUnits=22, instructions=14, tries=1
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // field-ref: androidx.core.app.JobIntentService->mDestroyed:boolean
        // field-ref: androidx.core.app.JobIntentService->mCompatWorkEnqueuer:androidx.core.app.JobIntentService$WorkEnqueuer
        // invoke: android.app.Service.onDestroy():void
        // invoke: androidx.core.app.JobIntentService$WorkEnqueuer.serviceProcessingFinished():void
    }
    protected abstract onHandleWork(android.content.Intent):void {
    }
    public onStartCommand(android.content.Intent, int, int):int {
        // registers=6, insnsUnits=42, instructions=24, tries=1
        // type-ref: androidx.core.app.JobIntentService$CompatWorkItem
        // type-ref: android.content.Intent
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // field-ref: androidx.core.app.JobIntentService->mCompatWorkEnqueuer:androidx.core.app.JobIntentService$WorkEnqueuer
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // invoke: androidx.core.app.JobIntentService$WorkEnqueuer.serviceStartReceived():void
        // invoke: android.content.Intent.<init>():void
        // invoke: androidx.core.app.JobIntentService$CompatWorkItem.<init>(androidx.core.app.JobIntentService, android.content.Intent, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.core.app.JobIntentService.ensureProcessorRunningLocked(boolean):void
    }
    public onStopCurrentWork():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    processorFinished():void {
        // registers=3, insnsUnits=38, instructions=23, tries=1
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // field-ref: androidx.core.app.JobIntentService->mCurProcessor:androidx.core.app.JobIntentService$CommandProcessor
        // field-ref: androidx.core.app.JobIntentService->mCompatQueue:java.util.ArrayList
        // field-ref: androidx.core.app.JobIntentService->mDestroyed:boolean
        // field-ref: androidx.core.app.JobIntentService->mCompatWorkEnqueuer:androidx.core.app.JobIntentService$WorkEnqueuer
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.core.app.JobIntentService.ensureProcessorRunningLocked(boolean):void
        // invoke: androidx.core.app.JobIntentService$WorkEnqueuer.serviceProcessingFinished():void
    }
    public setInterruptIfStopped(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.JobIntentService->mInterruptIfStopped:boolean
    }
}
