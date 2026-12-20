package com.applovin.impl.adview.activity.b;
// from classes.dex
class f$b implements android.media.MediaPlayer$OnCompletionListener, android.media.MediaPlayer$OnErrorListener, android.media.MediaPlayer$OnInfoListener, android.media.MediaPlayer$OnPreparedListener, com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener {
    final com.applovin.impl.adview.activity.b.f a;

    private <init>(com.applovin.impl.adview.activity.b.f):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.applovin.impl.adview.activity.b.f, com.applovin.impl.adview.activity.b.f$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.activity.b.f$b.<init>(com.applovin.impl.adview.activity.b.f):void
    }
    public onClick(android.view.View, android.graphics.PointF):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // invoke: com.applovin.impl.adview.activity.b.f.a(android.graphics.PointF):void
    }
    public onCompletion(android.media.MediaPlayer):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Video completed"
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.f.a(com.applovin.impl.adview.activity.b.f, boolean):boolean
        // invoke: com.applovin.impl.adview.activity.b.f.w():void
    }
    public onError(android.media.MediaPlayer, int, int):boolean {
        // registers=6, insnsUnits=44, instructions=19, tries=0
        // const-string: "Video view error ("
        // const-string: ","
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.adview.activity.b.f.c(java.lang.String):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.start():void
    }
    public onInfo(android.media.MediaPlayer, int, int):boolean {
        // registers=6, insnsUnits=147, instructions=69, tries=0
        // const-string: "MediaPlayer Info: ("
        // const-string: ", "
        // const-string: ")"
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f->e:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f->s:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f->o:com.applovin.impl.sdk.b.b
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.f.e(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.a
        // invoke: com.applovin.impl.adview.activity.b.f.e(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.a
        // invoke: com.applovin.impl.adview.a.a():void
        // invoke: com.applovin.impl.sdk.d.d.g():void
        // invoke: com.applovin.impl.adview.k.a():void
        // invoke: com.applovin.impl.adview.activity.b.f.h(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.n
        // invoke: com.applovin.impl.adview.activity.b.f.b(com.applovin.impl.adview.activity.b.f):void
        // invoke: com.applovin.impl.adview.activity.b.f.e(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.a
        // invoke: com.applovin.impl.adview.activity.b.f.e(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.a
        // invoke: com.applovin.impl.adview.a.b():void
        // invoke: com.applovin.impl.sdk.b.b.d():boolean
        // invoke: com.applovin.impl.adview.activity.b.f.c():void
        // invoke: com.applovin.impl.adview.activity.b.f.e(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.a
        // invoke: com.applovin.impl.adview.activity.b.f.e(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.a
        // invoke: com.applovin.impl.adview.a.b():void
    }
    public onPrepared(android.media.MediaPlayer):void {
        // registers=5, insnsUnits=80, instructions=37, tries=0
        // const-string: "MediaPlayer prepared: "
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f->t:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f->u:long
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f$b->a:com.applovin.impl.adview.activity.b.f
        // invoke: com.applovin.impl.adview.activity.b.f.a(com.applovin.impl.adview.activity.b.f, android.media.MediaPlayer):android.media.MediaPlayer
        // invoke: com.applovin.impl.adview.activity.b.f.f(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.activity.b.f$b
        // invoke: android.media.MediaPlayer.setOnInfoListener(android.media.MediaPlayer$OnInfoListener):void
        // invoke: com.applovin.impl.adview.activity.b.f.f(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.activity.b.f$b
        // invoke: android.media.MediaPlayer.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
        // invoke: android.media.MediaPlayer.setVolume(float, float):void
        // invoke: android.media.MediaPlayer.getDuration():int
        // invoke: com.applovin.impl.adview.activity.b.f.s():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.adview.activity.b.f.g(com.applovin.impl.adview.activity.b.f):android.media.MediaPlayer
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
}
