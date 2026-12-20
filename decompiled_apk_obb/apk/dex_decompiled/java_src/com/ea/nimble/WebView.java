package com.ea.nimble;
// SourceFile: WebView.java from classes.dex
public class WebView extends android.app.Activity {
    private static com.ea.nimble.WebViewCallback s_callback;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.<init>():void
    }
    static access$000():com.ea.nimble.WebViewCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.WebView->s_callback:com.ea.nimble.WebViewCallback
    }
    static access$002(com.ea.nimble.WebViewCallback):com.ea.nimble.WebViewCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.WebView->s_callback:com.ea.nimble.WebViewCallback
    }
    public static showAuthView(java.lang.String, java.lang.String, com.ea.nimble.WebViewCallback):void {
        // registers=6, insnsUnits=27, instructions=12, tries=0
        // const-string: "Oauth_URL"
        // const-string: "Redirect_URL"
        // type-ref: android.content.Intent
        // type-ref: com.ea.nimble.WebView
        // field-ref: com.ea.nimble.WebView->s_callback:com.ea.nimble.WebViewCallback
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
    }
    public onBackPressed():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: ""
        // field-ref: com.ea.nimble.WebView->s_callback:com.ea.nimble.WebViewCallback
        // field-ref: com.ea.nimble.WebView->s_callback:com.ea.nimble.WebViewCallback
        // invoke: com.ea.nimble.WebViewCallback.callback(java.lang.String):void
        // invoke: android.app.Activity.onBackPressed():void
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: android.content.res.Configuration->orientation:int
        // field-ref: android.content.res.Configuration->orientation:int
        // invoke: android.app.Activity.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: com.ea.nimble.WebView.setRequestedOrientation(int):void
        // invoke: com.ea.nimble.WebView.setRequestedOrientation(int):void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=6, insnsUnits=140, instructions=65, tries=0
        // const-string: "Redirect_URL"
        // const-string: "Oauth_URL"
        // const-string: ""
        // type-ref: android.widget.RelativeLayout
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.webkit.WebView
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: com.ea.nimble.WebView$1
        // field-ref: android.content.res.Configuration->orientation:int
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.webkit.WebView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: com.ea.nimble.WebView.setRequestedOrientation(int):void
        // invoke: com.ea.nimble.WebView.getIntent():android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.WebView.getIntent():android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: com.ea.nimble.WebView.getIntent():android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.ea.nimble.WebView$1.<init>(com.ea.nimble.WebView, java.lang.String):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View):void
        // invoke: com.ea.nimble.WebView.setContentView(android.view.View):void
    }
}
