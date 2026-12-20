package androidx.work;
// SourceFile: Configuration.java from classes.dex
public final class Configuration {
    public static final int MIN_SCHEDULER_LIMIT;
    final java.lang.String mDefaultProcessName;
    final androidx.work.InitializationExceptionHandler mExceptionHandler;
    final java.util.concurrent.Executor mExecutor;
    final androidx.work.InputMergerFactory mInputMergerFactory;
    private final boolean mIsUsingDefaultTaskExecutor;
    final int mLoggingLevel;
    final int mMaxJobSchedulerId;
    final int mMaxSchedulerLimit;
    final int mMinJobSchedulerId;
    final androidx.work.RunnableScheduler mRunnableScheduler;
    final java.util.concurrent.Executor mTaskExecutor;
    final androidx.work.WorkerFactory mWorkerFactory;

    <init>(androidx.work.Configuration$Builder):void {
        // registers=4, insnsUnits=110, instructions=58, tries=0
        // type-ref: androidx.work.impl.DefaultRunnableScheduler
        // field-ref: androidx.work.Configuration$Builder->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration$Builder->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration$Builder->mTaskExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration->mIsUsingDefaultTaskExecutor:boolean
        // field-ref: androidx.work.Configuration->mTaskExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration->mIsUsingDefaultTaskExecutor:boolean
        // field-ref: androidx.work.Configuration$Builder->mTaskExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration->mTaskExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration$Builder->mWorkerFactory:androidx.work.WorkerFactory
        // field-ref: androidx.work.Configuration->mWorkerFactory:androidx.work.WorkerFactory
        // field-ref: androidx.work.Configuration$Builder->mWorkerFactory:androidx.work.WorkerFactory
        // field-ref: androidx.work.Configuration->mWorkerFactory:androidx.work.WorkerFactory
        // field-ref: androidx.work.Configuration$Builder->mInputMergerFactory:androidx.work.InputMergerFactory
        // field-ref: androidx.work.Configuration->mInputMergerFactory:androidx.work.InputMergerFactory
        // field-ref: androidx.work.Configuration$Builder->mInputMergerFactory:androidx.work.InputMergerFactory
        // field-ref: androidx.work.Configuration->mInputMergerFactory:androidx.work.InputMergerFactory
        // field-ref: androidx.work.Configuration$Builder->mRunnableScheduler:androidx.work.RunnableScheduler
        // field-ref: androidx.work.Configuration->mRunnableScheduler:androidx.work.RunnableScheduler
        // field-ref: androidx.work.Configuration$Builder->mRunnableScheduler:androidx.work.RunnableScheduler
        // field-ref: androidx.work.Configuration->mRunnableScheduler:androidx.work.RunnableScheduler
        // field-ref: androidx.work.Configuration$Builder->mLoggingLevel:int
        // field-ref: androidx.work.Configuration->mLoggingLevel:int
        // field-ref: androidx.work.Configuration$Builder->mMinJobSchedulerId:int
        // field-ref: androidx.work.Configuration->mMinJobSchedulerId:int
        // field-ref: androidx.work.Configuration$Builder->mMaxJobSchedulerId:int
        // field-ref: androidx.work.Configuration->mMaxJobSchedulerId:int
        // field-ref: androidx.work.Configuration$Builder->mMaxSchedulerLimit:int
        // field-ref: androidx.work.Configuration->mMaxSchedulerLimit:int
        // field-ref: androidx.work.Configuration$Builder->mExceptionHandler:androidx.work.InitializationExceptionHandler
        // field-ref: androidx.work.Configuration->mExceptionHandler:androidx.work.InitializationExceptionHandler
        // field-ref: androidx.work.Configuration$Builder->mDefaultProcessName:java.lang.String
        // field-ref: androidx.work.Configuration->mDefaultProcessName:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.Configuration.createDefaultExecutor(boolean):java.util.concurrent.Executor
        // invoke: androidx.work.Configuration.createDefaultExecutor(boolean):java.util.concurrent.Executor
        // invoke: androidx.work.WorkerFactory.getDefaultWorkerFactory():androidx.work.WorkerFactory
        // invoke: androidx.work.InputMergerFactory.getDefaultInputMergerFactory():androidx.work.InputMergerFactory
        // invoke: androidx.work.impl.DefaultRunnableScheduler.<init>():void
    }
    private createDefaultExecutor(boolean):java.util.concurrent.Executor {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // invoke: java.lang.Runtime.getRuntime():java.lang.Runtime
        // invoke: java.lang.Runtime.availableProcessors():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.work.Configuration.createDefaultThreadFactory(boolean):java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.Executors.newFixedThreadPool(int, java.util.concurrent.ThreadFactory):java.util.concurrent.ExecutorService
    }
    private createDefaultThreadFactory(boolean):java.util.concurrent.ThreadFactory {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.Configuration$1
        // invoke: androidx.work.Configuration$1.<init>(androidx.work.Configuration, boolean):void
    }
    public getDefaultProcessName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mDefaultProcessName:java.lang.String
    }
    public getExceptionHandler():androidx.work.InitializationExceptionHandler {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mExceptionHandler:androidx.work.InitializationExceptionHandler
    }
    public getExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mExecutor:java.util.concurrent.Executor
    }
    public getInputMergerFactory():androidx.work.InputMergerFactory {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mInputMergerFactory:androidx.work.InputMergerFactory
    }
    public getMaxJobSchedulerId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mMaxJobSchedulerId:int
    }
    public getMaxSchedulerLimit():int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.Configuration->mMaxSchedulerLimit:int
        // field-ref: androidx.work.Configuration->mMaxSchedulerLimit:int
    }
    public getMinJobSchedulerId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mMinJobSchedulerId:int
    }
    public getMinimumLoggingLevel():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mLoggingLevel:int
    }
    public getRunnableScheduler():androidx.work.RunnableScheduler {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mRunnableScheduler:androidx.work.RunnableScheduler
    }
    public getTaskExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mTaskExecutor:java.util.concurrent.Executor
    }
    public getWorkerFactory():androidx.work.WorkerFactory {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mWorkerFactory:androidx.work.WorkerFactory
    }
    public isUsingDefaultTaskExecutor():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration->mIsUsingDefaultTaskExecutor:boolean
    }
}
