package androidx.loader.content;
// SourceFile: ModernAsyncTask.java from classes.dex
abstract class ModernAsyncTask {
    private static final int CORE_POOL_SIZE;
    private static final int KEEP_ALIVE;
    private static final java.lang.String LOG_TAG;
    private static final int MAXIMUM_POOL_SIZE;
    private static final int MESSAGE_POST_PROGRESS;
    private static final int MESSAGE_POST_RESULT;
    public static final java.util.concurrent.Executor THREAD_POOL_EXECUTOR;
    private static java.util.concurrent.Executor sDefaultExecutor;
    private static androidx.loader.content.ModernAsyncTask$InternalHandler sHandler;
    private static final java.util.concurrent.BlockingQueue sPoolWorkQueue;
    private static final java.util.concurrent.ThreadFactory sThreadFactory;
    final java.util.concurrent.atomic.AtomicBoolean mCancelled;
    private final java.util.concurrent.FutureTask mFuture;
    private androidx.loader.content.ModernAsyncTask$Status mStatus;
    final java.util.concurrent.atomic.AtomicBoolean mTaskInvoked;
    private final androidx.loader.content.ModernAsyncTask$WorkerRunnable mWorker;

    static <clinit>():void {
        // registers=9, insnsUnits=34, instructions=17, tries=0
        // type-ref: androidx.loader.content.ModernAsyncTask$1
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // field-ref: androidx.loader.content.ModernAsyncTask->sThreadFactory:java.util.concurrent.ThreadFactory
        // field-ref: androidx.loader.content.ModernAsyncTask->sPoolWorkQueue:java.util.concurrent.BlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: androidx.loader.content.ModernAsyncTask->THREAD_POOL_EXECUTOR:java.util.concurrent.Executor
        // field-ref: androidx.loader.content.ModernAsyncTask->sDefaultExecutor:java.util.concurrent.Executor
        // invoke: androidx.loader.content.ModernAsyncTask$1.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>(int):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
    }
    <init>():void {
        // registers=3, insnsUnits=36, instructions=16, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: androidx.loader.content.ModernAsyncTask$2
        // type-ref: androidx.loader.content.ModernAsyncTask$3
        // field-ref: androidx.loader.content.ModernAsyncTask$Status->PENDING:androidx.loader.content.ModernAsyncTask$Status
        // field-ref: androidx.loader.content.ModernAsyncTask->mStatus:androidx.loader.content.ModernAsyncTask$Status
        // field-ref: androidx.loader.content.ModernAsyncTask->mCancelled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.loader.content.ModernAsyncTask->mTaskInvoked:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.loader.content.ModernAsyncTask->mWorker:androidx.loader.content.ModernAsyncTask$WorkerRunnable
        // field-ref: androidx.loader.content.ModernAsyncTask->mFuture:java.util.concurrent.FutureTask
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: androidx.loader.content.ModernAsyncTask$2.<init>(androidx.loader.content.ModernAsyncTask):void
        // invoke: androidx.loader.content.ModernAsyncTask$3.<init>(androidx.loader.content.ModernAsyncTask, java.util.concurrent.Callable):void
    }
    public static execute(java.lang.Runnable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask->sDefaultExecutor:java.util.concurrent.Executor
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    private static getHandler():android.os.Handler {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: androidx.loader.content.ModernAsyncTask
        // type-ref: androidx.loader.content.ModernAsyncTask$InternalHandler
        // field-ref: androidx.loader.content.ModernAsyncTask->sHandler:androidx.loader.content.ModernAsyncTask$InternalHandler
        // field-ref: androidx.loader.content.ModernAsyncTask->sHandler:androidx.loader.content.ModernAsyncTask$InternalHandler
        // field-ref: androidx.loader.content.ModernAsyncTask->sHandler:androidx.loader.content.ModernAsyncTask$InternalHandler
        // invoke: androidx.loader.content.ModernAsyncTask$InternalHandler.<init>():void
    }
    public static setDefaultExecutor(java.util.concurrent.Executor):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask->sDefaultExecutor:java.util.concurrent.Executor
    }
    public final cancel(boolean):boolean {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask->mCancelled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.loader.content.ModernAsyncTask->mFuture:java.util.concurrent.FutureTask
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.FutureTask.cancel(boolean):boolean
    }
    protected abstract doInBackground(java.lang.Object[]):java.lang.Object {
    }
    public final execute(java.lang.Object[]):androidx.loader.content.ModernAsyncTask {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask->sDefaultExecutor:java.util.concurrent.Executor
        // invoke: androidx.loader.content.ModernAsyncTask.executeOnExecutor(java.util.concurrent.Executor, java.lang.Object[]):androidx.loader.content.ModernAsyncTask
    }
    public final executeOnExecutor(java.util.concurrent.Executor, java.lang.Object[]):androidx.loader.content.ModernAsyncTask {
        // registers=5, insnsUnits=63, instructions=32, tries=0
        // const-string: "We should never reach this state"
        // const-string: "Cannot execute task: the task has already been executed (a task can be executed only once)"
        // const-string: "Cannot execute task: the task is already running."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.loader.content.ModernAsyncTask->mStatus:androidx.loader.content.ModernAsyncTask$Status
        // field-ref: androidx.loader.content.ModernAsyncTask$Status->PENDING:androidx.loader.content.ModernAsyncTask$Status
        // field-ref: androidx.loader.content.ModernAsyncTask$4->$SwitchMap$androidx$loader$content$ModernAsyncTask$Status:int[]
        // field-ref: androidx.loader.content.ModernAsyncTask->mStatus:androidx.loader.content.ModernAsyncTask$Status
        // field-ref: androidx.loader.content.ModernAsyncTask$Status->RUNNING:androidx.loader.content.ModernAsyncTask$Status
        // field-ref: androidx.loader.content.ModernAsyncTask->mStatus:androidx.loader.content.ModernAsyncTask$Status
        // field-ref: androidx.loader.content.ModernAsyncTask->mWorker:androidx.loader.content.ModernAsyncTask$WorkerRunnable
        // field-ref: androidx.loader.content.ModernAsyncTask$WorkerRunnable->mParams:java.lang.Object[]
        // field-ref: androidx.loader.content.ModernAsyncTask->mFuture:java.util.concurrent.FutureTask
        // invoke: androidx.loader.content.ModernAsyncTask$Status.ordinal():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.loader.content.ModernAsyncTask.onPreExecute():void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    finish(java.lang.Object):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask$Status->FINISHED:androidx.loader.content.ModernAsyncTask$Status
        // field-ref: androidx.loader.content.ModernAsyncTask->mStatus:androidx.loader.content.ModernAsyncTask$Status
        // invoke: androidx.loader.content.ModernAsyncTask.isCancelled():boolean
        // invoke: androidx.loader.content.ModernAsyncTask.onCancelled(java.lang.Object):void
        // invoke: androidx.loader.content.ModernAsyncTask.onPostExecute(java.lang.Object):void
    }
    public final get():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask->mFuture:java.util.concurrent.FutureTask
        // invoke: java.util.concurrent.FutureTask.get():java.lang.Object
    }
    public final get(long, java.util.concurrent.TimeUnit):java.lang.Object {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask->mFuture:java.util.concurrent.FutureTask
        // invoke: java.util.concurrent.FutureTask.get(long, java.util.concurrent.TimeUnit):java.lang.Object
    }
    public final getStatus():androidx.loader.content.ModernAsyncTask$Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask->mStatus:androidx.loader.content.ModernAsyncTask$Status
    }
    public final isCancelled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask->mCancelled:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    protected onCancelled():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected onCancelled(java.lang.Object):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.loader.content.ModernAsyncTask.onCancelled():void
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected onPreExecute():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected onProgressUpdate(java.lang.Object[]):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    postResult(java.lang.Object):java.lang.Object {
        // registers=7, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.loader.content.ModernAsyncTask$AsyncTaskResult
        // type-ref: java.lang.Object[]
        // invoke: androidx.loader.content.ModernAsyncTask.getHandler():android.os.Handler
        // invoke: androidx.loader.content.ModernAsyncTask$AsyncTaskResult.<init>(androidx.loader.content.ModernAsyncTask, java.lang.Object[]):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    postResultIfNotInvoked(java.lang.Object):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask->mTaskInvoked:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: androidx.loader.content.ModernAsyncTask.postResult(java.lang.Object):java.lang.Object
    }
    protected final publishProgress(java.lang.Object[]):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.loader.content.ModernAsyncTask$AsyncTaskResult
        // invoke: androidx.loader.content.ModernAsyncTask.isCancelled():boolean
        // invoke: androidx.loader.content.ModernAsyncTask.getHandler():android.os.Handler
        // invoke: androidx.loader.content.ModernAsyncTask$AsyncTaskResult.<init>(androidx.loader.content.ModernAsyncTask, java.lang.Object[]):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
}
