package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zaar implements com.google.android.gms.common.api.internal.zaba {
    private final com.google.android.gms.common.api.internal.zabd zaa;
    private final java.util.concurrent.locks.Lock zab;
    private final android.content.Context zac;
    private final com.google.android.gms.common.GoogleApiAvailabilityLight zad;
    private com.google.android.gms.common.ConnectionResult zae;
    private int zaf;
    private int zag;
    private int zah;
    private final android.os.Bundle zai;
    private final java.util.Set zaj;
    private com.google.android.gms.signin.zae zak;
    private boolean zal;
    private boolean zam;
    private boolean zan;
    private com.google.android.gms.common.internal.IAccountAccessor zao;
    private boolean zap;
    private boolean zaq;
    private final com.google.android.gms.common.internal.ClientSettings zar;
    private final java.util.Map zas;
    private final com.google.android.gms.common.api.Api$AbstractClientBuilder zat;
    private final java.util.ArrayList zau;

    public <init>(com.google.android.gms.common.api.internal.zabd, com.google.android.gms.common.internal.ClientSettings, java.util.Map, com.google.android.gms.common.GoogleApiAvailabilityLight, com.google.android.gms.common.api.Api$AbstractClientBuilder, java.util.concurrent.locks.Lock, android.content.Context):void {
        // registers=9, insnsUnits=42, instructions=20, tries=0
        // type-ref: android.os.Bundle
        // type-ref: java.util.HashSet
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.zaar->zag:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zai:android.os.Bundle
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaj:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaar->zau:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zaar->zar:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaar->zas:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zad:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.common.api.internal.zaar->zat:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaar->zab:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zaar->zac:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    private final zaA():void {
        // registers=5, insnsUnits=114, instructions=57, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.Api$AnyClientKey
        // type-ref: com.google.android.gms.common.api.Api$Client
        // type-ref: com.google.android.gms.common.api.internal.zaam
        // field-ref: com.google.android.gms.common.api.internal.zaar->zah:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zam:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zan:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zag:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zah:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zau:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zaz():boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zaB():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: com.google.android.gms.common.api.internal.zabe.zaa():java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.common.api.internal.zaam.<init>(com.google.android.gms.common.api.internal.zaar, java.util.ArrayList):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private final zaB():void {
        // registers=4, insnsUnits=106, instructions=52, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaah
        // type-ref: com.google.android.gms.common.internal.IAccountAccessor
        // type-ref: com.google.android.gms.common.api.Api$AnyClientKey
        // type-ref: com.google.android.gms.common.api.Api$Client
        // type-ref: com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zaar->zak:com.google.android.gms.signin.zae
        // field-ref: com.google.android.gms.common.api.internal.zaar->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zao:com.google.android.gms.common.internal.IAccountAccessor
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaq:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zai:android.os.Bundle
        // field-ref: com.google.android.gms.common.api.internal.zaar->zai:android.os.Bundle
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zah:com.google.android.gms.common.api.internal.zabt
        // invoke: com.google.android.gms.common.api.internal.zabd.zap():void
        // invoke: com.google.android.gms.common.api.internal.zabe.zaa():java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.common.api.internal.zaah.<init>(com.google.android.gms.common.api.internal.zaar):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.signin.zae.zab(com.google.android.gms.common.internal.IAccountAccessor, boolean):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaG(boolean):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$Client.disconnect():void
        // invoke: android.os.Bundle.isEmpty():boolean
        // invoke: com.google.android.gms.common.api.internal.zabt.zaa(android.os.Bundle):void
    }
    private final zaC(com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.api.Api, boolean):void {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zad:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.common.api.internal.zaar->zae:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaf:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zae:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaf:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // invoke: com.google.android.gms.common.api.Api.zaa():com.google.android.gms.common.api.Api$BaseClientBuilder
        // invoke: com.google.android.gms.common.api.Api$BaseClientBuilder.getPriority():int
        // invoke: com.google.android.gms.common.ConnectionResult.hasResolution():boolean
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorResolutionIntent(int):android.content.Intent
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private final zaD():void {
        // registers=7, insnsUnits=58, instructions=30, tries=0
        // type-ref: com.google.android.gms.common.api.Api$AnyClientKey
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zaar->zam:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zag:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zad:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaj:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private final zaE(com.google.android.gms.common.ConnectionResult):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zal:boolean
        // invoke: com.google.android.gms.common.ConnectionResult.hasResolution():boolean
    }
    private final zaF(com.google.android.gms.common.ConnectionResult):void {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zah:com.google.android.gms.common.api.internal.zabt
        // invoke: com.google.android.gms.common.api.internal.zaar.zaH():void
        // invoke: com.google.android.gms.common.ConnectionResult.hasResolution():boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zaG(boolean):void
        // invoke: com.google.android.gms.common.api.internal.zabd.zaq(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.api.internal.zabt.zab(com.google.android.gms.common.ConnectionResult):void
    }
    private final zaG(boolean):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaar->zak:com.google.android.gms.signin.zae
        // field-ref: com.google.android.gms.common.api.internal.zaar->zar:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaar->zao:com.google.android.gms.common.internal.IAccountAccessor
        // invoke: com.google.android.gms.signin.zae.isConnected():boolean
        // invoke: com.google.android.gms.signin.zae.zac():void
        // invoke: com.google.android.gms.signin.zae.disconnect():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    private final zaH():void {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.util.concurrent.Future
        // field-ref: com.google.android.gms.common.api.internal.zaar->zau:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.zaar->zau:java.util.ArrayList
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.concurrent.Future.cancel(boolean):boolean
        // invoke: java.util.ArrayList.clear():void
    }
    private final zaI(int):boolean {
        // registers=7, insnsUnits=144, instructions=66, tries=0
        // const-string: "GACConnecting"
        // const-string: "Unexpected callback in "
        // const-string: "mRemainingConnections="
        // const-string: "GoogleApiClient connecting is in step "
        // const-string: " but received callback for step "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Exception
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zaar->zag:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zag:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaar->zah:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zag:int
        // invoke: com.google.android.gms.common.api.internal.zaaz.zae():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.internal.zaar.zaJ(int):java.lang.String
        // invoke: com.google.android.gms.common.api.internal.zaar.zaJ(int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaF(com.google.android.gms.common.ConnectionResult):void
    }
    private static final zaJ(int):java.lang.String {
        // registers=1, insnsUnits=8, instructions=5, tries=0
        // const-string: "STEP_GETTING_REMOTE_SERVICE"
        // const-string: "STEP_SERVICE_BINDINGS_AND_SIGN_IN"
    }
    static zai(com.google.android.gms.common.api.internal.zaar):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zac:android.content.Context
    }
    static zaj(com.google.android.gms.common.api.internal.zaar):com.google.android.gms.common.GoogleApiAvailabilityLight {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zad:com.google.android.gms.common.GoogleApiAvailabilityLight
    }
    static zak(com.google.android.gms.common.api.internal.zaar):java.util.concurrent.locks.Lock {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zab:java.util.concurrent.locks.Lock
    }
    static zal(com.google.android.gms.common.api.internal.zaar):com.google.android.gms.common.api.internal.zabd {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
    }
    static zam(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.common.ConnectionResult):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaar.zaF(com.google.android.gms.common.ConnectionResult):void
    }
    static zan(com.google.android.gms.common.api.internal.zaar):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zam:boolean
    }
    static zao(com.google.android.gms.common.api.internal.zaar):com.google.android.gms.signin.zae {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zak:com.google.android.gms.signin.zae
    }
    static zap(com.google.android.gms.common.api.internal.zaar):java.util.Set {
        // registers=7, insnsUnits=72, instructions=37, tries=0
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.common.internal.zab
        // field-ref: com.google.android.gms.common.api.internal.zaar->zar:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaar->zar:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // field-ref: com.google.android.gms.common.internal.zab->zaa:java.util.Set
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: com.google.android.gms.common.internal.ClientSettings.getRequiredScopes():java.util.Set
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.common.internal.ClientSettings.zaa():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    static zaq(com.google.android.gms.common.api.internal.zaar):com.google.android.gms.common.internal.IAccountAccessor {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zao:com.google.android.gms.common.internal.IAccountAccessor
    }
    static zar(com.google.android.gms.common.api.internal.zaar):com.google.android.gms.common.internal.ClientSettings {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zar:com.google.android.gms.common.internal.ClientSettings
    }
    static zas(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.common.ConnectionResult):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaar.zaE(com.google.android.gms.common.ConnectionResult):boolean
    }
    static zat(com.google.android.gms.common.api.internal.zaar):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaar.zaD():void
    }
    static zau(com.google.android.gms.common.api.internal.zaar):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaar.zaA():void
    }
    static zav(com.google.android.gms.common.api.internal.zaar, int):boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaar.zaI(int):boolean
    }
    static zaw(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.api.Api, boolean):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaar.zaC(com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.api.Api, boolean):void
    }
    static zax(com.google.android.gms.common.api.internal.zaar):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaar.zaz():boolean
    }
    static zay(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.signin.internal.zak):void {
        // registers=5, insnsUnits=131, instructions=64, tries=0
        // const-string: "Sign-in succeeded with resolve account failure: "
        // const-string: "GACConnecting"
        // type-ref: com.google.android.gms.common.internal.zav
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Exception
        // type-ref: com.google.android.gms.common.internal.IAccountAccessor
        // field-ref: com.google.android.gms.common.api.internal.zaar->zan:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zao:com.google.android.gms.common.internal.IAccountAccessor
        // field-ref: com.google.android.gms.common.api.internal.zaar->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaq:boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zaI(int):boolean
        // invoke: com.google.android.gms.signin.internal.zak.zaa():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.isSuccess():boolean
        // invoke: com.google.android.gms.signin.internal.zak.zab():com.google.android.gms.common.internal.zav
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zav.zab():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.isSuccess():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.api.internal.zaar.zaF(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.internal.zav.zaa():com.google.android.gms.common.internal.IAccountAccessor
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zav.zac():boolean
        // invoke: com.google.android.gms.common.internal.zav.zad():boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zaA():void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaE(com.google.android.gms.common.ConnectionResult):boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zaD():void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaA():void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaF(com.google.android.gms.common.ConnectionResult):void
    }
    private final zaz():boolean {
        // registers=5, insnsUnits=63, instructions=32, tries=0
        // const-string: "GACConnecting"
        // const-string: "GoogleApiClient received too many callbacks for the given step. Clients may be in an unexpected state; GoogleApiClient will now disconnect."
        // type-ref: java.lang.Exception
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zaar->zah:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zah:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zag:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaar->zae:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaf:int
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaf:int
        // invoke: com.google.android.gms.common.api.internal.zaaz.zae():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaF(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaF(com.google.android.gms.common.ConnectionResult):void
    }
    public final zaa():void {
        // registers=12, insnsUnits=221, instructions=111, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.common.api.Api$Client
        // type-ref: com.google.android.gms.common.api.Api$Client
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.common.api.internal.zaai
        // type-ref: com.google.android.gms.common.api.internal.zaap
        // type-ref: com.google.android.gms.common.api.internal.zaal
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zab:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zam:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zae:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zaar->zag:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zan:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zap:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zas:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zas:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zam:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaj:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zaar->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zam:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zam:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaar->zar:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaar->zat:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaar->zar:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zag:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaar->zat:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.internal.zaar->zac:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zag:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaar->zar:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.common.api.internal.zaar->zak:com.google.android.gms.signin.zae
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaar->zah:int
        // field-ref: com.google.android.gms.common.api.internal.zaar->zau:java.util.ArrayList
        // invoke: java.util.Map.clear():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api.zaa():com.google.android.gms.common.api.Api$BaseClientBuilder
        // invoke: com.google.android.gms.common.api.Api$BaseClientBuilder.getPriority():int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.common.api.Api$Client.requiresSignIn():boolean
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zaai.<init>(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.common.api.Api, boolean):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.ClientSettings.zae(java.lang.Integer):void
        // invoke: com.google.android.gms.common.api.internal.zaap.<init>(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.common.api.internal.zaah):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getLooper():android.os.Looper
        // invoke: com.google.android.gms.common.internal.ClientSettings.zac():com.google.android.gms.signin.SignInOptions
        // invoke: com.google.android.gms.common.api.Api$AbstractClientBuilder.buildClient(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, java.lang.Object, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.Api$Client
        // invoke: java.util.Map.size():int
        // invoke: com.google.android.gms.common.api.internal.zabe.zaa():java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.common.api.internal.zaal.<init>(com.google.android.gms.common.api.internal.zaar, java.util.Map):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final zab(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zag:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaaz->zaa:java.util.Queue
        // invoke: java.util.Queue.add(java.lang.Object):boolean
    }
    public final zac(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "GoogleApiClient is not connected yet."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zad():boolean {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zaa:com.google.android.gms.common.api.internal.zabd
        // invoke: com.google.android.gms.common.api.internal.zaar.zaH():void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaG(boolean):void
        // invoke: com.google.android.gms.common.api.internal.zabd.zaq(com.google.android.gms.common.ConnectionResult):void
    }
    public final zae():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zaf(android.os.Bundle):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaar->zai:android.os.Bundle
        // invoke: com.google.android.gms.common.api.internal.zaar.zaI(int):boolean
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaz():boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zaB():void
    }
    public final zag(com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.api.Api, boolean):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaar.zaI(int):boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zaC(com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.api.Api, boolean):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaz():boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zaB():void
    }
    public final zah(int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zaF(com.google.android.gms.common.ConnectionResult):void
    }
}
