package com.applovin.impl.adview;
// from classes.dex
public class AppLovinVideoViewV2 extends android.view.SurfaceView implements android.widget.MediaController$MediaPlayerControl {
    private final android.media.MediaPlayer$OnCompletionListener A;
    private final android.media.MediaPlayer$OnInfoListener B;
    private final android.media.MediaPlayer$OnErrorListener C;
    private final android.media.MediaPlayer$OnBufferingUpdateListener D;
    private final android.media.MediaPlayer$OnSeekCompleteListener E;
    private final com.applovin.impl.sdk.r a;
    private final com.applovin.impl.sdk.a.g$d b;
    private final com.applovin.impl.sdk.k c;
    private android.net.Uri d;
    private int e;
    private int f;
    private android.view.SurfaceHolder g;
    private android.media.MediaPlayer h;
    private int i;
    private int j;
    private int k;
    private int l;
    private int m;
    private android.media.MediaPlayer$OnCompletionListener n;
    private android.media.MediaPlayer$OnPreparedListener o;
    private int p;
    private android.media.MediaPlayer$OnErrorListener q;
    private android.media.MediaPlayer$OnInfoListener r;
    private int s;
    private boolean t;
    private boolean u;
    private boolean v;
    private android.media.AudioManager w;
    private int x;
    private final android.media.MediaPlayer$OnVideoSizeChangedListener y;
    private final android.media.MediaPlayer$OnPreparedListener z;

    public <init>(com.applovin.impl.sdk.a.g$d, android.content.Context, com.applovin.impl.sdk.k):void {
        // registers=7, insnsUnits=111, instructions=51, tries=0
        // const-string: "audio"
        // type-ref: com.applovin.impl.adview.AppLovinVideoViewV2$3
        // type-ref: com.applovin.impl.adview.AppLovinVideoViewV2$4
        // type-ref: com.applovin.impl.adview.AppLovinVideoViewV2$5
        // type-ref: com.applovin.impl.adview.AppLovinVideoViewV2$6
        // type-ref: com.applovin.impl.adview.AppLovinVideoViewV2$7
        // type-ref: com.applovin.impl.adview.AppLovinVideoViewV2$8
        // type-ref: com.applovin.impl.adview.AppLovinVideoViewV2$9
        // type-ref: android.media.AudioManager
        // type-ref: com.applovin.impl.adview.AppLovinVideoViewV2$1
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->e:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->f:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->g:android.view.SurfaceHolder
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->x:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->y:android.media.MediaPlayer$OnVideoSizeChangedListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->z:android.media.MediaPlayer$OnPreparedListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->A:android.media.MediaPlayer$OnCompletionListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->B:android.media.MediaPlayer$OnInfoListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->C:android.media.MediaPlayer$OnErrorListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->D:android.media.MediaPlayer$OnBufferingUpdateListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->E:android.media.MediaPlayer$OnSeekCompleteListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->b:com.applovin.impl.sdk.a.g$d
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->w:android.media.AudioManager
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->e:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->f:int
        // invoke: android.view.SurfaceView.<init>(android.content.Context):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2$3.<init>(com.applovin.impl.adview.AppLovinVideoViewV2):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2$4.<init>(com.applovin.impl.adview.AppLovinVideoViewV2):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2$5.<init>(com.applovin.impl.adview.AppLovinVideoViewV2):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2$6.<init>(com.applovin.impl.adview.AppLovinVideoViewV2):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2$7.<init>(com.applovin.impl.adview.AppLovinVideoViewV2):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2$8.<init>(com.applovin.impl.adview.AppLovinVideoViewV2):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2$9.<init>(com.applovin.impl.adview.AppLovinVideoViewV2):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.getHolder():android.view.SurfaceHolder
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2$1.<init>(com.applovin.impl.adview.AppLovinVideoViewV2):void
        // invoke: android.view.SurfaceHolder.addCallback(android.view.SurfaceHolder$Callback):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.setFocusable(boolean):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.setFocusableInTouchMode(boolean):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.requestFocus():boolean
    }
    static a(com.applovin.impl.adview.AppLovinVideoViewV2, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->l:int
    }
    static a(com.applovin.impl.adview.AppLovinVideoViewV2, android.view.SurfaceHolder):android.view.SurfaceHolder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->g:android.view.SurfaceHolder
    }
    static a(com.applovin.impl.adview.AppLovinVideoViewV2):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
    }
    private a():void {
        // registers=8, insnsUnits=178, instructions=83, tries=1
        // const-string: "AppLovinVideoView"
        // const-string: "Opening video"
        // const-string: "Using existing MediaPlayer"
        // const-string: "Unable to open video: "
        // type-ref: android.media.MediaPlayer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->d:android.net.Uri
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->g:android.view.SurfaceHolder
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->i:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->i:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->z:android.media.MediaPlayer$OnPreparedListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->y:android.media.MediaPlayer$OnVideoSizeChangedListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->A:android.media.MediaPlayer$OnCompletionListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->C:android.media.MediaPlayer$OnErrorListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->B:android.media.MediaPlayer$OnInfoListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->D:android.media.MediaPlayer$OnBufferingUpdateListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->E:android.media.MediaPlayer$OnSeekCompleteListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->p:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->d:android.net.Uri
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->g:android.view.SurfaceHolder
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->e:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->d:android.net.Uri
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->e:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->f:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->C:android.media.MediaPlayer$OnErrorListener
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.media.MediaPlayer.start():void
        // invoke: android.media.MediaPlayer.<init>():void
        // invoke: android.media.MediaPlayer.setAudioSessionId(int):void
        // invoke: android.media.MediaPlayer.getAudioSessionId():int
        // invoke: android.media.MediaPlayer.setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void
        // invoke: android.media.MediaPlayer.setOnVideoSizeChangedListener(android.media.MediaPlayer$OnVideoSizeChangedListener):void
        // invoke: android.media.MediaPlayer.setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void
        // invoke: android.media.MediaPlayer.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
        // invoke: android.media.MediaPlayer.setOnInfoListener(android.media.MediaPlayer$OnInfoListener):void
        // invoke: android.media.MediaPlayer.setOnBufferingUpdateListener(android.media.MediaPlayer$OnBufferingUpdateListener):void
        // invoke: android.media.MediaPlayer.setOnSeekCompleteListener(android.media.MediaPlayer$OnSeekCompleteListener):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.getContext():android.content.Context
        // invoke: android.media.MediaPlayer.setDataSource(android.content.Context, android.net.Uri, java.util.Map):void
        // invoke: android.media.MediaPlayer.setDisplay(android.view.SurfaceHolder):void
        // invoke: android.media.MediaPlayer.setScreenOnWhilePlaying(boolean):void
        // invoke: android.media.MediaPlayer.prepareAsync():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: android.media.MediaPlayer$OnErrorListener.onError(android.media.MediaPlayer, int, int):boolean
    }
    static a(com.applovin.impl.adview.AppLovinVideoViewV2, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->t:boolean
    }
    static b(com.applovin.impl.adview.AppLovinVideoViewV2, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->m:int
    }
    static b(com.applovin.impl.adview.AppLovinVideoViewV2):android.media.MediaPlayer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
    }
    private b():boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->e:int
    }
    static b(com.applovin.impl.adview.AppLovinVideoViewV2, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->u:boolean
    }
    static c(com.applovin.impl.adview.AppLovinVideoViewV2, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->j:int
    }
    static c(com.applovin.impl.adview.AppLovinVideoViewV2):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.a():void
    }
    static c(com.applovin.impl.adview.AppLovinVideoViewV2, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->v:boolean
    }
    static d(com.applovin.impl.adview.AppLovinVideoViewV2):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->f:int
    }
    static d(com.applovin.impl.adview.AppLovinVideoViewV2, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->k:int
    }
    static e(com.applovin.impl.adview.AppLovinVideoViewV2):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->j:int
    }
    static e(com.applovin.impl.adview.AppLovinVideoViewV2, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->e:int
    }
    static f(com.applovin.impl.adview.AppLovinVideoViewV2):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->k:int
    }
    static f(com.applovin.impl.adview.AppLovinVideoViewV2, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->f:int
    }
    static g(com.applovin.impl.adview.AppLovinVideoViewV2):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->s:int
    }
    static g(com.applovin.impl.adview.AppLovinVideoViewV2, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->p:int
    }
    static h(com.applovin.impl.adview.AppLovinVideoViewV2):android.media.MediaPlayer$OnPreparedListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->o:android.media.MediaPlayer$OnPreparedListener
    }
    static i(com.applovin.impl.adview.AppLovinVideoViewV2):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->l:int
    }
    static j(com.applovin.impl.adview.AppLovinVideoViewV2):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->m:int
    }
    static k(com.applovin.impl.adview.AppLovinVideoViewV2):android.media.MediaPlayer$OnCompletionListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->n:android.media.MediaPlayer$OnCompletionListener
    }
    static l(com.applovin.impl.adview.AppLovinVideoViewV2):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->x:int
    }
    static m(com.applovin.impl.adview.AppLovinVideoViewV2):android.media.AudioManager {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->w:android.media.AudioManager
    }
    static n(com.applovin.impl.adview.AppLovinVideoViewV2):android.media.MediaPlayer$OnInfoListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->r:android.media.MediaPlayer$OnInfoListener
    }
    static o(com.applovin.impl.adview.AppLovinVideoViewV2):android.media.MediaPlayer$OnErrorListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->q:android.media.MediaPlayer$OnErrorListener
    }
    public canPause():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->t:boolean
    }
    public canSeekBackward():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->u:boolean
    }
    public canSeekForward():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->v:boolean
    }
    public getAudioSessionId():int {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->i:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->i:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->i:int
        // invoke: android.media.MediaPlayer.<init>():void
        // invoke: android.media.MediaPlayer.getAudioSessionId():int
        // invoke: android.media.MediaPlayer.release():void
    }
    public getBufferPercentage():int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->p:int
    }
    public getCurrentPosition():int {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.b():boolean
        // invoke: android.media.MediaPlayer.getCurrentPosition():int
    }
    public getDuration():int {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.b():boolean
        // invoke: android.media.MediaPlayer.getDuration():int
    }
    public isPlaying():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.b():boolean
        // invoke: android.media.MediaPlayer.isPlaying():boolean
    }
    protected onMeasure(int, int):void {
        // registers=11, insnsUnits=120, instructions=72, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->j:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->k:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->j:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->k:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->j:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->k:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->b:com.applovin.impl.sdk.a.g$d
        // field-ref: com.applovin.impl.sdk.a.g$d->a:com.applovin.impl.sdk.a.g$d
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->j:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->k:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->k:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->j:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->b:com.applovin.impl.sdk.a.g$d
        // field-ref: com.applovin.impl.sdk.a.g$d->b:com.applovin.impl.sdk.a.g$d
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->j:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->k:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->k:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->j:int
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.getDefaultSize(int, int):int
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.getDefaultSize(int, int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.setMeasuredDimension(int, int):void
    }
    public pause():void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // const-string: "AppLovinVideoView"
        // const-string: "Pausing video"
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->f:int
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.b():boolean
        // invoke: android.media.MediaPlayer.isPlaying():boolean
        // invoke: android.media.MediaPlayer.pause():void
    }
    public resume():void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "AppLovinVideoView"
        // const-string: "Resuming video"
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.a():void
    }
    public seekAndStart(long):void {
        // registers=6, insnsUnits=46, instructions=21, tries=0
        // const-string: "Seeking and starting to "
        // const-string: "ms..."
        // const-string: "AppLovinVideoView"
        // const-string: "Media player unavailable"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.media.MediaPlayer.seekTo(int):void
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public seekTo(int):void {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // const-string: "Seeking to "
        // const-string: "ms"
        // const-string: "AppLovinVideoView"
        // const-string: "Seek delayed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->s:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.b():boolean
        // invoke: android.media.MediaPlayer.seekTo(int):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->n:android.media.MediaPlayer$OnCompletionListener
    }
    public setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->q:android.media.MediaPlayer$OnErrorListener
    }
    public setOnInfoListener(android.media.MediaPlayer$OnInfoListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->r:android.media.MediaPlayer$OnInfoListener
    }
    public setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->o:android.media.MediaPlayer$OnPreparedListener
    }
    public setVideoURI(android.net.Uri):void {
        // registers=5, insnsUnits=39, instructions=17, tries=0
        // const-string: "Setting video uri: "
        // const-string: "AppLovinVideoView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->d:android.net.Uri
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->s:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.a():void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.requestLayout():void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.invalidate():void
    }
    public start():void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // const-string: "AppLovinVideoView"
        // const-string: "Starting video"
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->f:int
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.b():boolean
        // invoke: android.media.MediaPlayer.start():void
    }
    public stopPlayback():void {
        // registers=6, insnsUnits=75, instructions=36, tries=0
        // const-string: "AppLovinVideoView"
        // const-string: "Stopping playback"
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.e.y
        // type-ref: com.applovin.impl.adview.AppLovinVideoViewV2$2
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->h:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->e:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->f:int
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->w:android.media.AudioManager
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eK:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->c:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.media.MediaPlayer.stop():void
        // invoke: android.media.AudioManager.abandonAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener):int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2$2.<init>(com.applovin.impl.adview.AppLovinVideoViewV2, android.media.MediaPlayer):void
        // invoke: com.applovin.impl.sdk.e.y.<init>(com.applovin.impl.sdk.k, java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
        // invoke: android.media.MediaPlayer.release():void
    }
}
