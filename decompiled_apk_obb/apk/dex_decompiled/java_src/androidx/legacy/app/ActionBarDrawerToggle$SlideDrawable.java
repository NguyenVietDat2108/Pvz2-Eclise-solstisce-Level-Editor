package androidx.legacy.app;
// SourceFile: ActionBarDrawerToggle.java from classes.dex
class ActionBarDrawerToggle$SlideDrawable extends android.graphics.drawable.InsetDrawable implements android.graphics.drawable.Drawable$Callback {
    private final boolean mHasMirroring;
    private float mOffset;
    private float mPosition;
    private final android.graphics.Rect mTmpRect;
    final androidx.legacy.app.ActionBarDrawerToggle this$0;

    <init>(androidx.legacy.app.ActionBarDrawerToggle, android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->this$0:androidx.legacy.app.ActionBarDrawerToggle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->mHasMirroring:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->mTmpRect:android.graphics.Rect
        // invoke: android.graphics.drawable.InsetDrawable.<init>(android.graphics.drawable.Drawable, int):void
        // invoke: android.graphics.Rect.<init>():void
    }
    public draw(android.graphics.Canvas):void {
        // registers=7, insnsUnits=79, instructions=41, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->mTmpRect:android.graphics.Rect
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->this$0:androidx.legacy.app.ActionBarDrawerToggle
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->mTmpRect:android.graphics.Rect
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->mOffset:float
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->mPosition:float
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->mHasMirroring:boolean
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.copyBounds(android.graphics.Rect):void
        // invoke: android.graphics.Canvas.save():int
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: android.graphics.Rect.width():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.graphics.Canvas.scale(float, float):void
        // invoke: android.graphics.drawable.InsetDrawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.Canvas.restore():void
    }
    public getPosition():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->mPosition:float
    }
    public setOffset(float):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->mOffset:float
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.invalidateSelf():void
    }
    public setPosition(float):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable->mPosition:float
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.invalidateSelf():void
    }
}
