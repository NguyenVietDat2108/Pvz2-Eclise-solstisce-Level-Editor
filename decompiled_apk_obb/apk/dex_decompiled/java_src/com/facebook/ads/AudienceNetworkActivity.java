package com.facebook.ads;
// SourceFile: AudienceNetworkActivity.java from classes.dex
public class AudienceNetworkActivity extends android.app.Activity {
    private com.facebook.ads.internal.api.AudienceNetworkActivityApi mAudienceNetworkActivityApi;
    private final com.facebook.ads.internal.api.AudienceNetworkActivityApi mAudienceNetworkActivityParentApi;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.AudienceNetworkActivity$1
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityParentApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: android.app.Activity.<init>():void
        // invoke: com.facebook.ads.AudienceNetworkActivity$1.<init>(com.facebook.ads.AudienceNetworkActivity):void
    }
    static access$001(com.facebook.ads.AudienceNetworkActivity, android.os.Bundle):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
    }
    static access$1001(com.facebook.ads.AudienceNetworkActivity, android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.app.Activity.onTouchEvent(android.view.MotionEvent):boolean
    }
    static access$101(com.facebook.ads.AudienceNetworkActivity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.onStart():void
    }
    static access$1101(com.facebook.ads.AudienceNetworkActivity, int, int, android.content.Intent):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.onActivityResult(int, int, android.content.Intent):void
    }
    static access$201(com.facebook.ads.AudienceNetworkActivity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.onPause():void
    }
    static access$301(com.facebook.ads.AudienceNetworkActivity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.onResume():void
    }
    static access$401(com.facebook.ads.AudienceNetworkActivity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.onStop():void
    }
    static access$501(com.facebook.ads.AudienceNetworkActivity, android.os.Bundle):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.onSaveInstanceState(android.os.Bundle):void
    }
    static access$601(com.facebook.ads.AudienceNetworkActivity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.finish():void
    }
    static access$701(com.facebook.ads.AudienceNetworkActivity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.onDestroy():void
    }
    static access$801(com.facebook.ads.AudienceNetworkActivity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.onBackPressed():void
    }
    static access$901(com.facebook.ads.AudienceNetworkActivity, android.content.res.Configuration):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.onConfigurationChanged(android.content.res.Configuration):void
    }
    public finish():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.finish(int):void
    }
    protected onActivityResult(int, int, android.content.Intent):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onActivityResult(int, int, android.content.Intent):void
    }
    public onBackPressed():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onBackPressed():void
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onConfigurationChanged(android.content.res.Configuration):void
    }
    public onCreate(android.os.Bundle):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityParentApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAudienceNetworkActivity(com.facebook.ads.AudienceNetworkActivity, com.facebook.ads.internal.api.AudienceNetworkActivityApi):com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onCreate(android.os.Bundle):void
    }
    protected onDestroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onDestroy():void
    }
    public onPause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onPause():void
    }
    public onResume():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onResume():void
    }
    public onSaveInstanceState(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onSaveInstanceState(android.os.Bundle):void
    }
    public onStart():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onStart():void
    }
    protected onStop():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onStop():void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.AudienceNetworkActivity->mAudienceNetworkActivityApi:com.facebook.ads.internal.api.AudienceNetworkActivityApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkActivityApi.onTouchEvent(android.view.MotionEvent):boolean
    }
}
