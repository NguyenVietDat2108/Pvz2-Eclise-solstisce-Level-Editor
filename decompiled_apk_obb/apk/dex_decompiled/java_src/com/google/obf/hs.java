package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hs implements com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer$VideoStreamPlayerCallback, com.google.obf.hn$b, com.google.obf.ht {
    private com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer a;
    private com.google.obf.hj b;
    private final com.google.obf.hq c;
    private com.google.obf.hc d;
    private com.google.obf.gs e;
    private java.lang.String f;
    private java.lang.String g;

    public <init>(java.lang.String, com.google.obf.hl, com.google.obf.hj, com.google.obf.hq, com.google.ads.interactivemedia.v3.api.StreamDisplayContainer, java.lang.String, android.content.Context):void {
        // registers=18, insnsUnits=16, instructions=12, tries=0
        // invoke: com.google.obf.hs.<init>(java.lang.String, com.google.obf.hl, com.google.obf.hj, com.google.obf.hq, com.google.ads.interactivemedia.v3.api.StreamDisplayContainer, java.lang.String, com.google.obf.hc, com.google.obf.gs, android.content.Context):void
    }
    public <init>(java.lang.String, com.google.obf.hl, com.google.obf.hj, com.google.obf.hq, com.google.ads.interactivemedia.v3.api.StreamDisplayContainer, java.lang.String, com.google.obf.hc, com.google.obf.gs, android.content.Context):void {
        // registers=20, insnsUnits=84, instructions=46, tries=1
        // const-string: "IMASDK"
        // const-string: "Error creating ad UI: "
        // const-string: "Server-side ad insertion player was not provided."
        // type-ref: com.google.obf.hc
        // type-ref: com.google.obf.gs
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // field-ref: com.google.obf.hs->a:com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // field-ref: com.google.obf.hs->c:com.google.obf.hq
        // field-ref: com.google.obf.hs->f:java.lang.String
        // field-ref: com.google.obf.hs->b:com.google.obf.hj
        // field-ref: com.google.obf.hs->g:java.lang.String
        // field-ref: com.google.obf.hs->d:com.google.obf.hc
        // field-ref: com.google.obf.hs->d:com.google.obf.hc
        // field-ref: com.google.obf.hs->e:com.google.obf.gs
        // field-ref: com.google.obf.hs->e:com.google.obf.gs
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INVALID_ARGUMENTS:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.ads.interactivemedia.v3.api.StreamDisplayContainer.getVideoStreamPlayer():com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // invoke: com.google.obf.hl.a():long
        // invoke: com.google.obf.hc.<init>(com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider, long):void
        // invoke: com.google.obf.gs.<init>(java.lang.String, com.google.obf.hl, com.google.obf.hj, com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, android.content.Context):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
    }
    private a(com.google.obf.hi$c, java.lang.Object):void {
        // registers=7, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.hs->b:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->videoDisplay:com.google.obf.hi$b
        // field-ref: com.google.obf.hs->f:java.lang.String
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public a(java.lang.String):java.lang.String {
        // registers=8, insnsUnits=164, instructions=82, tries=0
        // const-string: "\\s+"
        // const-string: ""
        // const-string: "http://www.dom.com/path?"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.obf.hs->g:java.lang.String
        // field-ref: com.google.obf.hs->g:java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.obf.id.a(android.net.Uri):java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.clearQuery():android.net.Uri$Builder
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.obf.id.a(android.net.Uri):java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.id.a(java.util.Map):java.lang.String
        // invoke: android.net.Uri$Builder.encodedQuery(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
    }
    public a():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hs->e:com.google.obf.gs
        // invoke: com.google.obf.gs.a():void
    }
    public a(com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hi$c->timeupdate:com.google.obf.hi$c
        // invoke: com.google.obf.hs.a(com.google.obf.hi$c, java.lang.Object):void
    }
    public a(com.google.ads.interactivemedia.v3.impl.data.b):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hs->e:com.google.obf.gs
        // invoke: com.google.obf.gs.a(com.google.ads.interactivemedia.v3.impl.data.b):void
    }
    public a(boolean):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.obf.hs->d:com.google.obf.hc
        // field-ref: com.google.obf.hs->e:com.google.obf.gs
        // field-ref: com.google.obf.hs->d:com.google.obf.hc
        // invoke: com.google.obf.hc.a(com.google.obf.hn$b):void
        // invoke: com.google.obf.hc.a(com.google.obf.hn$b):void
    }
    public a(com.google.obf.hi$c, com.google.ads.interactivemedia.v3.impl.data.l):boolean {
        // registers=8, insnsUnits=60, instructions=30, tries=0
        // const-string: "Load message must contain video url."
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // field-ref: com.google.obf.hs$1->a:int[]
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->streamUrl:java.lang.String
        // field-ref: com.google.obf.hs->d:com.google.obf.hc
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->streamUrl:java.lang.String
        // field-ref: com.google.obf.hs->a:com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->subtitles:java.util.List
        // field-ref: com.google.obf.hs->c:com.google.obf.hq
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INTERNAL_ERROR:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // invoke: com.google.obf.hi$c.ordinal():int
        // invoke: com.google.obf.hc.b():void
        // invoke: com.google.obf.hs.a(java.lang.String):java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer.loadUrl(java.lang.String, java.util.List):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.hq.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
    }
    public b():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hs->a:com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer.onAdBreakStarted():void
    }
    public b(com.google.obf.hi$c, com.google.ads.interactivemedia.v3.impl.data.l):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public c():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hs->a:com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer.onAdBreakEnded():void
    }
    public d():void {
        // registers=4, insnsUnits=44, instructions=20, tries=0
        // const-string: "SDK_DEBUG"
        // const-string: "Destroying StreamVideoDisplay"
        // field-ref: com.google.obf.hs->a:com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // field-ref: com.google.obf.hs->b:com.google.obf.hj
        // field-ref: com.google.obf.hs->d:com.google.obf.hc
        // field-ref: com.google.obf.hs->d:com.google.obf.hc
        // field-ref: com.google.obf.hs->e:com.google.obf.gs
        // field-ref: com.google.obf.hs->d:com.google.obf.hc
        // field-ref: com.google.obf.hs->d:com.google.obf.hc
        // field-ref: com.google.obf.hs->e:com.google.obf.gs
        // field-ref: com.google.obf.hs->e:com.google.obf.gs
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.hs.g():void
        // invoke: com.google.obf.hc.c():void
        // invoke: com.google.obf.hc.b(com.google.obf.hn$b):void
        // invoke: com.google.obf.hc.b(com.google.obf.hn$b):void
        // invoke: com.google.obf.gs.b():void
    }
    public e():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public f():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hs->a:com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer.addCallback(com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer$VideoStreamPlayerCallback):void
    }
    public g():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hs->a:com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer.removeCallback(com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer$VideoStreamPlayerCallback):void
    }
    public getAdProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.hs->a:com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer.getContentProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
    }
    public onAdError(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onUserTextReceived(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.hi$c->timedMetadata:com.google.obf.hi$c
        // invoke: com.google.obf.hs$a.create(java.lang.String):com.google.obf.hs$a
        // invoke: com.google.obf.hs.a(com.google.obf.hi$c, java.lang.Object):void
    }
}
