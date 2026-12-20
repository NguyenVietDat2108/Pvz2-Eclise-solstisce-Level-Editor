package androidx.appcompat.view;
// SourceFile: SupportActionModeWrapper.java from classes.dex
public class SupportActionModeWrapper extends android.view.ActionMode {
    final android.content.Context mContext;
    final androidx.appcompat.view.ActionMode mWrappedObject;

    public <init>(android.content.Context, androidx.appcompat.view.ActionMode):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: android.view.ActionMode.<init>():void
    }
    public finish():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.finish():void
    }
    public getCustomView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.getCustomView():android.view.View
    }
    public getMenu():android.view.Menu {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuWrapperICS
        // type-ref: androidx.core.internal.view.SupportMenu
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.getMenu():android.view.Menu
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.<init>(android.content.Context, androidx.core.internal.view.SupportMenu):void
    }
    public getMenuInflater():android.view.MenuInflater {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.getMenuInflater():android.view.MenuInflater
    }
    public getSubtitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.getSubtitle():java.lang.CharSequence
    }
    public getTag():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.getTag():java.lang.Object
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.getTitle():java.lang.CharSequence
    }
    public getTitleOptionalHint():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.getTitleOptionalHint():boolean
    }
    public invalidate():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.invalidate():void
    }
    public isTitleOptional():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.isTitleOptional():boolean
    }
    public setCustomView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.setCustomView(android.view.View):void
    }
    public setSubtitle(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.setSubtitle(int):void
    }
    public setSubtitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.setSubtitle(java.lang.CharSequence):void
    }
    public setTag(java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.setTag(java.lang.Object):void
    }
    public setTitle(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.setTitle(int):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.setTitle(java.lang.CharSequence):void
    }
    public setTitleOptionalHint(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // invoke: androidx.appcompat.view.ActionMode.setTitleOptionalHint(boolean):void
    }
}
