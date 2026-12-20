package androidx.core.widget;
// SourceFile: TextViewCompat.java from classes.dex
class TextViewCompat$OreoCallback implements android.view.ActionMode$Callback {
    private static final int MENU_ITEM_ORDER_PROCESS_TEXT_INTENT_ACTIONS_START;
    private final android.view.ActionMode$Callback mCallback;
    private boolean mCanUseMenuBuilderReferences;
    private boolean mInitializedMenuBuilderReferences;
    private java.lang.Class mMenuBuilderClass;
    private java.lang.reflect.Method mMenuBuilderRemoveItemAtMethod;
    private final android.widget.TextView mTextView;

    <init>(android.view.ActionMode$Callback, android.widget.TextView):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mCallback:android.view.ActionMode$Callback
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mTextView:android.widget.TextView
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mInitializedMenuBuilderReferences:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private createProcessTextIntent():android.content.Intent {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "android.intent.action.PROCESS_TEXT"
        // const-string: "text/plain"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
    }
    private createProcessTextIntentForResolveInfo(android.content.pm.ResolveInfo, android.widget.TextView):android.content.Intent {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // const-string: "android.intent.extra.PROCESS_TEXT_READONLY"
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // invoke: androidx.core.widget.TextViewCompat$OreoCallback.createProcessTextIntent():android.content.Intent
        // invoke: androidx.core.widget.TextViewCompat$OreoCallback.isEditable(android.widget.TextView):boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.setClassName(java.lang.String, java.lang.String):android.content.Intent
    }
    private getSupportedActivities(android.content.Context, android.content.pm.PackageManager):java.util.List {
        // registers=6, insnsUnits=46, instructions=24, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.app.Activity
        // type-ref: android.content.pm.ResolveInfo
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.core.widget.TextViewCompat$OreoCallback.createProcessTextIntent():android.content.Intent
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.widget.TextViewCompat$OreoCallback.isSupportedActivity(android.content.pm.ResolveInfo, android.content.Context):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private isEditable(android.widget.TextView):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: android.text.Editable
        // invoke: android.widget.TextView.onCheckIsTextEditor():boolean
        // invoke: android.widget.TextView.isEnabled():boolean
    }
    private isSupportedActivity(android.content.pm.ResolveInfo, android.content.Context):boolean {
        // registers=6, insnsUnits=43, instructions=25, tries=0
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->exported:boolean
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->permission:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->permission:java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.checkSelfPermission(java.lang.String):int
    }
    private recomputeProcessTextMenuItems(android.view.Menu):void {
        // registers=10, insnsUnits=170, instructions=89, tries=2
        // const-string: "removeItemAt"
        // const-string: "com.android.internal.view.menu.MenuBuilder"
        // const-string: "android.intent.action.PROCESS_TEXT"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.content.pm.ResolveInfo
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mTextView:android.widget.TextView
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mInitializedMenuBuilderReferences:boolean
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mInitializedMenuBuilderReferences:boolean
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mMenuBuilderClass:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mMenuBuilderRemoveItemAtMethod:java.lang.reflect.Method
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mCanUseMenuBuilderReferences:boolean
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mMenuBuilderClass:java.lang.Class
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mMenuBuilderRemoveItemAtMethod:java.lang.reflect.Method
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mCanUseMenuBuilderReferences:boolean
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mCanUseMenuBuilderReferences:boolean
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mMenuBuilderClass:java.lang.Class
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mMenuBuilderRemoveItemAtMethod:java.lang.reflect.Method
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mTextView:android.widget.TextView
        // invoke: android.widget.TextView.getContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.view.Menu.size():int
        // invoke: android.view.Menu.getItem(int):android.view.MenuItem
        // invoke: android.view.MenuItem.getIntent():android.content.Intent
        // invoke: android.view.MenuItem.getIntent():android.content.Intent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: androidx.core.widget.TextViewCompat$OreoCallback.getSupportedActivities(android.content.Context, android.content.pm.PackageManager):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.pm.ResolveInfo.loadLabel(android.content.pm.PackageManager):java.lang.CharSequence
        // invoke: android.view.Menu.add(int, int, int, java.lang.CharSequence):android.view.MenuItem
        // invoke: androidx.core.widget.TextViewCompat$OreoCallback.createProcessTextIntentForResolveInfo(android.content.pm.ResolveInfo, android.widget.TextView):android.content.Intent
        // invoke: android.view.MenuItem.setIntent(android.content.Intent):android.view.MenuItem
        // invoke: android.view.MenuItem.setShowAsAction(int):void
    }
    getWrappedCallback():android.view.ActionMode$Callback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mCallback:android.view.ActionMode$Callback
    }
    public onActionItemClicked(android.view.ActionMode, android.view.MenuItem):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mCallback:android.view.ActionMode$Callback
        // invoke: android.view.ActionMode$Callback.onActionItemClicked(android.view.ActionMode, android.view.MenuItem):boolean
    }
    public onCreateActionMode(android.view.ActionMode, android.view.Menu):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mCallback:android.view.ActionMode$Callback
        // invoke: android.view.ActionMode$Callback.onCreateActionMode(android.view.ActionMode, android.view.Menu):boolean
    }
    public onDestroyActionMode(android.view.ActionMode):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mCallback:android.view.ActionMode$Callback
        // invoke: android.view.ActionMode$Callback.onDestroyActionMode(android.view.ActionMode):void
    }
    public onPrepareActionMode(android.view.ActionMode, android.view.Menu):boolean {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.widget.TextViewCompat$OreoCallback->mCallback:android.view.ActionMode$Callback
        // invoke: androidx.core.widget.TextViewCompat$OreoCallback.recomputeProcessTextMenuItems(android.view.Menu):void
        // invoke: android.view.ActionMode$Callback.onPrepareActionMode(android.view.ActionMode, android.view.Menu):boolean
    }
}
