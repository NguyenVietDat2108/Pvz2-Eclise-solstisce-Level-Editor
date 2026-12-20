package androidx.appcompat.view;
// SourceFile: ContextThemeWrapper.java from classes.dex
public class ContextThemeWrapper extends android.content.ContextWrapper {
    private android.view.LayoutInflater mInflater;
    private android.content.res.Configuration mOverrideConfiguration;
    private android.content.res.Resources mResources;
    private android.content.res.Resources$Theme mTheme;
    private int mThemeResource;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.content.ContextWrapper.<init>(android.content.Context):void
    }
    public <init>(android.content.Context, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mThemeResource:int
        // invoke: android.content.ContextWrapper.<init>(android.content.Context):void
    }
    public <init>(android.content.Context, android.content.res.Resources$Theme):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mTheme:android.content.res.Resources$Theme
        // invoke: android.content.ContextWrapper.<init>(android.content.Context):void
    }
    private getResourcesInternal():android.content.res.Resources {
        // registers=5, insnsUnits=70, instructions=35, tries=0
        // type-ref: android.content.res.Configuration
        // type-ref: android.content.res.Resources
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mResources:android.content.res.Resources
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mOverrideConfiguration:android.content.res.Configuration
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mResources:android.content.res.Resources
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mOverrideConfiguration:android.content.res.Configuration
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mResources:android.content.res.Resources
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mOverrideConfiguration:android.content.res.Configuration
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mResources:android.content.res.Resources
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mResources:android.content.res.Resources
        // invoke: android.content.ContextWrapper.getResources():android.content.res.Resources
        // invoke: androidx.appcompat.view.ContextThemeWrapper.createConfigurationContext(android.content.res.Configuration):android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.ContextWrapper.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Configuration.<init>(android.content.res.Configuration):void
        // invoke: android.content.res.Configuration.updateFrom(android.content.res.Configuration):int
        // invoke: android.content.res.Resources.getAssets():android.content.res.AssetManager
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.content.res.Resources.<init>(android.content.res.AssetManager, android.util.DisplayMetrics, android.content.res.Configuration):void
    }
    private initializeTheme():void {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mTheme:android.content.res.Resources$Theme
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mTheme:android.content.res.Resources$Theme
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mTheme:android.content.res.Resources$Theme
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mTheme:android.content.res.Resources$Theme
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mThemeResource:int
        // invoke: androidx.appcompat.view.ContextThemeWrapper.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.newTheme():android.content.res.Resources$Theme
        // invoke: androidx.appcompat.view.ContextThemeWrapper.getBaseContext():android.content.Context
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.setTo(android.content.res.Resources$Theme):void
        // invoke: androidx.appcompat.view.ContextThemeWrapper.onApplyThemeResource(android.content.res.Resources$Theme, int, boolean):void
    }
    public applyOverrideConfiguration(android.content.res.Configuration):void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // const-string: "Override configuration has already been set"
        // const-string: "getResources() or getAssets() has already been called"
        // type-ref: android.content.res.Configuration
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mResources:android.content.res.Resources
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mOverrideConfiguration:android.content.res.Configuration
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mOverrideConfiguration:android.content.res.Configuration
        // invoke: android.content.res.Configuration.<init>(android.content.res.Configuration):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected attachBaseContext(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContextWrapper.attachBaseContext(android.content.Context):void
    }
    public getAssets():android.content.res.AssetManager {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.view.ContextThemeWrapper.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getAssets():android.content.res.AssetManager
    }
    public getResources():android.content.res.Resources {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.ContextThemeWrapper.getResourcesInternal():android.content.res.Resources
    }
    public getSystemService(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=38, instructions=20, tries=0
        // const-string: "layout_inflater"
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mInflater:android.view.LayoutInflater
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.ContextThemeWrapper.getBaseContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.cloneInContext(android.content.Context):android.view.LayoutInflater
        // invoke: androidx.appcompat.view.ContextThemeWrapper.getBaseContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public getTheme():android.content.res.Resources$Theme {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mTheme:android.content.res.Resources$Theme
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mThemeResource:int
        // field-ref: androidx.appcompat.R$style->Theme_AppCompat_Light:int
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mThemeResource:int
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mTheme:android.content.res.Resources$Theme
        // invoke: androidx.appcompat.view.ContextThemeWrapper.initializeTheme():void
    }
    public getThemeResId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mThemeResource:int
    }
    protected onApplyThemeResource(android.content.res.Resources$Theme, int, boolean):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.content.res.Resources$Theme.applyStyle(int, boolean):void
    }
    public setTheme(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mThemeResource:int
        // field-ref: androidx.appcompat.view.ContextThemeWrapper->mThemeResource:int
        // invoke: androidx.appcompat.view.ContextThemeWrapper.initializeTheme():void
    }
}
