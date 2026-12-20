package androidx.appcompat.widget;
// SourceFile: SearchView.java from classes.dex
class SearchView$PreQAutoCompleteTextViewReflector {
    private java.lang.reflect.Method mDoAfterTextChanged;
    private java.lang.reflect.Method mDoBeforeTextChanged;
    private java.lang.reflect.Method mEnsureImeVisible;

    <init>():void {
        // registers=7, insnsUnits=65, instructions=32, tries=3
        // const-string: "doBeforeTextChanged"
        // const-string: "doAfterTextChanged"
        // const-string: "ensureImeVisible"
        // type-ref: android.widget.AutoCompleteTextView
        // type-ref: java.lang.Class[]
        // type-ref: android.widget.AutoCompleteTextView
        // type-ref: java.lang.Class[]
        // type-ref: android.widget.AutoCompleteTextView
        // type-ref: java.lang.Class[]
        // field-ref: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector->mDoBeforeTextChanged:java.lang.reflect.Method
        // field-ref: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector->mDoAfterTextChanged:java.lang.reflect.Method
        // field-ref: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector->mEnsureImeVisible:java.lang.reflect.Method
        // field-ref: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector->mDoBeforeTextChanged:java.lang.reflect.Method
        // field-ref: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector->mDoAfterTextChanged:java.lang.reflect.Method
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector->mEnsureImeVisible:java.lang.reflect.Method
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector.preApi29Check():void
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
    }
    private static preApi29Check():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "This function can only be used for API Level < 29."
        // type-ref: java.lang.UnsupportedClassVersionError
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.UnsupportedClassVersionError.<init>(java.lang.String):void
    }
    doAfterTextChanged(android.widget.AutoCompleteTextView):void {
        // registers=4, insnsUnits=14, instructions=7, tries=1
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector->mDoAfterTextChanged:java.lang.reflect.Method
        // invoke: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector.preApi29Check():void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    doBeforeTextChanged(android.widget.AutoCompleteTextView):void {
        // registers=4, insnsUnits=14, instructions=7, tries=1
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector->mDoBeforeTextChanged:java.lang.reflect.Method
        // invoke: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector.preApi29Check():void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    ensureImeVisible(android.widget.AutoCompleteTextView):void {
        // registers=6, insnsUnits=21, instructions=11, tries=1
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector->mEnsureImeVisible:java.lang.reflect.Method
        // invoke: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector.preApi29Check():void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
}
