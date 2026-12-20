package androidx.fragment.app;
// SourceFile: FragmentStateManager.java from classes.dex
class FragmentStateManager$1 implements android.view.View$OnAttachStateChangeListener {
    final androidx.fragment.app.FragmentStateManager this$0;
    final android.view.View val$fragmentView;

    <init>(androidx.fragment.app.FragmentStateManager, android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentStateManager$1->this$0:androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentStateManager$1->val$fragmentView:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
    public onViewAttachedToWindow(android.view.View):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentStateManager$1->val$fragmentView:android.view.View
        // field-ref: androidx.fragment.app.FragmentStateManager$1->val$fragmentView:android.view.View
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
    }
    public onViewDetachedFromWindow(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
