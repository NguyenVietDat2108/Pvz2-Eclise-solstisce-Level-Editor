package androidx.vectordrawable.graphics.drawable;
// SourceFile: VectorDrawableCompat.java from classes.dex
class VectorDrawableCompat$VectorDrawableCompatState extends android.graphics.drawable.Drawable$ConstantState {
    boolean mAutoMirrored;
    boolean mCacheDirty;
    boolean mCachedAutoMirrored;
    android.graphics.Bitmap mCachedBitmap;
    int mCachedRootAlpha;
    int[] mCachedThemeAttrs;
    android.content.res.ColorStateList mCachedTint;
    android.graphics.PorterDuff$Mode mCachedTintMode;
    int mChangingConfigurations;
    android.graphics.Paint mTempPaint;
    android.content.res.ColorStateList mTint;
    android.graphics.PorterDuff$Mode mTintMode;
    androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer mVPathRenderer;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // invoke: android.graphics.drawable.Drawable$ConstantState.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.<init>():void
    }
    public <init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState):void {
        // registers=5, insnsUnits=76, instructions=37, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFillPaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFillPaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mFillPaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mStrokePaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mStrokePaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer->mStrokePaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mAutoMirrored:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mAutoMirrored:boolean
        // invoke: android.graphics.drawable.Drawable$ConstantState.<init>():void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer):void
        // invoke: android.graphics.Paint.<init>(android.graphics.Paint):void
        // invoke: android.graphics.Paint.<init>(android.graphics.Paint):void
    }
    public canReuseBitmap(int, int):boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedBitmap:android.graphics.Bitmap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedBitmap:android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
    }
    public canReuseCache():boolean {
        // registers=3, insnsUnits=36, instructions=20, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCacheDirty:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedAutoMirrored:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mAutoMirrored:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedRootAlpha:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.getRootAlpha():int
    }
    public createCachedBitmapIfNeeded(int, int):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedBitmap:android.graphics.Bitmap
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedBitmap:android.graphics.Bitmap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCacheDirty:boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.canReuseBitmap(int, int):boolean
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
    }
    public drawCachedBitmapWithRootAlpha(android.graphics.Canvas, android.graphics.ColorFilter, android.graphics.Rect):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedBitmap:android.graphics.Bitmap
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.getPaint(android.graphics.ColorFilter):android.graphics.Paint
        // invoke: android.graphics.Canvas.drawBitmap(android.graphics.Bitmap, android.graphics.Rect, android.graphics.Rect, android.graphics.Paint):void
    }
    public getChangingConfigurations():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mChangingConfigurations:int
    }
    public getPaint(android.graphics.ColorFilter):android.graphics.Paint {
        // registers=4, insnsUnits=44, instructions=22, tries=0
        // type-ref: android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTempPaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTempPaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTempPaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTempPaint:android.graphics.Paint
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTempPaint:android.graphics.Paint
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState.hasTranslucentRoot():boolean
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.setFilterBitmap(boolean):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.getRootAlpha():int
        // invoke: android.graphics.Paint.setAlpha(int):void
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
    }
    public hasTranslucentRoot():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.getRootAlpha():int
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.isStateful():boolean
    }
    public newDrawable():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState):void
    }
    public newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.<init>(androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState):void
    }
    public onStateChanged(int[]):boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCacheDirty:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCacheDirty:boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.onStateChanged(int[]):boolean
    }
    public updateCacheStates():void {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedTint:android.content.res.ColorStateList
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedRootAlpha:int
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mAutoMirrored:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedAutoMirrored:boolean
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCacheDirty:boolean
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.getRootAlpha():int
    }
    public updateCachedBitmap(int, int):void {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.graphics.Canvas
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedBitmap:android.graphics.Bitmap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mCachedBitmap:android.graphics.Bitmap
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableCompatState->mVPathRenderer:androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer
        // invoke: android.graphics.Bitmap.eraseColor(int):void
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VPathRenderer.draw(android.graphics.Canvas, int, int, android.graphics.ColorFilter):void
    }
}
