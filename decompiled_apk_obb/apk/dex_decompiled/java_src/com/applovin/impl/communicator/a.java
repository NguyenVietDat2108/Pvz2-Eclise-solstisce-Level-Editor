package com.applovin.impl.communicator;
// from classes.dex
public class a {
    private final android.content.Context a;
    private final java.util.Set b;
    private final java.lang.Object c;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.communicator.a->b:java.util.Set
        // field-ref: com.applovin.impl.communicator.a->c:java.lang.Object
        // field-ref: com.applovin.impl.communicator.a->a:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.lang.Object.<init>():void
    }
    private a(java.lang.String, com.applovin.communicator.AppLovinCommunicatorSubscriber):com.applovin.impl.communicator.b {
        // registers=6, insnsUnits=41, instructions=22, tries=0
        // type-ref: com.applovin.impl.communicator.b
        // field-ref: com.applovin.impl.communicator.a->b:java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.communicator.b.a():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.communicator.b.b():com.applovin.communicator.AppLovinCommunicatorSubscriber
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public a(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.lang.String):boolean {
        // registers=9, insnsUnits=145, instructions=68, tries=2
        // const-string: "AppLovinCommunicator"
        // const-string: "Attempting to re-subscribe subscriber ("
        // const-string: ") to topic ("
        // const-string: ")"
        // const-string: "AppLovinCommunicator"
        // const-string: "Unable to subscribe - invalid subscriber ("
        // const-string: ") or topic ("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.IntentFilter
        // type-ref: com.applovin.impl.communicator.b
        // type-ref: android.content.IntentFilter
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.communicator.a->c:java.lang.Object
        // field-ref: com.applovin.impl.communicator.a->a:android.content.Context
        // field-ref: com.applovin.impl.communicator.a->b:java.util.Set
        // field-ref: com.applovin.impl.communicator.a->a:android.content.Context
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.communicator.a.a(java.lang.String, com.applovin.communicator.AppLovinCommunicatorSubscriber):com.applovin.impl.communicator.b
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.communicator.b.c():boolean
        // invoke: com.applovin.impl.communicator.b.a(boolean):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.getInstance(android.content.Context):com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.communicator.b.<init>(java.lang.String, com.applovin.communicator.AppLovinCommunicatorSubscriber):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.getInstance(android.content.Context):com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public b(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.lang.String):void {
        // registers=4, insnsUnits=34, instructions=20, tries=2
        // field-ref: com.applovin.impl.communicator.a->c:java.lang.Object
        // field-ref: com.applovin.impl.communicator.a->a:android.content.Context
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.communicator.a.a(java.lang.String, com.applovin.communicator.AppLovinCommunicatorSubscriber):com.applovin.impl.communicator.b
        // invoke: com.applovin.impl.communicator.b.a(boolean):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.getInstance(android.content.Context):com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
    }
}
