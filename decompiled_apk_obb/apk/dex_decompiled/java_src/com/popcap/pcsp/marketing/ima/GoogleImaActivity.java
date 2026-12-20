package com.popcap.pcsp.marketing.ima;
// SourceFile: GoogleImaActivity.java from classes2.dex
public class GoogleImaActivity extends android.app.Activity {
    private android.widget.FrameLayout mVideoHolder;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.<init>():void
    }
    public onBackPressed():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=4, insnsUnits=33, instructions=14, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaActivity->mVideoHolder:android.widget.FrameLayout
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaActivity->mVideoHolder:android.widget.FrameLayout
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getPlayer():com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.savePosition():void
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: android.app.Activity.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.restorePosition():void
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.play():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=4, insnsUnits=66, instructions=30, tries=0
        // type-ref: android.widget.FrameLayout
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaActivity->mVideoHolder:android.widget.FrameLayout
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaActivity->mVideoHolder:android.widget.FrameLayout
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaActivity->mVideoHolder:android.widget.FrameLayout
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaActivity.requestWindowFeature(int):boolean
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.attachActivity(android.app.Activity):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getPlayer():com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaActivity.addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.start():boolean
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getPlayer():com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.restorePosition():void
    }
    protected onDestroy():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaActivity->mVideoHolder:android.widget.FrameLayout
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getPlayer():com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.savePosition():void
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: android.app.Activity.onDestroy():void
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=5, insnsUnits=18, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaActivity.onBackPressed():void
        // invoke: android.app.Activity.onKeyDown(int, android.view.KeyEvent):boolean
    }
    protected onPause():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: android.app.Activity.onPause():void
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.pause():void
    }
    protected onResume():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: android.app.Activity.onResume():void
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.resume():void
    }
    protected onSaveInstanceState(android.os.Bundle):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getPlayer():com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.savePosition():void
        // invoke: android.app.Activity.onSaveInstanceState(android.os.Bundle):void
    }
}
