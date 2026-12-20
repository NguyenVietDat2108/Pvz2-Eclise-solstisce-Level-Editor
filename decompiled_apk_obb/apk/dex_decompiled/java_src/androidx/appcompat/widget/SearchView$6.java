package androidx.appcompat.widget;
// SourceFile: SearchView.java from classes.dex
class SearchView$6 implements android.view.View$OnKeyListener {
    final androidx.appcompat.widget.SearchView this$0;

    <init>(androidx.appcompat.widget.SearchView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$6->this$0:androidx.appcompat.widget.SearchView
        // invoke: java.lang.Object.<init>():void
    }
    public onKey(android.view.View, int, android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=84, instructions=45, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$6->this$0:androidx.appcompat.widget.SearchView
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView$6->this$0:androidx.appcompat.widget.SearchView
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView$6->this$0:androidx.appcompat.widget.SearchView
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView$6->this$0:androidx.appcompat.widget.SearchView
        // field-ref: androidx.appcompat.widget.SearchView$6->this$0:androidx.appcompat.widget.SearchView
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView$6->this$0:androidx.appcompat.widget.SearchView
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.isPopupShowing():boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getListSelection():int
        // invoke: androidx.appcompat.widget.SearchView.onSuggestionsKey(android.view.View, int, android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.isEmpty():boolean
        // invoke: android.view.KeyEvent.hasNoModifiers():boolean
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.View.cancelLongPress():void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getText():android.text.Editable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: androidx.appcompat.widget.SearchView.launchQuerySearch(int, java.lang.String, java.lang.String):void
    }
}
