package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$6$1 extends androidx.core.view.ViewPropertyAnimatorListenerAdapter {
    final androidx.appcompat.app.AppCompatDelegateImpl$6 this$1;

    <init>(androidx.appcompat.app.AppCompatDelegateImpl$6):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$6$1->this$1:androidx.appcompat.app.AppCompatDelegateImpl$6
        // invoke: androidx.core.view.ViewPropertyAnimatorListenerAdapter.<init>():void
    }
    public onAnimationEnd(android.view.View):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$6$1->this$1:androidx.appcompat.app.AppCompatDelegateImpl$6
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$6->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$6$1->this$1:androidx.appcompat.app.AppCompatDelegateImpl$6
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$6->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFadeAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$6$1->this$1:androidx.appcompat.app.AppCompatDelegateImpl$6
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$6->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFadeAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.ActionBarContextView.setAlpha(float):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.core.view.ViewPropertyAnimatorCompat
    }
    public onAnimationStart(android.view.View):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$6$1->this$1:androidx.appcompat.app.AppCompatDelegateImpl$6
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$6->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.setVisibility(int):void
    }
}
