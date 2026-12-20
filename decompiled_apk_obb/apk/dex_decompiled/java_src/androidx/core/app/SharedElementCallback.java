package androidx.core.app;
// SourceFile: SharedElementCallback.java from classes.dex
public abstract class SharedElementCallback {
    private static final java.lang.String BUNDLE_SNAPSHOT_BITMAP;
    private static final java.lang.String BUNDLE_SNAPSHOT_IMAGE_MATRIX;
    private static final java.lang.String BUNDLE_SNAPSHOT_IMAGE_SCALETYPE;
    private static final int MAX_IMAGE_SIZE;
    private android.graphics.Matrix mTempMatrix;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static createDrawableBitmap(android.graphics.drawable.Drawable):android.graphics.Bitmap {
        // registers=10, insnsUnits=84, instructions=46, tries=0
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.Canvas
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: java.lang.Math.min(float, float):float
        // invoke: android.graphics.drawable.BitmapDrawable.getBitmap():android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.drawable.Drawable.getBounds():android.graphics.Rect
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
    }
    public onCaptureSharedElementSnapshot(android.view.View, android.graphics.Matrix, android.graphics.RectF):android.os.Parcelable {
        // registers=9, insnsUnits=166, instructions=83, tries=0
        // const-string: "sharedElement:snapshot:bitmap"
        // const-string: "sharedElement:snapshot:imageScaleType"
        // const-string: "sharedElement:snapshot:imageMatrix"
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // type-ref: android.os.Bundle
        // type-ref: float[]
        // type-ref: android.graphics.Matrix
        // type-ref: android.graphics.Canvas
        // field-ref: android.widget.ImageView$ScaleType->MATRIX:android.widget.ImageView$ScaleType
        // field-ref: androidx.core.app.SharedElementCallback->mTempMatrix:android.graphics.Matrix
        // field-ref: androidx.core.app.SharedElementCallback->mTempMatrix:android.graphics.Matrix
        // field-ref: androidx.core.app.SharedElementCallback->mTempMatrix:android.graphics.Matrix
        // field-ref: androidx.core.app.SharedElementCallback->mTempMatrix:android.graphics.Matrix
        // field-ref: android.graphics.RectF->left:float
        // field-ref: android.graphics.RectF->top:float
        // field-ref: androidx.core.app.SharedElementCallback->mTempMatrix:android.graphics.Matrix
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: androidx.core.app.SharedElementCallback->mTempMatrix:android.graphics.Matrix
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.core.app.SharedElementCallback.createDrawableBitmap(android.graphics.drawable.Drawable):android.graphics.Bitmap
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.widget.ImageView.getScaleType():android.widget.ImageView$ScaleType
        // invoke: android.widget.ImageView$ScaleType.toString():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.widget.ImageView.getScaleType():android.widget.ImageView$ScaleType
        // invoke: android.widget.ImageView.getImageMatrix():android.graphics.Matrix
        // invoke: android.graphics.Matrix.getValues(float[]):void
        // invoke: android.os.Bundle.putFloatArray(java.lang.String, float[]):void
        // invoke: android.graphics.RectF.width():float
        // invoke: java.lang.Math.round(float):int
        // invoke: android.graphics.RectF.height():float
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.min(float, float):float
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Matrix.set(android.graphics.Matrix):void
        // invoke: android.graphics.Matrix.postTranslate(float, float):boolean
        // invoke: android.graphics.Matrix.postScale(float, float):boolean
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.Canvas.concat(android.graphics.Matrix):void
        // invoke: android.view.View.draw(android.graphics.Canvas):void
    }
    public onCreateSnapshotView(android.content.Context, android.os.Parcelable):android.view.View {
        // registers=5, insnsUnits=80, instructions=38, tries=0
        // const-string: "sharedElement:snapshot:bitmap"
        // const-string: "sharedElement:snapshot:imageScaleType"
        // const-string: "sharedElement:snapshot:imageMatrix"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.graphics.Bitmap
        // type-ref: android.widget.ImageView
        // type-ref: android.graphics.Matrix
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.Bitmap
        // type-ref: android.widget.ImageView
        // field-ref: android.widget.ImageView$ScaleType->MATRIX:android.widget.ImageView$ScaleType
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.widget.ImageView$ScaleType.valueOf(java.lang.String):android.widget.ImageView$ScaleType
        // invoke: android.widget.ImageView.setScaleType(android.widget.ImageView$ScaleType):void
        // invoke: android.widget.ImageView.getScaleType():android.widget.ImageView$ScaleType
        // invoke: android.os.Bundle.getFloatArray(java.lang.String):float[]
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Matrix.setValues(float[]):void
        // invoke: android.widget.ImageView.setImageMatrix(android.graphics.Matrix):void
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.widget.ImageView.setImageBitmap(android.graphics.Bitmap):void
    }
    public onMapSharedElements(java.util.List, java.util.Map):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onRejectSharedElements(java.util.List):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSharedElementEnd(java.util.List, java.util.List, java.util.List):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onSharedElementStart(java.util.List, java.util.List, java.util.List):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onSharedElementsArrived(java.util.List, java.util.List, androidx.core.app.SharedElementCallback$OnSharedElementsReadyListener):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.SharedElementCallback$OnSharedElementsReadyListener.onSharedElementsReady():void
    }
}
