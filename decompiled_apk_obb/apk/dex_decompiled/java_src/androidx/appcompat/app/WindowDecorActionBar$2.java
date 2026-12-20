package androidx.appcompat.app;
// SourceFile: WindowDecorActionBar.java from classes.dex
class WindowDecorActionBar$2 extends androidx.core.view.ViewPropertyAnimatorListenerAdapter {
    final androidx.appcompat.app.WindowDecorActionBar this$0;

    <init>(androidx.appcompat.app.WindowDecorActionBar):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$2->this$0:androidx.appcompat.app.WindowDecorActionBar
        // invoke: androidx.core.view.ViewPropertyAnimatorListenerAdapter.<init>():void
    }
    public onAnimationEnd(android.view.View):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$2->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mCurrentShowAnim:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$2->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContainerView:androidx.appcompat.widget.ActionBarContainer
        // invoke: androidx.appcompat.widget.ActionBarContainer.requestLayout():void
    }
}
