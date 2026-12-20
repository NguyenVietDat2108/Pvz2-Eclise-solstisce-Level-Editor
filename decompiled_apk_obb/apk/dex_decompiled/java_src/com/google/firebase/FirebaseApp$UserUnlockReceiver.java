package com.google.firebase;
// SourceFile: FirebaseApp.java from classes2.dex
class FirebaseApp$UserUnlockReceiver extends android.content.BroadcastReceiver {
    private static java.util.concurrent.atomic.AtomicReference INSTANCE;
    private final android.content.Context applicationContext;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.FirebaseApp$UserUnlockReceiver->INSTANCE:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.FirebaseApp$UserUnlockReceiver->applicationContext:android.content.Context
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    static access$200(android.content.Context):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.FirebaseApp$UserUnlockReceiver.ensureReceiverRegistered(android.content.Context):void
    }
    private static ensureReceiverRegistered(android.content.Context):void {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // const-string: "android.intent.action.USER_UNLOCKED"
        // type-ref: com.google.firebase.FirebaseApp$UserUnlockReceiver
        // type-ref: android.content.IntentFilter
        // field-ref: com.google.firebase.FirebaseApp$UserUnlockReceiver->INSTANCE:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.FirebaseApp$UserUnlockReceiver->INSTANCE:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.firebase.FirebaseApp$UserUnlockReceiver.<init>(android.content.Context):void
        // invoke: java.util.concurrent.atomic.AtomicReference.compareAndSet(java.lang.Object, java.lang.Object):boolean
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=41, instructions=24, tries=2
        // type-ref: com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // invoke: com.google.firebase.FirebaseApp.access$300():java.lang.Object
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.FirebaseApp.access$400(com.google.firebase.FirebaseApp):void
        // invoke: com.google.firebase.FirebaseApp$UserUnlockReceiver.unregister():void
    }
    public unregister():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.FirebaseApp$UserUnlockReceiver->applicationContext:android.content.Context
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
}
