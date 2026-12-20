package androidx.appcompat.widget;
// SourceFile: ThemedSpinnerAdapter.java from classes.dex
public final class ThemedSpinnerAdapter$Helper {
    private final android.content.Context mContext;
    private android.view.LayoutInflater mDropDownInflater;
    private final android.view.LayoutInflater mInflater;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mInflater:android.view.LayoutInflater
        // invoke: java.lang.Object.<init>():void
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
    }
    public getDropDownViewInflater():android.view.LayoutInflater {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mDropDownInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mInflater:android.view.LayoutInflater
    }
    public getDropDownViewTheme():android.content.res.Resources$Theme {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mDropDownInflater:android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.getContext():android.content.Context
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
    }
    public setDropDownViewTheme(android.content.res.Resources$Theme):void {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mDropDownInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mDropDownInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ThemedSpinnerAdapter$Helper->mDropDownInflater:android.view.LayoutInflater
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.appcompat.view.ContextThemeWrapper.<init>(android.content.Context, android.content.res.Resources$Theme):void
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
    }
}
