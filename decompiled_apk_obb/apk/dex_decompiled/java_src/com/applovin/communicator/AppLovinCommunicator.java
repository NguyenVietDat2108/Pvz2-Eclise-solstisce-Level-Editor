package com.applovin.communicator;
// from classes.dex
public final class AppLovinCommunicator {
    private static com.applovin.communicator.AppLovinCommunicator a;
    private static final java.lang.Object b;
    private com.applovin.impl.sdk.k c;
    private com.applovin.impl.sdk.r d;
    private final com.applovin.impl.communicator.a e;
    private final com.applovin.impl.communicator.MessagingServiceImpl f;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.applovin.communicator.AppLovinCommunicator->b:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.applovin.impl.communicator.a
        // type-ref: com.applovin.impl.communicator.MessagingServiceImpl
        // field-ref: com.applovin.communicator.AppLovinCommunicator->e:com.applovin.impl.communicator.a
        // field-ref: com.applovin.communicator.AppLovinCommunicator->f:com.applovin.impl.communicator.MessagingServiceImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.communicator.a.<init>(android.content.Context):void
        // invoke: com.applovin.impl.communicator.MessagingServiceImpl.<init>(android.content.Context):void
    }
    private a(java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "AppLovinCommunicator"
        // field-ref: com.applovin.communicator.AppLovinCommunicator->d:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public static getInstance(android.content.Context):com.applovin.communicator.AppLovinCommunicator {
        // registers=3, insnsUnits=25, instructions=15, tries=2
        // type-ref: com.applovin.communicator.AppLovinCommunicator
        // field-ref: com.applovin.communicator.AppLovinCommunicator->b:java.lang.Object
        // field-ref: com.applovin.communicator.AppLovinCommunicator->a:com.applovin.communicator.AppLovinCommunicator
        // field-ref: com.applovin.communicator.AppLovinCommunicator->a:com.applovin.communicator.AppLovinCommunicator
        // field-ref: com.applovin.communicator.AppLovinCommunicator->a:com.applovin.communicator.AppLovinCommunicator
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.applovin.communicator.AppLovinCommunicator.<init>(android.content.Context):void
    }
    public a(com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=34, instructions=15, tries=0
        // const-string: "Attached SDK instance: "
        // const-string: "..."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.communicator.AppLovinCommunicator->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.communicator.AppLovinCommunicator->d:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.communicator.AppLovinCommunicator.a(java.lang.String):void
    }
    public getMessagingService():com.applovin.communicator.AppLovinCommunicatorMessagingService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.communicator.AppLovinCommunicator->f:com.applovin.impl.communicator.MessagingServiceImpl
    }
    public subscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: com.applovin.communicator.AppLovinCommunicator.subscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.util.List):void
    }
    public subscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.util.List):void {
        // registers=6, insnsUnits=60, instructions=28, tries=0
        // const-string: "Unable to subscribe "
        // const-string: " to topic: "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.communicator.AppLovinCommunicator->e:com.applovin.impl.communicator.a
        // field-ref: com.applovin.communicator.AppLovinCommunicator->f:com.applovin.impl.communicator.MessagingServiceImpl
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.communicator.a.a(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.lang.String):boolean
        // invoke: com.applovin.impl.communicator.MessagingServiceImpl.maybeFlushStickyMessages(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.communicator.AppLovinCommunicator.a(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "AppLovinCommunicator{sdk="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.communicator.AppLovinCommunicator->c:com.applovin.impl.sdk.k
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public unsubscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: com.applovin.communicator.AppLovinCommunicator.unsubscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.util.List):void
    }
    public unsubscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.util.List):void {
        // registers=6, insnsUnits=51, instructions=23, tries=0
        // const-string: "Unsubscribing "
        // const-string: " from topic: "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.communicator.AppLovinCommunicator->e:com.applovin.impl.communicator.a
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.communicator.AppLovinCommunicator.a(java.lang.String):void
        // invoke: com.applovin.impl.communicator.a.b(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.lang.String):void
    }
}
