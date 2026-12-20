package com.vungle.warren.ui.view;
// SourceFile: FullAdWidget.java from classes2.dex
public class FullAdWidget extends android.widget.RelativeLayout {
    private static final java.lang.String TAG;
    private final android.widget.ImageView closeButton;
    private final android.widget.ImageView ctaOverlay;
    private android.view.GestureDetector gestureDetector;
    private java.lang.Runnable hideSystemUiRunnable;
    android.view.ViewTreeObserver$OnGlobalLayoutListener immersiveModeListener;
    private final android.widget.RelativeLayout$LayoutParams matchParentLayoutParams;
    private final android.widget.ImageView muteButton;
    private com.vungle.warren.ui.view.FullAdWidget$OnItemClickListener onClickProxy;
    private android.media.MediaPlayer$OnCompletionListener onCompletionListener;
    private android.media.MediaPlayer$OnErrorListener onErrorListener;
    private android.media.MediaPlayer$OnPreparedListener onPreparedListener;
    private final android.widget.ImageView privacyOverlay;
    private final android.widget.ProgressBar progressBar;
    private android.view.View$OnClickListener proxyClickListener;
    private android.view.GestureDetector$SimpleOnGestureListener singleTapOnVideoListener;
    private int startPosition;
    public final android.widget.VideoView videoView;
    private final android.widget.RelativeLayout videoViewContainer;
    private java.util.Map viewToId;
    private android.webkit.WebView webView;
    private final android.view.Window window;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context, android.view.Window):void {
        // registers=9, insnsUnits=370, instructions=156, tries=0
        // const-string: "videoViewContainer"
        // const-string: "webView"
        // const-string: "closeButton"
        // const-string: "ctaOverlay"
        // type-ref: java.util.HashMap
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$2
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$7
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$8
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$1
        // type-ref: android.widget.VideoView
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$AudioContextWrapper
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.RelativeLayout
        // type-ref: android.view.GestureDetector
        // type-ref: android.widget.ProgressBar
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.ImageView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->viewToId:java.util.Map
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->singleTapOnVideoListener:android.view.GestureDetector$SimpleOnGestureListener
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->immersiveModeListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->proxyClickListener:android.view.View$OnClickListener
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->window:android.view.Window
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->matchParentLayoutParams:android.widget.RelativeLayout$LayoutParams
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->hideSystemUiRunnable:java.lang.Runnable
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoViewContainer:android.widget.RelativeLayout
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->singleTapOnVideoListener:android.view.GestureDetector$SimpleOnGestureListener
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->gestureDetector:android.view.GestureDetector
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->progressBar:android.widget.ProgressBar
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->muteButton:android.widget.ImageView
        // field-ref: com.vungle.warren.utility.ViewUtility$Asset->unMute:com.vungle.warren.utility.ViewUtility$Asset
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->closeButton:android.widget.ImageView
        // field-ref: com.vungle.warren.utility.ViewUtility$Asset->close:com.vungle.warren.utility.ViewUtility$Asset
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->ctaOverlay:android.widget.ImageView
        // field-ref: com.vungle.warren.utility.ViewUtility$Asset->cta:com.vungle.warren.utility.ViewUtility$Asset
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->privacyOverlay:android.widget.ImageView
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$2.<init>(com.vungle.warren.ui.view.FullAdWidget):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$7.<init>(com.vungle.warren.ui.view.FullAdWidget):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$8.<init>(com.vungle.warren.ui.view.FullAdWidget):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getResources():android.content.res.Resources
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$1.<init>(com.vungle.warren.ui.view.FullAdWidget):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$AudioContextWrapper.<init>(android.content.Context):void
        // invoke: android.widget.VideoView.<init>(android.content.Context):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.VideoView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: android.widget.RelativeLayout.setTag(java.lang.Object):void
        // invoke: android.widget.RelativeLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.GestureDetector.<init>(android.content.Context, android.view.GestureDetector$OnGestureListener):void
        // invoke: com.vungle.warren.utility.ViewUtility.getWebView(android.content.Context):android.webkit.WebView
        // invoke: android.webkit.WebView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.webkit.WebView.setTag(java.lang.Object):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.ProgressBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.ProgressBar.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.ProgressBar.setMax(int):void
        // invoke: android.widget.ProgressBar.setIndeterminate(boolean):void
        // invoke: android.widget.ProgressBar.setVisibility(int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.addView(android.view.View):void
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: android.widget.RelativeLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: com.vungle.warren.utility.ViewUtility.getBitmap(com.vungle.warren.utility.ViewUtility$Asset, android.content.Context):android.graphics.Bitmap
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
        // invoke: android.widget.ImageView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.addView(android.view.View):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.widget.ImageView.setTag(java.lang.Object):void
        // invoke: com.vungle.warren.utility.ViewUtility.getBitmap(com.vungle.warren.utility.ViewUtility$Asset, android.content.Context):android.graphics.Bitmap
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.ImageView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.addView(android.view.View):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.widget.ImageView.setTag(java.lang.Object):void
        // invoke: android.widget.ImageView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getContext():android.content.Context
        // invoke: com.vungle.warren.utility.ViewUtility.getBitmap(com.vungle.warren.utility.ViewUtility$Asset, android.content.Context):android.graphics.Bitmap
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.addView(android.view.View):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.widget.ImageView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.addView(android.view.View):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.bindListeners():void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.prepare():void
    }
    static access$000(com.vungle.warren.ui.view.FullAdWidget):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.view.FullAdWidget.hideSystemUi():void
    }
    static access$100(com.vungle.warren.ui.view.FullAdWidget):android.widget.RelativeLayout {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoViewContainer:android.widget.RelativeLayout
    }
    static access$1000(com.vungle.warren.ui.view.FullAdWidget):com.vungle.warren.ui.view.FullAdWidget$OnItemClickListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->onClickProxy:com.vungle.warren.ui.view.FullAdWidget$OnItemClickListener
    }
    static access$1100(com.vungle.warren.ui.view.FullAdWidget, android.view.View):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.ui.view.FullAdWidget.matchView(android.view.View):int
    }
    static access$200(com.vungle.warren.ui.view.FullAdWidget):android.view.View$OnClickListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->proxyClickListener:android.view.View$OnClickListener
    }
    static access$300(com.vungle.warren.ui.view.FullAdWidget):android.view.GestureDetector {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->gestureDetector:android.view.GestureDetector
    }
    static access$400(com.vungle.warren.ui.view.FullAdWidget):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->startPosition:int
    }
    static access$500(com.vungle.warren.ui.view.FullAdWidget):android.media.MediaPlayer$OnPreparedListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->onPreparedListener:android.media.MediaPlayer$OnPreparedListener
    }
    static access$600(com.vungle.warren.ui.view.FullAdWidget):android.widget.ImageView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->muteButton:android.widget.ImageView
    }
    static access$700(com.vungle.warren.ui.view.FullAdWidget):android.media.MediaPlayer$OnErrorListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->onErrorListener:android.media.MediaPlayer$OnErrorListener
    }
    static access$800(com.vungle.warren.ui.view.FullAdWidget):android.media.MediaPlayer$OnCompletionListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->onCompletionListener:android.media.MediaPlayer$OnCompletionListener
    }
    static access$900(com.vungle.warren.ui.view.FullAdWidget):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.view.FullAdWidget.removeImmersiveModeListener():void
    }
    private bindListener(android.view.View, int):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->viewToId:java.util.Map
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->proxyClickListener:android.view.View$OnClickListener
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
    }
    private bindListeners():void {
        // registers=4, insnsUnits=77, instructions=35, tries=0
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$3
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$4
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$5
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$6
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->closeButton:android.widget.ImageView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->ctaOverlay:android.widget.ImageView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->muteButton:android.widget.ImageView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->privacyOverlay:android.widget.ImageView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->viewToId:java.util.Map
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoViewContainer:android.widget.RelativeLayout
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoViewContainer:android.widget.RelativeLayout
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // invoke: com.vungle.warren.ui.view.FullAdWidget.bindListener(android.view.View, int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.bindListener(android.view.View, int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.bindListener(android.view.View, int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.bindListener(android.view.View, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ui.view.FullAdWidget$3.<init>(com.vungle.warren.ui.view.FullAdWidget):void
        // invoke: android.widget.RelativeLayout.setOnTouchListener(android.view.View$OnTouchListener):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$4.<init>(com.vungle.warren.ui.view.FullAdWidget):void
        // invoke: android.widget.VideoView.setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$5.<init>(com.vungle.warren.ui.view.FullAdWidget):void
        // invoke: android.widget.VideoView.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$6.<init>(com.vungle.warren.ui.view.FullAdWidget):void
        // invoke: android.widget.VideoView.setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void
    }
    private hideSystemUi():void {
        // registers=4, insnsUnits=49, instructions=25, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->window:android.view.Window
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->window:android.view.Window
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->window:android.view.Window
        // invoke: android.view.Window.setDecorFitsSystemWindows(boolean):void
        // invoke: android.view.Window.getInsetsController():android.view.WindowInsetsController
        // invoke: android.view.WindowInsets$Type.statusBars():int
        // invoke: android.view.WindowInsets$Type.navigationBars():int
        // invoke: android.view.WindowInsetsController.hide(int):void
        // invoke: android.view.WindowInsetsController.setSystemBarsBehavior(int):void
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.setSystemUiVisibility(int):void
    }
    private matchView(android.view.View):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->viewToId:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    private prepare():void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoViewContainer:android.widget.RelativeLayout
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setMediaPlaybackRequiresUserGesture(boolean):void
        // invoke: android.webkit.WebView.setVisibility(int):void
        // invoke: android.widget.RelativeLayout.setVisibility(int):void
    }
    private removeImmersiveModeListener():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->immersiveModeListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.removeOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
    public destroyWebView(long):void {
        // registers=7, insnsUnits=61, instructions=28, tries=0
        // const-string: "Android"
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable
        // type-ref: com.vungle.warren.utility.HandlerScheduler
        // type-ref: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // invoke: android.webkit.WebView.removeJavascriptInterface(java.lang.String):void
        // invoke: android.webkit.WebView.setWebChromeClient(android.webkit.WebChromeClient):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.removeView(android.view.View):void
        // invoke: android.webkit.WebView.removeAllViews():void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable.<init>(android.webkit.WebView):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable.run():void
        // invoke: com.vungle.warren.utility.HandlerScheduler.<init>():void
        // invoke: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable.<init>(android.webkit.WebView):void
        // invoke: com.vungle.warren.utility.HandlerScheduler.schedule(java.lang.Runnable, long):void
    }
    public getCurrentVideoPosition():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // invoke: android.widget.VideoView.getCurrentPosition():int
    }
    public getUrl():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // invoke: android.webkit.WebView.getUrl():java.lang.String
    }
    public getVideoDuration():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // invoke: android.widget.VideoView.getDuration():int
    }
    getWebView():android.webkit.WebView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
    }
    public hasWebView():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
    }
    public isVideoPlaying():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // invoke: android.widget.VideoView.isPlaying():boolean
    }
    public linkWebView(android.webkit.WebViewClient, com.vungle.warren.ui.JavascriptBridge):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "Android"
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // invoke: com.vungle.warren.ui.view.WebSettingsUtils.applyDefault(android.webkit.WebView):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: android.webkit.WebView.addJavascriptInterface(java.lang.Object, java.lang.String):void
    }
    public pausePlayback():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // invoke: android.widget.VideoView.pause():void
    }
    public pauseWeb():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->hideSystemUiRunnable:java.lang.Runnable
        // invoke: android.webkit.WebView.onPause():void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.removeImmersiveModeListener():void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.removeCallbacks(java.lang.Runnable):boolean
    }
    public playVideo(android.net.Uri, int):void {
        // registers=5, insnsUnits=51, instructions=23, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoViewContainer:android.widget.RelativeLayout
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.utility.ViewUtility$Asset->privacy:com.vungle.warren.utility.ViewUtility$Asset
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->privacyOverlay:android.widget.ImageView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->privacyOverlay:android.widget.ImageView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->progressBar:android.widget.ProgressBar
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->progressBar:android.widget.ProgressBar
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // invoke: android.widget.RelativeLayout.setVisibility(int):void
        // invoke: android.widget.VideoView.setVideoURI(android.net.Uri):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getContext():android.content.Context
        // invoke: com.vungle.warren.utility.ViewUtility.getBitmap(com.vungle.warren.utility.ViewUtility$Asset, android.content.Context):android.graphics.Bitmap
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ProgressBar.setVisibility(int):void
        // invoke: android.widget.VideoView.getDuration():int
        // invoke: android.widget.ProgressBar.setMax(int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.startPlayback(int):boolean
    }
    public release(long):void {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // invoke: android.widget.VideoView.stopPlayback():void
        // invoke: android.widget.VideoView.setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void
        // invoke: android.widget.VideoView.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
        // invoke: android.widget.VideoView.setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void
        // invoke: android.widget.VideoView.suspend():void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.destroyWebView(long):void
    }
    public resumeWeb():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->hideSystemUiRunnable:java.lang.Runnable
        // invoke: android.webkit.WebView.onResume():void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.post(java.lang.Runnable):boolean
    }
    public setCtaEnabled(boolean):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->ctaOverlay:android.widget.ImageView
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    public setImmersiveMode():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->immersiveModeListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
    public setMuted(boolean):void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // field-ref: com.vungle.warren.utility.ViewUtility$Asset->mute:com.vungle.warren.utility.ViewUtility$Asset
        // field-ref: com.vungle.warren.utility.ViewUtility$Asset->unMute:com.vungle.warren.utility.ViewUtility$Asset
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->muteButton:android.widget.ImageView
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getContext():android.content.Context
        // invoke: com.vungle.warren.utility.ViewUtility.getBitmap(com.vungle.warren.utility.ViewUtility$Asset, android.content.Context):android.graphics.Bitmap
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getContext():android.content.Context
        // invoke: com.vungle.warren.utility.ViewUtility.getBitmap(com.vungle.warren.utility.ViewUtility$Asset, android.content.Context):android.graphics.Bitmap
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
    }
    public setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->onCompletionListener:android.media.MediaPlayer$OnCompletionListener
    }
    public setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->onErrorListener:android.media.MediaPlayer$OnErrorListener
    }
    public setOnItemClickListener(com.vungle.warren.ui.view.FullAdWidget$OnItemClickListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->onClickProxy:com.vungle.warren.ui.view.FullAdWidget$OnItemClickListener
    }
    public setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->onPreparedListener:android.media.MediaPlayer$OnPreparedListener
    }
    public setProgress(int, float):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->progressBar:android.widget.ProgressBar
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->progressBar:android.widget.ProgressBar
        // invoke: android.widget.ProgressBar.setMax(int):void
        // invoke: android.widget.ProgressBar.setProgress(int):void
    }
    public showCloseButton(boolean):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->closeButton:android.widget.ImageView
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    public showWebsite(java.lang.String):void {
        // registers=5, insnsUnits=77, instructions=34, tries=0
        // const-string: "loadJs: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->TAG:java.lang.String
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoViewContainer:android.widget.RelativeLayout
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoViewContainer:android.widget.RelativeLayout
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->progressBar:android.widget.ProgressBar
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->closeButton:android.widget.ImageView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->muteButton:android.widget.ImageView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->ctaOverlay:android.widget.ImageView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->privacyOverlay:android.widget.ImageView
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
        // invoke: android.webkit.WebView.setVisibility(int):void
        // invoke: android.widget.RelativeLayout.setVisibility(int):void
        // invoke: android.widget.RelativeLayout.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.ProgressBar.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    public startPlayback(int):boolean {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->startPosition:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->startPosition:int
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // invoke: android.widget.VideoView.isPlaying():boolean
        // invoke: android.widget.VideoView.requestFocus():boolean
        // invoke: android.widget.VideoView.seekTo(int):void
        // invoke: android.widget.VideoView.start():void
        // invoke: android.widget.VideoView.isPlaying():boolean
    }
    public stopPlayback():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->videoView:android.widget.VideoView
        // invoke: android.widget.VideoView.stopPlayback():void
    }
    public updateWindow():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->window:android.view.Window
        // field-ref: com.vungle.warren.ui.view.FullAdWidget->window:android.view.Window
        // invoke: android.view.Window.setFlags(int, int):void
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.setBackgroundColor(int):void
    }
}
