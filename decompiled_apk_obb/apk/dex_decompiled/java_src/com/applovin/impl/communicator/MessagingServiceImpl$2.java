package com.applovin.impl.communicator;
// from classes.dex
class MessagingServiceImpl$2 implements java.util.concurrent.ThreadFactory {
    final com.applovin.impl.communicator.MessagingServiceImpl a;

    <init>(com.applovin.impl.communicator.MessagingServiceImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl$2->a:com.applovin.impl.communicator.MessagingServiceImpl
        // invoke: java.lang.Object.<init>():void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "AppLovinSdk:com.applovin.communicator"
        // type-ref: java.lang.Thread
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
        // invoke: java.lang.Thread.setPriority(int):void
        // invoke: java.lang.Thread.setDaemon(boolean):void
    }
}
