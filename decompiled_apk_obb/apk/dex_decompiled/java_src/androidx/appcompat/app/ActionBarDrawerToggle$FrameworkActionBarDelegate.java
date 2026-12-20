package androidx.appcompat.app;
// SourceFile: ActionBarDrawerToggle.java from classes.dex
class ActionBarDrawerToggle$FrameworkActionBarDelegate implements androidx.appcompat.app.ActionBarDrawerToggle$Delegate {
    private final android.app.Activity mActivity;
    private androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo mSetIndicatorInfo;

    <init>(android.app.Activity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mActivity:android.app.Activity
        // invoke: java.lang.Object.<init>():void
    }
    public getActionBarThemedContext():android.content.Context {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mActivity:android.app.Activity
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mActivity:android.app.Activity
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: android.app.ActionBar.getThemedContext():android.content.Context
    }
    public getThemeUpIndicator():android.graphics.drawable.Drawable {
        // registers=6, insnsUnits=42, instructions=22, tries=0
        // type-ref: int[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mActivity:android.app.Activity
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate.getActionBarThemedContext():android.content.Context
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb.getThemeUpIndicator(android.app.Activity):android.graphics.drawable.Drawable
    }
    public isNavigationVisible():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mActivity:android.app.Activity
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: android.app.ActionBar.getDisplayOptions():int
    }
    public setActionBarDescription(int):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mActivity:android.app.Activity
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mSetIndicatorInfo:androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mActivity:android.app.Activity
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mSetIndicatorInfo:androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: android.app.ActionBar.setHomeActionContentDescription(int):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb.setActionBarDescription(androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo, android.app.Activity, int):androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo
    }
    public setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void {
        // registers=6, insnsUnits=38, instructions=19, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mActivity:android.app.Activity
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mActivity:android.app.Activity
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate->mSetIndicatorInfo:androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: android.app.ActionBar.setHomeAsUpIndicator(android.graphics.drawable.Drawable):void
        // invoke: android.app.ActionBar.setHomeActionContentDescription(int):void
        // invoke: android.app.ActionBar.setDisplayShowHomeEnabled(boolean):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb.setActionBarUpIndicator(android.app.Activity, android.graphics.drawable.Drawable, int):androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo
        // invoke: android.app.ActionBar.setDisplayShowHomeEnabled(boolean):void
    }
}
