package com.vungle.warren.utility;
// SourceFile: AsyncFileUtils.java from classes2.dex
public class AsyncFileUtils {
    private static java.util.concurrent.Executor taskExecutor;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.vungle.warren.utility.SDKExecutors
        // field-ref: com.vungle.warren.utility.AsyncFileUtils->taskExecutor:java.util.concurrent.Executor
        // invoke: com.vungle.warren.utility.SDKExecutors.<init>():void
        // invoke: com.vungle.warren.utility.SDKExecutors.getTaskExecutor():java.util.concurrent.ExecutorService
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isFileExistAsync(java.io.File, com.vungle.warren.utility.AsyncFileUtils$FileExistCallback):com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask
        // type-ref: com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation
        // type-ref: java.lang.Void[]
        // field-ref: com.vungle.warren.utility.AsyncFileUtils->taskExecutor:java.util.concurrent.Executor
        // invoke: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask.<init>(java.io.File, com.vungle.warren.utility.AsyncFileUtils$FileExistCallback):void
        // invoke: com.vungle.warren.utility.AsyncFileUtils$ExistenceOperation.<init>(com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask):void
        // invoke: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask.executeOnExecutor(java.util.concurrent.Executor, java.lang.Object[]):android.os.AsyncTask
    }
    public static setTaskExecutor(java.util.concurrent.Executor):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.AsyncFileUtils->taskExecutor:java.util.concurrent.Executor
    }
}
