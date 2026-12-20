package androidx.appcompat.app;
// SourceFile: AppCompatViewInflater.java from classes.dex
public class AppCompatViewInflater {
    private static final java.lang.String LOG_TAG;
    private static final java.lang.String[] sClassPrefixList;
    private static final androidx.collection.SimpleArrayMap sConstructorMap;
    private static final java.lang.Class[] sConstructorSignature;
    private static final int[] sOnClickAttrs;
    private final java.lang.Object[] mConstructorArgs;

    static <clinit>():void {
        // registers=4, insnsUnits=44, instructions=23, tries=0
        // const-string: "android.widget."
        // const-string: "android.view."
        // const-string: "android.webkit."
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: android.util.AttributeSet
        // type-ref: int[]
        // type-ref: java.lang.String[]
        // type-ref: androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->sConstructorSignature:java.lang.Class[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->sOnClickAttrs:int[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->sClassPrefixList:java.lang.String[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->sConstructorMap:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->mConstructorArgs:java.lang.Object[]
        // invoke: java.lang.Object.<init>():void
    }
    private checkOnClickListener(android.view.View, android.util.AttributeSet):void {
        // registers=6, insnsUnits=46, instructions=23, tries=0
        // type-ref: android.content.ContextWrapper
        // type-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->sOnClickAttrs:int[]
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: androidx.core.view.ViewCompat.hasOnClickListeners(android.view.View):boolean
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener.<init>(android.view.View, java.lang.String):void
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private createViewByPrefix(android.content.Context, java.lang.String, java.lang.String):android.view.View {
        // registers=6, insnsUnits=68, instructions=35, tries=1
        // type-ref: java.lang.reflect.Constructor
        // type-ref: java.lang.StringBuilder
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->sConstructorMap:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->sConstructorSignature:java.lang.Class[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->mConstructorArgs:java.lang.Object[]
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.reflect.Constructor.setAccessible(boolean):void
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
    }
    private createViewFromTag(android.content.Context, java.lang.String, android.util.AttributeSet):android.view.View {
        // registers=9, insnsUnits=89, instructions=51, tries=2
        // const-string: "view"
        // const-string: "class"
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->mConstructorArgs:java.lang.Object[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->sClassPrefixList:java.lang.String[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->mConstructorArgs:java.lang.Object[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->mConstructorArgs:java.lang.Object[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->mConstructorArgs:java.lang.Object[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->mConstructorArgs:java.lang.Object[]
        // field-ref: androidx.appcompat.app.AppCompatViewInflater->mConstructorArgs:java.lang.Object[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.AttributeSet.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.indexOf(int):int
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createViewByPrefix(android.content.Context, java.lang.String, java.lang.String):android.view.View
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createViewByPrefix(android.content.Context, java.lang.String, java.lang.String):android.view.View
    }
    private static themifyContext(android.content.Context, android.util.AttributeSet, boolean, boolean):android.content.Context {
        // registers=6, insnsUnits=61, instructions=32, tries=0
        // const-string: "AppCompatViewInflater"
        // const-string: "app:theme is now deprecated. Please move to using android:theme instead."
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // field-ref: androidx.appcompat.R$styleable->View:int[]
        // field-ref: androidx.appcompat.R$styleable->View_android_theme:int
        // field-ref: androidx.appcompat.R$styleable->View_theme:int
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.view.ContextThemeWrapper.getThemeResId():int
        // invoke: androidx.appcompat.view.ContextThemeWrapper.<init>(android.content.Context, int):void
    }
    private verifyNotNull(android.view.View, java.lang.String):void {
        // registers=5, insnsUnits=42, instructions=19, tries=0
        // const-string: " asked to inflate view for <"
        // const-string: ">, but returned null"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected createAutoCompleteTextView(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatAutoCompleteTextView {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatAutoCompleteTextView
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createButton(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatButton {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatButton
        // invoke: androidx.appcompat.widget.AppCompatButton.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createCheckBox(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatCheckBox {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatCheckBox
        // invoke: androidx.appcompat.widget.AppCompatCheckBox.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createCheckedTextView(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatCheckedTextView {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatCheckedTextView
        // invoke: androidx.appcompat.widget.AppCompatCheckedTextView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createEditText(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatEditText {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatEditText
        // invoke: androidx.appcompat.widget.AppCompatEditText.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createImageButton(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatImageButton {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatImageButton
        // invoke: androidx.appcompat.widget.AppCompatImageButton.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createImageView(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatImageView {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatImageView
        // invoke: androidx.appcompat.widget.AppCompatImageView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createMultiAutoCompleteTextView(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatMultiAutoCompleteTextView {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatMultiAutoCompleteTextView
        // invoke: androidx.appcompat.widget.AppCompatMultiAutoCompleteTextView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createRadioButton(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatRadioButton {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatRadioButton
        // invoke: androidx.appcompat.widget.AppCompatRadioButton.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createRatingBar(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatRatingBar {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatRatingBar
        // invoke: androidx.appcompat.widget.AppCompatRatingBar.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createSeekBar(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatSeekBar {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatSeekBar
        // invoke: androidx.appcompat.widget.AppCompatSeekBar.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createSpinner(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatSpinner {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatSpinner
        // invoke: androidx.appcompat.widget.AppCompatSpinner.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createTextView(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatTextView {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatTextView
        // invoke: androidx.appcompat.widget.AppCompatTextView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createToggleButton(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatToggleButton {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatToggleButton
        // invoke: androidx.appcompat.widget.AppCompatToggleButton.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected createView(android.content.Context, java.lang.String, android.util.AttributeSet):android.view.View {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    final createView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet, boolean, boolean, boolean, boolean):android.view.View {
        // registers=9, insnsUnits=434, instructions=183, tries=0
        // const-string: "Button"
        // const-string: "EditText"
        // const-string: "CheckBox"
        // const-string: "AutoCompleteTextView"
        // const-string: "ImageView"
        // const-string: "ToggleButton"
        // const-string: "RadioButton"
        // const-string: "Spinner"
        // const-string: "SeekBar"
        // const-string: "ImageButton"
        // const-string: "TextView"
        // const-string: "MultiAutoCompleteTextView"
        // const-string: "CheckedTextView"
        // const-string: "RatingBar"
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: androidx.appcompat.app.AppCompatViewInflater.themifyContext(android.content.Context, android.util.AttributeSet, boolean, boolean):android.content.Context
        // invoke: androidx.appcompat.widget.TintContextWrapper.wrap(android.content.Context):android.content.Context
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createView(android.content.Context, java.lang.String, android.util.AttributeSet):android.view.View
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createButton(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatButton
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createEditText(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatEditText
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createCheckBox(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatCheckBox
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createAutoCompleteTextView(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatAutoCompleteTextView
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createImageView(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatImageView
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createToggleButton(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatToggleButton
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createRadioButton(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatRadioButton
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createSpinner(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatSpinner
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createSeekBar(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatSeekBar
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createImageButton(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatImageButton
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createTextView(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatTextView
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createMultiAutoCompleteTextView(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatMultiAutoCompleteTextView
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createCheckedTextView(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatCheckedTextView
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createRatingBar(android.content.Context, android.util.AttributeSet):androidx.appcompat.widget.AppCompatRatingBar
        // invoke: androidx.appcompat.app.AppCompatViewInflater.verifyNotNull(android.view.View, java.lang.String):void
        // invoke: androidx.appcompat.app.AppCompatViewInflater.createViewFromTag(android.content.Context, java.lang.String, android.util.AttributeSet):android.view.View
        // invoke: androidx.appcompat.app.AppCompatViewInflater.checkOnClickListener(android.view.View, android.util.AttributeSet):void
    }
}
