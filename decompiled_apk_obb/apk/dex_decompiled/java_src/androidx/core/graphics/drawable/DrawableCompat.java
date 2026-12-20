package androidx.core.graphics.drawable;
// SourceFile: DrawableCompat.java from classes.dex
public final class DrawableCompat {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Method sGetLayoutDirectionMethod;
    private static boolean sGetLayoutDirectionMethodFetched;
    private static java.lang.reflect.Method sSetLayoutDirectionMethod;
    private static boolean sSetLayoutDirectionMethodFetched;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static applyTheme(android.graphics.drawable.Drawable, android.content.res.Resources$Theme):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.applyTheme(android.content.res.Resources$Theme):void
    }
    public static canApplyTheme(android.graphics.drawable.Drawable):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.canApplyTheme():boolean
    }
    public static clearColorFilter(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=84, instructions=42, tries=0
        // type-ref: android.graphics.drawable.InsetDrawable
        // type-ref: android.graphics.drawable.InsetDrawable
        // type-ref: androidx.core.graphics.drawable.WrappedDrawable
        // type-ref: androidx.core.graphics.drawable.WrappedDrawable
        // type-ref: android.graphics.drawable.DrawableContainer
        // type-ref: android.graphics.drawable.DrawableContainer
        // type-ref: android.graphics.drawable.DrawableContainer$DrawableContainerState
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.clearColorFilter():void
        // invoke: android.graphics.drawable.Drawable.clearColorFilter():void
        // invoke: android.graphics.drawable.InsetDrawable.getDrawable():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.clearColorFilter(android.graphics.drawable.Drawable):void
        // invoke: androidx.core.graphics.drawable.WrappedDrawable.getWrappedDrawable():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.clearColorFilter(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.drawable.DrawableContainer.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: android.graphics.drawable.DrawableContainer$DrawableContainerState.getChildCount():int
        // invoke: android.graphics.drawable.DrawableContainer$DrawableContainerState.getChild(int):android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.clearColorFilter(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.drawable.Drawable.clearColorFilter():void
    }
    public static getAlpha(android.graphics.drawable.Drawable):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.getAlpha():int
    }
    public static getColorFilter(android.graphics.drawable.Drawable):android.graphics.ColorFilter {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.getColorFilter():android.graphics.ColorFilter
    }
    public static getLayoutDirection(android.graphics.drawable.Drawable):int {
        // registers=7, insnsUnits=76, instructions=41, tries=2
        // const-string: "DrawableCompat"
        // const-string: "getLayoutDirection"
        // const-string: "Failed to retrieve getLayoutDirection() method"
        // const-string: "Failed to invoke getLayoutDirection() via reflection"
        // type-ref: android.graphics.drawable.Drawable
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.DrawableCompat->sGetLayoutDirectionMethodFetched:boolean
        // field-ref: androidx.core.graphics.drawable.DrawableCompat->sGetLayoutDirectionMethod:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.drawable.DrawableCompat->sGetLayoutDirectionMethodFetched:boolean
        // field-ref: androidx.core.graphics.drawable.DrawableCompat->sGetLayoutDirectionMethod:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.drawable.DrawableCompat->sGetLayoutDirectionMethod:java.lang.reflect.Method
        // invoke: android.graphics.drawable.Drawable.getLayoutDirection():int
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static inflate(android.graphics.drawable.Drawable, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
        // invoke: android.graphics.drawable.Drawable.inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet):void
    }
    public static isAutoMirrored(android.graphics.drawable.Drawable):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.isAutoMirrored():boolean
    }
    public static jumpToCurrentState(android.graphics.drawable.Drawable):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.graphics.drawable.Drawable.jumpToCurrentState():void
    }
    public static setAutoMirrored(android.graphics.drawable.Drawable, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.setAutoMirrored(boolean):void
    }
    public static setHotspot(android.graphics.drawable.Drawable, float, float):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.setHotspot(float, float):void
    }
    public static setHotspotBounds(android.graphics.drawable.Drawable, int, int, int, int):void {
        // registers=7, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.setHotspotBounds(int, int, int, int):void
    }
    public static setLayoutDirection(android.graphics.drawable.Drawable, int):boolean {
        // registers=9, insnsUnits=79, instructions=42, tries=2
        // const-string: "DrawableCompat"
        // const-string: "setLayoutDirection"
        // const-string: "Failed to retrieve setLayoutDirection(int) method"
        // const-string: "Failed to invoke setLayoutDirection(int) via reflection"
        // type-ref: android.graphics.drawable.Drawable
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.drawable.DrawableCompat->sSetLayoutDirectionMethodFetched:boolean
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.graphics.drawable.DrawableCompat->sSetLayoutDirectionMethod:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.drawable.DrawableCompat->sSetLayoutDirectionMethodFetched:boolean
        // field-ref: androidx.core.graphics.drawable.DrawableCompat->sSetLayoutDirectionMethod:java.lang.reflect.Method
        // field-ref: androidx.core.graphics.drawable.DrawableCompat->sSetLayoutDirectionMethod:java.lang.reflect.Method
        // invoke: android.graphics.drawable.Drawable.setLayoutDirection(int):boolean
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static setTint(android.graphics.drawable.Drawable, int):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.graphics.drawable.TintAwareDrawable
        // type-ref: androidx.core.graphics.drawable.TintAwareDrawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.setTint(int):void
        // invoke: androidx.core.graphics.drawable.TintAwareDrawable.setTint(int):void
    }
    public static setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.graphics.drawable.TintAwareDrawable
        // type-ref: androidx.core.graphics.drawable.TintAwareDrawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.setTintList(android.content.res.ColorStateList):void
        // invoke: androidx.core.graphics.drawable.TintAwareDrawable.setTintList(android.content.res.ColorStateList):void
    }
    public static setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.graphics.drawable.TintAwareDrawable
        // type-ref: androidx.core.graphics.drawable.TintAwareDrawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.setTintMode(android.graphics.PorterDuff$Mode):void
        // invoke: androidx.core.graphics.drawable.TintAwareDrawable.setTintMode(android.graphics.PorterDuff$Mode):void
    }
    public static unwrap(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: androidx.core.graphics.drawable.WrappedDrawable
        // type-ref: androidx.core.graphics.drawable.WrappedDrawable
        // invoke: androidx.core.graphics.drawable.WrappedDrawable.getWrappedDrawable():android.graphics.drawable.Drawable
    }
    public static wrap(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // type-ref: androidx.core.graphics.drawable.TintAwareDrawable
        // type-ref: androidx.core.graphics.drawable.WrappedDrawableApi21
        // type-ref: androidx.core.graphics.drawable.TintAwareDrawable
        // type-ref: androidx.core.graphics.drawable.WrappedDrawableApi14
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi21.<init>(android.graphics.drawable.Drawable):void
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.<init>(android.graphics.drawable.Drawable):void
    }
}
