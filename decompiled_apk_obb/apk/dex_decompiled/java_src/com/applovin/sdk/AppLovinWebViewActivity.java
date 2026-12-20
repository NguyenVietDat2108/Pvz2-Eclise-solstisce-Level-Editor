package com.applovin.sdk;
// from classes.dex
public class AppLovinWebViewActivity extends android.app.Activity {
    public static final java.lang.String EVENT_DISMISSED_VIA_BACK_BUTTON;
    public static final java.lang.String INTENT_EXTRA_KEY_IMMERSIVE_MODE_ON;
    public static final java.lang.String INTENT_EXTRA_KEY_SDK_KEY;
    private java.lang.String a;
    private android.webkit.WebView b;
    private com.applovin.sdk.AppLovinWebViewActivity$EventListener c;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.<init>():void
    }
    static a(com.applovin.sdk.AppLovinWebViewActivity):com.applovin.sdk.AppLovinWebViewActivity$EventListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->c:com.applovin.sdk.AppLovinWebViewActivity$EventListener
    }
    public loadUrl(java.lang.String, com.applovin.sdk.AppLovinWebViewActivity$EventListener):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->c:com.applovin.sdk.AppLovinWebViewActivity$EventListener
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->b:android.webkit.WebView
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->a:java.lang.String
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
    }
    public onBackPressed():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "dismissed_via_back_button"
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->c:com.applovin.sdk.AppLovinWebViewActivity$EventListener
        // invoke: com.applovin.sdk.AppLovinWebViewActivity$EventListener.onReceivedEvent(java.lang.String):void
        // invoke: android.app.Activity.onBackPressed():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=5, insnsUnits=152, instructions=71, tries=1
        // const-string: "sdk_key"
        // const-string: "AppLovinWebViewActivity"
        // const-string: "No SDK key specified"
        // const-string: "immersive_mode_on"
        // const-string: "Failed to initialize WebView."
        // type-ref: com.applovin.sdk.AppLovinSdkSettings
        // type-ref: android.webkit.WebView
        // type-ref: com.applovin.sdk.AppLovinWebViewActivity$1
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->b:android.webkit.WebView
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->b:android.webkit.WebView
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->b:android.webkit.WebView
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->b:android.webkit.WebView
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->b:android.webkit.WebView
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->b:android.webkit.WebView
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->a:java.lang.String
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->b:android.webkit.WebView
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity->a:java.lang.String
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: com.applovin.sdk.AppLovinWebViewActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinWebViewActivity.finish():void
        // invoke: com.applovin.sdk.AppLovinWebViewActivity.getApplicationContext():android.content.Context
        // invoke: com.applovin.sdk.AppLovinSdkSettings.<init>(android.content.Context):void
        // invoke: com.applovin.sdk.AppLovinWebViewActivity.getApplicationContext():android.content.Context
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(java.lang.String, com.applovin.sdk.AppLovinSdkSettings, android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: com.applovin.sdk.AppLovinWebViewActivity.setContentView(android.view.View):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setSupportMultipleWindows(boolean):void
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: android.webkit.WebView.setVerticalScrollBarEnabled(boolean):void
        // invoke: android.webkit.WebView.setHorizontalScrollBarEnabled(boolean):void
        // invoke: android.webkit.WebView.setScrollBarStyle(int):void
        // invoke: com.applovin.sdk.AppLovinWebViewActivity$1.<init>(com.applovin.sdk.AppLovinWebViewActivity, com.applovin.impl.sdk.k):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.applovin.sdk.AppLovinWebViewActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: com.applovin.sdk.AppLovinWebViewActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.setSystemUiVisibility(int):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
