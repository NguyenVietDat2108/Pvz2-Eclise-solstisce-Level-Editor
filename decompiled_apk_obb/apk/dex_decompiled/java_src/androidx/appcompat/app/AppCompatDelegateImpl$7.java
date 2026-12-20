package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$7 extends androidx.core.view.ViewPropertyAnimatorListenerAdapter {
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    <init>(androidx.appcompat.app.AppCompatDelegateImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$7->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.core.view.ViewPropertyAnimatorListenerAdapter.<init>():void
    }
    public onAnimationEnd(android.view.View):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$7->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$7->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFadeAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$7->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFadeAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.ActionBarContextView.setAlpha(float):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.core.view.ViewPropertyAnimatorCompat
    }
    public onAnimationStart(android.view.View):void {
        // registers=3, insnsUnits=43, instructions=21, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$7->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$7->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$7->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$7->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.sendAccessibilityEvent(int):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.getParent():android.view.ViewParent
        // invoke: androidx.appcompat.widget.ActionBarContextView.getParent():android.view.ViewParent
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
    }
}
