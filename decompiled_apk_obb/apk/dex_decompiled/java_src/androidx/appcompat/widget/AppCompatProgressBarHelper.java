package androidx.appcompat.widget;
// SourceFile: AppCompatProgressBarHelper.java from classes.dex
class AppCompatProgressBarHelper {
    private static final int[] TINT_ATTRS;
    private android.graphics.Bitmap mSampleTile;
    private final android.widget.ProgressBar mView;

    static <clinit>():void {
        // registers=1, insnsUnits=18, instructions=6, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.AppCompatProgressBarHelper->TINT_ATTRS:int[]
    }
    <init>(android.widget.ProgressBar):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatProgressBarHelper->mView:android.widget.ProgressBar
        // invoke: java.lang.Object.<init>():void
    }
    private getDrawableShape():android.graphics.drawable.shapes.Shape {
        // registers=4, insnsUnits=34, instructions=7, tries=0
        // type-ref: float[]
        // type-ref: android.graphics.drawable.shapes.RoundRectShape
        // invoke: android.graphics.drawable.shapes.RoundRectShape.<init>(float[], android.graphics.RectF, float[]):void
    }
    private tileify(android.graphics.drawable.Drawable, boolean):android.graphics.drawable.Drawable {
        // registers=10, insnsUnits=155, instructions=80, tries=0
        // type-ref: androidx.core.graphics.drawable.WrappedDrawable
        // type-ref: androidx.core.graphics.drawable.WrappedDrawable
        // type-ref: android.graphics.drawable.LayerDrawable
        // type-ref: android.graphics.drawable.LayerDrawable
        // type-ref: android.graphics.drawable.Drawable[]
        // type-ref: android.graphics.drawable.LayerDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.drawable.ShapeDrawable
        // type-ref: android.graphics.BitmapShader
        // type-ref: android.graphics.drawable.ClipDrawable
        // field-ref: androidx.appcompat.widget.AppCompatProgressBarHelper->mSampleTile:android.graphics.Bitmap
        // field-ref: androidx.appcompat.widget.AppCompatProgressBarHelper->mSampleTile:android.graphics.Bitmap
        // field-ref: android.graphics.Shader$TileMode->REPEAT:android.graphics.Shader$TileMode
        // field-ref: android.graphics.Shader$TileMode->CLAMP:android.graphics.Shader$TileMode
        // invoke: androidx.core.graphics.drawable.WrappedDrawable.getWrappedDrawable():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.tileify(android.graphics.drawable.Drawable, boolean):android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.WrappedDrawable.setWrappedDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.drawable.LayerDrawable.getNumberOfLayers():int
        // invoke: android.graphics.drawable.LayerDrawable.getId(int):int
        // invoke: android.graphics.drawable.LayerDrawable.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.tileify(android.graphics.drawable.Drawable, boolean):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.LayerDrawable.<init>(android.graphics.drawable.Drawable[]):void
        // invoke: android.graphics.drawable.LayerDrawable.getId(int):int
        // invoke: android.graphics.drawable.LayerDrawable.setId(int, int):void
        // invoke: android.graphics.drawable.BitmapDrawable.getBitmap():android.graphics.Bitmap
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.getDrawableShape():android.graphics.drawable.shapes.Shape
        // invoke: android.graphics.drawable.ShapeDrawable.<init>(android.graphics.drawable.shapes.Shape):void
        // invoke: android.graphics.BitmapShader.<init>(android.graphics.Bitmap, android.graphics.Shader$TileMode, android.graphics.Shader$TileMode):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setShader(android.graphics.Shader):android.graphics.Shader
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.drawable.BitmapDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.getColorFilter():android.graphics.ColorFilter
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: android.graphics.drawable.ClipDrawable.<init>(android.graphics.drawable.Drawable, int, int):void
    }
    private tileifyIndeterminate(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable {
        // registers=8, insnsUnits=54, instructions=27, tries=0
        // type-ref: android.graphics.drawable.AnimationDrawable
        // type-ref: android.graphics.drawable.AnimationDrawable
        // type-ref: android.graphics.drawable.AnimationDrawable
        // invoke: android.graphics.drawable.AnimationDrawable.getNumberOfFrames():int
        // invoke: android.graphics.drawable.AnimationDrawable.<init>():void
        // invoke: android.graphics.drawable.AnimationDrawable.isOneShot():boolean
        // invoke: android.graphics.drawable.AnimationDrawable.setOneShot(boolean):void
        // invoke: android.graphics.drawable.AnimationDrawable.getFrame(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.tileify(android.graphics.drawable.Drawable, boolean):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setLevel(int):boolean
        // invoke: android.graphics.drawable.AnimationDrawable.getDuration(int):int
        // invoke: android.graphics.drawable.AnimationDrawable.addFrame(android.graphics.drawable.Drawable, int):void
        // invoke: android.graphics.drawable.AnimationDrawable.setLevel(int):boolean
    }
    getSampleTile():android.graphics.Bitmap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatProgressBarHelper->mSampleTile:android.graphics.Bitmap
    }
    loadFromAttributes(android.util.AttributeSet, int):void {
        // registers=6, insnsUnits=48, instructions=24, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatProgressBarHelper->mView:android.widget.ProgressBar
        // field-ref: androidx.appcompat.widget.AppCompatProgressBarHelper->TINT_ATTRS:int[]
        // field-ref: androidx.appcompat.widget.AppCompatProgressBarHelper->mView:android.widget.ProgressBar
        // field-ref: androidx.appcompat.widget.AppCompatProgressBarHelper->mView:android.widget.ProgressBar
        // invoke: android.widget.ProgressBar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawableIfKnown(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.tileifyIndeterminate(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: android.widget.ProgressBar.setIndeterminateDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawableIfKnown(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.tileify(android.graphics.drawable.Drawable, boolean):android.graphics.drawable.Drawable
        // invoke: android.widget.ProgressBar.setProgressDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
}
