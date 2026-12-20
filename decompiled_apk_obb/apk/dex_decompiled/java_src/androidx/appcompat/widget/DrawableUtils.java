package androidx.appcompat.widget;
// SourceFile: DrawableUtils.java from classes.dex
public class DrawableUtils {
    private static final int[] CHECKED_STATE_SET;
    private static final int[] EMPTY_STATE_SET;
    public static final android.graphics.Rect INSETS_NONE;
    private static final java.lang.String TAG;
    private static final java.lang.String VECTOR_DRAWABLE_CLAZZ_NAME;
    private static java.lang.Class sInsetsClazz;

    static <clinit>():void {
        // registers=3, insnsUnits=37, instructions=19, tries=1
        // const-string: "android.graphics.Insets"
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.widget.DrawableUtils->CHECKED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.DrawableUtils->EMPTY_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.DrawableUtils->INSETS_NONE:android.graphics.Rect
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.DrawableUtils->sInsetsClazz:java.lang.Class
        // invoke: android.graphics.Rect.<init>():void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static canSafelyMutateDrawable(android.graphics.drawable.Drawable):boolean {
        // registers=5, insnsUnits=113, instructions=63, tries=0
        // type-ref: android.graphics.drawable.InsetDrawable
        // type-ref: android.graphics.drawable.GradientDrawable
        // type-ref: android.graphics.drawable.LayerDrawable
        // type-ref: android.graphics.drawable.DrawableContainer
        // type-ref: android.graphics.drawable.DrawableContainer$DrawableContainerState
        // type-ref: android.graphics.drawable.DrawableContainer$DrawableContainerState
        // type-ref: androidx.core.graphics.drawable.WrappedDrawable
        // type-ref: androidx.core.graphics.drawable.WrappedDrawable
        // type-ref: androidx.appcompat.graphics.drawable.DrawableWrapper
        // type-ref: androidx.appcompat.graphics.drawable.DrawableWrapper
        // type-ref: android.graphics.drawable.ScaleDrawable
        // type-ref: android.graphics.drawable.ScaleDrawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: android.graphics.drawable.DrawableContainer$DrawableContainerState.getChildren():android.graphics.drawable.Drawable[]
        // invoke: androidx.appcompat.widget.DrawableUtils.canSafelyMutateDrawable(android.graphics.drawable.Drawable):boolean
        // invoke: androidx.core.graphics.drawable.WrappedDrawable.getWrappedDrawable():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.DrawableUtils.canSafelyMutateDrawable(android.graphics.drawable.Drawable):boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableWrapper.getWrappedDrawable():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.DrawableUtils.canSafelyMutateDrawable(android.graphics.drawable.Drawable):boolean
        // invoke: android.graphics.drawable.ScaleDrawable.getDrawable():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.DrawableUtils.canSafelyMutateDrawable(android.graphics.drawable.Drawable):boolean
    }
    static fixDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "android.graphics.drawable.VectorDrawable"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.widget.DrawableUtils.fixVectorDrawableTinting(android.graphics.drawable.Drawable):void
    }
    private static fixVectorDrawableTinting(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // field-ref: androidx.appcompat.widget.DrawableUtils->EMPTY_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.DrawableUtils->CHECKED_STATE_SET:int[]
        // invoke: android.graphics.drawable.Drawable.getState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    public static getOpticalBounds(android.graphics.drawable.Drawable):android.graphics.Rect {
        // registers=13, insnsUnits=202, instructions=102, tries=1
        // const-string: "getOpticalInsets"
        // const-string: "right"
        // const-string: "left"
        // const-string: "top"
        // const-string: "bottom"
        // const-string: "DrawableUtils"
        // const-string: "Couldn't obtain the optical insets. Ignoring."
        // type-ref: android.graphics.Rect
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.graphics.Rect
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Insets->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Insets->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Insets->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Insets->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.widget.DrawableUtils->sInsetsClazz:java.lang.Class
        // field-ref: androidx.appcompat.widget.DrawableUtils->sInsetsClazz:java.lang.Class
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.DrawableUtils->INSETS_NONE:android.graphics.Rect
        // invoke: android.graphics.drawable.Drawable.getOpticalInsets():android.graphics.Insets
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.unwrap(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.graphics.Rect.<init>():void
        // invoke: java.lang.Class.getFields():java.lang.reflect.Field[]
        // invoke: java.lang.reflect.Field.getName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.reflect.Field.getInt(java.lang.Object):int
        // invoke: java.lang.reflect.Field.getInt(java.lang.Object):int
        // invoke: java.lang.reflect.Field.getInt(java.lang.Object):int
        // invoke: java.lang.reflect.Field.getInt(java.lang.Object):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static parseTintMode(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode {
        // registers=3, insnsUnits=42, instructions=20, tries=0
        // field-ref: android.graphics.PorterDuff$Mode->ADD:android.graphics.PorterDuff$Mode
        // field-ref: android.graphics.PorterDuff$Mode->SCREEN:android.graphics.PorterDuff$Mode
        // field-ref: android.graphics.PorterDuff$Mode->MULTIPLY:android.graphics.PorterDuff$Mode
        // field-ref: android.graphics.PorterDuff$Mode->SRC_ATOP:android.graphics.PorterDuff$Mode
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // field-ref: android.graphics.PorterDuff$Mode->SRC_OVER:android.graphics.PorterDuff$Mode
    }
}
