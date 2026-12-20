package androidx.appcompat.widget;
// SourceFile: AppCompatTextHelper.java from classes.dex
class AppCompatTextHelper$1 extends androidx.core.content.res.ResourcesCompat$FontCallback {
    final androidx.appcompat.widget.AppCompatTextHelper this$0;
    final int val$fontWeight;
    final int val$style;
    final java.lang.ref.WeakReference val$textViewWeak;

    <init>(androidx.appcompat.widget.AppCompatTextHelper, int, int, java.lang.ref.WeakReference):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper$1->this$0:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper$1->val$fontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper$1->val$style:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper$1->val$textViewWeak:java.lang.ref.WeakReference
        // invoke: androidx.core.content.res.ResourcesCompat$FontCallback.<init>():void
    }
    public onFontRetrievalFailed(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onFontRetrieved(android.graphics.Typeface):void {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper$1->val$fontWeight:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper$1->val$style:int
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper$1->this$0:androidx.appcompat.widget.AppCompatTextHelper
        // field-ref: androidx.appcompat.widget.AppCompatTextHelper$1->val$textViewWeak:java.lang.ref.WeakReference
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int, boolean):android.graphics.Typeface
        // invoke: androidx.appcompat.widget.AppCompatTextHelper.onAsyncTypefaceReceived(java.lang.ref.WeakReference, android.graphics.Typeface):void
    }
}
