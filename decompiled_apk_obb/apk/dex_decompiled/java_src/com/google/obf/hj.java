package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hj implements com.google.obf.hk$a {
    private java.util.Map a;
    private java.util.Map b;
    private final java.util.Set c;
    private java.util.Map d;
    private java.util.Map e;
    private java.util.Map f;
    private java.util.Map g;
    private final android.content.Context h;
    private final com.google.obf.hk i;
    private com.google.obf.hl j;
    private boolean k;
    private java.util.Queue l;
    private long m;
    private com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration n;
    private java.lang.String o;
    private com.google.ads.interactivemedia.v3.api.AdsRenderingSettings p;

    public <init>(android.content.Context, android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration):void {
        // registers=6, insnsUnits=84, instructions=38, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.LinkedList
        // type-ref: com.google.obf.hk
        // field-ref: com.google.obf.hj->a:java.util.Map
        // field-ref: com.google.obf.hj->b:java.util.Map
        // field-ref: com.google.obf.hj->c:java.util.Set
        // field-ref: com.google.obf.hj->d:java.util.Map
        // field-ref: com.google.obf.hj->e:java.util.Map
        // field-ref: com.google.obf.hj->f:java.util.Map
        // field-ref: com.google.obf.hj->g:java.util.Map
        // field-ref: com.google.obf.hj->k:boolean
        // field-ref: com.google.obf.hj->l:java.util.Queue
        // field-ref: com.google.obf.hj->h:android.content.Context
        // field-ref: com.google.obf.hj->n:com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration
        // field-ref: com.google.obf.hj->i:com.google.obf.hk
        // field-ref: com.google.obf.hj->o:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: com.google.obf.hk.<init>(android.content.Context, com.google.obf.hk$a):void
        // invoke: com.google.obf.hj.a(android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings):android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
    }
    static a(com.google.obf.hj):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hj->h:android.content.Context
    }
    private a(com.google.obf.gx, java.util.Set):java.util.Map {
        // registers=7, insnsUnits=52, instructions=27, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: com.google.ads.interactivemedia.v3.api.CompanionAdSlot
        // invoke: java.util.Set.size():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.gx.a():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.CompanionAdSlot.getContainer():android.view.ViewGroup
        // invoke: com.google.ads.interactivemedia.v3.api.CompanionAdSlot.getContainer():android.view.ViewGroup
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private a(long, java.lang.String):void {
        // registers=6, insnsUnits=27, instructions=12, tries=0
        // const-string: "webViewLoadingTime"
        // type-ref: java.util.HashMap
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.hi$b->webViewLoaded:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->csi:com.google.obf.hi$c
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    private a(android.view.ViewGroup, com.google.ads.interactivemedia.v3.impl.data.CompanionData, java.lang.String, com.google.ads.interactivemedia.v3.api.CompanionAdSlot):void {
        // registers=8, insnsUnits=59, instructions=31, tries=0
        // type-ref: com.google.obf.gz
        // field-ref: com.google.obf.hj$2->c:int[]
        // invoke: android.view.ViewGroup.removeAllViews():void
        // invoke: com.google.obf.gz.a():java.util.List
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.type():com.google.ads.interactivemedia.v3.impl.data.CompanionData$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData$a.ordinal():int
        // invoke: android.view.ViewGroup.getContext():android.content.Context
        // invoke: com.google.obf.hj.a(android.content.Context, com.google.ads.interactivemedia.v3.impl.data.CompanionData, java.lang.String, java.util.List):android.view.View
        // invoke: android.view.ViewGroup.getContext():android.content.Context
        // invoke: com.google.obf.hj.a(android.content.Context, com.google.ads.interactivemedia.v3.impl.data.CompanionData, java.util.List):android.view.View
        // invoke: android.view.View.setTag(java.lang.Object):void
        // invoke: com.google.obf.gz.a(java.lang.String):void
        // invoke: android.view.ViewGroup.addView(android.view.View):void
    }
    private a(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void {
        // registers=8, insnsUnits=229, instructions=114, tries=1
        // const-string: "other"
        // const-string: "IMASDK"
        // const-string: "SDK_LOG:"
        // const-string: "Unrecognized log level: "
        // const-string: "Invalid logging message data: "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.hl
        // field-ref: com.google.obf.hj$2->b:int[]
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->ln:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->n:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->m:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->n:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->ln:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->ln:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->m:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->m:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->m:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->m:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->m:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->m:java.lang.String
        // field-ref: com.google.obf.hi$a->a:com.google.obf.hi$a
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->adUiStyle:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->adUiStyle:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->adTimeUpdateMs:long
        // field-ref: com.google.obf.hj->j:com.google.obf.hl
        // field-ref: com.google.obf.hj->k:boolean
        // field-ref: com.google.obf.hj->m:long
        // invoke: com.google.obf.hi$c.ordinal():int
        // invoke: com.google.obf.hj.a(java.lang.String, com.google.obf.hi$c):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.hi$a.valueOf(java.lang.String):com.google.obf.hi$a
        // invoke: com.google.obf.hl.<init>(long, com.google.obf.hi$a):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.hj.a(long, java.lang.String):void
        // invoke: com.google.obf.hj.d():void
    }
    private a(java.lang.String, com.google.obf.hi$c):void {
        // registers=5, insnsUnits=59, instructions=27, tries=0
        // const-string: "Illegal message type "
        // const-string: " received for "
        // const-string: " channel"
        // const-string: "IMASDK"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    private b(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=49, instructions=24, tries=0
        // const-string: " Caused by: "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private b(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void {
        // registers=10, insnsUnits=215, instructions=106, tries=0
        // const-string: "Display requested for invalid companion slot."
        // const-string: "Display companions message requires companions in data."
        // const-string: "Received displayContainer message: "
        // const-string: " for invalid session id: "
        // const-string: "IMASDK"
        // type-ref: com.google.obf.gx
        // type-ref: com.google.obf.hj$d
        // type-ref: com.google.obf.ht
        // type-ref: java.lang.String
        // type-ref: android.view.ViewGroup
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.CompanionData
        // type-ref: com.google.ads.interactivemedia.v3.api.CompanionAdSlot
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.hj->g:java.util.Map
        // field-ref: com.google.obf.hj->a:java.util.Map
        // field-ref: com.google.obf.hj->f:java.util.Map
        // field-ref: com.google.obf.hj$2->b:int[]
        // field-ref: com.google.obf.hi$b->displayContainer:com.google.obf.hi$b
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->companions:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->companions:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->companions:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INTERNAL_ERROR:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.hj->p:com.google.ads.interactivemedia.v3.api.AdsRenderingSettings
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->companions:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INTERNAL_ERROR:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.ht.b(com.google.obf.hi$c, com.google.ads.interactivemedia.v3.impl.data.l):boolean
        // invoke: com.google.obf.hi$c.ordinal():int
        // invoke: com.google.obf.hi$b.toString():java.lang.String
        // invoke: com.google.obf.hj.a(java.lang.String, com.google.obf.hi$c):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: com.google.obf.hj.a(com.google.obf.gx, java.util.Set):java.util.Map
        // invoke: com.google.obf.hj$d.a(java.util.Map):void
        // invoke: com.google.obf.hj$d.a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRenderingSettings.isRenderCompanions():boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.gx.a():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hj.a(android.view.ViewGroup, com.google.ads.interactivemedia.v3.impl.data.CompanionData, java.lang.String, com.google.ads.interactivemedia.v3.api.CompanionAdSlot):void
        // invoke: com.google.obf.hj$d.a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private c(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.obf.hj$e
        // field-ref: com.google.obf.hj->e:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->translation:java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hj$e.a(com.google.obf.hi$c, java.lang.String):void
    }
    private d():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.hj->k:boolean
        // field-ref: com.google.obf.hj->l:java.util.Queue
        // field-ref: com.google.obf.hj->i:com.google.obf.hk
        // field-ref: com.google.obf.hj->l:java.util.Queue
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: java.util.Queue.remove():java.lang.Object
        // invoke: com.google.obf.hk.a(com.google.obf.hi):void
    }
    private d(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void {
        // registers=11, insnsUnits=171, instructions=86, tries=0
        // const-string: "IMASDK"
        // const-string: "Received request message: "
        // const-string: " for invalid session id: "
        // const-string: "Stream initialized with streamId: "
        // const-string: "adsLoaded message did not contain cue points."
        // type-ref: com.google.obf.hj$b
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.google.obf.hj->d:java.util.Map
        // field-ref: com.google.obf.hj$2->b:int[]
        // field-ref: com.google.obf.hi$b->adsLoader:com.google.obf.hi$b
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->errorCode:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->errorMessage:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->innerError:java.lang.String
        // field-ref: com.google.obf.hj->j:com.google.obf.hl
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->streamId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->monitorAppLifecycle:boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->streamId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INTERNAL_ERROR:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.hj->j:com.google.obf.hl
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->adCuePoints:java.util.List
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->internalCuePoints:java.util.SortedSet
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->monitorAppLifecycle:boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.hi$c.ordinal():int
        // invoke: com.google.obf.hi$b.toString():java.lang.String
        // invoke: com.google.obf.hj.a(java.lang.String, com.google.obf.hi$c):void
        // invoke: com.google.obf.hj.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.obf.hj$b.a(java.lang.String, com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, int, java.lang.String):void
        // invoke: com.google.obf.hj$b.a(java.lang.String, com.google.obf.hl, java.lang.String, boolean):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.hj$b.a(java.lang.String, com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.hj$b.a(java.lang.String, com.google.obf.hl, java.util.List, java.util.SortedSet, boolean):void
    }
    private e(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void {
        // registers=5, insnsUnits=68, instructions=32, tries=0
        // const-string: "Received videoDisplay message: "
        // const-string: " for invalid session id: "
        // const-string: "IMASDK"
        // type-ref: com.google.obf.ht
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.hj->f:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.ht.a(com.google.obf.hi$c, com.google.ads.interactivemedia.v3.impl.data.l):boolean
    }
    private f(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void {
        // registers=16, insnsUnits=526, instructions=217, tries=0
        // const-string: "IMASDK"
        // const-string: "Received manager message: "
        // const-string: " for invalid session id: "
        // const-string: "adBreakTime"
        // const-string: "Ad loaded message requires adData"
        // const-string: "Ad loaded message did not contain adData."
        // type-ref: com.google.obf.hj$d
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: androidx.collection.ArrayMap
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.gn
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: java.util.ArrayList
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.j
        // type-ref: com.google.obf.hd
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // type-ref: com.google.obf.hj$c
        // field-ref: com.google.obf.hj->a:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->adData:com.google.ads.interactivemedia.v3.impl.data.b
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->adData:com.google.ads.interactivemedia.v3.impl.data.b
        // field-ref: com.google.obf.hj$2->b:int[]
        // field-ref: com.google.obf.hi$b->adsManager:com.google.obf.hi$b
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->AD_BREAK_ENDED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->AD_BREAK_STARTED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->AD_BREAK_READY:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.obf.hj$c->c:java.util.Map
        // field-ref: com.google.obf.hj$c->c:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->adBreakTime:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->AD_PROGRESS:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->currentTime:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->duration:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->adPosition:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->totalAds:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->adBreakDuration:double
        // field-ref: com.google.obf.hj$c->e:com.google.ads.interactivemedia.v3.api.AdProgressInfo
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->ICON_TAPPED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->clickThroughUrl:java.lang.String
        // field-ref: com.google.obf.hj$c->f:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->TAPPED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->CLICKED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->THIRD_QUARTILE:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->MIDPOINT:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->FIRST_QUARTILE:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->RESUMED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->PAUSED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->STARTED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->SKIPPED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->CUEPOINTS_CHANGED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.obf.hj$c->d:java.util.List
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->cuepoints:java.util.List
        // field-ref: com.google.obf.hj$c->d:java.util.List
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->ALL_ADS_COMPLETED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->COMPLETED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->CONTENT_RESUME_REQUESTED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->CONTENT_PAUSE_REQUESTED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->LOADED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INTERNAL_ERROR:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->PLAY:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->errorCode:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->errorMessage:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->innerError:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->LOG:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->logData:com.google.ads.interactivemedia.v3.impl.data.l$a
        // field-ref: com.google.obf.hj$c->c:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.hi$c.ordinal():int
        // invoke: com.google.obf.hi$b.toString():java.lang.String
        // invoke: com.google.obf.hj.a(java.lang.String, com.google.obf.hi$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.gn.<init>(double, double, int, int, double):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.impl.data.j.start():double
        // invoke: com.google.ads.interactivemedia.v3.impl.data.j.end():double
        // invoke: com.google.ads.interactivemedia.v3.impl.data.j.played():boolean
        // invoke: com.google.obf.hd.<init>(double, double, boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.hj$d.a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.hj.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.obf.hj$d.a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, int, java.lang.String):void
        // invoke: com.google.obf.hj$c.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.ads.interactivemedia.v3.impl.data.l$a.constructMap():java.util.Map
        // invoke: com.google.obf.hj$d.a(com.google.obf.hj$c):void
    }
    private g(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void {
        // registers=7, insnsUnits=174, instructions=83, tries=0
        // const-string: "Received monitor message: "
        // const-string: "IMASDK"
        // const-string: " for invalid session id: "
        // const-string: " for session id: "
        // const-string: " with no data"
        // type-ref: com.google.obf.hj$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.hj->c:java.util.Set
        // field-ref: com.google.obf.hj->b:java.util.Map
        // field-ref: com.google.obf.hj$2->b:int[]
        // field-ref: com.google.obf.hi$b->activityMonitor:com.google.obf.hi$b
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->queryId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->eventId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->vastEvent:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->queryId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->eventId:java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.hi$c.ordinal():int
        // invoke: com.google.obf.hi$b.toString():java.lang.String
        // invoke: com.google.obf.hj.a(java.lang.String, com.google.obf.hi$c):void
        // invoke: com.google.obf.hj$a.a(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.obf.hj$a.a(java.lang.String, java.lang.String):void
    }
    protected a(android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings):android.net.Uri {
        // registers=5, insnsUnits=93, instructions=45, tries=0
        // const-string: "sdk_version"
        // const-string: "a.3.7.4"
        // const-string: "hl"
        // const-string: "wvr"
        // const-string: "2"
        // const-string: "app"
        // const-string: "tcnfp"
        // type-ref: com.google.obf.eh
        // type-ref: com.google.obf.it
        // type-ref: com.google.obf.is
        // field-ref: com.google.obf.hj->h:android.content.Context
        // field-ref: com.google.obf.hj->n:com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration
        // field-ref: com.google.obf.hj->n:com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkSettings.getLanguage():java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: com.google.obf.eh.<init>():void
        // invoke: com.google.obf.it.<init>():void
        // invoke: com.google.obf.eh.a(com.google.obf.ex):com.google.obf.eh
        // invoke: com.google.obf.is.<init>():void
        // invoke: com.google.obf.eh.a(com.google.obf.ec):com.google.obf.eh
        // invoke: com.google.obf.eh.a():com.google.obf.eg
        // invoke: com.google.obf.eg.a(java.lang.Object):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
    }
    protected a(android.content.Context, com.google.ads.interactivemedia.v3.impl.data.CompanionData, java.lang.String, java.util.List):android.view.View {
        // registers=12, insnsUnits=15, instructions=10, tries=0
        // type-ref: com.google.obf.hh
        // invoke: com.google.obf.hh.<init>(android.content.Context, com.google.obf.hj, com.google.ads.interactivemedia.v3.impl.data.CompanionData, java.lang.String, java.util.List):void
        // invoke: com.google.obf.hh.a():void
    }
    protected a(android.content.Context, com.google.ads.interactivemedia.v3.impl.data.CompanionData, java.util.List):android.view.View {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.ha
        // invoke: com.google.obf.ha.<init>(android.content.Context, com.google.obf.hj, com.google.ads.interactivemedia.v3.impl.data.CompanionData, java.util.List):void
    }
    public a():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.obf.hj->m:long
        // field-ref: com.google.obf.hj->i:com.google.obf.hk
        // field-ref: com.google.obf.hj->o:java.lang.String
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.hk.a(java.lang.String):void
    }
    public a(com.google.ads.interactivemedia.v3.api.AdsRenderingSettings):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hj->p:com.google.ads.interactivemedia.v3.api.AdsRenderingSettings
    }
    public a(com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hj->g:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public a(com.google.obf.hi):void {
        // registers=7, insnsUnits=118, instructions=47, tries=0
        // const-string: "Unknown message channel: "
        // const-string: "IMASDK"
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.l
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.hj$2->a:int[]
        // invoke: com.google.obf.hi.c():java.lang.Object
        // invoke: com.google.obf.hi.d():java.lang.String
        // invoke: com.google.obf.hi.b():com.google.obf.hi$c
        // invoke: com.google.obf.hi.a():com.google.obf.hi$b
        // invoke: com.google.obf.hi$b.ordinal():int
        // invoke: com.google.obf.hi.a():com.google.obf.hi$b
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.hj.a(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void
        // invoke: com.google.obf.hj.c(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void
        // invoke: com.google.obf.hj.d(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void
        // invoke: com.google.obf.hj.e(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void
        // invoke: com.google.obf.hj.g(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void
        // invoke: com.google.obf.hj.f(com.google.obf.hi$c, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.l):void
    }
    public a(com.google.obf.hj$a, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hj->b:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public a(com.google.obf.hj$b, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hj->d:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public a(com.google.obf.hj$d, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hj->a:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public a(com.google.obf.hj$e, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hj->e:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public a(com.google.obf.ht, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hj->f:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public a(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hj->e:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public a(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=35, instructions=16, tries=0
        // const-string: "companionId"
        // type-ref: java.util.HashMap
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.hi$b->displayContainer:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->companionView:com.google.obf.hi$c
        // invoke: com.google.obf.jb.a(java.lang.String):boolean
        // invoke: com.google.obf.jb.a(java.lang.String):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public b():android.webkit.WebView {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.hj->i:com.google.obf.hk
        // invoke: com.google.obf.hk.a():android.webkit.WebView
    }
    public b(com.google.obf.hi):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.obf.hj->l:java.util.Queue
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: com.google.obf.hj.d():void
    }
    public b(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.obf.hj->b:java.util.Map
        // field-ref: com.google.obf.hj->c:java.util.Set
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public c():com.google.obf.hl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hj->j:com.google.obf.hl
    }
    public c(java.lang.String):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.google.obf.hj->a:java.util.Map
        // field-ref: com.google.obf.hj->g:java.util.Map
        // field-ref: com.google.obf.hj->f:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public d(java.lang.String):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.obf.hj$1
        // type-ref: java.lang.Void[]
        // invoke: java.lang.String.length():int
        // invoke: com.google.obf.hj$1.<init>(com.google.obf.hj, java.lang.String):void
        // invoke: com.google.obf.hj$1.execute(java.lang.Object[]):android.os.AsyncTask
    }
}
