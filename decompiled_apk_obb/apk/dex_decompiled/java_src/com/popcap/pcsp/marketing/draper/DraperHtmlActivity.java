package com.popcap.pcsp.marketing.draper;
// SourceFile: DraperHtmlActivity.java from classes2.dex
public class DraperHtmlActivity extends android.app.Activity {
    private long mNativePtr;
    private android.webkit.WebView mWebview;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.<init>():void
    }
    public static ShowHtml(android.app.Activity, java.lang.String, long):void {
        // registers=6, insnsUnits=21, instructions=9, tries=0
        // const-string: "HTML"
        // const-string: "JNI_DRIVER"
        // type-ref: android.content.Intent
        // type-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, long):android.content.Intent
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
    }
    static access$000(com.popcap.pcsp.marketing.draper.DraperHtmlActivity):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity->mNativePtr:long
    }
    static access$100(com.popcap.pcsp.marketing.draper.DraperHtmlActivity, long):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.pcsp.marketing.draper.DraperHtmlActivity.notifyHtmlClicked(long):void
    }
    private native notifyHtmlClicked(long):void {
    }
    private native notifyHtmlClosed(long):void {
    }
    public onBackPressed():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity->mWebview:android.webkit.WebView
        // field-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity->mWebview:android.webkit.WebView
        // invoke: android.webkit.WebView.canGoBack():boolean
        // invoke: android.webkit.WebView.goBack():void
        // invoke: android.app.Activity.onBackPressed():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=7, insnsUnits=69, instructions=32, tries=0
        // const-string: "HTML"
        // const-string: "JNI_DRIVER"
        // const-string: "text/html"
        // type-ref: android.webkit.WebView
        // type-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity$1
        // field-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity->mNativePtr:long
        // field-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity->mWebview:android.webkit.WebView
        // field-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity->mWebview:android.webkit.WebView
        // field-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity->mWebview:android.webkit.WebView
        // field-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity->mWebview:android.webkit.WebView
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: com.popcap.pcsp.marketing.draper.DraperHtmlActivity.requestWindowFeature(int):boolean
        // invoke: com.popcap.pcsp.marketing.draper.DraperHtmlActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.popcap.pcsp.marketing.draper.DraperHtmlActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getLongExtra(java.lang.String, long):long
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: com.popcap.pcsp.marketing.draper.DraperHtmlActivity$1.<init>(com.popcap.pcsp.marketing.draper.DraperHtmlActivity):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: android.webkit.WebView.loadData(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.popcap.pcsp.marketing.draper.DraperHtmlActivity.setContentView(android.view.View):void
    }
    protected onDestroy():void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.popcap.pcsp.marketing.draper.DraperHtmlActivity->mNativePtr:long
        // invoke: android.app.Activity.onDestroy():void
        // invoke: com.popcap.pcsp.marketing.draper.DraperHtmlActivity.notifyHtmlClosed(long):void
    }
}
