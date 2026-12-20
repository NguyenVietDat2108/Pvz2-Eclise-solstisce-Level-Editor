package com.vungle.warren;
// SourceFile: VungleJobRunner.java from classes2.dex
class VungleJobRunner implements com.vungle.warren.tasks.JobRunner {
    private static final java.lang.String TAG;
    private static android.os.Handler handler;
    private com.vungle.warren.tasks.JobCreator creator;
    private java.util.concurrent.Executor executor;
    private final com.vungle.warren.utility.NetworkProvider$NetworkListener networkListener;
    private final com.vungle.warren.utility.NetworkProvider networkProvider;
    private long nextCheck;
    private java.util.List pendingJobs;
    private java.lang.Runnable pendingRunnable;
    private final com.vungle.warren.tasks.utility.ThreadPriorityHelper threadPriorityHelper;

    static <clinit>():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.vungle.warren.VungleJobRunner
        // field-ref: com.vungle.warren.VungleJobRunner->handler:android.os.Handler
        // field-ref: com.vungle.warren.VungleJobRunner->TAG:java.lang.String
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    <init>(com.vungle.warren.tasks.JobCreator, java.util.concurrent.Executor, com.vungle.warren.tasks.utility.ThreadPriorityHelper, com.vungle.warren.utility.NetworkProvider):void {
        // registers=7, insnsUnits=45, instructions=19, tries=0
        // type-ref: com.vungle.warren.VungleJobRunner$1
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: com.vungle.warren.VungleJobRunner$PendingRunnable
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.vungle.warren.VungleJobRunner->nextCheck:long
        // field-ref: com.vungle.warren.VungleJobRunner->networkListener:com.vungle.warren.utility.NetworkProvider$NetworkListener
        // field-ref: com.vungle.warren.VungleJobRunner->creator:com.vungle.warren.tasks.JobCreator
        // field-ref: com.vungle.warren.VungleJobRunner->executor:java.util.concurrent.Executor
        // field-ref: com.vungle.warren.VungleJobRunner->threadPriorityHelper:com.vungle.warren.tasks.utility.ThreadPriorityHelper
        // field-ref: com.vungle.warren.VungleJobRunner->pendingJobs:java.util.List
        // field-ref: com.vungle.warren.VungleJobRunner->networkProvider:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.VungleJobRunner->pendingRunnable:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.VungleJobRunner$1.<init>(com.vungle.warren.VungleJobRunner):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.vungle.warren.VungleJobRunner$PendingRunnable.<init>(java.lang.ref.WeakReference):void
    }
    static access$000(com.vungle.warren.VungleJobRunner):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.VungleJobRunner.executePendingJobs():void
    }
    private executePendingJobs():void {
        // registers=18, insnsUnits=152, instructions=79, tries=1
        // type-ref: com.vungle.warren.VungleJobRunner$PendingJob
        // type-ref: com.vungle.warren.tasks.runnable.JobRunnable
        // field-ref: com.vungle.warren.VungleJobRunner->pendingJobs:java.util.List
        // field-ref: com.vungle.warren.VungleJobRunner$PendingJob->info:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.VungleJobRunner->networkProvider:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.VungleJobRunner->pendingJobs:java.util.List
        // field-ref: com.vungle.warren.VungleJobRunner->executor:java.util.concurrent.Executor
        // field-ref: com.vungle.warren.VungleJobRunner$PendingJob->info:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.VungleJobRunner->creator:com.vungle.warren.tasks.JobCreator
        // field-ref: com.vungle.warren.VungleJobRunner->threadPriorityHelper:com.vungle.warren.tasks.utility.ThreadPriorityHelper
        // field-ref: com.vungle.warren.VungleJobRunner->nextCheck:long
        // field-ref: com.vungle.warren.VungleJobRunner->handler:android.os.Handler
        // field-ref: com.vungle.warren.VungleJobRunner->pendingRunnable:java.lang.Runnable
        // field-ref: com.vungle.warren.VungleJobRunner->handler:android.os.Handler
        // field-ref: com.vungle.warren.VungleJobRunner->pendingRunnable:java.lang.Runnable
        // field-ref: com.vungle.warren.VungleJobRunner->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleJobRunner->nextCheck:long
        // field-ref: com.vungle.warren.VungleJobRunner->networkProvider:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.VungleJobRunner->networkListener:com.vungle.warren.utility.NetworkProvider$NetworkListener
        // field-ref: com.vungle.warren.VungleJobRunner->networkProvider:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.VungleJobRunner->networkListener:com.vungle.warren.utility.NetworkProvider$NetworkListener
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.VungleJobRunner$PendingJob.access$100(com.vungle.warren.VungleJobRunner$PendingJob):long
        // invoke: com.vungle.warren.tasks.JobInfo.getRequiredNetworkType():int
        // invoke: com.vungle.warren.utility.NetworkProvider.getCurrentNetworkType():int
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: com.vungle.warren.tasks.runnable.JobRunnable.<init>(com.vungle.warren.tasks.JobInfo, com.vungle.warren.tasks.JobCreator, com.vungle.warren.tasks.JobRunner, com.vungle.warren.tasks.utility.ThreadPriorityHelper):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.vungle.warren.VungleJobRunner$PendingJob.access$100(com.vungle.warren.VungleJobRunner$PendingJob):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: android.os.Handler.postAtTime(java.lang.Runnable, java.lang.Object, long):boolean
        // invoke: com.vungle.warren.utility.NetworkProvider.addListener(com.vungle.warren.utility.NetworkProvider$NetworkListener):void
        // invoke: com.vungle.warren.utility.NetworkProvider.removeListener(com.vungle.warren.utility.NetworkProvider$NetworkListener):void
    }
    public cancelPendingJob(java.lang.String):void {
        // registers=6, insnsUnits=52, instructions=29, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.VungleJobRunner$PendingJob
        // field-ref: com.vungle.warren.VungleJobRunner->pendingJobs:java.util.List
        // field-ref: com.vungle.warren.VungleJobRunner$PendingJob->info:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.VungleJobRunner->pendingJobs:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.tasks.JobInfo.getJobTag():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.removeAll(java.util.Collection):boolean
    }
    public execute(com.vungle.warren.tasks.JobInfo):void {
        // registers=10, insnsUnits=107, instructions=54, tries=1
        // const-string: "replacing pending job with new "
        // type-ref: com.vungle.warren.VungleJobRunner$PendingJob
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.VungleJobRunner$PendingJob
        // field-ref: com.vungle.warren.VungleJobRunner->pendingJobs:java.util.List
        // field-ref: com.vungle.warren.VungleJobRunner$PendingJob->info:com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.VungleJobRunner->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleJobRunner->pendingJobs:java.util.List
        // field-ref: com.vungle.warren.VungleJobRunner->pendingJobs:java.util.List
        // invoke: com.vungle.warren.tasks.JobInfo.copy():com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.getJobTag():java.lang.String
        // invoke: com.vungle.warren.tasks.JobInfo.getDelay():long
        // invoke: com.vungle.warren.tasks.JobInfo.setDelay(long):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.getUpdateCurrent():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.tasks.JobInfo.getJobTag():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: com.vungle.warren.VungleJobRunner$PendingJob.<init>(long, com.vungle.warren.tasks.JobInfo):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.VungleJobRunner.executePendingJobs():void
    }
}
