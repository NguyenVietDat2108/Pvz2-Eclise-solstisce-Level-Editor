package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcmk extends android.webkit.WebChromeClient {
    private final com.google.android.gms.internal.ads.zzcml zza;

    public <init>(com.google.android.gms.internal.ads.zzcml):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcmk->zza:com.google.android.gms.internal.ads.zzcml
        // invoke: android.webkit.WebChromeClient.<init>():void
    }
    private static final zzb(android.webkit.WebView):android.content.Context {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcml
        // type-ref: com.google.android.gms.internal.ads.zzcml
        // invoke: android.webkit.WebView.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzcml.zzj():android.app.Activity
        // invoke: com.google.android.gms.internal.ads.zzcml.getContext():android.content.Context
    }
    public final onCloseWindow(android.webkit.WebView):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // const-string: "Tried to close a WebView that wasn't an AdWebView."
        // const-string: "Tried to close an AdWebView not associated with an overlay."
        // type-ref: com.google.android.gms.internal.ads.zzcml
        // type-ref: com.google.android.gms.internal.ads.zzcml
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzN():com.google.android.gms.ads.internal.overlay.zzl
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.overlay.zzl.zzb():void
    }
    public final onConsoleMessage(android.webkit.ConsoleMessage):boolean {
        // registers=8, insnsUnits=133, instructions=66, tries=0
        // const-string: "JS: "
        // const-string: " ("
        // const-string: ":"
        // const-string: ")"
        // const-string: "Application Cache"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzcmj->zza:int[]
        // invoke: android.webkit.ConsoleMessage.message():java.lang.String
        // invoke: android.webkit.ConsoleMessage.sourceId():java.lang.String
        // invoke: android.webkit.ConsoleMessage.lineNumber():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: android.webkit.WebChromeClient.onConsoleMessage(android.webkit.ConsoleMessage):boolean
        // invoke: android.webkit.ConsoleMessage.messageLevel():android.webkit.ConsoleMessage$MessageLevel
        // invoke: android.webkit.ConsoleMessage$MessageLevel.ordinal():int
        // invoke: com.google.android.gms.ads.internal.util.zze.zzh(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzh(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: android.webkit.WebChromeClient.onConsoleMessage(android.webkit.ConsoleMessage):boolean
    }
    public final onCreateWindow(android.webkit.WebView, boolean, boolean, android.os.Message):boolean {
        // registers=5, insnsUnits=38, instructions=18, tries=0
        // type-ref: android.webkit.WebView$WebViewTransport
        // type-ref: android.webkit.WebView
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcmk->zza:com.google.android.gms.internal.ads.zzcml
        // field-ref: com.google.android.gms.internal.ads.zzcmk->zza:com.google.android.gms.internal.ads.zzcml
        // invoke: android.webkit.WebView.getContext():android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzcml.zzS():android.webkit.WebViewClient
        // invoke: com.google.android.gms.internal.ads.zzcml.zzS():android.webkit.WebViewClient
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: android.webkit.WebView$WebViewTransport.setWebView(android.webkit.WebView):void
        // invoke: android.os.Message.sendToTarget():void
    }
    public final onExceededDatabaseQuota(java.lang.String, java.lang.String, long, long, long, android.webkit.WebStorage$QuotaUpdater):void {
        // registers=13, insnsUnits=64, instructions=35, tries=0
        // invoke: android.webkit.WebStorage$QuotaUpdater.updateQuota(long):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: android.webkit.WebStorage$QuotaUpdater.updateQuota(long):void
    }
    public final onGeolocationPermissionsShowPrompt(java.lang.String, android.webkit.GeolocationPermissions$Callback):void {
        // registers=6, insnsUnits=45, instructions=24, tries=0
        // const-string: "android.permission.ACCESS_FINE_LOCATION"
        // const-string: "android.permission.ACCESS_COARSE_LOCATION"
        // field-ref: com.google.android.gms.internal.ads.zzcmk->zza:com.google.android.gms.internal.ads.zzcml
        // field-ref: com.google.android.gms.internal.ads.zzcmk->zza:com.google.android.gms.internal.ads.zzcml
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.internal.ads.zzcml.getContext():android.content.Context
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzE(android.content.Context, java.lang.String):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.internal.ads.zzcml.getContext():android.content.Context
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzE(android.content.Context, java.lang.String):boolean
        // invoke: android.webkit.GeolocationPermissions$Callback.invoke(java.lang.String, boolean, boolean):void
    }
    public final onHideCustomView():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // const-string: "Could not get ad overlay when hiding custom view."
        // field-ref: com.google.android.gms.internal.ads.zzcmk->zza:com.google.android.gms.internal.ads.zzcml
        // invoke: com.google.android.gms.internal.ads.zzcml.zzN():com.google.android.gms.ads.internal.overlay.zzl
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.overlay.zzl.zzc():void
    }
    public final onJsAlert(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean {
        // registers=14, insnsUnits=18, instructions=13, tries=0
        // const-string: "alert"
        // invoke: com.google.android.gms.internal.ads.zzcmk.zzb(android.webkit.WebView):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzcmk.zza(android.content.Context, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.webkit.JsResult, android.webkit.JsPromptResult, boolean):boolean
    }
    public final onJsBeforeUnload(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean {
        // registers=14, insnsUnits=18, instructions=13, tries=0
        // const-string: "onBeforeUnload"
        // invoke: com.google.android.gms.internal.ads.zzcmk.zzb(android.webkit.WebView):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzcmk.zza(android.content.Context, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.webkit.JsResult, android.webkit.JsPromptResult, boolean):boolean
    }
    public final onJsConfirm(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean {
        // registers=14, insnsUnits=18, instructions=13, tries=0
        // const-string: "confirm"
        // invoke: com.google.android.gms.internal.ads.zzcmk.zzb(android.webkit.WebView):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzcmk.zza(android.content.Context, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.webkit.JsResult, android.webkit.JsPromptResult, boolean):boolean
    }
    public final onJsPrompt(android.webkit.WebView, java.lang.String, java.lang.String, java.lang.String, android.webkit.JsPromptResult):boolean {
        // registers=15, insnsUnits=18, instructions=13, tries=0
        // const-string: "prompt"
        // invoke: com.google.android.gms.internal.ads.zzcmk.zzb(android.webkit.WebView):android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzcmk.zza(android.content.Context, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.webkit.JsResult, android.webkit.JsPromptResult, boolean):boolean
    }
    public final onReachedMaxAppCacheSize(long, long, android.webkit.WebStorage$QuotaUpdater):void {
        // registers=8, insnsUnits=22, instructions=11, tries=0
        // invoke: android.webkit.WebStorage$QuotaUpdater.updateQuota(long):void
        // invoke: android.webkit.WebStorage$QuotaUpdater.updateQuota(long):void
    }
    public final onShowCustomView(android.view.View, int, android.webkit.WebChromeClient$CustomViewCallback):void {
        // registers=5, insnsUnits=24, instructions=11, tries=0
        // const-string: "Could not get ad overlay when showing custom view."
        // field-ref: com.google.android.gms.internal.ads.zzcmk->zza:com.google.android.gms.internal.ads.zzcml
        // invoke: com.google.android.gms.internal.ads.zzcml.zzN():com.google.android.gms.ads.internal.overlay.zzl
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: android.webkit.WebChromeClient$CustomViewCallback.onCustomViewHidden():void
        // invoke: com.google.android.gms.ads.internal.overlay.zzl.zzx(android.view.View, android.webkit.WebChromeClient$CustomViewCallback):void
        // invoke: com.google.android.gms.ads.internal.overlay.zzl.zzw(int):void
    }
    public final onShowCustomView(android.view.View, android.webkit.WebChromeClient$CustomViewCallback):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcmk.onShowCustomView(android.view.View, int, android.webkit.WebChromeClient$CustomViewCallback):void
    }
    protected final zza(android.content.Context, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.webkit.JsResult, android.webkit.JsPromptResult, boolean):boolean {
        // registers=12, insnsUnits=221, instructions=101, tries=1
        // const-string: "window."
        // const-string: "('"
        // const-string: "')"
        // const-string: "Fail to display Dialog."
        // type-ref: java.lang.StringBuilder
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: android.widget.LinearLayout
        // type-ref: android.widget.TextView
        // type-ref: android.widget.EditText
        // type-ref: com.google.android.gms.internal.ads.zzcmi
        // type-ref: com.google.android.gms.internal.ads.zzcmh
        // type-ref: com.google.android.gms.internal.ads.zzcmg
        // type-ref: com.google.android.gms.internal.ads.zzcmf
        // type-ref: com.google.android.gms.internal.ads.zzcme
        // type-ref: com.google.android.gms.internal.ads.zzcmd
        // field-ref: com.google.android.gms.internal.ads.zzcmk->zza:com.google.android.gms.internal.ads.zzcml
        // field-ref: com.google.android.gms.internal.ads.zzcmk->zza:com.google.android.gms.internal.ads.zzcml
        // field-ref: com.google.android.gms.internal.ads.zzcmk->zza:com.google.android.gms.internal.ads.zzcml
        // invoke: com.google.android.gms.internal.ads.zzcml.zzR():com.google.android.gms.internal.ads.zzcnz
        // invoke: com.google.android.gms.internal.ads.zzcml.zzR():com.google.android.gms.internal.ads.zzcnz
        // invoke: com.google.android.gms.internal.ads.zzcnz.zzc():com.google.android.gms.ads.internal.zzb
        // invoke: com.google.android.gms.internal.ads.zzcml.zzR():com.google.android.gms.internal.ads.zzcnz
        // invoke: com.google.android.gms.internal.ads.zzcnz.zzc():com.google.android.gms.ads.internal.zzb
        // invoke: com.google.android.gms.ads.internal.zzb.zzb():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.zzb.zzc(java.lang.String):void
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
        // invoke: android.widget.LinearLayout.setOrientation(int):void
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.EditText.<init>(android.content.Context):void
        // invoke: android.widget.EditText.setText(java.lang.CharSequence):void
        // invoke: android.widget.LinearLayout.addView(android.view.View):void
        // invoke: android.widget.LinearLayout.addView(android.view.View):void
        // invoke: android.app.AlertDialog$Builder.setView(android.view.View):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.internal.ads.zzcmi.<init>(android.webkit.JsPromptResult, android.widget.EditText):void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(int, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.internal.ads.zzcmh.<init>(android.webkit.JsPromptResult):void
        // invoke: android.app.AlertDialog$Builder.setNegativeButton(int, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.internal.ads.zzcmg.<init>(android.webkit.JsPromptResult):void
        // invoke: android.app.AlertDialog$Builder.setOnCancelListener(android.content.DialogInterface$OnCancelListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: android.app.AlertDialog.show():void
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.internal.ads.zzcmf.<init>(android.webkit.JsResult):void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(int, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.internal.ads.zzcme.<init>(android.webkit.JsResult):void
        // invoke: android.app.AlertDialog$Builder.setNegativeButton(int, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.internal.ads.zzcmd.<init>(android.webkit.JsResult):void
        // invoke: android.app.AlertDialog$Builder.setOnCancelListener(android.content.DialogInterface$OnCancelListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: android.app.AlertDialog.show():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
    }
}
