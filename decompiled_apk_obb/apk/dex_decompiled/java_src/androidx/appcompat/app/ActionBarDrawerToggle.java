package androidx.appcompat.app;
// SourceFile: ActionBarDrawerToggle.java from classes.dex
public class ActionBarDrawerToggle implements androidx.drawerlayout.widget.DrawerLayout$DrawerListener {
    private final androidx.appcompat.app.ActionBarDrawerToggle$Delegate mActivityImpl;
    private final int mCloseDrawerContentDescRes;
    boolean mDrawerIndicatorEnabled;
    private final androidx.drawerlayout.widget.DrawerLayout mDrawerLayout;
    private boolean mDrawerSlideAnimationEnabled;
    private boolean mHasCustomUpIndicator;
    private android.graphics.drawable.Drawable mHomeAsUpIndicator;
    private final int mOpenDrawerContentDescRes;
    private androidx.appcompat.graphics.drawable.DrawerArrowDrawable mSlider;
    android.view.View$OnClickListener mToolbarNavigationClickListener;
    private boolean mWarnedForDisplayHomeAsUp;

    <init>(android.app.Activity, androidx.appcompat.widget.Toolbar, androidx.drawerlayout.widget.DrawerLayout, androidx.appcompat.graphics.drawable.DrawerArrowDrawable, int, int):void {
        // registers=8, insnsUnits=80, instructions=40, tries=0
        // type-ref: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate
        // type-ref: androidx.appcompat.app.ActionBarDrawerToggle$1
        // type-ref: androidx.appcompat.app.ActionBarDrawerToggle$DelegateProvider
        // type-ref: androidx.appcompat.app.ActionBarDrawerToggle$DelegateProvider
        // type-ref: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate
        // type-ref: androidx.appcompat.graphics.drawable.DrawerArrowDrawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerSlideAnimationEnabled:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mWarnedForDisplayHomeAsUp:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mActivityImpl:androidx.appcompat.app.ActionBarDrawerToggle$Delegate
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mActivityImpl:androidx.appcompat.app.ActionBarDrawerToggle$Delegate
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mActivityImpl:androidx.appcompat.app.ActionBarDrawerToggle$Delegate
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mOpenDrawerContentDescRes:int
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mCloseDrawerContentDescRes:int
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mActivityImpl:androidx.appcompat.app.ActionBarDrawerToggle$Delegate
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mSlider:androidx.appcompat.graphics.drawable.DrawerArrowDrawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mSlider:androidx.appcompat.graphics.drawable.DrawerArrowDrawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate.<init>(androidx.appcompat.widget.Toolbar):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$1.<init>(androidx.appcompat.app.ActionBarDrawerToggle):void
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationOnClickListener(android.view.View$OnClickListener):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$DelegateProvider.getDrawerToggleDelegate():androidx.appcompat.app.ActionBarDrawerToggle$Delegate
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$FrameworkActionBarDelegate.<init>(android.app.Activity):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$Delegate.getActionBarThemedContext():android.content.Context
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.<init>(android.content.Context):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.getThemeUpIndicator():android.graphics.drawable.Drawable
    }
    public <init>(android.app.Activity, androidx.drawerlayout.widget.DrawerLayout, int, int):void {
        // registers=12, insnsUnits=11, instructions=9, tries=0
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.<init>(android.app.Activity, androidx.appcompat.widget.Toolbar, androidx.drawerlayout.widget.DrawerLayout, androidx.appcompat.graphics.drawable.DrawerArrowDrawable, int, int):void
    }
    public <init>(android.app.Activity, androidx.drawerlayout.widget.DrawerLayout, androidx.appcompat.widget.Toolbar, int, int):void {
        // registers=13, insnsUnits=11, instructions=9, tries=0
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.<init>(android.app.Activity, androidx.appcompat.widget.Toolbar, androidx.drawerlayout.widget.DrawerLayout, androidx.appcompat.graphics.drawable.DrawerArrowDrawable, int, int):void
    }
    private setPosition(float):void {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mSlider:androidx.appcompat.graphics.drawable.DrawerArrowDrawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mSlider:androidx.appcompat.graphics.drawable.DrawerArrowDrawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mSlider:androidx.appcompat.graphics.drawable.DrawerArrowDrawable
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.setVerticalMirror(boolean):void
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.setVerticalMirror(boolean):void
        // invoke: androidx.appcompat.graphics.drawable.DrawerArrowDrawable.setProgress(float):void
    }
    public getDrawerArrowDrawable():androidx.appcompat.graphics.drawable.DrawerArrowDrawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mSlider:androidx.appcompat.graphics.drawable.DrawerArrowDrawable
    }
    getThemeUpIndicator():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mActivityImpl:androidx.appcompat.app.ActionBarDrawerToggle$Delegate
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$Delegate.getThemeUpIndicator():android.graphics.drawable.Drawable
    }
    public getToolbarNavigationClickListener():android.view.View$OnClickListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mToolbarNavigationClickListener:android.view.View$OnClickListener
    }
    public isDrawerIndicatorEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
    }
    public isDrawerSlideAnimationEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerSlideAnimationEnabled:boolean
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mHasCustomUpIndicator:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.getThemeUpIndicator():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.syncState():void
    }
    public onDrawerClosed(android.view.View):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mOpenDrawerContentDescRes:int
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setPosition(float):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setActionBarDescription(int):void
    }
    public onDrawerOpened(android.view.View):void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mCloseDrawerContentDescRes:int
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setPosition(float):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setActionBarDescription(int):void
    }
    public onDrawerSlide(android.view.View, float):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerSlideAnimationEnabled:boolean
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setPosition(float):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setPosition(float):void
    }
    public onDrawerStateChanged(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onOptionsItemSelected(android.view.MenuItem):boolean {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // invoke: android.view.MenuItem.getItemId():int
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.toggle():void
    }
    setActionBarDescription(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mActivityImpl:androidx.appcompat.app.ActionBarDrawerToggle$Delegate
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$Delegate.setActionBarDescription(int):void
    }
    setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // const-string: "ActionBarDrawerToggle"
        // const-string: "DrawerToggle may not show up because NavigationIcon is not visible. You may need to call actionbar.setDisplayHomeAsUpEnabled(true);"
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mWarnedForDisplayHomeAsUp:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mActivityImpl:androidx.appcompat.app.ActionBarDrawerToggle$Delegate
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mWarnedForDisplayHomeAsUp:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mActivityImpl:androidx.appcompat.app.ActionBarDrawerToggle$Delegate
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$Delegate.isNavigationVisible():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$Delegate.setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void
    }
    public setDrawerArrowDrawable(androidx.appcompat.graphics.drawable.DrawerArrowDrawable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mSlider:androidx.appcompat.graphics.drawable.DrawerArrowDrawable
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.syncState():void
    }
    public setDrawerIndicatorEnabled(boolean):void {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mSlider:androidx.appcompat.graphics.drawable.DrawerArrowDrawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mCloseDrawerContentDescRes:int
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mOpenDrawerContentDescRes:int
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerOpen(int):boolean
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void
    }
    public setDrawerSlideAnimationEnabled(boolean):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerSlideAnimationEnabled:boolean
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setPosition(float):void
    }
    public setHomeAsUpIndicator(int):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setHomeAsUpIndicator(android.graphics.drawable.Drawable):void
    }
    public setHomeAsUpIndicator(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mHasCustomUpIndicator:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mHasCustomUpIndicator:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.getThemeUpIndicator():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void
    }
    public setToolbarNavigationClickListener(android.view.View$OnClickListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mToolbarNavigationClickListener:android.view.View$OnClickListener
    }
    public syncState():void {
        // registers=4, insnsUnits=44, instructions=22, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mSlider:androidx.appcompat.graphics.drawable.DrawerArrowDrawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mCloseDrawerContentDescRes:int
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mOpenDrawerContentDescRes:int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerOpen(int):boolean
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setPosition(float):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setPosition(float):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerOpen(int):boolean
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle.setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void
    }
    toggle():void {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // invoke: androidx.drawerlayout.widget.DrawerLayout.getDrawerLockMode(int):int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerVisible(int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawer(int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.openDrawer(int):void
    }
}
