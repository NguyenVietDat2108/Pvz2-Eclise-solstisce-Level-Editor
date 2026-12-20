package com.vungle.warren.utility;
// SourceFile: SDKExecutors.java from classes2.dex
public class SDKExecutors implements com.vungle.warren.utility.Executors {
    private static final java.util.concurrent.ThreadPoolExecutor API_EXECUTOR;
    private static final java.util.concurrent.ExecutorService BACKGROUND_EXECUTOR;
    private static final java.util.concurrent.ExecutorService IO_EXECUTOR;
    private static final int IO_KEEP_ALIVE_TIME_SECONDS;
    private static final int JOBS_KEEP_ALIVE_TIME_SECONDS;
    private static final java.util.concurrent.ExecutorService JOB_EXECUTOR;
    private static final java.util.concurrent.ExecutorService LOGGER_EXECUTOR;
    private static int NUMBER_OF_CORES;
    private static final int SINGLE_CORE_POOL_SIZE;
    private static final java.util.concurrent.ExecutorService TASK_EXECUTOR;
    private static final java.util.concurrent.ExecutorService UI_EXECUTOR;
    private static final int VUNGLE_KEEP_ALIVE_TIME_SECONDS;

    static <clinit>():void {
        // registers=25, insnsUnits=199, instructions=92, tries=0
        // const-string: "vng_jr"
        // const-string: "vng_io"
        // const-string: "vng_logger"
        // const-string: "vng_background"
        // const-string: "vng_api"
        // const-string: "vng_task"
        // type-ref: com.vungle.warren.utility.SDKExecutors$1
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.PriorityBlockingQueue
        // type-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.SynchronousQueue
        // type-ref: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory
        // field-ref: com.vungle.warren.utility.SDKExecutors->NUMBER_OF_CORES:int
        // field-ref: com.vungle.warren.utility.SDKExecutors->NUMBER_OF_CORES:int
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.utility.SDKExecutors->UI_EXECUTOR:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.utility.SDKExecutors->JOB_EXECUTOR:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.utility.SDKExecutors->IO_EXECUTOR:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.utility.SDKExecutors->BACKGROUND_EXECUTOR:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.utility.SDKExecutors->API_EXECUTOR:java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.vungle.warren.utility.SDKExecutors->LOGGER_EXECUTOR:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.utility.SDKExecutors->TASK_EXECUTOR:java.util.concurrent.ExecutorService
        // invoke: java.lang.Runtime.getRuntime():java.lang.Runtime
        // invoke: java.lang.Runtime.availableProcessors():int
        // invoke: com.vungle.warren.utility.SDKExecutors$1.<init>():void
        // invoke: java.util.concurrent.PriorityBlockingQueue.<init>():void
        // invoke: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
        // invoke: java.util.concurrent.SynchronousQueue.<init>():void
        // invoke: com.vungle.warren.utility.SDKExecutors$NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getApiExecutor():java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.SDKExecutors->API_EXECUTOR:java.util.concurrent.ThreadPoolExecutor
    }
    public getBackgroundExecutor():java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.SDKExecutors->BACKGROUND_EXECUTOR:java.util.concurrent.ExecutorService
    }
    public getIOExecutor():java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.SDKExecutors->IO_EXECUTOR:java.util.concurrent.ExecutorService
    }
    public getJobExecutor():java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.SDKExecutors->JOB_EXECUTOR:java.util.concurrent.ExecutorService
    }
    public getLoggerExecutor():java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.SDKExecutors->LOGGER_EXECUTOR:java.util.concurrent.ExecutorService
    }
    public getTaskExecutor():java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.SDKExecutors->TASK_EXECUTOR:java.util.concurrent.ExecutorService
    }
    public getUIExecutor():java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.SDKExecutors->UI_EXECUTOR:java.util.concurrent.ExecutorService
    }
}
