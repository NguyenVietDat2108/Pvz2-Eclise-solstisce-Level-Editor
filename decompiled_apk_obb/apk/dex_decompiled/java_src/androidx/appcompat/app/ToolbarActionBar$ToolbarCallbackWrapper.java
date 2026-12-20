package androidx.appcompat.app;
// SourceFile: ToolbarActionBar.java from classes.dex
class ToolbarActionBar$ToolbarCallbackWrapper extends androidx.appcompat.view.WindowCallbackWrapper {
    final androidx.appcompat.app.ToolbarActionBar this$0;

    public <init>(androidx.appcompat.app.ToolbarActionBar, android.view.Window$Callback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ToolbarCallbackWrapper->this$0:androidx.appcompat.app.ToolbarActionBar
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.<init>(android.view.Window$Callback):void
    }
    public onCreatePanelView(int):android.view.View {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ToolbarCallbackWrapper->this$0:androidx.appcompat.app.ToolbarActionBar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getContext():android.content.Context
        // invoke: android.view.View.<init>(android.content.Context):void
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.onCreatePanelView(int):android.view.View
    }
    public onPreparePanel(int, android.view.View, android.view.Menu):boolean {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ToolbarCallbackWrapper->this$0:androidx.appcompat.app.ToolbarActionBar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mToolbarMenuPrepared:boolean
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ToolbarCallbackWrapper->this$0:androidx.appcompat.app.ToolbarActionBar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ToolbarCallbackWrapper->this$0:androidx.appcompat.app.ToolbarActionBar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mToolbarMenuPrepared:boolean
        // invoke: androidx.appcompat.view.WindowCallbackWrapper.onPreparePanel(int, android.view.View, android.view.Menu):boolean
        // invoke: androidx.appcompat.widget.DecorToolbar.setMenuPrepared():void
    }
}
