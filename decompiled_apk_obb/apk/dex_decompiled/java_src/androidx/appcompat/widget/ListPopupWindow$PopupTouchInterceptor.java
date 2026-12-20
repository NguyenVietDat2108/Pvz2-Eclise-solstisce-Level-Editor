package androidx.appcompat.widget;
// SourceFile: ListPopupWindow.java from classes.dex
class ListPopupWindow$PopupTouchInterceptor implements android.view.View$OnTouchListener {
    final androidx.appcompat.widget.ListPopupWindow this$0;

    <init>(androidx.appcompat.widget.ListPopupWindow):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor->this$0:androidx.appcompat.widget.ListPopupWindow
        // invoke: java.lang.Object.<init>():void
    }
    public onTouch(android.view.View, android.view.MotionEvent):boolean {
        // registers=5, insnsUnits=86, instructions=45, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mHandler:android.os.Handler
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mResizePopupRunnable:androidx.appcompat.widget.ListPopupWindow$ResizePopupRunnable
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mHandler:android.os.Handler
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mResizePopupRunnable:androidx.appcompat.widget.ListPopupWindow$ResizePopupRunnable
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.widget.PopupWindow.isShowing():boolean
        // invoke: android.widget.PopupWindow.getWidth():int
        // invoke: android.widget.PopupWindow.getHeight():int
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
}
