package com.vungle.warren;
// SourceFile: ServiceLocator.java from classes2.dex
abstract class ServiceLocator$Creator {
    final com.vungle.warren.ServiceLocator this$0;

    private <init>(com.vungle.warren.ServiceLocator):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ServiceLocator$Creator->this$0:com.vungle.warren.ServiceLocator
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.vungle.warren.ServiceLocator, com.vungle.warren.ServiceLocator$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ServiceLocator$Creator.<init>(com.vungle.warren.ServiceLocator):void
    }
    abstract create():java.lang.Object {
    }
    isSingleton():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
