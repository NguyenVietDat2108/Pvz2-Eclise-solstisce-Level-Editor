package androidx.core.widget;
// SourceFile: ImageViewCompat.java from classes.dex
public class ImageViewCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getImageTintList(android.widget.ImageView):android.content.res.ColorStateList {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.widget.TintableImageSourceView
        // type-ref: androidx.core.widget.TintableImageSourceView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.ImageView.getImageTintList():android.content.res.ColorStateList
        // invoke: androidx.core.widget.TintableImageSourceView.getSupportImageTintList():android.content.res.ColorStateList
    }
    public static getImageTintMode(android.widget.ImageView):android.graphics.PorterDuff$Mode {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.widget.TintableImageSourceView
        // type-ref: androidx.core.widget.TintableImageSourceView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.ImageView.getImageTintMode():android.graphics.PorterDuff$Mode
        // invoke: androidx.core.widget.TintableImageSourceView.getSupportImageTintMode():android.graphics.PorterDuff$Mode
    }
    public static setImageTintList(android.widget.ImageView, android.content.res.ColorStateList):void {
        // registers=4, insnsUnits=52, instructions=25, tries=0
        // type-ref: androidx.core.widget.TintableImageSourceView
        // type-ref: androidx.core.widget.TintableImageSourceView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.ImageView.setImageTintList(android.content.res.ColorStateList):void
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.getImageTintList():android.content.res.ColorStateList
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.widget.ImageView.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.core.widget.TintableImageSourceView.setSupportImageTintList(android.content.res.ColorStateList):void
    }
    public static setImageTintMode(android.widget.ImageView, android.graphics.PorterDuff$Mode):void {
        // registers=4, insnsUnits=52, instructions=25, tries=0
        // type-ref: androidx.core.widget.TintableImageSourceView
        // type-ref: androidx.core.widget.TintableImageSourceView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.ImageView.setImageTintMode(android.graphics.PorterDuff$Mode):void
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.getImageTintList():android.content.res.ColorStateList
        // invoke: android.graphics.drawable.Drawable.isStateful():boolean
        // invoke: android.widget.ImageView.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.core.widget.TintableImageSourceView.setSupportImageTintMode(android.graphics.PorterDuff$Mode):void
    }
}
