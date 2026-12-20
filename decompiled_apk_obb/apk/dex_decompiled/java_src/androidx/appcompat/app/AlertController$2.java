package androidx.appcompat.app;
// SourceFile: AlertController.java from classes.dex
class AlertController$2 implements androidx.core.widget.NestedScrollView$OnScrollChangeListener {
    final androidx.appcompat.app.AlertController this$0;
    final android.view.View val$bottom;
    final android.view.View val$top;

    <init>(androidx.appcompat.app.AlertController, android.view.View, android.view.View):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertController$2->this$0:androidx.appcompat.app.AlertController
        // field-ref: androidx.appcompat.app.AlertController$2->val$top:android.view.View
        // field-ref: androidx.appcompat.app.AlertController$2->val$bottom:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
    public onScrollChange(androidx.core.widget.NestedScrollView, int, int, int, int):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AlertController$2->val$top:android.view.View
        // field-ref: androidx.appcompat.app.AlertController$2->val$bottom:android.view.View
        // invoke: androidx.appcompat.app.AlertController.manageScrollIndicators(android.view.View, android.view.View, android.view.View):void
    }
}
