package androidx.core.widget;
// SourceFile: CompoundButtonCompat.java from classes.dex
public final class CompoundButtonCompat {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Field sButtonDrawableField;
    private static boolean sButtonDrawableFieldFetched;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getButtonDrawable(android.widget.CompoundButton):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=61, instructions=33, tries=2
        // const-string: "CompoundButtonCompat"
        // const-string: "mButtonDrawable"
        // const-string: "Failed to retrieve mButtonDrawable field"
        // const-string: "Failed to get button drawable via reflection"
        // type-ref: android.widget.CompoundButton
        // type-ref: android.graphics.drawable.Drawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.widget.CompoundButtonCompat->sButtonDrawableFieldFetched:boolean
        // field-ref: androidx.core.widget.CompoundButtonCompat->sButtonDrawableField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.CompoundButtonCompat->sButtonDrawableFieldFetched:boolean
        // field-ref: androidx.core.widget.CompoundButtonCompat->sButtonDrawableField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.CompoundButtonCompat->sButtonDrawableField:java.lang.reflect.Field
        // invoke: android.widget.CompoundButton.getButtonDrawable():android.graphics.drawable.Drawable
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static getButtonTintList(android.widget.CompoundButton):android.content.res.ColorStateList {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.widget.TintableCompoundButton
        // type-ref: androidx.core.widget.TintableCompoundButton
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.CompoundButton.getButtonTintList():android.content.res.ColorStateList
        // invoke: androidx.core.widget.TintableCompoundButton.getSupportButtonTintList():android.content.res.ColorStateList
    }
    public static getButtonTintMode(android.widget.CompoundButton):android.graphics.PorterDuff$Mode {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.widget.TintableCompoundButton
        // type-ref: androidx.core.widget.TintableCompoundButton
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.CompoundButton.getButtonTintMode():android.graphics.PorterDuff$Mode
        // invoke: androidx.core.widget.TintableCompoundButton.getSupportButtonTintMode():android.graphics.PorterDuff$Mode
    }
    public static setButtonTintList(android.widget.CompoundButton, android.content.res.ColorStateList):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.widget.TintableCompoundButton
        // type-ref: androidx.core.widget.TintableCompoundButton
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.CompoundButton.setButtonTintList(android.content.res.ColorStateList):void
        // invoke: androidx.core.widget.TintableCompoundButton.setSupportButtonTintList(android.content.res.ColorStateList):void
    }
    public static setButtonTintMode(android.widget.CompoundButton, android.graphics.PorterDuff$Mode):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.widget.TintableCompoundButton
        // type-ref: androidx.core.widget.TintableCompoundButton
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.CompoundButton.setButtonTintMode(android.graphics.PorterDuff$Mode):void
        // invoke: androidx.core.widget.TintableCompoundButton.setSupportButtonTintMode(android.graphics.PorterDuff$Mode):void
    }
}
