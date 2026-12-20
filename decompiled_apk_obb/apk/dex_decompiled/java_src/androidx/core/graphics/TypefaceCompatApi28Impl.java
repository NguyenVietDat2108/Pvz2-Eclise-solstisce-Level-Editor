package androidx.core.graphics;
// SourceFile: TypefaceCompatApi28Impl.java from classes.dex
public class TypefaceCompatApi28Impl extends androidx.core.graphics.TypefaceCompatApi26Impl {
    private static final java.lang.String CREATE_FROM_FAMILIES_WITH_DEFAULT_METHOD;
    private static final java.lang.String DEFAULT_FAMILY;
    private static final int RESOLVE_BY_FONT_TABLE;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.graphics.TypefaceCompatApi26Impl.<init>():void
    }
    protected createFromFamiliesWithDefault(java.lang.Object):android.graphics.Typeface {
        // registers=7, insnsUnits=54, instructions=32, tries=1
        // const-string: "sans-serif"
        // type-ref: java.lang.Object[]
        // type-ref: android.graphics.Typeface
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.core.graphics.TypefaceCompatApi28Impl->mFontFamily:java.lang.Class
        // field-ref: androidx.core.graphics.TypefaceCompatApi28Impl->mCreateFromFamiliesWithDefault:java.lang.reflect.Method
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.reflect.Array.set(java.lang.Object, int, java.lang.Object):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    protected obtainCreateFromFamiliesWithDefaultMethod(java.lang.Class):java.lang.reflect.Method {
        // registers=6, insnsUnits=41, instructions=23, tries=0
        // const-string: "createFromFamiliesWithDefault"
        // type-ref: android.graphics.Typeface
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
    }
}
