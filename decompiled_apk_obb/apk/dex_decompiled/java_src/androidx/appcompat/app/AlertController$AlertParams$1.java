package androidx.appcompat.app;
// SourceFile: AlertController.java from classes.dex
class AlertController$AlertParams$1 extends android.widget.ArrayAdapter {
    final androidx.appcompat.app.AlertController$AlertParams this$0;
    final androidx.appcompat.app.AlertController$RecycleListView val$listView;

    <init>(androidx.appcompat.app.AlertController$AlertParams, android.content.Context, int, int, java.lang.CharSequence[], androidx.appcompat.app.AlertController$RecycleListView):void {
        // registers=7, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$1->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$1->val$listView:androidx.appcompat.app.AlertController$RecycleListView
        // invoke: android.widget.ArrayAdapter.<init>(android.content.Context, int, int, java.lang.Object[]):void
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$1->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItems:boolean[]
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$1->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItems:boolean[]
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$1->val$listView:androidx.appcompat.app.AlertController$RecycleListView
        // invoke: android.widget.ArrayAdapter.getView(int, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.setItemChecked(int, boolean):void
    }
}
