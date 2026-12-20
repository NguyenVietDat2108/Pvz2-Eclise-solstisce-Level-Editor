package com.applovin.impl.communicator;
// from classes.dex
public class b implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    private boolean a;
    private final java.lang.String b;
    private final java.lang.ref.WeakReference c;
    private final java.util.Set d;
    private final java.lang.Object e;

    <init>(java.lang.String, com.applovin.communicator.AppLovinCommunicatorSubscriber):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.lang.Object
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.communicator.b->a:boolean
        // field-ref: com.applovin.impl.communicator.b->d:java.util.Set
        // field-ref: com.applovin.impl.communicator.b->e:java.lang.Object
        // field-ref: com.applovin.impl.communicator.b->b:java.lang.String
        // field-ref: com.applovin.impl.communicator.b->c:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.communicator.b->b:java.lang.String
    }
    public a(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.communicator.b->a:boolean
    }
    public b():com.applovin.communicator.AppLovinCommunicatorSubscriber {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.applovin.communicator.AppLovinCommunicatorSubscriber
        // field-ref: com.applovin.impl.communicator.b->c:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public c():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.communicator.b->a:boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=72, instructions=40, tries=0
        // type-ref: com.applovin.impl.communicator.b
        // type-ref: com.applovin.impl.communicator.b
        // type-ref: com.applovin.communicator.AppLovinCommunicatorSubscriber
        // field-ref: com.applovin.impl.communicator.b->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.communicator.b->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.communicator.b->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.communicator.b->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.communicator.b->c:java.lang.ref.WeakReference
        // invoke: com.applovin.impl.communicator.b.a():java.lang.String
        // invoke: com.applovin.impl.communicator.b.a():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public hashCode():int {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // type-ref: com.applovin.communicator.AppLovinCommunicatorSubscriber
        // field-ref: com.applovin.impl.communicator.b->b:java.lang.String
        // field-ref: com.applovin.impl.communicator.b->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.communicator.b->c:java.lang.ref.WeakReference
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=5, insnsUnits=50, instructions=28, tries=2
        // const-string: "AppLovinCommunicator"
        // const-string: "Message received for GC'd subscriber"
        // type-ref: com.applovin.impl.communicator.CommunicatorMessageImpl
        // type-ref: com.applovin.communicator.AppLovinCommunicatorMessage
        // field-ref: com.applovin.impl.communicator.b->e:java.lang.Object
        // field-ref: com.applovin.impl.communicator.b->d:java.util.Set
        // field-ref: com.applovin.impl.communicator.b->d:java.util.Set
        // invoke: com.applovin.impl.communicator.b.b():com.applovin.communicator.AppLovinCommunicatorSubscriber
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.communicator.b.b():com.applovin.communicator.AppLovinCommunicatorSubscriber
        // invoke: com.applovin.communicator.AppLovinCommunicatorSubscriber.onMessageReceived(com.applovin.communicator.AppLovinCommunicatorMessage):void
    }
}
