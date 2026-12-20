package androidx.appcompat.widget;
// SourceFile: AppCompatHintHelper.java from classes.dex
class AppCompatHintHelper {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static onCreateInputConnection(android.view.inputmethod.InputConnection, android.view.inputmethod.EditorInfo, android.view.View):android.view.inputmethod.InputConnection {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.appcompat.widget.WithHint
        // type-ref: androidx.appcompat.widget.WithHint
        // field-ref: android.view.inputmethod.EditorInfo->hintText:java.lang.CharSequence
        // field-ref: android.view.inputmethod.EditorInfo->hintText:java.lang.CharSequence
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.appcompat.widget.WithHint.getHint():java.lang.CharSequence
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
    }
}
