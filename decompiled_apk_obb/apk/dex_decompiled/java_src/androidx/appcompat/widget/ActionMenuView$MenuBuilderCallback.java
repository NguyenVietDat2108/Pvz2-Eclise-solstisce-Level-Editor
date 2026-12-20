package androidx.appcompat.widget;
// SourceFile: ActionMenuView.java from classes.dex
class ActionMenuView$MenuBuilderCallback implements androidx.appcompat.view.menu.MenuBuilder$Callback {
    final androidx.appcompat.widget.ActionMenuView this$0;

    <init>(androidx.appcompat.widget.ActionMenuView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView$MenuBuilderCallback->this$0:androidx.appcompat.widget.ActionMenuView
        // invoke: java.lang.Object.<init>():void
    }
    public onMenuItemSelected(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView$MenuBuilderCallback->this$0:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionMenuView->mOnMenuItemClickListener:androidx.appcompat.widget.ActionMenuView$OnMenuItemClickListener
        // field-ref: androidx.appcompat.widget.ActionMenuView$MenuBuilderCallback->this$0:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionMenuView->mOnMenuItemClickListener:androidx.appcompat.widget.ActionMenuView$OnMenuItemClickListener
        // invoke: androidx.appcompat.widget.ActionMenuView$OnMenuItemClickListener.onMenuItemClick(android.view.MenuItem):boolean
    }
    public onMenuModeChange(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuView$MenuBuilderCallback->this$0:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenuBuilderCallback:androidx.appcompat.view.menu.MenuBuilder$Callback
        // field-ref: androidx.appcompat.widget.ActionMenuView$MenuBuilderCallback->this$0:androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionMenuView->mMenuBuilderCallback:androidx.appcompat.view.menu.MenuBuilder$Callback
        // invoke: androidx.appcompat.view.menu.MenuBuilder$Callback.onMenuModeChange(androidx.appcompat.view.menu.MenuBuilder):void
    }
}
