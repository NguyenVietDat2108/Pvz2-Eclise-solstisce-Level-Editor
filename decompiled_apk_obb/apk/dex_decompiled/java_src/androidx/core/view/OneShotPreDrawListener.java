package androidx.core.view;
// SourceFile: OneShotPreDrawListener.java from classes.dex
public final class OneShotPreDrawListener implements android.view.ViewTreeObserver$OnPreDrawListener, android.view.View$OnAttachStateChangeListener {
    private final java.lang.Runnable mRunnable;
    private final android.view.View mView;
    private android.view.ViewTreeObserver mViewTreeObserver;

    private <init>(android.view.View, java.lang.Runnable):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.view.OneShotPreDrawListener->mView:android.view.View
        // field-ref: androidx.core.view.OneShotPreDrawListener->mViewTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.core.view.OneShotPreDrawListener->mRunnable:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
    }
    public static add(android.view.View, java.lang.Runnable):androidx.core.view.OneShotPreDrawListener {
        // registers=3, insnsUnits=26, instructions=11, tries=0
        // const-string: "view == null"
        // const-string: "runnable == null"
        // type-ref: androidx.core.view.OneShotPreDrawListener
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: androidx.core.view.OneShotPreDrawListener.<init>(android.view.View, java.lang.Runnable):void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.addOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
    }
    public onPreDraw():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.OneShotPreDrawListener->mRunnable:java.lang.Runnable
        // invoke: androidx.core.view.OneShotPreDrawListener.removeListener():void
        // invoke: java.lang.Runnable.run():void
    }
    public onViewAttachedToWindow(android.view.View):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.OneShotPreDrawListener->mViewTreeObserver:android.view.ViewTreeObserver
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
    }
    public onViewDetachedFromWindow(android.view.View):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.OneShotPreDrawListener.removeListener():void
    }
    public removeListener():void {
        // registers=2, insnsUnits=29, instructions=14, tries=0
        // field-ref: androidx.core.view.OneShotPreDrawListener->mViewTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.core.view.OneShotPreDrawListener->mViewTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.core.view.OneShotPreDrawListener->mView:android.view.View
        // field-ref: androidx.core.view.OneShotPreDrawListener->mView:android.view.View
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.removeOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.removeOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
    }
}
