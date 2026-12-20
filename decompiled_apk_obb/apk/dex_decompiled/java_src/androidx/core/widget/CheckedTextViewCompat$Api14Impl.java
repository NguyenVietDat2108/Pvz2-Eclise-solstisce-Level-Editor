package androidx.core.widget;
// SourceFile: CheckedTextViewCompat.java from classes.dex
class CheckedTextViewCompat$Api14Impl {
    private static java.lang.reflect.Field sCheckMarkDrawableField;
    private static boolean sResolved;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static getCheckMarkDrawable(android.widget.CheckedTextView):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=50, instructions=27, tries=2
        // const-string: "CheckedTextViewCompat"
        // const-string: "mCheckMarkDrawable"
        // const-string: "Failed to retrieve mCheckMarkDrawable field"
        // const-string: "Failed to get check mark drawable via reflection"
        // type-ref: android.widget.CheckedTextView
        // type-ref: android.graphics.drawable.Drawable
        // field-ref: androidx.core.widget.CheckedTextViewCompat$Api14Impl->sResolved:boolean
        // field-ref: androidx.core.widget.CheckedTextViewCompat$Api14Impl->sCheckMarkDrawableField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.CheckedTextViewCompat$Api14Impl->sResolved:boolean
        // field-ref: androidx.core.widget.CheckedTextViewCompat$Api14Impl->sCheckMarkDrawableField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.CheckedTextViewCompat$Api14Impl->sCheckMarkDrawableField:java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
