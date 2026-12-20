package androidx.core.graphics.drawable;
// SourceFile: RoundedBitmapDrawable21.java from classes.dex
class RoundedBitmapDrawable21 extends androidx.core.graphics.drawable.RoundedBitmapDrawable {
    protected <init>(android.content.res.Resources, android.graphics.Bitmap):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
    }
    public getOutline(android.graphics.Outline):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable21->mDstRect:android.graphics.Rect
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable21.updateDstRect():void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable21.getCornerRadius():float
        // invoke: android.graphics.Outline.setRoundRect(android.graphics.Rect, float):void
    }
    gravityCompatApply(int, int, int, android.graphics.Rect, android.graphics.Rect):void {
        // registers=12, insnsUnits=10, instructions=8, tries=0
        // invoke: android.view.Gravity.apply(int, int, int, android.graphics.Rect, android.graphics.Rect, int):void
    }
    public hasMipMap():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable21->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable21->mBitmap:android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.hasMipMap():boolean
    }
    public setMipMap(boolean):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable21->mBitmap:android.graphics.Bitmap
        // field-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable21->mBitmap:android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.setHasMipMap(boolean):void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable21.invalidateSelf():void
    }
}
