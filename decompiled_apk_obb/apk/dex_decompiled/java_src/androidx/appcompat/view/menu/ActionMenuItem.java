package androidx.appcompat.view.menu;
// SourceFile: ActionMenuItem.java from classes.dex
public class ActionMenuItem implements androidx.core.internal.view.SupportMenuItem {
    private static final int CHECKABLE;
    private static final int CHECKED;
    private static final int ENABLED;
    private static final int EXCLUSIVE;
    private static final int HIDDEN;
    private android.view.MenuItem$OnMenuItemClickListener mClickListener;
    private java.lang.CharSequence mContentDescription;
    private android.content.Context mContext;
    private int mFlags;
    private final int mGroup;
    private boolean mHasIconTint;
    private boolean mHasIconTintMode;
    private android.graphics.drawable.Drawable mIconDrawable;
    private android.content.res.ColorStateList mIconTintList;
    private android.graphics.PorterDuff$Mode mIconTintMode;
    private final int mId;
    private android.content.Intent mIntent;
    private final int mOrdering;
    private char mShortcutAlphabeticChar;
    private int mShortcutAlphabeticModifiers;
    private char mShortcutNumericChar;
    private int mShortcutNumericModifiers;
    private java.lang.CharSequence mTitle;
    private java.lang.CharSequence mTitleCondensed;
    private java.lang.CharSequence mTooltipText;

    public <init>(android.content.Context, int, int, int, int, java.lang.CharSequence):void {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutNumericModifiers:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutAlphabeticModifiers:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mHasIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mHasIconTintMode:boolean
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mId:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mGroup:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mOrdering:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mTitle:java.lang.CharSequence
        // invoke: java.lang.Object.<init>():void
    }
    private applyIconTint():void {
        // registers=3, insnsUnits=45, instructions=22, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mHasIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mHasIconTintMode:boolean
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mHasIconTint:boolean
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mHasIconTintMode:boolean
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconDrawable:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconTintMode:android.graphics.PorterDuff$Mode
        // invoke: androidx.core.graphics.drawable.DrawableCompat.wrap(android.graphics.drawable.Drawable):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintList(android.graphics.drawable.Drawable, android.content.res.ColorStateList):void
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setTintMode(android.graphics.drawable.Drawable, android.graphics.PorterDuff$Mode):void
    }
    public collapseActionView():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public expandActionView():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getActionProvider():android.view.ActionProvider {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public getActionView():android.view.View {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getAlphabeticModifiers():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutAlphabeticModifiers:int
    }
    public getAlphabeticShortcut():char {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutAlphabeticChar:char
    }
    public getContentDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mContentDescription:java.lang.CharSequence
    }
    public getGroupId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mGroup:int
    }
    public getIcon():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconDrawable:android.graphics.drawable.Drawable
    }
    public getIconTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconTintList:android.content.res.ColorStateList
    }
    public getIconTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconTintMode:android.graphics.PorterDuff$Mode
    }
    public getIntent():android.content.Intent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIntent:android.content.Intent
    }
    public getItemId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mId:int
    }
    public getMenuInfo():android.view.ContextMenu$ContextMenuInfo {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getNumericModifiers():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutNumericModifiers:int
    }
    public getNumericShortcut():char {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutNumericChar:char
    }
    public getOrder():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mOrdering:int
    }
    public getSubMenu():android.view.SubMenu {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getSupportActionProvider():androidx.core.view.ActionProvider {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mTitle:java.lang.CharSequence
    }
    public getTitleCondensed():java.lang.CharSequence {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mTitleCondensed:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mTitle:java.lang.CharSequence
    }
    public getTooltipText():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mTooltipText:java.lang.CharSequence
    }
    public hasSubMenu():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public invoke():boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mClickListener:android.view.MenuItem$OnMenuItemClickListener
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mContext:android.content.Context
        // invoke: android.view.MenuItem$OnMenuItemClickListener.onMenuItemClick(android.view.MenuItem):boolean
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
    public isActionViewExpanded():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isCheckable():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
    }
    public isChecked():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
    }
    public isVisible():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
    }
    public requiresActionButton():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public requiresOverflow():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setActionProvider(android.view.ActionProvider):android.view.MenuItem {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public setActionView(int):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.setActionView(int):androidx.core.internal.view.SupportMenuItem
    }
    public setActionView(android.view.View):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.setActionView(android.view.View):androidx.core.internal.view.SupportMenuItem
    }
    public setActionView(int):androidx.core.internal.view.SupportMenuItem {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public setActionView(android.view.View):androidx.core.internal.view.SupportMenuItem {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public setAlphabeticShortcut(char):android.view.MenuItem {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutAlphabeticChar:char
        // invoke: java.lang.Character.toLowerCase(char):char
    }
    public setAlphabeticShortcut(char, int):android.view.MenuItem {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutAlphabeticChar:char
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutAlphabeticModifiers:int
        // invoke: java.lang.Character.toLowerCase(char):char
        // invoke: android.view.KeyEvent.normalizeMetaState(int):int
    }
    public setCheckable(boolean):android.view.MenuItem {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
    }
    public setChecked(boolean):android.view.MenuItem {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
    }
    public setContentDescription(java.lang.CharSequence):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.setContentDescription(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem
    }
    public setContentDescription(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mContentDescription:java.lang.CharSequence
    }
    public setEnabled(boolean):android.view.MenuItem {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
    }
    public setExclusiveCheckable(boolean):androidx.appcompat.view.menu.ActionMenuItem {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
    }
    public setIcon(int):android.view.MenuItem {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.applyIconTint():void
    }
    public setIcon(android.graphics.drawable.Drawable):android.view.MenuItem {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconDrawable:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.applyIconTint():void
    }
    public setIconTintList(android.content.res.ColorStateList):android.view.MenuItem {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mHasIconTint:boolean
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.applyIconTint():void
    }
    public setIconTintMode(android.graphics.PorterDuff$Mode):android.view.MenuItem {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIconTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mHasIconTintMode:boolean
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.applyIconTint():void
    }
    public setIntent(android.content.Intent):android.view.MenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mIntent:android.content.Intent
    }
    public setNumericShortcut(char):android.view.MenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutNumericChar:char
    }
    public setNumericShortcut(char, int):android.view.MenuItem {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutNumericChar:char
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutNumericModifiers:int
        // invoke: android.view.KeyEvent.normalizeMetaState(int):int
    }
    public setOnActionExpandListener(android.view.MenuItem$OnActionExpandListener):android.view.MenuItem {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public setOnMenuItemClickListener(android.view.MenuItem$OnMenuItemClickListener):android.view.MenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mClickListener:android.view.MenuItem$OnMenuItemClickListener
    }
    public setShortcut(char, char):android.view.MenuItem {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutNumericChar:char
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutAlphabeticChar:char
        // invoke: java.lang.Character.toLowerCase(char):char
    }
    public setShortcut(char, char, int, int):android.view.MenuItem {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutNumericChar:char
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutNumericModifiers:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutAlphabeticChar:char
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mShortcutAlphabeticModifiers:int
        // invoke: android.view.KeyEvent.normalizeMetaState(int):int
        // invoke: java.lang.Character.toLowerCase(char):char
        // invoke: android.view.KeyEvent.normalizeMetaState(int):int
    }
    public setShowAsAction(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setShowAsActionFlags(int):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.setShowAsActionFlags(int):androidx.core.internal.view.SupportMenuItem
    }
    public setShowAsActionFlags(int):androidx.core.internal.view.SupportMenuItem {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.setShowAsAction(int):void
    }
    public setSupportActionProvider(androidx.core.view.ActionProvider):androidx.core.internal.view.SupportMenuItem {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public setTitle(int):android.view.MenuItem {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mTitle:java.lang.CharSequence
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
    }
    public setTitle(java.lang.CharSequence):android.view.MenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mTitle:java.lang.CharSequence
    }
    public setTitleCondensed(java.lang.CharSequence):android.view.MenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mTitleCondensed:java.lang.CharSequence
    }
    public setTooltipText(java.lang.CharSequence):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ActionMenuItem.setTooltipText(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem
    }
    public setTooltipText(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mTooltipText:java.lang.CharSequence
    }
    public setVisible(boolean):android.view.MenuItem {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItem->mFlags:int
    }
}
