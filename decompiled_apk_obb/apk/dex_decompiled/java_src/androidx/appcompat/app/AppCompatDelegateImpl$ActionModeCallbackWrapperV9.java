package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$ActionModeCallbackWrapperV9 implements androidx.appcompat.view.ActionMode$Callback {
    private androidx.appcompat.view.ActionMode$Callback mWrapped;
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    public <init>(androidx.appcompat.app.AppCompatDelegateImpl, androidx.appcompat.view.ActionMode$Callback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->mWrapped:androidx.appcompat.view.ActionMode$Callback
        // invoke: java.lang.Object.<init>():void
    }
    public onActionItemClicked(androidx.appcompat.view.ActionMode, android.view.MenuItem):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->mWrapped:androidx.appcompat.view.ActionMode$Callback
        // invoke: androidx.appcompat.view.ActionMode$Callback.onActionItemClicked(androidx.appcompat.view.ActionMode, android.view.MenuItem):boolean
    }
    public onCreateActionMode(androidx.appcompat.view.ActionMode, android.view.Menu):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->mWrapped:androidx.appcompat.view.ActionMode$Callback
        // invoke: androidx.appcompat.view.ActionMode$Callback.onCreateActionMode(androidx.appcompat.view.ActionMode, android.view.Menu):boolean
    }
    public onDestroyActionMode(androidx.appcompat.view.ActionMode):void {
        // registers=4, insnsUnits=94, instructions=45, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9$1
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->mWrapped:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModePopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mShowActionModePopup:java.lang.Runnable
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionModeView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFadeAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mFadeAnim:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatCallback:androidx.appcompat.app.AppCompatCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mAppCompatCallback:androidx.appcompat.app.AppCompatCallback
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // invoke: androidx.appcompat.view.ActionMode$Callback.onDestroyActionMode(androidx.appcompat.view.ActionMode):void
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.endOnGoingFadeAnimation():void
        // invoke: androidx.core.view.ViewCompat.animate(android.view.View):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.alpha(float):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9$1.<init>(androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.setListener(androidx.core.view.ViewPropertyAnimatorListener):androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.app.AppCompatCallback.onSupportActionModeFinished(androidx.appcompat.view.ActionMode):void
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
    }
    public onPrepareActionMode(androidx.appcompat.view.ActionMode, android.view.Menu):boolean {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mSubDecor:android.view.ViewGroup
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionModeCallbackWrapperV9->mWrapped:androidx.appcompat.view.ActionMode$Callback
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
        // invoke: androidx.appcompat.view.ActionMode$Callback.onPrepareActionMode(androidx.appcompat.view.ActionMode, android.view.Menu):boolean
    }
}
