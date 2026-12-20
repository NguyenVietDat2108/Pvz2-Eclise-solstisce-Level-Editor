package com.google.firebase;
// SourceFile: FirebaseApp.java from classes2.dex
class FirebaseApp$GlobalBackgroundStateListener implements com.google.android.gms.common.api.internal.BackgroundDetector$BackgroundStateChangeListener {
    private static java.util.concurrent.atomic.AtomicReference INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.FirebaseApp$GlobalBackgroundStateListener->INSTANCE:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$100(android.content.Context):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.FirebaseApp$GlobalBackgroundStateListener.ensureBackgroundStateListenerRegistered(android.content.Context):void
    }
    private static ensureBackgroundStateListenerRegistered(android.content.Context):void {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: com.google.firebase.FirebaseApp$GlobalBackgroundStateListener
        // field-ref: com.google.firebase.FirebaseApp$GlobalBackgroundStateListener->INSTANCE:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.FirebaseApp$GlobalBackgroundStateListener->INSTANCE:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastIceCreamSandwich():boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.firebase.FirebaseApp$GlobalBackgroundStateListener.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.compareAndSet(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.initialize(android.app.Application):void
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.getInstance():com.google.android.gms.common.api.internal.BackgroundDetector
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.addListener(com.google.android.gms.common.api.internal.BackgroundDetector$BackgroundStateChangeListener):void
    }
    public onBackgroundStateChanged(boolean):void {
        // registers=6, insnsUnits=53, instructions=30, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // invoke: com.google.firebase.FirebaseApp.access$300():java.lang.Object
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.FirebaseApp.access$500(com.google.firebase.FirebaseApp):java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.google.firebase.FirebaseApp.access$600(com.google.firebase.FirebaseApp, boolean):void
    }
}
