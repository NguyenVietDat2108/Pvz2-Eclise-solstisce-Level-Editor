package androidx.appcompat.view;
// SourceFile: SupportActionModeWrapper.java from classes.dex
public class SupportActionModeWrapper$CallbackWrapper implements androidx.appcompat.view.ActionMode$Callback {
    final java.util.ArrayList mActionModes;
    final android.content.Context mContext;
    final androidx.collection.SimpleArrayMap mMenus;
    final android.view.ActionMode$Callback mWrappedCallback;

    public <init>(android.content.Context, android.view.ActionMode$Callback):void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mWrappedCallback:android.view.ActionMode$Callback
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mActionModes:java.util.ArrayList
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mMenus:androidx.collection.SimpleArrayMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
    }
    private getMenuWrapper(android.view.Menu):android.view.Menu {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // type-ref: android.view.Menu
        // type-ref: androidx.appcompat.view.menu.MenuWrapperICS
        // type-ref: androidx.core.internal.view.SupportMenu
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mMenus:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mMenus:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.<init>(android.content.Context, androidx.core.internal.view.SupportMenu):void
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getActionModeWrapper(androidx.appcompat.view.ActionMode):android.view.ActionMode {
        // registers=6, insnsUnits=40, instructions=21, tries=0
        // type-ref: androidx.appcompat.view.SupportActionModeWrapper
        // type-ref: androidx.appcompat.view.SupportActionModeWrapper
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mActionModes:java.util.ArrayList
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mActionModes:java.util.ArrayList
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper->mWrappedObject:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mActionModes:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.SupportActionModeWrapper.<init>(android.content.Context, androidx.appcompat.view.ActionMode):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public onActionItemClicked(androidx.appcompat.view.ActionMode, android.view.MenuItem):boolean {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mWrappedCallback:android.view.ActionMode$Callback
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mContext:android.content.Context
        // invoke: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper.getActionModeWrapper(androidx.appcompat.view.ActionMode):android.view.ActionMode
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS.<init>(android.content.Context, androidx.core.internal.view.SupportMenuItem):void
        // invoke: android.view.ActionMode$Callback.onActionItemClicked(android.view.ActionMode, android.view.MenuItem):boolean
    }
    public onCreateActionMode(androidx.appcompat.view.ActionMode, android.view.Menu):boolean {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mWrappedCallback:android.view.ActionMode$Callback
        // invoke: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper.getActionModeWrapper(androidx.appcompat.view.ActionMode):android.view.ActionMode
        // invoke: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper.getMenuWrapper(android.view.Menu):android.view.Menu
        // invoke: android.view.ActionMode$Callback.onCreateActionMode(android.view.ActionMode, android.view.Menu):boolean
    }
    public onDestroyActionMode(androidx.appcompat.view.ActionMode):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mWrappedCallback:android.view.ActionMode$Callback
        // invoke: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper.getActionModeWrapper(androidx.appcompat.view.ActionMode):android.view.ActionMode
        // invoke: android.view.ActionMode$Callback.onDestroyActionMode(android.view.ActionMode):void
    }
    public onPrepareActionMode(androidx.appcompat.view.ActionMode, android.view.Menu):boolean {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper->mWrappedCallback:android.view.ActionMode$Callback
        // invoke: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper.getActionModeWrapper(androidx.appcompat.view.ActionMode):android.view.ActionMode
        // invoke: androidx.appcompat.view.SupportActionModeWrapper$CallbackWrapper.getMenuWrapper(android.view.Menu):android.view.Menu
        // invoke: android.view.ActionMode$Callback.onPrepareActionMode(android.view.ActionMode, android.view.Menu):boolean
    }
}
