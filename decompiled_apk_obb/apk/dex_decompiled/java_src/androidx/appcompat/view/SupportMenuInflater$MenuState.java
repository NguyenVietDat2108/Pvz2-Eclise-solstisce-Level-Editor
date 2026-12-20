package androidx.appcompat.view;
// SourceFile: SupportMenuInflater.java from classes.dex
class SupportMenuInflater$MenuState {
    private static final int defaultGroupId;
    private static final int defaultItemCategory;
    private static final int defaultItemCheckable;
    private static final boolean defaultItemChecked;
    private static final boolean defaultItemEnabled;
    private static final int defaultItemId;
    private static final int defaultItemOrder;
    private static final boolean defaultItemVisible;
    private int groupCategory;
    private int groupCheckable;
    private boolean groupEnabled;
    private int groupId;
    private int groupOrder;
    private boolean groupVisible;
    androidx.core.view.ActionProvider itemActionProvider;
    private java.lang.String itemActionProviderClassName;
    private java.lang.String itemActionViewClassName;
    private int itemActionViewLayout;
    private boolean itemAdded;
    private int itemAlphabeticModifiers;
    private char itemAlphabeticShortcut;
    private int itemCategoryOrder;
    private int itemCheckable;
    private boolean itemChecked;
    private java.lang.CharSequence itemContentDescription;
    private boolean itemEnabled;
    private int itemIconResId;
    private android.content.res.ColorStateList itemIconTintList;
    private android.graphics.PorterDuff$Mode itemIconTintMode;
    private int itemId;
    private java.lang.String itemListenerMethodName;
    private int itemNumericModifiers;
    private char itemNumericShortcut;
    private int itemShowAsAction;
    private java.lang.CharSequence itemTitle;
    private java.lang.CharSequence itemTitleCondensed;
    private java.lang.CharSequence itemTooltipText;
    private boolean itemVisible;
    private android.view.Menu menu;
    final androidx.appcompat.view.SupportMenuInflater this$0;

    public <init>(androidx.appcompat.view.SupportMenuInflater, android.view.Menu):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->this$0:androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->menu:android.view.Menu
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.resetGroup():void
    }
    private getShortcut(java.lang.String):char {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // invoke: java.lang.String.charAt(int):char
    }
    private newInstance(java.lang.String, java.lang.Class[], java.lang.Object[]):java.lang.Object {
        // registers=6, insnsUnits=51, instructions=26, tries=1
        // const-string: "Cannot instantiate class: "
        // const-string: "SupportMenuInflater"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->this$0:androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mContext:android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.setAccessible(boolean):void
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private setItem(android.view.MenuItem):void {
        // registers=7, insnsUnits=197, instructions=97, tries=0
        // const-string: "The android:onClick attribute cannot be used within a restricted context"
        // const-string: "SupportMenuInflater"
        // const-string: "Ignoring attribute 'itemActionViewLayout'. Action view already specified."
        // type-ref: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener
        // type-ref: java.lang.IllegalStateException
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemChecked:boolean
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemVisible:boolean
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemEnabled:boolean
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemCheckable:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemTitleCondensed:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconResId:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemShowAsAction:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemListenerMethodName:java.lang.String
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->this$0:androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->this$0:androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemListenerMethodName:java.lang.String
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemCheckable:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionViewClassName:java.lang.String
        // field-ref: androidx.appcompat.view.SupportMenuInflater->ACTION_VIEW_CONSTRUCTOR_SIGNATURE:java.lang.Class[]
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->this$0:androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mActionViewConstructorArguments:java.lang.Object[]
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionViewLayout:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemContentDescription:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemTooltipText:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemAlphabeticShortcut:char
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemAlphabeticModifiers:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemNumericShortcut:char
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemNumericModifiers:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconTintList:android.content.res.ColorStateList
        // invoke: android.view.MenuItem.setChecked(boolean):android.view.MenuItem
        // invoke: android.view.MenuItem.setVisible(boolean):android.view.MenuItem
        // invoke: android.view.MenuItem.setEnabled(boolean):android.view.MenuItem
        // invoke: android.view.MenuItem.setCheckable(boolean):android.view.MenuItem
        // invoke: android.view.MenuItem.setTitleCondensed(java.lang.CharSequence):android.view.MenuItem
        // invoke: android.view.MenuItem.setIcon(int):android.view.MenuItem
        // invoke: android.view.MenuItem.setShowAsAction(int):void
        // invoke: android.content.Context.isRestricted():boolean
        // invoke: androidx.appcompat.view.SupportMenuInflater.getRealOwner():java.lang.Object
        // invoke: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener.<init>(java.lang.Object, java.lang.String):void
        // invoke: android.view.MenuItem.setOnMenuItemClickListener(android.view.MenuItem$OnMenuItemClickListener):android.view.MenuItem
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setExclusiveCheckable(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS.setExclusiveCheckable(boolean):void
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.newInstance(java.lang.String, java.lang.Class[], java.lang.Object[]):java.lang.Object
        // invoke: android.view.MenuItem.setActionView(android.view.View):android.view.MenuItem
        // invoke: android.view.MenuItem.setActionView(int):android.view.MenuItem
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.core.view.MenuItemCompat.setActionProvider(android.view.MenuItem, androidx.core.view.ActionProvider):android.view.MenuItem
        // invoke: androidx.core.view.MenuItemCompat.setContentDescription(android.view.MenuItem, java.lang.CharSequence):void
        // invoke: androidx.core.view.MenuItemCompat.setTooltipText(android.view.MenuItem, java.lang.CharSequence):void
        // invoke: androidx.core.view.MenuItemCompat.setAlphabeticShortcut(android.view.MenuItem, char, int):void
        // invoke: androidx.core.view.MenuItemCompat.setNumericShortcut(android.view.MenuItem, char, int):void
        // invoke: androidx.core.view.MenuItemCompat.setIconTintMode(android.view.MenuItem, android.graphics.PorterDuff$Mode):void
        // invoke: androidx.core.view.MenuItemCompat.setIconTintList(android.view.MenuItem, android.content.res.ColorStateList):void
    }
    public addItem():void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemAdded:boolean
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->menu:android.view.Menu
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupId:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemId:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemCategoryOrder:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemTitle:java.lang.CharSequence
        // invoke: android.view.Menu.add(int, int, int, java.lang.CharSequence):android.view.MenuItem
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.setItem(android.view.MenuItem):void
    }
    public addSubMenuItem():android.view.SubMenu {
        // registers=6, insnsUnits=25, instructions=13, tries=0
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemAdded:boolean
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->menu:android.view.Menu
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupId:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemId:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemCategoryOrder:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemTitle:java.lang.CharSequence
        // invoke: android.view.Menu.addSubMenu(int, int, int, java.lang.CharSequence):android.view.SubMenu
        // invoke: android.view.SubMenu.getItem():android.view.MenuItem
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.setItem(android.view.MenuItem):void
    }
    public hasAddedItem():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemAdded:boolean
    }
    public readGroup(android.util.AttributeSet):void {
        // registers=4, insnsUnits=64, instructions=33, tries=0
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->this$0:androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->MenuGroup:int[]
        // field-ref: androidx.appcompat.R$styleable->MenuGroup_android_id:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupId:int
        // field-ref: androidx.appcompat.R$styleable->MenuGroup_android_menuCategory:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupCategory:int
        // field-ref: androidx.appcompat.R$styleable->MenuGroup_android_orderInCategory:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupOrder:int
        // field-ref: androidx.appcompat.R$styleable->MenuGroup_android_checkableBehavior:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupCheckable:int
        // field-ref: androidx.appcompat.R$styleable->MenuGroup_android_visible:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupVisible:boolean
        // field-ref: androidx.appcompat.R$styleable->MenuGroup_android_enabled:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupEnabled:boolean
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public readItem(android.util.AttributeSet):void {
        // registers=8, insnsUnits=309, instructions=160, tries=0
        // const-string: "SupportMenuInflater"
        // const-string: "Ignoring attribute 'actionProviderClass'. Action view already specified."
        // type-ref: androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->this$0:androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->MenuItem:int[]
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_id:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemId:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_menuCategory:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupCategory:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_orderInCategory:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupOrder:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemCategoryOrder:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_title:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_titleCondensed:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemTitleCondensed:java.lang.CharSequence
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_icon:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconResId:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_alphabeticShortcut:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemAlphabeticShortcut:char
        // field-ref: androidx.appcompat.R$styleable->MenuItem_alphabeticModifiers:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemAlphabeticModifiers:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_numericShortcut:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemNumericShortcut:char
        // field-ref: androidx.appcompat.R$styleable->MenuItem_numericModifiers:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemNumericModifiers:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_checkable:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_checkable:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemCheckable:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupCheckable:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemCheckable:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_checked:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemChecked:boolean
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_visible:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupVisible:boolean
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemVisible:boolean
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_enabled:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupEnabled:boolean
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemEnabled:boolean
        // field-ref: androidx.appcompat.R$styleable->MenuItem_showAsAction:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemShowAsAction:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_android_onClick:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemListenerMethodName:java.lang.String
        // field-ref: androidx.appcompat.R$styleable->MenuItem_actionLayout:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionViewLayout:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_actionViewClass:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionViewClassName:java.lang.String
        // field-ref: androidx.appcompat.R$styleable->MenuItem_actionProviderClass:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionProviderClassName:java.lang.String
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionViewLayout:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionViewClassName:java.lang.String
        // field-ref: androidx.appcompat.view.SupportMenuInflater->ACTION_PROVIDER_CONSTRUCTOR_SIGNATURE:java.lang.Class[]
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->this$0:androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.view.SupportMenuInflater->mActionProviderConstructorArguments:java.lang.Object[]
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemActionProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.R$styleable->MenuItem_contentDescription:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemContentDescription:java.lang.CharSequence
        // field-ref: androidx.appcompat.R$styleable->MenuItem_tooltipText:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemTooltipText:java.lang.CharSequence
        // field-ref: androidx.appcompat.R$styleable->MenuItem_iconTintMode:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_iconTintMode:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconTintMode:android.graphics.PorterDuff$Mode
        // field-ref: androidx.appcompat.R$styleable->MenuItem_iconTint:int
        // field-ref: androidx.appcompat.R$styleable->MenuItem_iconTint:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemIconTintList:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->itemAdded:boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[]):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.getShortcut(java.lang.String):char
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.getShortcut(java.lang.String):char
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.SupportMenuInflater$MenuState.newInstance(java.lang.String, java.lang.Class[], java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.DrawableUtils.parseTintMode(int, android.graphics.PorterDuff$Mode):android.graphics.PorterDuff$Mode
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    public resetGroup():void {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupId:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupCategory:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupOrder:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupCheckable:int
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupVisible:boolean
        // field-ref: androidx.appcompat.view.SupportMenuInflater$MenuState->groupEnabled:boolean
    }
}
