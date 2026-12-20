package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zabd implements com.google.android.gms.common.api.internal.zabu, com.google.android.gms.common.api.internal.zat {
    final java.util.Map zaa;
    final java.util.Map zab;
    final com.google.android.gms.common.internal.ClientSettings zac;
    final java.util.Map zad;
    final com.google.android.gms.common.api.Api$AbstractClientBuilder zae;
    int zaf;
    final com.google.android.gms.common.api.internal.zaaz zag;
    final com.google.android.gms.common.api.internal.zabt zah;
    private final java.util.concurrent.locks.Lock zai;
    private final java.util.concurrent.locks.Condition zaj;
    private final android.content.Context zak;
    private final com.google.android.gms.common.GoogleApiAvailabilityLight zal;
    private final com.google.android.gms.common.api.internal.zabc zam;
    private com.google.android.gms.common.api.internal.zaba zan;
    private com.google.android.gms.common.ConnectionResult zao;

    public <init>(android.content.Context, com.google.android.gms.common.api.internal.zaaz, java.util.concurrent.locks.Lock, android.os.Looper, com.google.android.gms.common.GoogleApiAvailabilityLight, java.util.Map, com.google.android.gms.common.internal.ClientSettings, java.util.Map, com.google.android.gms.common.api.Api$AbstractClientBuilder, java.util.ArrayList, com.google.android.gms.common.api.internal.zabt):void {
        // registers=13, insnsUnits=71, instructions=35, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.common.api.internal.zas
        // type-ref: com.google.android.gms.common.api.internal.zabc
        // type-ref: com.google.android.gms.common.api.internal.zaas
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zabd->zao:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabd->zak:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zal:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zabd->zac:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zabd->zad:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zabd->zae:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.internal.zabd->zag:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zabd->zah:com.google.android.gms.common.api.internal.zabt
        // field-ref: com.google.android.gms.common.api.internal.zabd->zam:com.google.android.gms.common.api.internal.zabc
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaj:java.util.concurrent.locks.Condition
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zas.zaa(com.google.android.gms.common.api.internal.zat):void
        // invoke: com.google.android.gms.common.api.internal.zabc.<init>(com.google.android.gms.common.api.internal.zabd, android.os.Looper):void
        // invoke: java.util.concurrent.locks.Lock.newCondition():java.util.concurrent.locks.Condition
        // invoke: com.google.android.gms.common.api.internal.zaas.<init>(com.google.android.gms.common.api.internal.zabd):void
    }
    static zat(com.google.android.gms.common.api.internal.zabd):java.util.concurrent.locks.Lock {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
    }
    static zau(com.google.android.gms.common.api.internal.zabd):com.google.android.gms.common.api.internal.zaba {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
    }
    public final onConnected(android.os.Bundle):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaba.zaf(android.os.Bundle):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final onConnectionSuspended(int):void {
        // registers=3, insnsUnits=23, instructions=11, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaba.zah(int):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final zaa(com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.api.Api, boolean):void {
        // registers=5, insnsUnits=23, instructions=11, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaba.zag(com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.api.Api, boolean):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final zab(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zak():void
        // invoke: com.google.android.gms.common.api.internal.zaba.zab(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final zac(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zak():void
        // invoke: com.google.android.gms.common.api.internal.zaba.zac(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final zad(com.google.android.gms.common.api.Api):com.google.android.gms.common.ConnectionResult {
        // registers=3, insnsUnits=48, instructions=26, tries=0
        // type-ref: com.google.android.gms.common.api.Api$Client
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.ConnectionResult->RESULT_SUCCESS:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$Client.isConnected():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final zae():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // invoke: com.google.android.gms.common.api.internal.zaba.zae():void
    }
    public final zaf():com.google.android.gms.common.ConnectionResult {
        // registers=4, insnsUnits=53, instructions=27, tries=1
        // type-ref: com.google.android.gms.common.api.internal.zaar
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.api.internal.zaag
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaj:java.util.concurrent.locks.Condition
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.ConnectionResult->RESULT_SUCCESS:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabd->zao:com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.api.internal.zabd.zae():void
        // invoke: java.util.concurrent.locks.Condition.await():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
    }
    public final zag(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.ConnectionResult {
        // registers=7, insnsUnits=75, instructions=38, tries=1
        // type-ref: com.google.android.gms.common.api.internal.zaar
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.api.internal.zaag
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaj:java.util.concurrent.locks.Condition
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.ConnectionResult->RESULT_SUCCESS:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabd->zao:com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.api.internal.zabd.zae():void
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
        // invoke: com.google.android.gms.common.api.internal.zabd.zah():void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: java.util.concurrent.locks.Condition.awaitNanos(long):long
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
    }
    public final zah():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // invoke: com.google.android.gms.common.api.internal.zaba.zad():boolean
        // invoke: java.util.Map.clear():void
    }
    public final zai():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaag
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
    }
    public final zaj():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
    }
    public final zak(com.google.android.gms.common.api.internal.SignInConnectionListener):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zal():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaag
        // type-ref: com.google.android.gms.common.api.internal.zaag
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // invoke: com.google.android.gms.common.api.internal.zaag.zai():void
    }
    public final zam():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zan(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=10, insnsUnits=87, instructions=43, tries=0
        // const-string: "  "
        // const-string: "mState="
        // const-string: ":"
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.common.api.Api$Client
        // type-ref: com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zad:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaa:java.util.Map
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$Client.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
    final zao():void {
        // registers=10, insnsUnits=49, instructions=24, tries=1
        // type-ref: com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zac:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zabd->zad:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zabd->zal:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.common.api.internal.zabd->zae:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zak:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaj:java.util.concurrent.locks.Condition
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaar.<init>(com.google.android.gms.common.api.internal.zabd, com.google.android.gms.common.internal.ClientSettings, java.util.Map, com.google.android.gms.common.GoogleApiAvailabilityLight, com.google.android.gms.common.api.Api$AbstractClientBuilder, java.util.concurrent.locks.Lock, android.content.Context):void
        // invoke: com.google.android.gms.common.api.internal.zaba.zaa():void
        // invoke: java.util.concurrent.locks.Condition.signalAll():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    final zap():void {
        // registers=3, insnsUnits=40, instructions=18, tries=1
        // type-ref: com.google.android.gms.common.api.internal.zaag
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zag:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaj:java.util.concurrent.locks.Condition
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaaz.zad():boolean
        // invoke: com.google.android.gms.common.api.internal.zaag.<init>(com.google.android.gms.common.api.internal.zabd):void
        // invoke: com.google.android.gms.common.api.internal.zaba.zaa():void
        // invoke: java.util.concurrent.locks.Condition.signalAll():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    final zaq(com.google.android.gms.common.ConnectionResult):void {
        // registers=3, insnsUnits=37, instructions=17, tries=1
        // type-ref: com.google.android.gms.common.api.internal.zaas
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zao:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zan:com.google.android.gms.common.api.internal.zaba
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaj:java.util.concurrent.locks.Condition
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zabd->zai:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaas.<init>(com.google.android.gms.common.api.internal.zabd):void
        // invoke: com.google.android.gms.common.api.internal.zaba.zaa():void
        // invoke: java.util.concurrent.locks.Condition.signalAll():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    final zar(com.google.android.gms.common.api.internal.zabb):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabd->zam:com.google.android.gms.common.api.internal.zabc
        // field-ref: com.google.android.gms.common.api.internal.zabd->zam:com.google.android.gms.common.api.internal.zabc
        // invoke: com.google.android.gms.common.api.internal.zabc.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.zabc.sendMessage(android.os.Message):boolean
    }
    final zas(java.lang.RuntimeException):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabd->zam:com.google.android.gms.common.api.internal.zabc
        // field-ref: com.google.android.gms.common.api.internal.zabd->zam:com.google.android.gms.common.api.internal.zabc
        // invoke: com.google.android.gms.common.api.internal.zabc.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.zabc.sendMessage(android.os.Message):boolean
    }
}
