package com.popcap.pcsp.marketing;
// SourceFile: GoogleImaDriver.java from classes2.dex
public class GoogleImaDriver {
    private static final java.lang.String TAG;
    private android.app.Activity mActivity;
    private java.lang.Long mDriver;

    public <init>(android.app.Activity):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.popcap.pcsp.marketing.GoogleImaDriver->mActivity:android.app.Activity
        // field-ref: com.popcap.pcsp.marketing.GoogleImaDriver->mDriver:java.lang.Long
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.app.Activity, long):void {
        // registers=4, insnsUnits=28, instructions=12, tries=0
        // type-ref: com.popcap.pcsp.marketing.GoogleImaDriver$1
        // type-ref: com.popcap.pcsp.marketing.GoogleImaDriver$2
        // field-ref: com.popcap.pcsp.marketing.GoogleImaDriver->mActivity:android.app.Activity
        // field-ref: com.popcap.pcsp.marketing.GoogleImaDriver->mDriver:java.lang.Long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.popcap.pcsp.marketing.GoogleImaDriver$1.<init>(com.popcap.pcsp.marketing.GoogleImaDriver):void
        // invoke: com.popcap.pcsp.marketing.GoogleImaDriver.setLoadAdCallback(com.popcap.pcsp.marketing.ima.GoogleImaAgent$LoadAdCallback):void
        // invoke: com.popcap.pcsp.marketing.GoogleImaDriver$2.<init>(com.popcap.pcsp.marketing.GoogleImaDriver):void
        // invoke: com.popcap.pcsp.marketing.GoogleImaDriver.setShowAdCallback(com.popcap.pcsp.marketing.ima.GoogleImaAgent$ShowAdCallback):void
    }
    static access$000(com.popcap.pcsp.marketing.GoogleImaDriver):java.lang.Long {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.pcsp.marketing.GoogleImaDriver->mDriver:java.lang.Long
    }
    static access$100(com.popcap.pcsp.marketing.GoogleImaDriver, long, boolean):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.pcsp.marketing.GoogleImaDriver.notifyAdLoaded(long, boolean):void
    }
    static access$200(com.popcap.pcsp.marketing.GoogleImaDriver, long):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.pcsp.marketing.GoogleImaDriver.notifyAdClicked(long):void
    }
    static access$300(com.popcap.pcsp.marketing.GoogleImaDriver, long):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.pcsp.marketing.GoogleImaDriver.notifyAdClosed(long):void
    }
    static access$400(com.popcap.pcsp.marketing.GoogleImaDriver):android.app.Activity {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.pcsp.marketing.GoogleImaDriver->mActivity:android.app.Activity
    }
    private native notifyAdClicked(long):void {
    }
    private native notifyAdClosed(long):void {
    }
    private native notifyAdLoaded(long, boolean):void {
    }
    public LoadAd(java.lang.String):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "GoogleImaDriver"
        // const-string: "Loading interactive ad"
        // type-ref: com.popcap.pcsp.marketing.GoogleImaDriver$3
        // field-ref: com.popcap.pcsp.marketing.GoogleImaDriver->mActivity:android.app.Activity
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.popcap.pcsp.marketing.GoogleImaDriver$3.<init>(com.popcap.pcsp.marketing.GoogleImaDriver, java.lang.String):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
    }
    public ShowAd():boolean {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "GoogleImaDriver"
        // const-string: "Starting interactive ad"
        // type-ref: com.popcap.pcsp.marketing.GoogleImaDriver$4
        // field-ref: com.popcap.pcsp.marketing.GoogleImaDriver->mActivity:android.app.Activity
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.popcap.pcsp.marketing.GoogleImaDriver$4.<init>(com.popcap.pcsp.marketing.GoogleImaDriver):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
    }
    public setLoadAdCallback(com.popcap.pcsp.marketing.ima.GoogleImaAgent$LoadAdCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.setLoadAdCallback(com.popcap.pcsp.marketing.ima.GoogleImaAgent$LoadAdCallback):void
    }
    public setShowAdCallback(com.popcap.pcsp.marketing.ima.GoogleImaAgent$ShowAdCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.setShowAdCallback(com.popcap.pcsp.marketing.ima.GoogleImaAgent$ShowAdCallback):void
    }
}
