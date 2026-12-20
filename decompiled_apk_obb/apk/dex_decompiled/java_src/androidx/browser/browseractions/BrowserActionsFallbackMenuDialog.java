package androidx.browser.browseractions;
// SourceFile: BrowserActionsFallbackMenuDialog.java from classes.dex
class BrowserActionsFallbackMenuDialog extends android.app.Dialog {
    private static final long ENTER_ANIMATION_DURATION_MS;
    private static final long EXIT_ANIMATION_DURATION_MS;
    private final android.view.View mContentView;

    <init>(android.content.Context, android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog->mContentView:android.view.View
        // invoke: android.app.Dialog.<init>(android.content.Context):void
    }
    static access$001(androidx.browser.browseractions.BrowserActionsFallbackMenuDialog):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Dialog.dismiss():void
    }
    private startAnimation(boolean):void {
        // registers=7, insnsUnits=70, instructions=35, tries=0
        // type-ref: androidx.interpolator.view.animation.LinearOutSlowInInterpolator
        // type-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog$1
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog->mContentView:android.view.View
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog->mContentView:android.view.View
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog->mContentView:android.view.View
        // invoke: android.view.View.setScaleX(float):void
        // invoke: android.view.View.setScaleY(float):void
        // invoke: android.view.View.animate():android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.scaleX(float):android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.scaleY(float):android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.setDuration(long):android.view.ViewPropertyAnimator
        // invoke: androidx.interpolator.view.animation.LinearOutSlowInInterpolator.<init>():void
        // invoke: android.view.ViewPropertyAnimator.setInterpolator(android.animation.TimeInterpolator):android.view.ViewPropertyAnimator
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog$1.<init>(androidx.browser.browseractions.BrowserActionsFallbackMenuDialog, boolean):void
        // invoke: android.view.ViewPropertyAnimator.setListener(android.animation.Animator$AnimatorListener):android.view.ViewPropertyAnimator
        // invoke: android.view.ViewPropertyAnimator.start():void
    }
    public dismiss():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog.startAnimation(boolean):void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog.dismiss():void
    }
    public show():void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // type-ref: android.graphics.drawable.ColorDrawable
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog.getWindow():android.view.Window
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: android.view.Window.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog.startAnimation(boolean):void
        // invoke: android.app.Dialog.show():void
    }
}
