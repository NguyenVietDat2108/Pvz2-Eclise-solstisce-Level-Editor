package androidx.legacy.app;
// SourceFile: ActionBarDrawerToggle.java from classes.dex
public class ActionBarDrawerToggle implements androidx.drawerlayout.widget.DrawerLayout$DrawerListener {
    private static final int ID_HOME;
    private static final java.lang.String TAG;
    private static final int[] THEME_ATTRS;
    private static final float TOGGLE_DRAWABLE_OFFSET;
    final android.app.Activity mActivity;
    private final androidx.legacy.app.ActionBarDrawerToggle$Delegate mActivityImpl;
    private final int mCloseDrawerContentDescRes;
    private android.graphics.drawable.Drawable mDrawerImage;
    private final int mDrawerImageResource;
    private boolean mDrawerIndicatorEnabled;
    private final androidx.drawerlayout.widget.DrawerLayout mDrawerLayout;
    private boolean mHasCustomUpIndicator;
    private android.graphics.drawable.Drawable mHomeAsUpIndicator;
    private final int mOpenDrawerContentDescRes;
    private androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo mSetIndicatorInfo;
    private androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable mSlider;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: int[]
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->THEME_ATTRS:int[]
    }
    public <init>(android.app.Activity, androidx.drawerlayout.widget.DrawerLayout, int, int, int):void {
        // registers=14, insnsUnits=16, instructions=11, tries=0
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.assumeMaterial(android.content.Context):boolean
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.<init>(android.app.Activity, androidx.drawerlayout.widget.DrawerLayout, boolean, int, int, int):void
    }
    public <init>(android.app.Activity, androidx.drawerlayout.widget.DrawerLayout, boolean, int, int, int):void {
        // registers=8, insnsUnits=65, instructions=34, tries=0
        // type-ref: androidx.legacy.app.ActionBarDrawerToggle$DelegateProvider
        // type-ref: androidx.legacy.app.ActionBarDrawerToggle$DelegateProvider
        // type-ref: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivityImpl:androidx.legacy.app.ActionBarDrawerToggle$Delegate
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivityImpl:androidx.legacy.app.ActionBarDrawerToggle$Delegate
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerImageResource:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mOpenDrawerContentDescRes:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mCloseDrawerContentDescRes:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerImage:android.graphics.drawable.Drawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerImage:android.graphics.drawable.Drawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSlider:androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$DelegateProvider.getDrawerToggleDelegate():androidx.legacy.app.ActionBarDrawerToggle$Delegate
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.getThemeUpIndicator():android.graphics.drawable.Drawable
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.<init>(androidx.legacy.app.ActionBarDrawerToggle, android.graphics.drawable.Drawable):void
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.setOffset(float):void
    }
    private static assumeMaterial(android.content.Context):boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
    }
    private getThemeUpIndicator():android.graphics.drawable.Drawable {
        // registers=6, insnsUnits=65, instructions=34, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivityImpl:androidx.legacy.app.ActionBarDrawerToggle$Delegate
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->THEME_ATTRS:int[]
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->THEME_ATTRS:int[]
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$Delegate.getThemeUpIndicator():android.graphics.drawable.Drawable
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: android.app.ActionBar.getThemedContext():android.content.Context
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.app.Activity.obtainStyledAttributes(int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private setActionBarDescription(int):void {
        // registers=6, insnsUnits=85, instructions=43, tries=1
        // const-string: "ActionBarDrawerToggle"
        // const-string: "Couldn't set content description via JB-MR2 API"
        // type-ref: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // type-ref: java.lang.Object[]
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivityImpl:androidx.legacy.app.ActionBarDrawerToggle$Delegate
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo->mSetHomeAsUpIndicator:java.lang.reflect.Method
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo->mSetHomeActionContentDescription:java.lang.reflect.Method
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$Delegate.setActionBarDescription(int):void
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: android.app.ActionBar.setHomeActionContentDescription(int):void
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo.<init>(android.app.Activity):void
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.app.ActionBar.getSubtitle():java.lang.CharSequence
        // invoke: android.app.ActionBar.setSubtitle(java.lang.CharSequence):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void {
        // registers=9, insnsUnits=112, instructions=56, tries=1
        // const-string: "ActionBarDrawerToggle"
        // const-string: "Couldn't set home-as-up indicator via JB-MR2 API"
        // const-string: "Couldn't set home-as-up indicator"
        // type-ref: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivityImpl:androidx.legacy.app.ActionBarDrawerToggle$Delegate
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo->mSetHomeAsUpIndicator:java.lang.reflect.Method
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo->mSetHomeAsUpIndicator:java.lang.reflect.Method
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo->mSetHomeActionContentDescription:java.lang.reflect.Method
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo->mUpIndicatorView:android.widget.ImageView
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSetIndicatorInfo:androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo->mUpIndicatorView:android.widget.ImageView
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$Delegate.setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: android.app.ActionBar.setHomeAsUpIndicator(android.graphics.drawable.Drawable):void
        // invoke: android.app.ActionBar.setHomeActionContentDescription(int):void
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SetIndicatorInfo.<init>(android.app.Activity):void
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public isDrawerIndicatorEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mHasCustomUpIndicator:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerImageResource:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerImage:android.graphics.drawable.Drawable
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.getThemeUpIndicator():android.graphics.drawable.Drawable
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.syncState():void
    }
    public onDrawerClosed(android.view.View):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSlider:androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mOpenDrawerContentDescRes:int
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.setPosition(float):void
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.setActionBarDescription(int):void
    }
    public onDrawerOpened(android.view.View):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSlider:androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mCloseDrawerContentDescRes:int
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.setPosition(float):void
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.setActionBarDescription(int):void
    }
    public onDrawerSlide(android.view.View, float):void {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSlider:androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSlider:androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.getPosition():float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: java.lang.Math.min(float, float):float
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.setPosition(float):void
    }
    public onDrawerStateChanged(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onOptionsItemSelected(android.view.MenuItem):boolean {
        // registers=3, insnsUnits=41, instructions=21, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // invoke: android.view.MenuItem.getItemId():int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerVisible(int):boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.closeDrawer(int):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.openDrawer(int):void
    }
    public setDrawerIndicatorEnabled(boolean):void {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSlider:androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mCloseDrawerContentDescRes:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mOpenDrawerContentDescRes:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerOpen(int):boolean
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void
    }
    public setHomeAsUpIndicator(int):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mActivity:android.app.Activity
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.setHomeAsUpIndicator(android.graphics.drawable.Drawable):void
    }
    public setHomeAsUpIndicator(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mHasCustomUpIndicator:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mHasCustomUpIndicator:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mHomeAsUpIndicator:android.graphics.drawable.Drawable
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.getThemeUpIndicator():android.graphics.drawable.Drawable
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void
    }
    public syncState():void {
        // registers=4, insnsUnits=48, instructions=24, tries=0
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSlider:androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSlider:androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerIndicatorEnabled:boolean
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mSlider:androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mDrawerLayout:androidx.drawerlayout.widget.DrawerLayout
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mCloseDrawerContentDescRes:int
        // field-ref: androidx.legacy.app.ActionBarDrawerToggle->mOpenDrawerContentDescRes:int
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerOpen(int):boolean
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.setPosition(float):void
        // invoke: androidx.legacy.app.ActionBarDrawerToggle$SlideDrawable.setPosition(float):void
        // invoke: androidx.drawerlayout.widget.DrawerLayout.isDrawerOpen(int):boolean
        // invoke: androidx.legacy.app.ActionBarDrawerToggle.setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void
    }
}
