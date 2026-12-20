package androidx.appcompat.app;
// SourceFile: AlertController.java from classes.dex
class AlertController$4 implements android.widget.AbsListView$OnScrollListener {
    final androidx.appcompat.app.AlertController this$0;
    final android.view.View val$bottom;
    final android.view.View val$top;

    <init>(androidx.appcompat.app.AlertController, android.view.View, android.view.View):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertController$4->this$0:androidx.appcompat.app.AlertController
        // field-ref: androidx.appcompat.app.AlertController$4->val$top:android.view.View
        // field-ref: androidx.appcompat.app.AlertController$4->val$bottom:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
    public onScroll(android.widget.AbsListView, int, int, int):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AlertController$4->val$top:android.view.View
        // field-ref: androidx.appcompat.app.AlertController$4->val$bottom:android.view.View
        // invoke: androidx.appcompat.app.AlertController.manageScrollIndicators(android.view.View, android.view.View, android.view.View):void
    }
    public onScrollStateChanged(android.widget.AbsListView, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
}
