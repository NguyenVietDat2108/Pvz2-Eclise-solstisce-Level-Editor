package androidx.appcompat.view.menu;
// SourceFile: ListMenuItemView.java from classes.dex
public class ListMenuItemView extends android.widget.LinearLayout implements androidx.appcompat.view.menu.MenuView$ItemView, android.widget.AbsListView$SelectionBoundsAdjuster {
    private static final java.lang.String TAG;
    private android.graphics.drawable.Drawable mBackground;
    private android.widget.CheckBox mCheckBox;
    private android.widget.LinearLayout mContent;
    private boolean mForceShowIcon;
    private android.widget.ImageView mGroupDivider;
    private boolean mHasListDivider;
    private android.widget.ImageView mIconView;
    private android.view.LayoutInflater mInflater;
    private androidx.appcompat.view.menu.MenuItemImpl mItemData;
    private boolean mPreserveIconSpacing;
    private android.widget.RadioButton mRadioButton;
    private android.widget.TextView mShortcutView;
    private android.graphics.drawable.Drawable mSubMenuArrow;
    private android.widget.ImageView mSubMenuArrowView;
    private int mTextAppearance;
    private android.content.Context mTextAppearanceContext;
    private android.widget.TextView mTitleView;

    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->listMenuViewStyle:int
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=7, insnsUnits=81, instructions=41, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.R$styleable->MenuView:int[]
        // field-ref: androidx.appcompat.R$styleable->MenuView_android_itemBackground:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$styleable->MenuView_android_itemTextAppearance:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mTextAppearance:int
        // field-ref: androidx.appcompat.R$styleable->MenuView_preserveIconSpacing:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mPreserveIconSpacing:boolean
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mTextAppearanceContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->MenuView_subMenuArrow:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mSubMenuArrow:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$attr->dropDownListViewStyle:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mHasListDivider:boolean
        // invoke: android.widget.LinearLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private addContentView(android.view.View):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.addContentView(android.view.View, int):void
    }
    private addContentView(android.view.View, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mContent:android.widget.LinearLayout
        // invoke: android.widget.LinearLayout.addView(android.view.View, int):void
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.addView(android.view.View, int):void
    }
    private getInflater():android.view.LayoutInflater {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mInflater:android.view.LayoutInflater
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
    }
    private insertCheckBox():void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: android.widget.CheckBox
        // field-ref: androidx.appcompat.R$layout->abc_list_menu_item_checkbox:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mCheckBox:android.widget.CheckBox
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.getInflater():android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.addContentView(android.view.View):void
    }
    private insertIconView():void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: android.widget.ImageView
        // field-ref: androidx.appcompat.R$layout->abc_list_menu_item_icon:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mIconView:android.widget.ImageView
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.getInflater():android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.addContentView(android.view.View, int):void
    }
    private insertRadioButton():void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: android.widget.RadioButton
        // field-ref: androidx.appcompat.R$layout->abc_list_menu_item_radio:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mRadioButton:android.widget.RadioButton
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.getInflater():android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.addContentView(android.view.View):void
    }
    private setSubMenuArrowVisible(boolean):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mSubMenuArrowView:android.widget.ImageView
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    public adjustListItemSelectionBounds(android.graphics.Rect):void {
        // registers=6, insnsUnits=36, instructions=20, tries=0
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mGroupDivider:android.widget.ImageView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mGroupDivider:android.widget.ImageView
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mGroupDivider:android.widget.ImageView
        // field-ref: android.widget.LinearLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.LinearLayout$LayoutParams->bottomMargin:int
        // field-ref: android.graphics.Rect->top:int
        // invoke: android.widget.ImageView.getVisibility():int
        // invoke: android.widget.ImageView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.ImageView.getHeight():int
    }
    public getItemData():androidx.appcompat.view.menu.MenuItemImpl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
    }
    public initialize(androidx.appcompat.view.menu.MenuItemImpl, int):void {
        // registers=4, insnsUnits=69, instructions=32, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isVisible():boolean
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.setVisibility(int):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getTitleForItemView(androidx.appcompat.view.menu.MenuView$ItemView):java.lang.CharSequence
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.setTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isCheckable():boolean
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.setCheckable(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.shouldShowShortcut():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getShortcut():char
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.setShortcut(boolean, char):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.setIcon(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isEnabled():boolean
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.setEnabled(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasSubMenu():boolean
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.setSubMenuArrowVisible(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getContentDescription():java.lang.CharSequence
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.setContentDescription(java.lang.CharSequence):void
    }
    protected onFinishInflate():void {
        // registers=4, insnsUnits=76, instructions=37, tries=0
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.LinearLayout
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$id->title:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mTextAppearance:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mTextAppearanceContext:android.content.Context
        // field-ref: androidx.appcompat.R$id->shortcut:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mShortcutView:android.widget.TextView
        // field-ref: androidx.appcompat.R$id->submenuarrow:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mSubMenuArrowView:android.widget.ImageView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mSubMenuArrow:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$id->group_divider:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mGroupDivider:android.widget.ImageView
        // field-ref: androidx.appcompat.R$id->content:int
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mContent:android.widget.LinearLayout
        // invoke: android.widget.LinearLayout.onFinishInflate():void
        // invoke: androidx.core.view.ViewCompat.setBackground(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.findViewById(int):android.view.View
        // invoke: android.widget.TextView.setTextAppearance(android.content.Context, int):void
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.findViewById(int):android.view.View
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.findViewById(int):android.view.View
    }
    protected onMeasure(int, int):void {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mPreserveIconSpacing:boolean
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mIconView:android.widget.ImageView
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: android.widget.LinearLayout$LayoutParams->width:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: android.widget.LinearLayout$LayoutParams->width:int
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.ImageView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.LinearLayout.onMeasure(int, int):void
    }
    public prefersCondensedTitle():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setCheckable(boolean):void {
        // registers=5, insnsUnits=92, instructions=45, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mRadioButton:android.widget.RadioButton
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mCheckBox:android.widget.CheckBox
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mRadioButton:android.widget.RadioButton
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mRadioButton:android.widget.RadioButton
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mCheckBox:android.widget.CheckBox
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mCheckBox:android.widget.CheckBox
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mCheckBox:android.widget.CheckBox
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mRadioButton:android.widget.RadioButton
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mCheckBox:android.widget.CheckBox
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mRadioButton:android.widget.RadioButton
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isExclusiveCheckable():boolean
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.insertRadioButton():void
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.insertCheckBox():void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isChecked():boolean
        // invoke: android.widget.CompoundButton.setChecked(boolean):void
        // invoke: android.widget.CompoundButton.getVisibility():int
        // invoke: android.widget.CompoundButton.setVisibility(int):void
        // invoke: android.widget.CompoundButton.getVisibility():int
        // invoke: android.widget.CompoundButton.setVisibility(int):void
        // invoke: android.widget.CheckBox.setVisibility(int):void
        // invoke: android.widget.RadioButton.setVisibility(int):void
    }
    public setChecked(boolean):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mRadioButton:android.widget.RadioButton
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mRadioButton:android.widget.RadioButton
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mCheckBox:android.widget.CheckBox
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mCheckBox:android.widget.CheckBox
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isExclusiveCheckable():boolean
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.insertRadioButton():void
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.insertCheckBox():void
        // invoke: android.widget.CompoundButton.setChecked(boolean):void
    }
    public setForceShowIcon(boolean):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mForceShowIcon:boolean
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mPreserveIconSpacing:boolean
    }
    public setGroupDividerEnabled(boolean):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mGroupDivider:android.widget.ImageView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mHasListDivider:boolean
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    public setIcon(android.graphics.drawable.Drawable):void {
        // registers=6, insnsUnits=78, instructions=43, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mForceShowIcon:boolean
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mPreserveIconSpacing:boolean
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mPreserveIconSpacing:boolean
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mPreserveIconSpacing:boolean
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mIconView:android.widget.ImageView
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.shouldShowIcon():boolean
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.insertIconView():void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageView.getVisibility():int
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    public setShortcut(boolean, char):void {
        // registers=4, insnsUnits=41, instructions=21, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mShortcutView:android.widget.TextView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mShortcutView:android.widget.TextView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mShortcutView:android.widget.TextView
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.shouldShowShortcut():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getShortcutLabel():java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.getVisibility():int
        // invoke: android.widget.TextView.setVisibility(int):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=38, instructions=19, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mTitleView:android.widget.TextView
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.getVisibility():int
        // invoke: android.widget.TextView.setVisibility(int):void
        // invoke: android.widget.TextView.getVisibility():int
        // invoke: android.widget.TextView.setVisibility(int):void
    }
    public showsIcon():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuItemView->mForceShowIcon:boolean
    }
}
