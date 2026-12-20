package androidx.appcompat.widget;
// SourceFile: ForwardingListener.java from classes.dex
class ForwardingListener$DisallowIntercept implements java.lang.Runnable {
    final androidx.appcompat.widget.ForwardingListener this$0;

    <init>(androidx.appcompat.widget.ForwardingListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ForwardingListener$DisallowIntercept->this$0:androidx.appcompat.widget.ForwardingListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ForwardingListener$DisallowIntercept->this$0:androidx.appcompat.widget.ForwardingListener
        // field-ref: androidx.appcompat.widget.ForwardingListener->mSrc:android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.requestDisallowInterceptTouchEvent(boolean):void
    }
}
