package com.vungle.warren.tasks.runnable;
// SourceFile: JobRunnable.java from classes2.dex
public class JobRunnable extends com.vungle.warren.utility.PriorityRunnable {
    private static final java.lang.String TAG;
    private final com.vungle.warren.tasks.JobCreator creator;
    private final com.vungle.warren.tasks.JobRunner jobRunner;
    private final com.vungle.warren.tasks.JobInfo jobinfo;
    private final com.vungle.warren.tasks.utility.ThreadPriorityHelper threadPriorityHelper;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.tasks.JobInfo, com.vungle.warren.tasks.JobCreator, com.vungle.warren.tasks.JobRunner, com.vungle.warren.tasks.utility.ThreadPriorityHelper):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobinfo:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->creator:com.vungle.warren.tasks.JobCreator
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->threadPriorityHelper:com.vungle.warren.tasks.utility.ThreadPriorityHelper
        // invoke: com.vungle.warren.utility.PriorityRunnable.<init>():void
    }
    public getPriority():java.lang.Integer {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobinfo:com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.getPriority():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public run():void {
        // registers=8, insnsUnits=240, instructions=107, tries=2
        // const-string: "Setting process thread prio = "
        // const-string: " for "
        // const-string: "Error on setting process thread priority"
        // const-string: "Start job "
        // const-string: "Thread "
        // const-string: "On job finished "
        // const-string: " with result "
        // const-string: "Rescheduling "
        // const-string: " in "
        // const-string: "Can't start job"
        // const-string: "Cannot create job"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->threadPriorityHelper:com.vungle.warren.tasks.utility.ThreadPriorityHelper
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobinfo:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobinfo:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobinfo:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobinfo:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->creator:com.vungle.warren.tasks.JobCreator
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobinfo:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobinfo:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->jobinfo:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.runnable.JobRunnable->TAG:java.lang.String
        // invoke: com.vungle.warren.tasks.utility.ThreadPriorityHelper.makeAndroidThreadPriority(com.vungle.warren.tasks.JobInfo):int
        // invoke: android.os.Process.setThreadPriority(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.tasks.JobInfo.getJobTag():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.tasks.JobInfo.getJobTag():java.lang.String
        // invoke: com.vungle.warren.tasks.JobInfo.getExtras():android.os.Bundle
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.tasks.JobCreator.create(java.lang.String):com.vungle.warren.tasks.Job
        // invoke: com.vungle.warren.tasks.Job.onRunJob(android.os.Bundle, com.vungle.warren.tasks.JobRunner):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.tasks.JobInfo.makeNextRescedule():long
        // invoke: com.vungle.warren.tasks.JobInfo.setDelay(long):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.tasks.UnknownTagException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
