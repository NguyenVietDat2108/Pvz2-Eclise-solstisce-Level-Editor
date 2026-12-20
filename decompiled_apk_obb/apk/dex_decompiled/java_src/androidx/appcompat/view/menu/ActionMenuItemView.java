package androidx.appcompat.view.menu;
// SourceFile: ActionMenuItemView.java from classes.dex
public class ActionMenuItemView extends androidx.appcompat.widget.AppCompatTextView implements androidx.appcompat.view.menu.MenuView$ItemView, android.view.View$OnClickListener, androidx.appcompat.widget.ActionMenuView$ActionMenuChildView {
    private static final int MAX_ICON_SIZE;
    private static final java.lang.String TAG;
    private boolean mAllowTextWithIcon;
    private boolean mExpandedFormat;
    private androidx.appcompat.widget.ForwardingListener mForwardingListener;
    private android.graphics.drawable.Drawable mIcon;
    androidx.appcompat.view.menu.MenuItemImpl mItemData;
    androidx.appcompat.view.menu.MenuBuilder$ItemInvoker mItemInvoker;
    private int mMaxIconSize;
    private int mMinWidth;
    androidx.appcompat.view.menu.ActionMenuItemView$PopupCallback mPopupCallback;
    private int mSavedPaddingLeft;
    private java.lang.CharSequence mTitle;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=7, insnsUnits=57, instructions=29, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mAllowTextWithIcon:boolean
        // field-ref: androidx.appcompat.R$styleable->ActionMenuItemView:int[]
        // field-ref: androidx.appcompat.R$styleable->ActionMenuItemView_android_minWidth:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mMinWidth:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mMaxIconSize:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mSavedPaddingLeft:int
        // invoke: androidx.appcompat.widget.AppCompatTextView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.shouldAllowTextWithIcon():boolean
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setSaveEnabled(boolean):void
    }
    private shouldAllowTextWithIcon():boolean {
        // registers=6, insnsUnits=36, instructions=21, tries=0
        // field-ref: android.content.res.Configuration->screenWidthDp:int
        // field-ref: android.content.res.Configuration->screenHeightDp:int
        // field-ref: android.content.res.Configuration->orientation:int
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    private updateTextButtonVisibility():void {
        // registers=5, insnsUnits=99, instructions=54, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mAllowTextWithIcon:boolean
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mExpandedFormat:boolean
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.showsTextAsAction():boolean
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setText(java.lang.CharSequence):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getContentDescription():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getTitle():java.lang.CharSequence
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setContentDescription(java.lang.CharSequence):void
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setContentDescription(java.lang.CharSequence):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getTooltipText():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getTitle():java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TooltipCompat.setTooltipText(android.view.View, java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.TooltipCompat.setTooltipText(android.view.View, java.lang.CharSequence):void
    }
    public getItemData():androidx.appcompat.view.menu.MenuItemImpl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
    }
    public hasText():boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.getText():java.lang.CharSequence
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public initialize(androidx.appcompat.view.menu.MenuItemImpl, int):void {
        // registers=3, insnsUnits=61, instructions=29, tries=0
        // type-ref: androidx.appcompat.view.menu.ActionMenuItemView$ActionMenuItemForwardingListener
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mForwardingListener:androidx.appcompat.widget.ForwardingListener
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mForwardingListener:androidx.appcompat.widget.ForwardingListener
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setIcon(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getTitleForItemView(androidx.appcompat.view.menu.MenuView$ItemView):java.lang.CharSequence
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getItemId():int
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setId(int):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isVisible():boolean
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setVisibility(int):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isEnabled():boolean
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setEnabled(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasSubMenu():boolean
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView$ActionMenuItemForwardingListener.<init>(androidx.appcompat.view.menu.ActionMenuItemView):void
    }
    public needsDividerAfter():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.hasText():boolean
    }
    public needsDividerBefore():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.hasText():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getIcon():android.graphics.drawable.Drawable
    }
    public onClick(android.view.View):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemInvoker:androidx.appcompat.view.menu.MenuBuilder$ItemInvoker
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuBuilder$ItemInvoker.invokeItem(androidx.appcompat.view.menu.MenuItemImpl):boolean
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mAllowTextWithIcon:boolean
        // invoke: androidx.appcompat.widget.AppCompatTextView.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.shouldAllowTextWithIcon():boolean
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.updateTextButtonVisibility():void
    }
    protected onMeasure(int, int):void {
        // registers=8, insnsUnits=109, instructions=54, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mSavedPaddingLeft:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mMinWidth:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mMinWidth:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mMinWidth:int
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mIcon:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.hasText():boolean
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.getPaddingTop():int
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.getPaddingRight():int
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.AppCompatTextView.setPadding(int, int, int, int):void
        // invoke: androidx.appcompat.widget.AppCompatTextView.onMeasure(int, int):void
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.getMeasuredWidth():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatTextView.onMeasure(int, int):void
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.getMeasuredWidth():int
        // invoke: android.graphics.drawable.Drawable.getBounds():android.graphics.Rect
        // invoke: android.graphics.Rect.width():int
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.getPaddingTop():int
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.getPaddingRight():int
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.getPaddingBottom():int
        // invoke: androidx.appcompat.widget.AppCompatTextView.setPadding(int, int, int, int):void
    }
    public onRestoreInstanceState(android.os.Parcelable):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextView.onRestoreInstanceState(android.os.Parcelable):void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mForwardingListener:androidx.appcompat.widget.ForwardingListener
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasSubMenu():boolean
        // invoke: androidx.appcompat.widget.ForwardingListener.onTouch(android.view.View, android.view.MotionEvent):boolean
        // invoke: androidx.appcompat.widget.AppCompatTextView.onTouchEvent(android.view.MotionEvent):boolean
    }
    public prefersCondensedTitle():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setCheckable(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setChecked(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setExpandedFormat(boolean):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mExpandedFormat:boolean
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mExpandedFormat:boolean
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.actionFormatChanged():void
    }
    public setIcon(android.graphics.drawable.Drawable):void {
        // registers=6, insnsUnits=47, instructions=30, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mMaxIconSize:int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setCompoundDrawables(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.updateTextButtonVisibility():void
    }
    public setItemInvoker(androidx.appcompat.view.menu.MenuBuilder$ItemInvoker):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemInvoker:androidx.appcompat.view.menu.MenuBuilder$ItemInvoker
    }
    public setPadding(int, int, int, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mSavedPaddingLeft:int
        // invoke: androidx.appcompat.widget.AppCompatTextView.setPadding(int, int, int, int):void
    }
    public setPopupCallback(androidx.appcompat.view.menu.ActionMenuItemView$PopupCallback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mPopupCallback:androidx.appcompat.view.menu.ActionMenuItemView$PopupCallback
    }
    public setShortcut(boolean, char):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mTitle:java.lang.CharSequence
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.updateTextButtonVisibility():void
    }
    public showsIcon():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
