package com.vungle.warren.ui.view;
// SourceFile: BaseAdView.java from classes2.dex
public abstract class BaseAdView implements com.vungle.warren.ui.contract.AdContract$AdView {
    protected final java.lang.String TAG;
    private final com.vungle.warren.ui.CloseDelegate closeDelegate;
    protected final android.content.Context context;
    protected android.app.Dialog currentDialog;
    protected android.os.Handler handler;
    private final com.vungle.warren.ui.OrientationDelegate orientationDelegate;
    protected final com.vungle.warren.ui.view.FullAdWidget view;

    public <init>(android.content.Context, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.OrientationDelegate, com.vungle.warren.ui.CloseDelegate):void {
        // registers=7, insnsUnits=33, instructions=16, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.vungle.warren.ui.view.BaseAdView->handler:android.os.Handler
        // field-ref: com.vungle.warren.ui.view.BaseAdView->TAG:java.lang.String
        // field-ref: com.vungle.warren.ui.view.BaseAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.BaseAdView->context:android.content.Context
        // field-ref: com.vungle.warren.ui.view.BaseAdView->orientationDelegate:com.vungle.warren.ui.OrientationDelegate
        // field-ref: com.vungle.warren.ui.view.BaseAdView->closeDelegate:com.vungle.warren.ui.CloseDelegate
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->closeDelegate:com.vungle.warren.ui.CloseDelegate
        // invoke: com.vungle.warren.ui.CloseDelegate.close():void
    }
    public destroyAdView(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.release(long):void
    }
    protected getDialogDismissListener():android.content.DialogInterface$OnDismissListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.ui.view.BaseAdView$2
        // invoke: com.vungle.warren.ui.view.BaseAdView$2.<init>(com.vungle.warren.ui.view.BaseAdView):void
    }
    public getWebsiteUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getUrl():java.lang.String
    }
    public hasWebView():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.hasWebView():boolean
    }
    public isDialogVisible():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->currentDialog:android.app.Dialog
    }
    public open(java.lang.String, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void {
        // registers=6, insnsUnits=53, instructions=23, tries=0
        // const-string: "Opening "
        // const-string: "Cannot open url "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.view.BaseAdView->TAG:java.lang.String
        // field-ref: com.vungle.warren.ui.view.BaseAdView->context:android.content.Context
        // field-ref: com.vungle.warren.ui.view.BaseAdView->TAG:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.ExternalRouter.launch(java.lang.String, android.content.Context, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public pauseWeb():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.pauseWeb():void
    }
    public refreshDialogIfVisible():void {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // type-ref: com.vungle.warren.ui.view.BaseAdView$3
        // field-ref: com.vungle.warren.ui.view.BaseAdView->currentDialog:android.app.Dialog
        // field-ref: com.vungle.warren.ui.view.BaseAdView->currentDialog:android.app.Dialog
        // field-ref: com.vungle.warren.ui.view.BaseAdView->currentDialog:android.app.Dialog
        // invoke: com.vungle.warren.ui.view.BaseAdView.isDialogVisible():boolean
        // invoke: com.vungle.warren.ui.view.BaseAdView$3.<init>(com.vungle.warren.ui.view.BaseAdView):void
        // invoke: android.app.Dialog.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
        // invoke: android.app.Dialog.dismiss():void
        // invoke: android.app.Dialog.show():void
    }
    public removeWebView():void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.destroyWebView(long):void
    }
    public resumeWeb():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.resumeWeb():void
    }
    public setImmersiveMode():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.setImmersiveMode():void
    }
    public setOrientation(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->orientationDelegate:com.vungle.warren.ui.OrientationDelegate
        // invoke: com.vungle.warren.ui.OrientationDelegate.setOrientation(int):void
    }
    public showCloseButton():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.view.BaseAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.showCloseButton(boolean):void
    }
    public showDialog(java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.content.DialogInterface$OnClickListener):void {
        // registers=10, insnsUnits=75, instructions=33, tries=0
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: android.view.ContextThemeWrapper
        // type-ref: com.vungle.warren.ui.view.BaseAdView$1
        // type-ref: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy
        // field-ref: com.vungle.warren.ui.view.BaseAdView->context:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->theme:int
        // field-ref: com.vungle.warren.ui.view.BaseAdView->currentDialog:android.app.Dialog
        // field-ref: com.vungle.warren.ui.view.BaseAdView->currentDialog:android.app.Dialog
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.view.ContextThemeWrapper.<init>(android.content.Context, int):void
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: com.vungle.warren.ui.view.BaseAdView.getDialogDismissListener():android.content.DialogInterface$OnDismissListener
        // invoke: com.vungle.warren.ui.view.BaseAdView$1.<init>(com.vungle.warren.ui.view.BaseAdView, android.content.DialogInterface$OnClickListener):void
        // invoke: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy.<init>(android.content.DialogInterface$OnClickListener, android.content.DialogInterface$OnDismissListener):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setNegativeButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setCancelable(boolean):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy.access$000(com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy, android.app.Dialog):void
        // invoke: android.app.Dialog.show():void
    }
}
