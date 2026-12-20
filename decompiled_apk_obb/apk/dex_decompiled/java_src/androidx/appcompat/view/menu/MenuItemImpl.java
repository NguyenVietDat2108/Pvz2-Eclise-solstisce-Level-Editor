package androidx.appcompat.view.menu;
// SourceFile: MenuItemImpl.java from classes.dex
public final class MenuItemImpl implements androidx.core.internal.view.SupportMenuItem {
    private static final int CHECKABLE;
    private static final int CHECKED;
    private static final int ENABLED;
    private static final int EXCLUSIVE;
    private static final int HIDDEN;
    private static final int IS_ACTION;
    static final int NO_ICON;
    private static final int SHOW_AS_ACTION_MASK;
    private static final java.lang.String TAG;
    private androidx.core.view.ActionProvider mActionProvider;
    private android.view.View mActionView;
    private final int mCategoryOrder;
    private android.view.MenuItem$OnMenuItemClickListener mClickListener;
    private java.lang.CharSequence mContentDescription;
    private int mFlags;
    private final int mGroup;
    private boolean mHasIconTint;
    private boolean mHasIconTintMode;
    private android.graphics.drawable.Drawable mIconDrawable;
    private int mIconResId;
    private android.content.res.ColorStateList mIconTintList;
    private android.graphics.PorterDuff$Mode mIconTintMode;
    private final int mId;
    private android.content.Intent mIntent;
    private boolean mIsActionViewExpanded;
    private java.lang.Runnable mItemCallback;
    androidx.appcompat.view.menu.MenuBuilder mMenu;
    private android.view.ContextMenu$ContextMenuInfo mMenuInfo;
    private boolean mNeedToApplyIconTint;
    private android.view.MenuItem$OnActionExpandListener mOnActionExpandListener;
    private final int mOrdering;
    private char mShortcutAlphabeticChar;
    private int mShortcutAlphabeticModifiers;
    private char mShortcutNumericChar;
    private int mShortcutNumericModifiers;
    private int mShowAsAction;
    private androidx.appcompat.view.menu.SubMenuBuilder mSubMenu;
    private java.lang.CharSequence mTitle;
    private java.lang.CharSequence mTitleCondensed;
    private java.lang.CharSequence mTooltipText;

    <init>(androidx.appcompat.view.menu.MenuBuilder, int, int, int, int, java.lang.CharSequence, int):void {
        // registers=10, insnsUnits=46, instructions=24, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericModifiers:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticModifiers:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconResId:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mHasIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mHasIconTintMode:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mNeedToApplyIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShowAsAction:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIsActionViewExpanded:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mId:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mGroup:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mCategoryOrder:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mOrdering:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShowAsAction:int
        // invoke: java.lang.Object.<init>():void
    }
    private static appendModifier(java.lang.StringBuilder, int, int, java.lang.String):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    private applyIconTintIfNecessary(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=44, instructions=22, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mNeedToApplyIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mHasIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mHasIconTintMode:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mHasIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mHasIconTintMode:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mNeedToApplyIconTint:boolean
        // invoke: androidx.core.graphics.drawable.DrawableCompat.wrap(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
    }
    public actionFormatChanged():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemActionRequestChanged(androidx.appcompat.view.menu.MenuItemImpl):void
    }
    public collapseActionView():boolean {
        // registers=3, insnsUnits=33, instructions=20, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShowAsAction:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mOnActionExpandListener:android.view.MenuItem$OnActionExpandListener
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: android.view.MenuItem$OnActionExpandListener.onMenuItemActionCollapse(android.view.MenuItem):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.collapseItemActionView(androidx.appcompat.view.menu.MenuItemImpl):boolean
    }
    public expandActionView():boolean {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mOnActionExpandListener:android.view.MenuItem$OnActionExpandListener
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasCollapsibleActionView():boolean
        // invoke: android.view.MenuItem$OnActionExpandListener.onMenuItemActionExpand(android.view.MenuItem):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.expandItemActionView(androidx.appcompat.view.menu.MenuItemImpl):boolean
    }
    public getActionProvider():android.view.ActionProvider {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "This is not supported, use MenuItemCompat.getActionProvider()"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getActionView():android.view.View {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionView:android.view.View
        // invoke: androidx.core.view.ActionProvider.onCreateActionView(android.view.MenuItem):android.view.View
    }
    public getAlphabeticModifiers():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticModifiers:int
    }
    public getAlphabeticShortcut():char {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticChar:char
    }
    getCallback():java.lang.Runnable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mItemCallback:java.lang.Runnable
    }
    public getContentDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mContentDescription:java.lang.CharSequence
    }
    public getGroupId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mGroup:int
    }
    public getIcon():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=37, instructions=21, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconResId:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconResId:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconResId:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.applyIconTintIfNecessary(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.applyIconTintIfNecessary(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
    }
    public getIconTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconTintList:android.content.res.ColorStateList
    }
    public getIconTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconTintMode:android.graphics.PorterDuff$Mode
    }
    public getIntent():android.content.Intent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIntent:android.content.Intent
    }
    public getItemId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mId:int
    }
    public getMenuInfo():android.view.ContextMenu$ContextMenuInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenuInfo:android.view.ContextMenu$ContextMenuInfo
    }
    public getNumericModifiers():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericModifiers:int
    }
    public getNumericShortcut():char {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericChar:char
    }
    public getOrder():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mCategoryOrder:int
    }
    public getOrdering():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mOrdering:int
    }
    getShortcut():char {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericChar:char
        // invoke: androidx.appcompat.view.menu.MenuBuilder.isQwertyMode():boolean
    }
    getShortcutLabel():java.lang.String {
        // registers=7, insnsUnits=173, instructions=85, tries=0
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.R$string->abc_prepend_shortcut_label:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticModifiers:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericModifiers:int
        // field-ref: androidx.appcompat.R$string->abc_menu_meta_shortcut_label:int
        // field-ref: androidx.appcompat.R$string->abc_menu_ctrl_shortcut_label:int
        // field-ref: androidx.appcompat.R$string->abc_menu_alt_shortcut_label:int
        // field-ref: androidx.appcompat.R$string->abc_menu_shift_shortcut_label:int
        // field-ref: androidx.appcompat.R$string->abc_menu_sym_shortcut_label:int
        // field-ref: androidx.appcompat.R$string->abc_menu_function_shortcut_label:int
        // field-ref: androidx.appcompat.R$string->abc_menu_space_shortcut_label:int
        // field-ref: androidx.appcompat.R$string->abc_menu_enter_shortcut_label:int
        // field-ref: androidx.appcompat.R$string->abc_menu_delete_shortcut_label:int
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getShortcut():char
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getContext():android.content.Context
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.hasPermanentMenuKey():boolean
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.isQwertyMode():boolean
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.appendModifier(java.lang.StringBuilder, int, int, java.lang.String):void
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.appendModifier(java.lang.StringBuilder, int, int, java.lang.String):void
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.appendModifier(java.lang.StringBuilder, int, int, java.lang.String):void
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.appendModifier(java.lang.StringBuilder, int, int, java.lang.String):void
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.appendModifier(java.lang.StringBuilder, int, int, java.lang.String):void
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.appendModifier(java.lang.StringBuilder, int, int, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getSubMenu():android.view.SubMenu {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mSubMenu:androidx.appcompat.view.menu.SubMenuBuilder
    }
    public getSupportActionProvider():androidx.core.view.ActionProvider {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionProvider:androidx.core.view.ActionProvider
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mTitle:java.lang.CharSequence
    }
    public getTitleCondensed():java.lang.CharSequence {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.String
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mTitleCondensed:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mTitle:java.lang.CharSequence
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.CharSequence.toString():java.lang.String
    }
    getTitleForItemView(androidx.appcompat.view.menu.MenuView$ItemView):java.lang.CharSequence {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // invoke: androidx.appcompat.view.menu.MenuView$ItemView.prefersCondensedTitle():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getTitleCondensed():java.lang.CharSequence
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getTitle():java.lang.CharSequence
    }
    public getTooltipText():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mTooltipText:java.lang.CharSequence
    }
    public hasCollapsibleActionView():boolean {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShowAsAction:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionView:android.view.View
        // invoke: androidx.core.view.ActionProvider.onCreateActionView(android.view.MenuItem):android.view.View
    }
    public hasSubMenu():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mSubMenu:androidx.appcompat.view.menu.SubMenuBuilder
    }
    public invoke():boolean {
        // registers=5, insnsUnits=66, instructions=36, tries=1
        // const-string: "MenuItemImpl"
        // const-string: "Can't find activity to handle intent; ignoring"
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mClickListener:android.view.MenuItem$OnMenuItemClickListener
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mItemCallback:java.lang.Runnable
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionProvider:androidx.core.view.ActionProvider
        // invoke: android.view.MenuItem$OnMenuItemClickListener.onMenuItemClick(android.view.MenuItem):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.dispatchMenuItemSelected(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):boolean
        // invoke: java.lang.Runnable.run():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getContext():android.content.Context
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.core.view.ActionProvider.onPerformDefaultAction():boolean
    }
    public isActionButton():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
    }
    public isActionViewExpanded():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIsActionViewExpanded:boolean
    }
    public isCheckable():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
    }
    public isChecked():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
    }
    public isExclusiveCheckable():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
    }
    public isVisible():boolean {
        // registers=4, insnsUnits=38, instructions=23, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // invoke: androidx.core.view.ActionProvider.overridesItemVisibility():boolean
        // invoke: androidx.core.view.ActionProvider.isVisible():boolean
    }
    public requestsActionButton():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShowAsAction:int
    }
    public requiresActionButton():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShowAsAction:int
    }
    public requiresOverflow():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.requiresActionButton():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.requestsActionButton():boolean
    }
    public setActionProvider(android.view.ActionProvider):android.view.MenuItem {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "This is not supported, use MenuItemCompat.setActionProvider()"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public setActionView(int):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setActionView(int):androidx.core.internal.view.SupportMenuItem
    }
    public setActionView(android.view.View):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setActionView(android.view.View):androidx.core.internal.view.SupportMenuItem
    }
    public setActionView(int):androidx.core.internal.view.SupportMenuItem {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.widget.LinearLayout
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setActionView(android.view.View):androidx.core.internal.view.SupportMenuItem
    }
    public setActionView(android.view.View):androidx.core.internal.view.SupportMenuItem {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mId:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: android.view.View.getId():int
        // invoke: android.view.View.setId(int):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemActionRequestChanged(androidx.appcompat.view.menu.MenuItemImpl):void
    }
    public setActionViewExpanded(boolean):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIsActionViewExpanded:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setAlphabeticShortcut(char):android.view.MenuItem {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: java.lang.Character.toLowerCase(char):char
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setAlphabeticShortcut(char, int):android.view.MenuItem {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticModifiers:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticModifiers:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: java.lang.Character.toLowerCase(char):char
        // invoke: android.view.KeyEvent.normalizeMetaState(int):int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setCallback(java.lang.Runnable):android.view.MenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mItemCallback:java.lang.Runnable
    }
    public setCheckable(boolean):android.view.MenuItem {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setChecked(boolean):android.view.MenuItem {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setExclusiveItemChecked(android.view.MenuItem):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setCheckedInt(boolean):void
    }
    setCheckedInt(boolean):void {
        // registers=5, insnsUnits=21, instructions=13, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setContentDescription(java.lang.CharSequence):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setContentDescription(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem
    }
    public setContentDescription(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mContentDescription:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setEnabled(boolean):android.view.MenuItem {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setExclusiveCheckable(boolean):void {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
    }
    public setIcon(int):android.view.MenuItem {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconResId:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mNeedToApplyIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setIcon(android.graphics.drawable.Drawable):android.view.MenuItem {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconResId:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mNeedToApplyIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setIconTintList(android.content.res.ColorStateList):android.view.MenuItem {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mHasIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mNeedToApplyIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setIconTintMode(android.graphics.PorterDuff$Mode):android.view.MenuItem {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIconTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mHasIconTintMode:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mNeedToApplyIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setIntent(android.content.Intent):android.view.MenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mIntent:android.content.Intent
    }
    public setIsActionButton(boolean):void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
    }
    setMenuInfo(android.view.ContextMenu$ContextMenuInfo):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenuInfo:android.view.ContextMenu$ContextMenuInfo
    }
    public setNumericShortcut(char):android.view.MenuItem {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setNumericShortcut(char, int):android.view.MenuItem {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericModifiers:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericModifiers:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: android.view.KeyEvent.normalizeMetaState(int):int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setOnActionExpandListener(android.view.MenuItem$OnActionExpandListener):android.view.MenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mOnActionExpandListener:android.view.MenuItem$OnActionExpandListener
    }
    public setOnMenuItemClickListener(android.view.MenuItem$OnMenuItemClickListener):android.view.MenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mClickListener:android.view.MenuItem$OnMenuItemClickListener
    }
    public setShortcut(char, char):android.view.MenuItem {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: java.lang.Character.toLowerCase(char):char
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setShortcut(char, char, int, int):android.view.MenuItem {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutNumericModifiers:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticChar:char
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShortcutAlphabeticModifiers:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: android.view.KeyEvent.normalizeMetaState(int):int
        // invoke: java.lang.Character.toLowerCase(char):char
        // invoke: android.view.KeyEvent.normalizeMetaState(int):int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setShowAsAction(int):void {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // const-string: "SHOW_AS_ACTION_ALWAYS, SHOW_AS_ACTION_IF_ROOM, and SHOW_AS_ACTION_NEVER are mutually exclusive."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShowAsAction:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemActionRequestChanged(androidx.appcompat.view.menu.MenuItemImpl):void
    }
    public setShowAsActionFlags(int):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setShowAsActionFlags(int):androidx.core.internal.view.SupportMenuItem
    }
    public setShowAsActionFlags(int):androidx.core.internal.view.SupportMenuItem {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setShowAsAction(int):void
    }
    public setSubMenu(androidx.appcompat.view.menu.SubMenuBuilder):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mSubMenu:androidx.appcompat.view.menu.SubMenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getTitle():java.lang.CharSequence
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.setHeaderTitle(java.lang.CharSequence):android.view.SubMenu
    }
    public setSupportActionProvider(androidx.core.view.ActionProvider):androidx.core.internal.view.SupportMenuItem {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl$1
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mActionProvider:androidx.core.view.ActionProvider
        // invoke: androidx.core.view.ActionProvider.reset():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl$1.<init>(androidx.appcompat.view.menu.MenuItemImpl):void
        // invoke: androidx.core.view.ActionProvider.setVisibilityListener(androidx.core.view.ActionProvider$VisibilityListener):void
    }
    public setTitle(int):android.view.MenuItem {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getContext():android.content.Context
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setTitle(java.lang.CharSequence):android.view.MenuItem
    }
    public setTitle(java.lang.CharSequence):android.view.MenuItem {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mSubMenu:androidx.appcompat.view.menu.SubMenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.setHeaderTitle(java.lang.CharSequence):android.view.SubMenu
    }
    public setTitleCondensed(java.lang.CharSequence):android.view.MenuItem {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mTitleCondensed:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setTooltipText(java.lang.CharSequence):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setTooltipText(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem
    }
    public setTooltipText(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mTooltipText:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public setVisible(boolean):android.view.MenuItem {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setVisibleInt(boolean):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemVisibleChanged(androidx.appcompat.view.menu.MenuItemImpl):void
    }
    setVisibleInt(boolean):boolean {
        // registers=5, insnsUnits=18, instructions=12, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mFlags:int
    }
    public shouldShowIcon():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getOptionalIconsVisible():boolean
    }
    shouldShowShortcut():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.isShortcutsVisible():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getShortcut():char
    }
    public showsTextAsAction():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mShowAsAction:int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemImpl->mTitle:java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
    }
}
