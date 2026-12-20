package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$ActionBarDrawableToggleImpl implements androidx.appcompat.app.ActionBarDrawerToggle$Delegate {
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    <init>(androidx.appcompat.app.AppCompatDelegateImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionBarDrawableToggleImpl->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: java.lang.Object.<init>():void
    }
    public getActionBarThemedContext():android.content.Context {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionBarDrawableToggleImpl->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getActionBarThemedContext():android.content.Context
    }
    public getThemeUpIndicator():android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.R$attr->homeAsUpIndicator:int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ActionBarDrawableToggleImpl.getActionBarThemedContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[]):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    public isNavigationVisible():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionBarDrawableToggleImpl->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.getDisplayOptions():int
    }
    public setActionBarDescription(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionBarDrawableToggleImpl->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.setHomeActionContentDescription(int):void
    }
    public setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionBarDrawableToggleImpl->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.setHomeAsUpIndicator(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.app.ActionBar.setHomeActionContentDescription(int):void
    }
}
