package androidx.appcompat.widget;
// SourceFile: ActivityChooserView.java from classes.dex
class ActivityChooserView$1 extends android.database.DataSetObserver {
    final androidx.appcompat.widget.ActivityChooserView this$0;

    <init>(androidx.appcompat.widget.ActivityChooserView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$1->this$0:androidx.appcompat.widget.ActivityChooserView
        // invoke: android.database.DataSetObserver.<init>():void
    }
    public onChanged():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$1->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // invoke: android.database.DataSetObserver.onChanged():void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.notifyDataSetChanged():void
    }
    public onInvalidated():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView$1->this$0:androidx.appcompat.widget.ActivityChooserView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // invoke: android.database.DataSetObserver.onInvalidated():void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.notifyDataSetInvalidated():void
    }
}
