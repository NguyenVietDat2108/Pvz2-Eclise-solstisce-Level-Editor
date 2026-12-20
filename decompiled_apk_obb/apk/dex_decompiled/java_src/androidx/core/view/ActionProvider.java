package androidx.core.view;
// SourceFile: ActionProvider.java from classes.dex
public abstract class ActionProvider {
    private static final java.lang.String TAG;
    private final android.content.Context mContext;
    private androidx.core.view.ActionProvider$SubUiVisibilityListener mSubUiVisibilityListener;
    private androidx.core.view.ActionProvider$VisibilityListener mVisibilityListener;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.ActionProvider->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ActionProvider->mContext:android.content.Context
    }
    public hasSubMenu():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isVisible():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract onCreateActionView():android.view.View {
    }
    public onCreateActionView(android.view.MenuItem):android.view.View {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.ActionProvider.onCreateActionView():android.view.View
    }
    public onPerformDefaultAction():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onPrepareSubMenu(android.view.SubMenu):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public overridesItemVisibility():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public refreshVisibility():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.core.view.ActionProvider->mVisibilityListener:androidx.core.view.ActionProvider$VisibilityListener
        // field-ref: androidx.core.view.ActionProvider->mVisibilityListener:androidx.core.view.ActionProvider$VisibilityListener
        // invoke: androidx.core.view.ActionProvider.overridesItemVisibility():boolean
        // invoke: androidx.core.view.ActionProvider.isVisible():boolean
        // invoke: androidx.core.view.ActionProvider$VisibilityListener.onActionProviderVisibilityChanged(boolean):void
    }
    public reset():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.core.view.ActionProvider->mVisibilityListener:androidx.core.view.ActionProvider$VisibilityListener
        // field-ref: androidx.core.view.ActionProvider->mSubUiVisibilityListener:androidx.core.view.ActionProvider$SubUiVisibilityListener
    }
    public setSubUiVisibilityListener(androidx.core.view.ActionProvider$SubUiVisibilityListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ActionProvider->mSubUiVisibilityListener:androidx.core.view.ActionProvider$SubUiVisibilityListener
    }
    public setVisibilityListener(androidx.core.view.ActionProvider$VisibilityListener):void {
        // registers=4, insnsUnits=44, instructions=20, tries=0
        // const-string: "setVisibilityListener: Setting a new ActionProvider.VisibilityListener when one is already set. Are you reusing this "
        // const-string: " instance while it is still in use somewhere else?"
        // const-string: "ActionProvider(support)"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.view.ActionProvider->mVisibilityListener:androidx.core.view.ActionProvider$VisibilityListener
        // field-ref: androidx.core.view.ActionProvider->mVisibilityListener:androidx.core.view.ActionProvider$VisibilityListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public subUiVisibilityChanged(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.ActionProvider->mSubUiVisibilityListener:androidx.core.view.ActionProvider$SubUiVisibilityListener
        // invoke: androidx.core.view.ActionProvider$SubUiVisibilityListener.onSubUiVisibilityChanged(boolean):void
    }
}
