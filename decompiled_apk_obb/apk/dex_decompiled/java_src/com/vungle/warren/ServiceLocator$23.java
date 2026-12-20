package com.vungle.warren;
// SourceFile: ServiceLocator.java from classes2.dex
class ServiceLocator$23 extends com.vungle.warren.ServiceLocator$Creator {
    final com.vungle.warren.ServiceLocator this$0;

    <init>(com.vungle.warren.ServiceLocator):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ServiceLocator$23->this$0:com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator$Creator.<init>(com.vungle.warren.ServiceLocator, com.vungle.warren.ServiceLocator$1):void
    }
    public create():com.vungle.warren.CacheBustManager {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.CacheBustManager
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.ServiceLocator$23->this$0:com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.access$100(com.vungle.warren.ServiceLocator, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.CacheBustManager.<init>(com.vungle.warren.tasks.JobRunner):void
    }
    public create():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.ServiceLocator$23.create():com.vungle.warren.CacheBustManager
    }
}
