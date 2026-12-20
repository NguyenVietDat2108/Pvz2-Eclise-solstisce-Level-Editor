package androidx.appcompat.widget;
// SourceFile: ToolbarWidgetWrapper.java from classes.dex
class ToolbarWidgetWrapper$1 implements android.view.View$OnClickListener {
    final androidx.appcompat.view.menu.ActionMenuItem mNavItem;
    final androidx.appcompat.widget.ToolbarWidgetWrapper this$0;

    <init>(androidx.appcompat.widget.ToolbarWidgetWrapper):void {
        // registers=10, insnsUnits=28, instructions=15, tries=0
        // type-ref: androidx.appcompat.view.menu.ActionMenuItem
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$1->this$0:androidx.appcompat.widget.ToolbarWidgetWrapper
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$1->mNavItem:androidx.appcompat.view.menu.ActionMenuItem
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.<init>(android.content.Context, int, int, int, int, java.lang.CharSequence):void
    }
    public onClick(android.view.View):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$1->this$0:androidx.appcompat.widget.ToolbarWidgetWrapper
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mWindowCallback:android.view.Window$Callback
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$1->this$0:androidx.appcompat.widget.ToolbarWidgetWrapper
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mMenuPrepared:boolean
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$1->this$0:androidx.appcompat.widget.ToolbarWidgetWrapper
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper->mWindowCallback:android.view.Window$Callback
        // field-ref: androidx.appcompat.widget.ToolbarWidgetWrapper$1->mNavItem:androidx.appcompat.view.menu.ActionMenuItem
        // invoke: android.view.Window$Callback.onMenuItemSelected(int, android.view.MenuItem):boolean
    }
}
