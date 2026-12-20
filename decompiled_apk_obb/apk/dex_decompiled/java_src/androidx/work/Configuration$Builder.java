package androidx.work;
// SourceFile: Configuration.java from classes.dex
public final class Configuration$Builder {
    java.lang.String mDefaultProcessName;
    androidx.work.InitializationExceptionHandler mExceptionHandler;
    java.util.concurrent.Executor mExecutor;
    androidx.work.InputMergerFactory mInputMergerFactory;
    int mLoggingLevel;
    int mMaxJobSchedulerId;
    int mMaxSchedulerLimit;
    int mMinJobSchedulerId;
    androidx.work.RunnableScheduler mRunnableScheduler;
    java.util.concurrent.Executor mTaskExecutor;
    androidx.work.WorkerFactory mWorkerFactory;

    public <init>():void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.work.Configuration$Builder->mLoggingLevel:int
        // field-ref: androidx.work.Configuration$Builder->mMinJobSchedulerId:int
        // field-ref: androidx.work.Configuration$Builder->mMaxJobSchedulerId:int
        // field-ref: androidx.work.Configuration$Builder->mMaxSchedulerLimit:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(androidx.work.Configuration):void {
        // registers=3, insnsUnits=48, instructions=24, tries=0
        // field-ref: androidx.work.Configuration->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration$Builder->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration->mWorkerFactory:androidx.work.WorkerFactory
        // field-ref: androidx.work.Configuration$Builder->mWorkerFactory:androidx.work.WorkerFactory
        // field-ref: androidx.work.Configuration->mInputMergerFactory:androidx.work.InputMergerFactory
        // field-ref: androidx.work.Configuration$Builder->mInputMergerFactory:androidx.work.InputMergerFactory
        // field-ref: androidx.work.Configuration->mTaskExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration$Builder->mTaskExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.Configuration->mLoggingLevel:int
        // field-ref: androidx.work.Configuration$Builder->mLoggingLevel:int
        // field-ref: androidx.work.Configuration->mMinJobSchedulerId:int
        // field-ref: androidx.work.Configuration$Builder->mMinJobSchedulerId:int
        // field-ref: androidx.work.Configuration->mMaxJobSchedulerId:int
        // field-ref: androidx.work.Configuration$Builder->mMaxJobSchedulerId:int
        // field-ref: androidx.work.Configuration->mMaxSchedulerLimit:int
        // field-ref: androidx.work.Configuration$Builder->mMaxSchedulerLimit:int
        // field-ref: androidx.work.Configuration->mRunnableScheduler:androidx.work.RunnableScheduler
        // field-ref: androidx.work.Configuration$Builder->mRunnableScheduler:androidx.work.RunnableScheduler
        // field-ref: androidx.work.Configuration->mExceptionHandler:androidx.work.InitializationExceptionHandler
        // field-ref: androidx.work.Configuration$Builder->mExceptionHandler:androidx.work.InitializationExceptionHandler
        // field-ref: androidx.work.Configuration->mDefaultProcessName:java.lang.String
        // field-ref: androidx.work.Configuration$Builder->mDefaultProcessName:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public build():androidx.work.Configuration {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.Configuration
        // invoke: androidx.work.Configuration.<init>(androidx.work.Configuration$Builder):void
    }
    public setDefaultProcessName(java.lang.String):androidx.work.Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration$Builder->mDefaultProcessName:java.lang.String
    }
    public setExecutor(java.util.concurrent.Executor):androidx.work.Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration$Builder->mExecutor:java.util.concurrent.Executor
    }
    public setInitializationExceptionHandler(androidx.work.InitializationExceptionHandler):androidx.work.Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration$Builder->mExceptionHandler:androidx.work.InitializationExceptionHandler
    }
    public setInputMergerFactory(androidx.work.InputMergerFactory):androidx.work.Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration$Builder->mInputMergerFactory:androidx.work.InputMergerFactory
    }
    public setJobSchedulerJobIdRange(int, int):androidx.work.Configuration$Builder {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // const-string: "WorkManager needs a range of at least 1000 job ids."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.work.Configuration$Builder->mMinJobSchedulerId:int
        // field-ref: androidx.work.Configuration$Builder->mMaxJobSchedulerId:int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setMaxSchedulerLimit(int):androidx.work.Configuration$Builder {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "WorkManager needs to be able to schedule at least 20 jobs in JobScheduler."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.work.Configuration$Builder->mMaxSchedulerLimit:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setMinimumLoggingLevel(int):androidx.work.Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration$Builder->mLoggingLevel:int
    }
    public setRunnableScheduler(androidx.work.RunnableScheduler):androidx.work.Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration$Builder->mRunnableScheduler:androidx.work.RunnableScheduler
    }
    public setTaskExecutor(java.util.concurrent.Executor):androidx.work.Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration$Builder->mTaskExecutor:java.util.concurrent.Executor
    }
    public setWorkerFactory(androidx.work.WorkerFactory):androidx.work.Configuration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Configuration$Builder->mWorkerFactory:androidx.work.WorkerFactory
    }
}
