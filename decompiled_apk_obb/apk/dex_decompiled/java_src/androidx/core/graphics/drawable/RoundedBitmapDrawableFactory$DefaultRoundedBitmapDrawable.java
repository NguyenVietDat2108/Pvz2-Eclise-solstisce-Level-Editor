package androidx.core.graphics.drawable;
// SourceFile: RoundedBitmapDrawableFactory.java from classes.dex
class RoundedBitmapDrawableFactory$DefaultRoundedBitmapDrawable extends androidx.core.graphics.drawable.RoundedBitmapDrawable {
    <init>(android.content.res.Resources, android.graphics.Bitmap):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
    }
    gravityCompatApply(int, int, int, android.graphics.Rect, android.graphics.Rect):void {
        // registers=12, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.core.view.GravityCompat.apply(int, int, int, android.graphics.Rect, android.graphics.Rect, int):void
    }
    public hasMipMap():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawableFactory$DefaultRoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawableFactory$DefaultRoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // invoke: androidx.core.graphics.BitmapCompat.hasMipMap(android.graphics.Bitmap):boolean
    }
    public setMipMap(boolean):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawableFactory$DefaultRoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawableFactory$DefaultRoundedBitmapDrawable->mBitmap:android.graphics.Bitmap
        // invoke: androidx.core.graphics.BitmapCompat.setHasMipMap(android.graphics.Bitmap, boolean):void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawableFactory$DefaultRoundedBitmapDrawable.invalidateSelf():void
    }
}
