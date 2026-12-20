package com.applovin.impl.communicator;
// from classes.dex
public class MessagingServiceImpl implements com.applovin.communicator.AppLovinCommunicatorMessagingService {
    private final android.content.Context a;
    private final java.util.concurrent.ScheduledThreadPoolExecutor b;
    private final java.util.Map c;
    private final java.lang.Object d;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->c:java.util.Map
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->d:java.lang.Object
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->a:android.content.Context
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->b:java.util.concurrent.ScheduledThreadPoolExecutor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.communicator.MessagingServiceImpl.a():java.util.concurrent.ScheduledThreadPoolExecutor
    }
    static a(com.applovin.impl.communicator.MessagingServiceImpl):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->a:android.content.Context
    }
    private a(java.lang.String):java.util.Queue {
        // registers=4, insnsUnits=29, instructions=17, tries=1
        // type-ref: java.util.Queue
        // type-ref: java.util.LinkedList
        // type-ref: java.util.LinkedList
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->d:java.lang.Object
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->c:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.LinkedList.<init>(java.util.Collection):void
        // invoke: java.util.LinkedList.<init>():void
    }
    private a():java.util.concurrent.ScheduledThreadPoolExecutor {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.concurrent.ScheduledThreadPoolExecutor
        // type-ref: com.applovin.impl.communicator.MessagingServiceImpl$2
        // invoke: com.applovin.impl.communicator.MessagingServiceImpl$2.<init>(com.applovin.impl.communicator.MessagingServiceImpl):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int, java.util.concurrent.ThreadFactory):void
    }
    private a(com.applovin.communicator.AppLovinCommunicatorMessage):void {
        // registers=5, insnsUnits=59, instructions=31, tries=1
        // type-ref: java.util.Queue
        // type-ref: java.util.LinkedList
        // field-ref: com.applovin.communicator.AppLovinCommunicatorMessage->sticky:boolean
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->d:java.lang.Object
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->c:java.util.Map
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->c:java.util.Map
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getTopic():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: java.util.Queue.size():int
        // invoke: java.util.Queue.remove():java.lang.Object
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getTopic():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private a(com.applovin.impl.communicator.CommunicatorMessageImpl):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.impl.communicator.MessagingServiceImpl$1
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl->b:java.util.concurrent.ScheduledThreadPoolExecutor
        // invoke: com.applovin.impl.communicator.MessagingServiceImpl$1.<init>(com.applovin.impl.communicator.MessagingServiceImpl, com.applovin.impl.communicator.CommunicatorMessageImpl):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.execute(java.lang.Runnable):void
    }
    public maybeFlushStickyMessages(java.lang.String):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: com.applovin.impl.communicator.CommunicatorMessageImpl
        // invoke: com.applovin.impl.communicator.MessagingServiceImpl.a(java.lang.String):java.util.Queue
        // invoke: java.util.Queue.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.communicator.MessagingServiceImpl.a(com.applovin.impl.communicator.CommunicatorMessageImpl):void
    }
    public publish(com.applovin.communicator.AppLovinCommunicatorMessage):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.applovin.impl.communicator.MessagingServiceImpl.a(com.applovin.impl.communicator.CommunicatorMessageImpl):void
        // invoke: com.applovin.impl.communicator.MessagingServiceImpl.a(com.applovin.communicator.AppLovinCommunicatorMessage):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "MessagingServiceImpl{}"
    }
}
