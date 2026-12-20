package androidx.core.graphics.drawable;
// SourceFile: WrappedDrawableState.java from classes.dex
final class WrappedDrawableState extends android.graphics.drawable.Drawable$ConstantState {
    int mChangingConfigurations;
    android.graphics.drawable.Drawable$ConstantState mDrawableState;
    android.content.res.ColorStateList mTint;
    android.graphics.PorterDuff$Mode mTintMode;

    <init>(androidx.core.graphics.drawable.WrappedDrawableState):void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableApi14->DEFAULT_TINT_MODE:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mChangingConfigurations:int
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mChangingConfigurations:int
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mDrawableState:android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mDrawableState:android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTint:android.content.res.ColorStateList
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mTintMode:android.graphics.PorterDuff$Mode
        // invoke: android.graphics.drawable.Drawable$ConstantState.<init>():void
    }
    canConstantState():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mDrawableState:android.graphics.drawable.Drawable$ConstantState
    }
    public getChangingConfigurations():int {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mChangingConfigurations:int
        // field-ref: androidx.core.graphics.drawable.WrappedDrawableState->mDrawableState:android.graphics.drawable.Drawable$ConstantState
        // invoke: android.graphics.drawable.Drawable$ConstantState.getChangingConfigurations():int
    }
    public newDrawable():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.graphics.drawable.WrappedDrawableState.newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable
    }
    public newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.core.graphics.drawable.WrappedDrawableApi21
        // type-ref: androidx.core.graphics.drawable.WrappedDrawableApi14
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi21.<init>(androidx.core.graphics.drawable.WrappedDrawableState, android.content.res.Resources):void
        // invoke: androidx.core.graphics.drawable.WrappedDrawableApi14.<init>(androidx.core.graphics.drawable.WrappedDrawableState, android.content.res.Resources):void
    }
}
