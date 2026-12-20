package androidx.core.widget;
// SourceFile: TextView.kt from classes.dex
public final class TextViewKt$addTextChangedListener$textWatcher$1 implements android.text.TextWatcher {
    final kotlin.jvm.functions.Function1 $afterTextChanged;
    final kotlin.jvm.functions.Function4 $beforeTextChanged;
    final kotlin.jvm.functions.Function4 $onTextChanged;

    public <init>(kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function4, kotlin.jvm.functions.Function4):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.widget.TextViewKt$addTextChangedListener$textWatcher$1->$afterTextChanged:kotlin.jvm.functions.Function1
        // field-ref: androidx.core.widget.TextViewKt$addTextChangedListener$textWatcher$1->$beforeTextChanged:kotlin.jvm.functions.Function4
        // field-ref: androidx.core.widget.TextViewKt$addTextChangedListener$textWatcher$1->$onTextChanged:kotlin.jvm.functions.Function4
        // invoke: java.lang.Object.<init>():void
    }
    public afterTextChanged(android.text.Editable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.TextViewKt$addTextChangedListener$textWatcher$1->$afterTextChanged:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public beforeTextChanged(java.lang.CharSequence, int, int, int):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.core.widget.TextViewKt$addTextChangedListener$textWatcher$1->$beforeTextChanged:kotlin.jvm.functions.Function4
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function4.invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onTextChanged(java.lang.CharSequence, int, int, int):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.core.widget.TextViewKt$addTextChangedListener$textWatcher$1->$onTextChanged:kotlin.jvm.functions.Function4
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function4.invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
}
