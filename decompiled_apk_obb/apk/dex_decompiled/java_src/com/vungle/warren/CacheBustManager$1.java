package com.vungle.warren;
// SourceFile: CacheBustManager.java from classes2.dex
class CacheBustManager$1 extends com.vungle.warren.utility.ActivityManager$LifeCycleCallback {
    final com.vungle.warren.CacheBustManager this$0;

    <init>(com.vungle.warren.CacheBustManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.<init>():void
    }
    public onStart():void {
        // registers=7, insnsUnits=89, instructions=43, tries=0
        // const-string: "cache_bust_interval"
        // const-string: "next_cache_bust"
        // type-ref: android.os.Bundle
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.onStart():void
        // invoke: com.vungle.warren.CacheBustManager.access$000(com.vungle.warren.CacheBustManager):boolean
        // invoke: com.vungle.warren.CacheBustManager.access$002(com.vungle.warren.CacheBustManager, boolean):boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.vungle.warren.CacheBustManager.access$100(com.vungle.warren.CacheBustManager):com.vungle.warren.tasks.JobRunner
        // invoke: com.vungle.warren.tasks.CacheBustJob.makeJobInfo():com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setDelay(long):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setReschedulePolicy(long, int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setExtras(android.os.Bundle):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
    }
    public onStop():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.CacheBustManager$1->this$0:com.vungle.warren.CacheBustManager
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.onStop():void
        // invoke: com.vungle.warren.CacheBustManager.access$100(com.vungle.warren.CacheBustManager):com.vungle.warren.tasks.JobRunner
        // invoke: com.vungle.warren.tasks.JobRunner.cancelPendingJob(java.lang.String):void
        // invoke: com.vungle.warren.CacheBustManager.access$002(com.vungle.warren.CacheBustManager, boolean):boolean
    }
}
