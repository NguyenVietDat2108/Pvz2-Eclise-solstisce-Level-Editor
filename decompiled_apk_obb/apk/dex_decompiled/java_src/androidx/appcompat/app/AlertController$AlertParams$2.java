package androidx.appcompat.app;
// SourceFile: AlertController.java from classes.dex
class AlertController$AlertParams$2 extends android.widget.CursorAdapter {
    private final int mIsCheckedIndex;
    private final int mLabelIndex;
    final androidx.appcompat.app.AlertController$AlertParams this$0;
    final androidx.appcompat.app.AlertController val$dialog;
    final androidx.appcompat.app.AlertController$RecycleListView val$listView;

    <init>(androidx.appcompat.app.AlertController$AlertParams, android.content.Context, android.database.Cursor, boolean, androidx.appcompat.app.AlertController$RecycleListView, androidx.appcompat.app.AlertController):void {
        // registers=7, insnsUnits=30, instructions=15, tries=0
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$2->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$2->val$listView:androidx.appcompat.app.AlertController$RecycleListView
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$2->val$dialog:androidx.appcompat.app.AlertController
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mLabelColumn:java.lang.String
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$2->mLabelIndex:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsCheckedColumn:java.lang.String
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$2->mIsCheckedIndex:int
        // invoke: android.widget.CursorAdapter.<init>(android.content.Context, android.database.Cursor, boolean):void
        // invoke: androidx.appcompat.app.AlertController$AlertParams$2.getCursor():android.database.Cursor
        // invoke: android.database.Cursor.getColumnIndexOrThrow(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndexOrThrow(java.lang.String):int
    }
    public bindView(android.view.View, android.content.Context, android.database.Cursor):void {
        // registers=5, insnsUnits=39, instructions=20, tries=0
        // type-ref: android.widget.CheckedTextView
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$2->mLabelIndex:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$2->val$listView:androidx.appcompat.app.AlertController$RecycleListView
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$2->mIsCheckedIndex:int
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.widget.CheckedTextView.setText(java.lang.CharSequence):void
        // invoke: android.database.Cursor.getPosition():int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.setItemChecked(int, boolean):void
    }
    public newView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$2->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$2->val$dialog:androidx.appcompat.app.AlertController
        // field-ref: androidx.appcompat.app.AlertController->mMultiChoiceItemLayout:int
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
    }
}
