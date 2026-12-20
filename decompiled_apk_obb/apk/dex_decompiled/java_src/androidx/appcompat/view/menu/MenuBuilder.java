package androidx.appcompat.view.menu;
// SourceFile: MenuBuilder.java from classes.dex
public class MenuBuilder implements androidx.core.internal.view.SupportMenu {
    private static final java.lang.String ACTION_VIEW_STATES_KEY;
    private static final java.lang.String EXPANDED_ACTION_VIEW_ID;
    private static final java.lang.String PRESENTER_KEY;
    private static final java.lang.String TAG;
    private static final int[] sCategoryToOrder;
    private java.util.ArrayList mActionItems;
    private androidx.appcompat.view.menu.MenuBuilder$Callback mCallback;
    private final android.content.Context mContext;
    private android.view.ContextMenu$ContextMenuInfo mCurrentMenuInfo;
    private int mDefaultShowAsAction;
    private androidx.appcompat.view.menu.MenuItemImpl mExpandedItem;
    private boolean mGroupDividerEnabled;
    android.graphics.drawable.Drawable mHeaderIcon;
    java.lang.CharSequence mHeaderTitle;
    android.view.View mHeaderView;
    private boolean mIsActionItemsStale;
    private boolean mIsClosing;
    private boolean mIsVisibleItemsStale;
    private java.util.ArrayList mItems;
    private boolean mItemsChangedWhileDispatchPrevented;
    private java.util.ArrayList mNonActionItems;
    private boolean mOptionalIconsVisible;
    private boolean mOverrideVisibleItems;
    private java.util.concurrent.CopyOnWriteArrayList mPresenters;
    private boolean mPreventDispatchingItemsChanged;
    private boolean mQwertyMode;
    private final android.content.res.Resources mResources;
    private boolean mShortcutsVisible;
    private boolean mStructureChangedWhileDispatchPrevented;
    private java.util.ArrayList mTempShortcutItemList;
    private java.util.ArrayList mVisibleItems;

    static <clinit>():void {
        // registers=1, insnsUnits=26, instructions=6, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->sCategoryToOrder:int[]
    }
    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=77, instructions=36, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mDefaultShowAsAction:int
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPreventDispatchingItemsChanged:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItemsChangedWhileDispatchPrevented:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mStructureChangedWhileDispatchPrevented:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mOptionalIconsVisible:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsClosing:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mTempShortcutItemList:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mGroupDividerEnabled:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mResources:android.content.res.Resources
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mVisibleItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsVisibleItemsStale:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mActionItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mNonActionItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsActionItemsStale:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setShortcutsVisibleInner(boolean):void
    }
    private createNewMenuItem(int, int, int, int, java.lang.CharSequence, int):androidx.appcompat.view.menu.MenuItemImpl {
        // registers=16, insnsUnits=14, instructions=11, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.<init>(androidx.appcompat.view.menu.MenuBuilder, int, int, int, int, java.lang.CharSequence, int):void
    }
    private dispatchPresenterUpdate(boolean):void {
        // registers=5, insnsUnits=52, instructions=26, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.view.menu.MenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.isEmpty():boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.stopDispatchingItemsChanged():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter.updateMenuView(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
    }
    private dispatchRestoreInstanceState(android.os.Bundle):void {
        // registers=5, insnsUnits=68, instructions=35, tries=0
        // const-string: "android:menu:presenters"
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.view.menu.MenuPresenter
        // type-ref: android.os.Parcelable
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // invoke: android.os.Bundle.getSparseParcelableArray(java.lang.String):android.util.SparseArray
        // invoke: java.util.concurrent.CopyOnWriteArrayList.isEmpty():boolean
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter.getId():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuPresenter.onRestoreInstanceState(android.os.Parcelable):void
    }
    private dispatchSaveInstanceState(android.os.Bundle):void {
        // registers=6, insnsUnits=68, instructions=34, tries=0
        // const-string: "android:menu:presenters"
        // type-ref: android.util.SparseArray
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.view.menu.MenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.isEmpty():boolean
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter.getId():int
        // invoke: androidx.appcompat.view.menu.MenuPresenter.onSaveInstanceState():android.os.Parcelable
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.os.Bundle.putSparseParcelableArray(java.lang.String, android.util.SparseArray):void
    }
    private dispatchSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder, androidx.appcompat.view.menu.MenuPresenter):boolean {
        // registers=6, insnsUnits=57, instructions=31, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.view.menu.MenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.isEmpty():boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter.onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter.onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean
    }
    private static findInsertIndex(java.util.ArrayList, int):int {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getOrdering():int
    }
    private static getOrdering(int):int {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // const-string: "order does not contain a valid category."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->sCategoryToOrder:int[]
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private removeItemAtInt(int, boolean):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    private setHeaderInternal(int, java.lang.CharSequence, int, android.graphics.drawable.Drawable, android.view.View):void {
        // registers=8, insnsUnits=51, instructions=28, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderView:android.view.View
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getContext():android.content.Context
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    private setShortcutsVisibleInner(boolean):void {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mResources:android.content.res.Resources
        // field-ref: android.content.res.Configuration->keyboard:int
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mShortcutsVisible:boolean
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: androidx.core.view.ViewConfigurationCompat.shouldShowMenuShortcutsWhenKeyboardPresent(android.view.ViewConfiguration, android.content.Context):boolean
    }
    public add(int):android.view.MenuItem {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mResources:android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addInternal(int, int, int, java.lang.CharSequence):android.view.MenuItem
    }
    public add(int, int, int, int):android.view.MenuItem {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mResources:android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addInternal(int, int, int, java.lang.CharSequence):android.view.MenuItem
    }
    public add(int, int, int, java.lang.CharSequence):android.view.MenuItem {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addInternal(int, int, int, java.lang.CharSequence):android.view.MenuItem
    }
    public add(java.lang.CharSequence):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addInternal(int, int, int, java.lang.CharSequence):android.view.MenuItem
    }
    public addIntentOptions(int, int, int, android.content.ComponentName, android.content.Intent[], android.content.Intent, int, android.view.MenuItem[]):int {
        // registers=16, insnsUnits=101, instructions=52, tries=0
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.content.Intent
        // type-ref: android.content.ComponentName
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mContext:android.content.Context
        // field-ref: android.content.pm.ResolveInfo->specificIndex:int
        // field-ref: android.content.pm.ResolveInfo->specificIndex:int
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->specificIndex:int
        // field-ref: android.content.pm.ResolveInfo->specificIndex:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentActivityOptions(android.content.ComponentName, android.content.Intent[], android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.removeGroup(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.pm.ResolveInfo.loadLabel(android.content.pm.PackageManager):java.lang.CharSequence
        // invoke: androidx.appcompat.view.menu.MenuBuilder.add(int, int, int, java.lang.CharSequence):android.view.MenuItem
        // invoke: android.content.pm.ResolveInfo.loadIcon(android.content.pm.PackageManager):android.graphics.drawable.Drawable
        // invoke: android.view.MenuItem.setIcon(android.graphics.drawable.Drawable):android.view.MenuItem
        // invoke: android.view.MenuItem.setIntent(android.content.Intent):android.view.MenuItem
    }
    protected addInternal(int, int, int, java.lang.CharSequence):android.view.MenuItem {
        // registers=13, insnsUnits=37, instructions=21, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mDefaultShowAsAction:int
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mCurrentMenuInfo:android.view.ContextMenu$ContextMenuInfo
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getOrdering(int):int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.createNewMenuItem(int, int, int, int, java.lang.CharSequence, int):androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setMenuInfo(android.view.ContextMenu$ContextMenuInfo):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findInsertIndex(java.util.ArrayList, int):int
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mContext:android.content.Context
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter, android.content.Context):void
    }
    public addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter, android.content.Context):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsActionItemsStale:boolean
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter.initForMenu(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void
    }
    public addSubMenu(int):android.view.SubMenu {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mResources:android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addSubMenu(int, int, int, java.lang.CharSequence):android.view.SubMenu
    }
    public addSubMenu(int, int, int, int):android.view.SubMenu {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mResources:android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addSubMenu(int, int, int, java.lang.CharSequence):android.view.SubMenu
    }
    public addSubMenu(int, int, int, java.lang.CharSequence):android.view.SubMenu {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.view.menu.SubMenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mContext:android.content.Context
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addInternal(int, int, int, java.lang.CharSequence):android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setSubMenu(androidx.appcompat.view.menu.SubMenuBuilder):void
    }
    public addSubMenu(java.lang.CharSequence):android.view.SubMenu {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addSubMenu(int, int, int, java.lang.CharSequence):android.view.SubMenu
    }
    public changeMenuMode():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mCallback:androidx.appcompat.view.menu.MenuBuilder$Callback
        // invoke: androidx.appcompat.view.menu.MenuBuilder$Callback.onMenuModeChange(androidx.appcompat.view.menu.MenuBuilder):void
    }
    public clear():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.collapseItemActionView(androidx.appcompat.view.menu.MenuItemImpl):boolean
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public clearAll():void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPreventDispatchingItemsChanged:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPreventDispatchingItemsChanged:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItemsChangedWhileDispatchPrevented:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mStructureChangedWhileDispatchPrevented:boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.clear():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.clearHeader():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.clear():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public clearHeader():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderView:android.view.View
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public close():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
    }
    public final close(boolean):void {
        // registers=5, insnsUnits=48, instructions=26, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.view.menu.MenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsClosing:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsClosing:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsClosing:boolean
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter.onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void
    }
    public collapseItemActionView(androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=6, insnsUnits=64, instructions=33, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.view.menu.MenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: java.util.concurrent.CopyOnWriteArrayList.isEmpty():boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.stopDispatchingItemsChanged():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter.collapseItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
    }
    dispatchMenuItemSelected(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):boolean {
        // registers=4, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mCallback:androidx.appcompat.view.menu.MenuBuilder$Callback
        // invoke: androidx.appcompat.view.menu.MenuBuilder$Callback.onMenuItemSelected(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):boolean
    }
    public expandItemActionView(androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=6, insnsUnits=59, instructions=30, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.view.menu.MenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: java.util.concurrent.CopyOnWriteArrayList.isEmpty():boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.stopDispatchingItemsChanged():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter.expandItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
    }
    public findGroupIndex(int):int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findGroupIndex(int, int):int
    }
    public findGroupIndex(int, int):int {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
    }
    public findItem(int):android.view.MenuItem {
        // registers=6, insnsUnits=44, instructions=25, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getItemId():int
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasSubMenu():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getSubMenu():android.view.SubMenu
        // invoke: android.view.SubMenu.findItem(int):android.view.MenuItem
    }
    public findItemIndex(int):int {
        // registers=5, insnsUnits=27, instructions=16, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getItemId():int
    }
    findItemWithShortcutForKey(int, android.view.KeyEvent):androidx.appcompat.view.menu.MenuItemImpl {
        // registers=14, insnsUnits=103, instructions=55, tries=0
        // type-ref: android.view.KeyCharacterMap$KeyData
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mTempShortcutItemList:java.util.ArrayList
        // field-ref: android.view.KeyCharacterMap$KeyData->meta:char[]
        // field-ref: android.view.KeyCharacterMap$KeyData->meta:char[]
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findItemsWithShortcutForKey(java.util.List, int, android.view.KeyEvent):void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: android.view.KeyEvent.getMetaState():int
        // invoke: android.view.KeyCharacterMap$KeyData.<init>():void
        // invoke: android.view.KeyEvent.getKeyData(android.view.KeyCharacterMap$KeyData):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuBuilder.isQwertyMode():boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getAlphabeticShortcut():char
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getNumericShortcut():char
    }
    findItemsWithShortcutForKey(java.util.List, int, android.view.KeyEvent):void {
        // registers=16, insnsUnits=128, instructions=68, tries=0
        // type-ref: android.view.KeyCharacterMap$KeyData
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: android.view.KeyCharacterMap$KeyData->meta:char[]
        // field-ref: android.view.KeyCharacterMap$KeyData->meta:char[]
        // invoke: androidx.appcompat.view.menu.MenuBuilder.isQwertyMode():boolean
        // invoke: android.view.KeyEvent.getModifiers():int
        // invoke: android.view.KeyCharacterMap$KeyData.<init>():void
        // invoke: android.view.KeyEvent.getKeyData(android.view.KeyCharacterMap$KeyData):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasSubMenu():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getSubMenu():android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findItemsWithShortcutForKey(java.util.List, int, android.view.KeyEvent):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getAlphabeticShortcut():char
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getNumericShortcut():char
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getAlphabeticModifiers():int
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getNumericModifiers():int
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isEnabled():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public flagActionItems():void {
        // registers=7, insnsUnits=116, instructions=59, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.view.menu.MenuPresenter
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsActionItemsStale:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mActionItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mNonActionItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mActionItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mNonActionItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mActionItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mNonActionItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mNonActionItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsActionItemsStale:boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getVisibleItems():java.util.ArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter.flagActionItems():boolean
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isActionButton():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getVisibleItems():java.util.ArrayList
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
    }
    public getActionItems():java.util.ArrayList {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mActionItems:java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.flagActionItems():void
    }
    protected getActionViewStatesKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "android:menu:actionviewstates"
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mContext:android.content.Context
    }
    public getExpandedItem():androidx.appcompat.view.menu.MenuItemImpl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
    }
    public getHeaderIcon():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderIcon:android.graphics.drawable.Drawable
    }
    public getHeaderTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderTitle:java.lang.CharSequence
    }
    public getHeaderView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mHeaderView:android.view.View
    }
    public getItem(int):android.view.MenuItem {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.view.MenuItem
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    public getNonActionItems():java.util.ArrayList {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mNonActionItems:java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.flagActionItems():void
    }
    getOptionalIconsVisible():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mOptionalIconsVisible:boolean
    }
    getResources():android.content.res.Resources {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mResources:android.content.res.Resources
    }
    public getRootMenu():androidx.appcompat.view.menu.MenuBuilder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public getVisibleItems():java.util.ArrayList {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsVisibleItemsStale:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mVisibleItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mVisibleItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mVisibleItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsVisibleItemsStale:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsActionItemsStale:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mVisibleItems:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isVisible():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public hasVisibleItems():boolean {
        // registers=6, insnsUnits=33, instructions=20, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mOverrideVisibleItems:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isVisible():boolean
    }
    public isGroupDividerEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mGroupDividerEnabled:boolean
    }
    isQwertyMode():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mQwertyMode:boolean
    }
    public isShortcutKey(int, android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findItemWithShortcutForKey(int, android.view.KeyEvent):androidx.appcompat.view.menu.MenuItemImpl
    }
    public isShortcutsVisible():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mShortcutsVisible:boolean
    }
    onItemActionRequestChanged(androidx.appcompat.view.menu.MenuItemImpl):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsActionItemsStale:boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    onItemVisibleChanged(androidx.appcompat.view.menu.MenuItemImpl):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsVisibleItemsStale:boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public onItemsChanged(boolean):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPreventDispatchingItemsChanged:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsVisibleItemsStale:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mIsActionItemsStale:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItemsChangedWhileDispatchPrevented:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mStructureChangedWhileDispatchPrevented:boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.dispatchPresenterUpdate(boolean):void
    }
    public performIdentifierAction(int, int):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findItem(int):android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performItemAction(android.view.MenuItem, int):boolean
    }
    public performItemAction(android.view.MenuItem, int):boolean {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performItemAction(android.view.MenuItem, androidx.appcompat.view.menu.MenuPresenter, int):boolean
    }
    public performItemAction(android.view.MenuItem, androidx.appcompat.view.menu.MenuPresenter, int):boolean {
        // registers=10, insnsUnits=114, instructions=60, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.view.menu.SubMenuBuilder
        // type-ref: androidx.appcompat.view.menu.SubMenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isEnabled():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.invoke():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getSupportActionProvider():androidx.core.view.ActionProvider
        // invoke: androidx.core.view.ActionProvider.hasSubMenu():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasCollapsibleActionView():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.expandActionView():boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasSubMenu():boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasSubMenu():boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getContext():android.content.Context
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setSubMenu(androidx.appcompat.view.menu.SubMenuBuilder):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getSubMenu():android.view.SubMenu
        // invoke: androidx.core.view.ActionProvider.onPrepareSubMenu(android.view.SubMenu):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.dispatchSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder, androidx.appcompat.view.menu.MenuPresenter):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
    }
    public performShortcut(int, android.view.KeyEvent, int):boolean {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findItemWithShortcutForKey(int, android.view.KeyEvent):androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performItemAction(android.view.MenuItem, int):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
    }
    public removeGroup(int):void {
        // registers=7, insnsUnits=43, instructions=24, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findGroupIndex(int):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.removeItemAtInt(int, boolean):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public removeItem(int):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findItemIndex(int):int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.removeItemAtInt(int, boolean):void
    }
    public removeItemAt(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.removeItemAtInt(int, boolean):void
    }
    public removeMenuPresenter(androidx.appcompat.view.menu.MenuPresenter):void {
        // registers=5, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.view.menu.MenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPresenters:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
    }
    public restoreActionViewStates(android.os.Bundle):void {
        // registers=9, insnsUnits=74, instructions=38, tries=0
        // const-string: "android:menu:expandedactionview"
        // type-ref: androidx.appcompat.view.menu.SubMenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getActionViewStatesKey():java.lang.String
        // invoke: android.os.Bundle.getSparseParcelableArray(java.lang.String):android.util.SparseArray
        // invoke: androidx.appcompat.view.menu.MenuBuilder.size():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getItem(int):android.view.MenuItem
        // invoke: android.view.MenuItem.getActionView():android.view.View
        // invoke: android.view.View.getId():int
        // invoke: android.view.View.restoreHierarchyState(android.util.SparseArray):void
        // invoke: android.view.MenuItem.hasSubMenu():boolean
        // invoke: android.view.MenuItem.getSubMenu():android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.restoreActionViewStates(android.os.Bundle):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findItem(int):android.view.MenuItem
        // invoke: android.view.MenuItem.expandActionView():boolean
    }
    public restorePresenterStates(android.os.Bundle):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.dispatchRestoreInstanceState(android.os.Bundle):void
    }
    public saveActionViewStates(android.os.Bundle):void {
        // registers=9, insnsUnits=78, instructions=39, tries=0
        // const-string: "android:menu:expandedactionview"
        // type-ref: android.util.SparseArray
        // type-ref: androidx.appcompat.view.menu.SubMenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.size():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getItem(int):android.view.MenuItem
        // invoke: android.view.MenuItem.getActionView():android.view.View
        // invoke: android.view.View.getId():int
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.view.View.saveHierarchyState(android.util.SparseArray):void
        // invoke: android.view.MenuItem.isActionViewExpanded():boolean
        // invoke: android.view.MenuItem.getItemId():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.view.MenuItem.hasSubMenu():boolean
        // invoke: android.view.MenuItem.getSubMenu():android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.saveActionViewStates(android.os.Bundle):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getActionViewStatesKey():java.lang.String
        // invoke: android.os.Bundle.putSparseParcelableArray(java.lang.String, android.util.SparseArray):void
    }
    public savePresenterStates(android.os.Bundle):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.dispatchSaveInstanceState(android.os.Bundle):void
    }
    public setCallback(androidx.appcompat.view.menu.MenuBuilder$Callback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mCallback:androidx.appcompat.view.menu.MenuBuilder$Callback
    }
    public setCurrentMenuInfo(android.view.ContextMenu$ContextMenuInfo):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mCurrentMenuInfo:android.view.ContextMenu$ContextMenuInfo
    }
    public setDefaultShowAsAction(int):androidx.appcompat.view.menu.MenuBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mDefaultShowAsAction:int
    }
    setExclusiveItemChecked(android.view.MenuItem):void {
        // registers=8, insnsUnits=60, instructions=33, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: android.view.MenuItem.getGroupId():int
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.stopDispatchingItemsChanged():void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isExclusiveCheckable():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isCheckable():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setCheckedInt(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
    }
    public setGroupCheckable(int, boolean, boolean):void {
        // registers=8, insnsUnits=33, instructions=17, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setExclusiveCheckable(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setCheckable(boolean):android.view.MenuItem
    }
    public setGroupDividerEnabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mGroupDividerEnabled:boolean
    }
    public setGroupEnabled(int, boolean):void {
        // registers=7, insnsUnits=30, instructions=16, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setEnabled(boolean):android.view.MenuItem
    }
    public setGroupVisible(int, boolean):void {
        // registers=9, insnsUnits=41, instructions=23, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setVisibleInt(boolean):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    protected setHeaderIconInt(int):androidx.appcompat.view.menu.MenuBuilder {
        // registers=8, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setHeaderInternal(int, java.lang.CharSequence, int, android.graphics.drawable.Drawable, android.view.View):void
    }
    protected setHeaderIconInt(android.graphics.drawable.Drawable):androidx.appcompat.view.menu.MenuBuilder {
        // registers=8, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setHeaderInternal(int, java.lang.CharSequence, int, android.graphics.drawable.Drawable, android.view.View):void
    }
    protected setHeaderTitleInt(int):androidx.appcompat.view.menu.MenuBuilder {
        // registers=8, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setHeaderInternal(int, java.lang.CharSequence, int, android.graphics.drawable.Drawable, android.view.View):void
    }
    protected setHeaderTitleInt(java.lang.CharSequence):androidx.appcompat.view.menu.MenuBuilder {
        // registers=8, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setHeaderInternal(int, java.lang.CharSequence, int, android.graphics.drawable.Drawable, android.view.View):void
    }
    protected setHeaderViewInt(android.view.View):androidx.appcompat.view.menu.MenuBuilder {
        // registers=8, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setHeaderInternal(int, java.lang.CharSequence, int, android.graphics.drawable.Drawable, android.view.View):void
    }
    public setOptionalIconsVisible(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mOptionalIconsVisible:boolean
    }
    public setOverrideVisibleItems(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mOverrideVisibleItems:boolean
    }
    public setQwertyMode(boolean):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mQwertyMode:boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setShortcutsVisible(boolean):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mShortcutsVisible:boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setShortcutsVisibleInner(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItems:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
    }
    public startDispatchingItemsChanged():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPreventDispatchingItemsChanged:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItemsChangedWhileDispatchPrevented:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItemsChangedWhileDispatchPrevented:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mStructureChangedWhileDispatchPrevented:boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public stopDispatchingItemsChanged():void {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPreventDispatchingItemsChanged:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mPreventDispatchingItemsChanged:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mItemsChangedWhileDispatchPrevented:boolean
        // field-ref: androidx.appcompat.view.menu.MenuBuilder->mStructureChangedWhileDispatchPrevented:boolean
    }
}
