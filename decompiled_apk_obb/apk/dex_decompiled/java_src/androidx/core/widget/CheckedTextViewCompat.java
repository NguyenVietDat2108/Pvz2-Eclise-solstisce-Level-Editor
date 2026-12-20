package androidx.core.widget;
// SourceFile: CheckedTextViewCompat.java from classes.dex
public final class CheckedTextViewCompat {
    private static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getCheckMarkDrawable(android.widget.CheckedTextView):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.widget.CheckedTextViewCompat$Api16Impl.getCheckMarkDrawable(android.widget.CheckedTextView):android.graphics.drawable.Drawable
        // invoke: androidx.core.widget.CheckedTextViewCompat$Api14Impl.getCheckMarkDrawable(android.widget.CheckedTextView):android.graphics.drawable.Drawable
    }
    public static getCheckMarkTintList(android.widget.CheckedTextView):android.content.res.ColorStateList {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.widget.TintableCheckedTextView
        // type-ref: androidx.core.widget.TintableCheckedTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.widget.CheckedTextViewCompat$Api21Impl.getCheckMarkTintList(android.widget.CheckedTextView):android.content.res.ColorStateList
        // invoke: androidx.core.widget.TintableCheckedTextView.getSupportCheckMarkTintList():android.content.res.ColorStateList
    }
    public static getCheckMarkTintMode(android.widget.CheckedTextView):android.graphics.PorterDuff$Mode {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.widget.TintableCheckedTextView
        // type-ref: androidx.core.widget.TintableCheckedTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.widget.CheckedTextViewCompat$Api21Impl.getCheckMarkTintMode(android.widget.CheckedTextView):android.graphics.PorterDuff$Mode
        // invoke: androidx.core.widget.TintableCheckedTextView.getSupportCheckMarkTintMode():android.graphics.PorterDuff$Mode
    }
    public static setCheckMarkTintList(android.widget.CheckedTextView, android.content.res.ColorStateList):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.widget.TintableCheckedTextView
        // type-ref: androidx.core.widget.TintableCheckedTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.widget.CheckedTextViewCompat$Api21Impl.setCheckMarkTintList(android.widget.CheckedTextView, android.content.res.ColorStateList):void
        // invoke: androidx.core.widget.TintableCheckedTextView.setSupportCheckMarkTintList(android.content.res.ColorStateList):void
    }
    public static setCheckMarkTintMode(android.widget.CheckedTextView, android.graphics.PorterDuff$Mode):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.widget.TintableCheckedTextView
        // type-ref: androidx.core.widget.TintableCheckedTextView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.widget.CheckedTextViewCompat$Api21Impl.setCheckMarkTintMode(android.widget.CheckedTextView, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.core.widget.TintableCheckedTextView.setSupportCheckMarkTintMode(android.graphics.PorterDuff$Mode):void
    }
}
