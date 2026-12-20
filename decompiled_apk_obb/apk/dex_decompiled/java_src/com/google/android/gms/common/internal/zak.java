package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zak implements android.os.Handler$Callback {
    final java.util.ArrayList zaa;
    private final com.google.android.gms.common.internal.zaj zab;
    private final java.util.ArrayList zac;
    private final java.util.ArrayList zad;
    private boolean zae;
    private final java.util.concurrent.atomic.AtomicInteger zaf;
    private boolean zag;
    private final android.os.Handler zah;
    private final java.lang.Object zai;

    public <init>(android.os.Looper, com.google.android.gms.common.internal.zaj):void {
        // registers=5, insnsUnits=53, instructions=24, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.internal.base.zap
        // field-ref: com.google.android.gms.common.internal.zak->zac:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zaa:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zad:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zae:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zaf:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.zak->zag:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zab:com.google.android.gms.common.internal.zaj
        // field-ref: com.google.android.gms.common.internal.zak->zah:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper, android.os.Handler$Callback):void
    }
    public final handleMessage(android.os.Message):boolean {
        // registers=5, insnsUnits=74, instructions=39, tries=1
        // const-string: "Don't know how to handle message: "
        // const-string: "GmsClientEvents"
        // type-ref: com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Exception
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zae:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zab:com.google.android.gms.common.internal.zaj
        // field-ref: com.google.android.gms.common.internal.zak->zac:java.util.ArrayList
        // field-ref: android.os.Message->what:int
        // invoke: com.google.android.gms.common.internal.zaj.isConnected():boolean
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks.onConnected(android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public final zaa():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.internal.zak->zae:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zaf:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
    }
    public final zab():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.zak->zae:boolean
    }
    public final zac(android.os.Bundle):void {
        // registers=8, insnsUnits=114, instructions=61, tries=1
        // const-string: "onConnectionSuccess must only be called on the Handler thread"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks
        // field-ref: com.google.android.gms.common.internal.zak->zah:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zag:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zah:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.zak->zag:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zaa:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zac:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zaf:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.zak->zae:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zab:com.google.android.gms.common.internal.zaj
        // field-ref: com.google.android.gms.common.internal.zak->zaf:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.zak->zaa:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zaa:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zag:boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler, java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.internal.zaj.isConnected():boolean
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks.onConnected(android.os.Bundle):void
        // invoke: java.util.ArrayList.clear():void
    }
    public final zad(int):void {
        // registers=7, insnsUnits=87, instructions=47, tries=1
        // const-string: "onUnintentionalDisconnection must only be called on the Handler thread"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks
        // field-ref: com.google.android.gms.common.internal.zak->zah:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.zak->zah:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zag:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zac:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zaf:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.zak->zae:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zaf:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.zak->zac:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zaa:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zag:boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler, java.lang.String):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks.onConnectionSuspended(int):void
        // invoke: java.util.ArrayList.clear():void
    }
    public final zae(com.google.android.gms.common.ConnectionResult):void {
        // registers=7, insnsUnits=79, instructions=44, tries=1
        // const-string: "onConnectionFailure must only be called on the Handler thread"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener
        // field-ref: com.google.android.gms.common.internal.zak->zah:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.zak->zah:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zad:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zaf:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.zak->zae:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zaf:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.zak->zad:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler, java.lang.String):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener.onConnectionFailed(com.google.android.gms.common.ConnectionResult):void
    }
    public final zaf(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):void {
        // registers=7, insnsUnits=84, instructions=42, tries=2
        // const-string: "GmsClientEvents"
        // const-string: "registerConnectionCallbacks(): listener "
        // const-string: " is already registered"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zac:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zac:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zab:com.google.android.gms.common.internal.zaj
        // field-ref: com.google.android.gms.common.internal.zak->zah:android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.zaj.isConnected():boolean
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    public final zag(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=1
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zac:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
    }
    public final zah(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):void {
        // registers=6, insnsUnits=70, instructions=35, tries=1
        // const-string: "GmsClientEvents"
        // const-string: "unregisterConnectionCallbacks(): listener "
        // const-string: " not found"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zac:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zag:boolean
        // field-ref: com.google.android.gms.common.internal.zak->zaa:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final zai(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=6, insnsUnits=66, instructions=33, tries=1
        // const-string: "GmsClientEvents"
        // const-string: "registerConnectionFailedListener(): listener "
        // const-string: " is already registered"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zad:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.zak->zad:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final zaj(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=1
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zad:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
    }
    public final zak(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=6, insnsUnits=60, instructions=30, tries=1
        // const-string: "GmsClientEvents"
        // const-string: "unregisterConnectionFailedListener(): listener "
        // const-string: " not found"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.zak->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zak->zad:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
