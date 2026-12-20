package androidx.core.widget;
// SourceFile: TextViewOnReceiveContentListener.java from classes.dex
public final class TextViewOnReceiveContentListener implements androidx.core.view.OnReceiveContentListener {
    private static final java.lang.String LOG_TAG;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static coerceToText(android.content.Context, android.content.ClipData$Item, int):java.lang.CharSequence {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.widget.TextViewOnReceiveContentListener$Api16Impl.coerce(android.content.Context, android.content.ClipData$Item, int):java.lang.CharSequence
        // invoke: androidx.core.widget.TextViewOnReceiveContentListener$ApiImpl.coerce(android.content.Context, android.content.ClipData$Item, int):java.lang.CharSequence
    }
    private static replaceSelection(android.text.Editable, java.lang.CharSequence):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // invoke: android.text.Selection.getSelectionStart(java.lang.CharSequence):int
        // invoke: android.text.Selection.getSelectionEnd(java.lang.CharSequence):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.text.Selection.setSelection(android.text.Spannable, int):void
        // invoke: android.text.Editable.replace(int, int, java.lang.CharSequence):android.text.Editable
    }
    public onReceiveContent(android.view.View, androidx.core.view.ContentInfoCompat):androidx.core.view.ContentInfoCompat {
        // registers=10, insnsUnits=103, instructions=53, tries=0
        // const-string: "ReceiveContent"
        // const-string: "onReceive: "
        // const-string: "\n"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.widget.TextView
        // type-ref: android.text.Editable
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.core.view.ContentInfoCompat.getSource():int
        // invoke: androidx.core.view.ContentInfoCompat.getClip():android.content.ClipData
        // invoke: androidx.core.view.ContentInfoCompat.getFlags():int
        // invoke: android.widget.TextView.getText():java.lang.CharSequence
        // invoke: android.widget.TextView.getContext():android.content.Context
        // invoke: android.content.ClipData.getItemCount():int
        // invoke: android.content.ClipData.getItemAt(int):android.content.ClipData$Item
        // invoke: androidx.core.widget.TextViewOnReceiveContentListener.coerceToText(android.content.Context, android.content.ClipData$Item, int):java.lang.CharSequence
        // invoke: androidx.core.widget.TextViewOnReceiveContentListener.replaceSelection(android.text.Editable, java.lang.CharSequence):void
        // invoke: android.text.Selection.getSelectionEnd(java.lang.CharSequence):int
        // invoke: android.text.Editable.insert(int, java.lang.CharSequence):android.text.Editable
        // invoke: android.text.Selection.getSelectionEnd(java.lang.CharSequence):int
        // invoke: android.text.Editable.insert(int, java.lang.CharSequence):android.text.Editable
    }
}
