package androidx.appcompat.widget;
// SourceFile: ActivityChooserView.java from classes.dex
class ActivityChooserView$4 extends androidx.appcompat.widget.ForwardingListener {
    final androidx.appcompat.widget.ActivityChooserView this$0;

    <init>(androidx.appcompat.widget.ActivityChooserView, android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$4->this$0:androidx.appcompat.widget.ActivityChooserView
        // invoke: androidx.appcompat.widget.ForwardingListener.<init>(android.view.View):void
    }
    public getPopup():androidx.appcompat.view.menu.ShowableListMenu {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$4->this$0:androidx.appcompat.widget.ActivityChooserView
        // invoke: androidx.appcompat.widget.ActivityChooserView.getListPopupWindow():androidx.appcompat.widget.ListPopupWindow
    }
    protected onForwardingStarted():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$4->this$0:androidx.appcompat.widget.ActivityChooserView
        // invoke: androidx.appcompat.widget.ActivityChooserView.showPopup():boolean
    }
    protected onForwardingStopped():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$4->this$0:androidx.appcompat.widget.ActivityChooserView
        // invoke: androidx.appcompat.widget.ActivityChooserView.dismissPopup():boolean
    }
}
