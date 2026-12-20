package androidx.appcompat.widget;
// SourceFile: ToolbarWidgetWrapper.java from classes.dex
class ToolbarWidgetWrapper$2 extends androidx.core.view.ViewPropertyAnimatorListenerAdapter {
    private boolean mCanceled;
    final androidx.appcompat.widget.ToolbarWidgetWrapper this$0;
    final int val$visibility;

    <init>(androidx.appcompat.widget.ToolbarWidgetWrapper, int):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$2->this$0:androidx.appcompat.widget.ToolbarWidgetWrapper
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$2->val$visibility:int
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$2->mCanceled:boolean
        // invoke: androidx.core.view.ViewPropertyAnimatorListenerAdapter.<init>():void
    }
    public onAnimationCancel(android.view.View):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$2->mCanceled:boolean
    }
    public onAnimationEnd(android.view.View):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$2->mCanceled:boolean
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$2->this$0:androidx.appcompat.widget.ToolbarWidgetWrapper
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$2->val$visibility:int
        // invoke: androidx.appcompat.widget.Toolbar.setVisibility(int):void
    }
    public onAnimationStart(android.view.View):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$2->this$0:androidx.appcompat.widget.ToolbarWidgetWrapper
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.setVisibility(int):void
    }
}
