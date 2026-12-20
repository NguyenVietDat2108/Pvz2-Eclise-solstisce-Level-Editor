package androidx.appcompat.widget;
// SourceFile: ListPopupWindow.java from classes.dex
class ListPopupWindow$PopupScrollListener implements android.widget.AbsListView$OnScrollListener {
    final androidx.appcompat.widget.ListPopupWindow this$0;

    <init>(androidx.appcompat.widget.ListPopupWindow):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupScrollListener->this$0:androidx.appcompat.widget.ListPopupWindow
        // invoke: java.lang.Object.<init>():void
    }
    public onScroll(android.widget.AbsListView, int, int, int):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public onScrollStateChanged(android.widget.AbsListView, int):void {
        // registers=3, insnsUnits=40, instructions=20, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupScrollListener->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupScrollListener->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupScrollListener->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mHandler:android.os.Handler
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupScrollListener->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mResizePopupRunnable:androidx.appcompat.widget.ListPopupWindow$ResizePopupRunnable
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupScrollListener->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mResizePopupRunnable:androidx.appcompat.widget.ListPopupWindow$ResizePopupRunnable
        // invoke: androidx.appcompat.widget.ListPopupWindow.isInputMethodNotNeeded():boolean
        // invoke: android.widget.PopupWindow.getContentView():android.view.View
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: androidx.appcompat.widget.ListPopupWindow$ResizePopupRunnable.run():void
    }
}
