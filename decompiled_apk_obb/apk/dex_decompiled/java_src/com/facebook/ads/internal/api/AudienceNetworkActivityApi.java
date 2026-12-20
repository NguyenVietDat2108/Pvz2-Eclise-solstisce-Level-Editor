package com.facebook.ads.internal.api;
// SourceFile: AudienceNetworkActivityApi.java from classes.dex
public  abstract interface AudienceNetworkActivityApi {
    public static final int EXTERNAL_FINISH_REASON;

    public abstract finish(int):void {
    }
    public abstract onActivityResult(int, int, android.content.Intent):void {
    }
    public abstract onBackPressed():void {
    }
    public abstract onConfigurationChanged(android.content.res.Configuration):void {
    }
    public abstract onCreate(android.os.Bundle):void {
    }
    public abstract onDestroy():void {
    }
    public abstract onPause():void {
    }
    public abstract onResume():void {
    }
    public abstract onSaveInstanceState(android.os.Bundle):void {
    }
    public abstract onStart():void {
    }
    public abstract onStop():void {
    }
    public abstract onTouchEvent(android.view.MotionEvent):boolean {
    }
}
