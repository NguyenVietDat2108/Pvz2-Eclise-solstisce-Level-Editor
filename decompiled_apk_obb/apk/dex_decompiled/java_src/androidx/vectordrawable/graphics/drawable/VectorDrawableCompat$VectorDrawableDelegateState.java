package androidx.vectordrawable.graphics.drawable;
// SourceFile: VectorDrawableCompat.java from classes.dex
class VectorDrawableCompat$VectorDrawableDelegateState extends android.graphics.drawable.Drawable$ConstantState {
    private final android.graphics.drawable.Drawable$ConstantState mDelegateState;

    public <init>(android.graphics.drawable.Drawable$ConstantState):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableDelegateState->mDelegateState:android.graphics.drawable.Drawable$ConstantState
        // invoke: android.graphics.drawable.Drawable$ConstantState.<init>():void
    }
    public canApplyTheme():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableDelegateState->mDelegateState:android.graphics.drawable.Drawable$ConstantState
        // invoke: android.graphics.drawable.Drawable$ConstantState.canApplyTheme():boolean
    }
    public getChangingConfigurations():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableDelegateState->mDelegateState:android.graphics.drawable.Drawable$ConstantState
        // invoke: android.graphics.drawable.Drawable$ConstantState.getChangingConfigurations():int
    }
    public newDrawable():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // type-ref: android.graphics.drawable.VectorDrawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableDelegateState->mDelegateState:android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.<init>():void
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable():android.graphics.drawable.Drawable
    }
    public newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // type-ref: android.graphics.drawable.VectorDrawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableDelegateState->mDelegateState:android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.<init>():void
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable
    }
    public newDrawable(android.content.res.Resources, android.content.res.Resources$Theme):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat
        // type-ref: android.graphics.drawable.VectorDrawable
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat$VectorDrawableDelegateState->mDelegateState:android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat->mDelegateDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.vectordrawable.graphics.drawable.VectorDrawableCompat.<init>():void
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable(android.content.res.Resources, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
    }
}
