package androidx.appcompat.widget;
// SourceFile: PopupMenu.java from classes.dex
class PopupMenu$3 extends androidx.appcompat.widget.ForwardingListener {
    final androidx.appcompat.widget.PopupMenu this$0;

    <init>(androidx.appcompat.widget.PopupMenu, android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu$3->this$0:androidx.appcompat.widget.PopupMenu
        // invoke: androidx.appcompat.widget.ForwardingListener.<init>(android.view.View):void
    }
    public getPopup():androidx.appcompat.view.menu.ShowableListMenu {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu$3->this$0:androidx.appcompat.widget.PopupMenu
        // field-ref: androidx.appcompat.widget.PopupMenu->mPopup:androidx.appcompat.view.menu.MenuPopupHelper
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.getPopup():androidx.appcompat.view.menu.MenuPopup
    }
    protected onForwardingStarted():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu$3->this$0:androidx.appcompat.widget.PopupMenu
        // invoke: androidx.appcompat.widget.PopupMenu.show():void
    }
    protected onForwardingStopped():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu$3->this$0:androidx.appcompat.widget.PopupMenu
        // invoke: androidx.appcompat.widget.PopupMenu.dismiss():void
    }
}
