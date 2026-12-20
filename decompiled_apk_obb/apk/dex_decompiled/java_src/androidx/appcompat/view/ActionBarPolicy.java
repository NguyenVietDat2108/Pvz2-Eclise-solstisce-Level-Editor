package androidx.appcompat.view;
// SourceFile: ActionBarPolicy.java from classes.dex
public class ActionBarPolicy {
    private android.content.Context mContext;

    private <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.ActionBarPolicy->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public static get(android.content.Context):androidx.appcompat.view.ActionBarPolicy {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.view.ActionBarPolicy
        // invoke: androidx.appcompat.view.ActionBarPolicy.<init>(android.content.Context):void
    }
    public enableHomeButtonByDefault():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.appcompat.view.ActionBarPolicy->mContext:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
    }
    public getEmbeddedMenuWidthLimit():int {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.ActionBarPolicy->mContext:android.content.Context
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public getMaxActionButtons():int {
        // registers=5, insnsUnits=64, instructions=37, tries=0
        // field-ref: androidx.appcompat.view.ActionBarPolicy->mContext:android.content.Context
        // field-ref: android.content.res.Configuration->screenWidthDp:int
        // field-ref: android.content.res.Configuration->screenHeightDp:int
        // field-ref: android.content.res.Configuration->smallestScreenWidthDp:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    public getStackedTabMaxWidth():int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.ActionBarPolicy->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$dimen->abc_action_bar_stacked_tab_max_width:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
    }
    public getTabContainerHeight():int {
        // registers=6, insnsUnits=44, instructions=23, tries=0
        // field-ref: androidx.appcompat.view.ActionBarPolicy->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->ActionBar:int[]
        // field-ref: androidx.appcompat.R$attr->actionBarStyle:int
        // field-ref: androidx.appcompat.R$styleable->ActionBar_height:int
        // field-ref: androidx.appcompat.view.ActionBarPolicy->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$dimen->abc_action_bar_stacked_max_height:int
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getLayoutDimension(int, int):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.appcompat.view.ActionBarPolicy.hasEmbeddedTabs():boolean
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public hasEmbeddedTabs():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.ActionBarPolicy->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$bool->abc_action_bar_embed_tabs:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getBoolean(int):boolean
    }
    public showsOverflowMenuButton():boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.view.ActionBarPolicy->mContext:android.content.Context
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.hasPermanentMenuKey():boolean
    }
}
