package androidx.appcompat.app;
// SourceFile: ActionBarDrawerToggle.java from classes.dex
class ActionBarDrawerToggle$ToolbarCompatDelegate implements androidx.appcompat.app.ActionBarDrawerToggle$Delegate {
    final java.lang.CharSequence mDefaultContentDescription;
    final android.graphics.drawable.Drawable mDefaultUpIndicator;
    final androidx.appcompat.widget.Toolbar mToolbar;

    <init>(androidx.appcompat.widget.Toolbar):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate->mDefaultUpIndicator:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate->mDefaultContentDescription:java.lang.CharSequence
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.widget.Toolbar.getNavigationIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.Toolbar.getNavigationContentDescription():java.lang.CharSequence
    }
    public getActionBarThemedContext():android.content.Context {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.getContext():android.content.Context
    }
    public getThemeUpIndicator():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate->mDefaultUpIndicator:android.graphics.drawable.Drawable
    }
    public isNavigationVisible():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setActionBarDescription(int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate->mToolbar:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate->mDefaultContentDescription:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationContentDescription(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationContentDescription(int):void
    }
    public setActionBarUpIndicator(android.graphics.drawable.Drawable, int):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate->mToolbar:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.widget.Toolbar.setNavigationIcon(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.app.ActionBarDrawerToggle$ToolbarCompatDelegate.setActionBarDescription(int):void
    }
}
