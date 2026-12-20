package com.vungle.warren;
// SourceFile: ServiceLocator.java from classes2.dex
class ServiceLocator$3 extends com.vungle.warren.ServiceLocator$Creator {
    final com.vungle.warren.ServiceLocator this$0;

    <init>(com.vungle.warren.ServiceLocator):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ServiceLocator$3->this$0:com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator$Creator.<init>(com.vungle.warren.ServiceLocator, com.vungle.warren.ServiceLocator$1):void
    }
    public create():com.vungle.warren.tasks.JobRunner {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // type-ref: com.vungle.warren.VungleJobRunner
        // type-ref: com.vungle.warren.tasks.JobCreator
        // type-ref: com.vungle.warren.tasks.JobCreator
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.tasks.utility.JobRunnerThreadPriorityHelper
        // field-ref: com.vungle.warren.ServiceLocator$3->this$0:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.ServiceLocator$3->this$0:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.ServiceLocator$3->this$0:com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.access$100(com.vungle.warren.ServiceLocator, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.access$100(com.vungle.warren.ServiceLocator, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getJobExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.tasks.utility.JobRunnerThreadPriorityHelper.<init>():void
        // invoke: com.vungle.warren.ServiceLocator.access$300(com.vungle.warren.ServiceLocator):android.content.Context
        // invoke: com.vungle.warren.utility.NetworkProvider.getInstance(android.content.Context):com.vungle.warren.utility.NetworkProvider
        // invoke: com.vungle.warren.VungleJobRunner.<init>(com.vungle.warren.tasks.JobCreator, java.util.concurrent.Executor, com.vungle.warren.tasks.utility.ThreadPriorityHelper, com.vungle.warren.utility.NetworkProvider):void
    }
    public create():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.ServiceLocator$3.create():com.vungle.warren.tasks.JobRunner
    }
}
